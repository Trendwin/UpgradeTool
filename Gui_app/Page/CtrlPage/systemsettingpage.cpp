#include "systemsettingpage.h"
#include <QtSerialPort/QSerialPortInfo>
#include "upgradectrlmgr.h"
#include "systempreset.h"
#include "ui_systemsettingpage.h"

SystemSettingPage::SystemSettingPage(FilePathMgr *pFilePathMgr, LanguageManager *plngMgr, UpGradeCtrlMgr* p_ugradeMgr, QWidget *parent)
    : QWidget(parent)
    , mp_upgrademgr(p_ugradeMgr)
    , mp_lngMgr(plngMgr)
    , m_comOpened(false)
    , ui(new Ui::SystemSettingPage)
{
    ui->setupUi(this);
    Init();
}

SystemSettingPage::~SystemSettingPage()
{
    delete ui;
}

void SystemSettingPage::Init()
{

    this->ui->label_com->setText(this->mp_lngMgr->trs("IDS_COM_PORT"));
    this->ui->label_baudRate->setText(this->mp_lngMgr->trs("IDS_BAUD_RATE"));
    this->ui->btnOpen->setText(this->mp_lngMgr->trs("IDS_OPEN"));
    this->ui->btnClose->setText(this->mp_lngMgr->trs("IDS_CLOSE"));
    this->ui->btnClose->setEnabled(false);
    this->ui->btnOpen->setEnabled(true);
    InitComPort();
    InitBaudRates();
    RefreshComCtrlButtonState(false);
}

void SystemSettingPage::InitComPort()
{
    QList<QString> portList = this->GetValidComPorts();
    this->ui->cb_Master_ComPort->clear();
    this->ui->cb_Master_ComPort->addItems(portList);

    QString presetCom = SystemPreset::Instance()->GetString(CPreset::PRT_COMM);
    if(portList.contains(presetCom))
    {
        this->ui->cb_Master_ComPort->setCurrentText(presetCom);
    }
}
void SystemSettingPage::InitBaudRates()
{
    // 常见波特率列表
    m_baudRates = {9600, 19200, 38400, 57600, 115200, 230400, 460800, 921600};

    // 填充下拉框
    for (int baud : m_baudRates) {
        ui->cb_BaudRate->addItem(QString::number(baud));
    }

    // 从配置中读取上次保存的波特率
    bool ok;
    int presetBaud = 9600;//SystemPreset::Instance()->GetString(CPreset::PRT_BAUDRATE).toInt(&ok);
    if (ok && m_baudRates.contains(presetBaud)) {
        ui->cb_BaudRate->setCurrentText(QString::number(presetBaud));
    } else {
        // 默认选中115200
        ui->cb_BaudRate->setCurrentText("115200");
    }
}

QList<QString> SystemSettingPage::GetValidComPorts()
{
    QStringList portList = this->mp_upgrademgr->GetComPortList();
    QList<QString> pt_list;
    for (const auto& port : portList)
    {
        pt_list.append(port);
    }

    return pt_list;
}

void SystemSettingPage::RefreshComCtrlButtonState(bool isOpened)
{
    this->ui->btnOpen->setEnabled(!isOpened);
    this->ui->btnClose->setEnabled(isOpened);
    this->ui->cb_Master_ComPort->setEnabled(!isOpened);
    this->ui->cb_BaudRate->setEnabled(!isOpened);
    this->ui->btnPortRefresh->setEnabled(!isOpened);
    emit sigComStatusChanged(this->ui->cb_Master_ComPort->currentText(), isOpened);
}


void SystemSettingPage::on_btnOpen_clicked()
{
    if((nullptr == this->mp_upgrademgr) || this->mp_upgrademgr->IsComPortOpened())
    {
        return;
    }

    if(-1 != this->ui->cb_Master_ComPort->currentIndex() )
    {
        QString currentPort = this->ui->cb_Master_ComPort->currentText();
        // 新增：获取选中的波特率
        int currentBaud = ui->cb_BaudRate->currentText().toInt();

        // 修改：传递波特率参数
        bool status = this->mp_upgrademgr->OpenComPort(currentPort, currentBaud);

        this->m_comOpened = status;
        this->RefreshComCtrlButtonState(status);

        // 保存当前选择的波特率到配置
        if (status) {
            //SystemPreset::Instance()->SetString(CPreset::PRT_BAUDRATE, QString::number(currentBaud));
        }
    }
}



void SystemSettingPage::on_btnClose_clicked()
{
    if((nullptr == this->mp_upgrademgr))
    {
        return;
    }

    bool status = this->mp_upgrademgr->CloseComPort();
    this->m_comOpened = !status;
    this->RefreshComCtrlButtonState(!status);
}


void SystemSettingPage::on_btnPortRefresh_clicked()
{
    if(!this->m_comOpened)
    {
        InitComPort();
    }
}

