_Part 1 of 2_ | [Next part](CControllerConfigManager_InitDefaultControlConfigJoyPad_0x5c2bcc_2.md)

---

# Function: `InitDefaultControlConfigJoyPad`

> **Qualified Name:** `CControllerConfigManager::InitDefaultControlConfigJoyPad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c2bcc` |
| **Signature** | `void InitDefaultControlConfigJoyPad(CControllerConfigManager * this, UInt32 NumButtons)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1203 |
| **Body Range** | `0x5c2bcc` .. `0x5c3e97` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:422
DWARF DIE: 98f11b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitDefaultControlConfigJoyPad(CControllerConfigManager * this, UInt32 NumButtons)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c2bcc
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void InitDefaultControlConfigJoyPad(CControllerConfigManager * this, UInt32 NumButtons)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* ControllerConfig.cpp:422
   DWARF DIE: 98f11b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitDefaultControlConfigJoyPad(CControllerConfigManager * this,
   UInt32 NumButtons) */

void __thiscall
CControllerConfigManager::InitDefaultControlConfigJoyPad
          (CControllerConfigManager *this,UInt32 NumButtons)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  
  this->m_bJoyJustInitialised = true;
  if (0xf < NumButtons) {
    NumButtons = 0x10;
  }
  if ((AllValidWinJoys.JoyStickNum[0].wVendorID == 0x3427) &&
     (AllValidWinJoys.JoyStickNum[0].wProductID == 0x1190)) {
    switch(NumButtons & 0x1f) {
    case 0x10:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,CONVERSATION_NO);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x30][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x30][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x30][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x30][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x30][3].m_uiActionInitiator = 0x10;
      this->ConfigurationForAction[0x30][3].m_uiSetOrder = uVar4 + FIRST;
    case 0xf:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,GROUP_CONTROL_BWD);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x32][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x32][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x32][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x32][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x32][3].m_uiActionInitiator = 0xf;
      this->ConfigurationForAction[0x32][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_RADIO_STATION_DOWN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1b][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1b][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1b][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1b][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x1b][3].m_uiActionInitiator = 0xf;
      this->ConfigurationForAction[0x1b][3].m_uiSetOrder = uVar4 + FIRST;
    case 0xe:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,CONVERSATION_YES);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x2f][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x2f][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x2f][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x2f][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x2f][3].m_uiActionInitiator = 0xe;
      this->ConfigurationForAction[0x2f][3].m_uiSetOrder = uVar4 + FIRST;
    case 0xd:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,GROUP_CONTROL_FWD);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x31][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x31][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x31][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x31][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x31][3].m_uiActionInitiator = 0xd;
      this->ConfigurationForAction[0x31][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_RADIO_STATION_UP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1a][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1a][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1a][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1a][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x1a][3].m_uiActionInitiator = 0xd;
      this->ConfigurationForAction[0x1a][3].m_uiSetOrder = uVar4 + FIRST;
    case 0xb:
    case 0xc:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_LOOKBEHIND);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0xe][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0xe][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0xe][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0xe][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0xe][3].m_uiActionInitiator = 0xb;
      this->ConfigurationForAction[0xe][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,TOGGLE_SUBMISSIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1e][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1e][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1e][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1e][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x1e][3].m_uiActionInitiator = 0xb;
      this->ConfigurationForAction[0x1e][3].m_uiSetOrder = uVar4 + FIRST;
    case 10:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_HORN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1d][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1d][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1d][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1d][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x1d][3].m_uiActionInitiator = 10;
      this->ConfigurationForAction[0x1d][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_DUCK);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0xf][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0xf][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0xf][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0xf][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0xf][3].m_uiActionInitiator = 10;
      this->ConfigurationForAction[0xf][3].m_uiSetOrder = uVar4 + FIRST;
    case 9:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,CAMERA_CHANGE_VIEW_ALL_SITUATIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0xb][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0xb][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0xb][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0xb][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0xb][3].m_uiActionInitiator = 9;
      this->ConfigurationForAction[0xb][3].m_uiSetOrder = uVar4 + FIRST;
    case 8:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_HANDBRAKE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1f][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1f][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1f][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1f][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x1f][3].m_uiActionInitiator = 8;
      this->ConfigurationForAction[0x1f][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_LOCK_TARGET);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x2d][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x2d][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x2d][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x2d][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x2d][3].m_uiActionInitiator = 8;
      this->ConfigurationForAction[0x2d][3].m_uiSetOrder = uVar4 + FIRST;
    case 7:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_ANSWER_PHONE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x10][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x10][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x10][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x10][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x10][3].m_uiActionInitiator = 7;
      this->ConfigurationForAction[0x10][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_FIREWEAPON_ALT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      bVar2 = this->ConfigurationForAction[1][0].m_uiActionInitiator != 0x420;
      uVar4 = 1;
      uVar3 = uVar4;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar1 = (uint)bVar2;
      if (this->ConfigurationForAction[1][1].m_uiActionInitiator != 0x420) {
        uVar1 = uVar3;
      }
      if (this->ConfigurationForAction[1][2].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      if (this->ConfigurationForAction[1][3].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      this->ConfigurationForAction[1][3].m_uiActionInitiator = 7;
      this->ConfigurationForAction[1][3].m_uiSetOrder = uVar1 + FIRST;
      ResetSettingOrder(this,VEHICLE_FIREWEAPON_ALT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x13][0].m_uiActionInitiator != 0x420;
      if (bVar2) {
        uVar4 = 2;
      }
      uVar3 = (uint)bVar2;
      if (this->ConfigurationForAction[0x13][1].m_uiActionInitiator != 0x420) {
        uVar3 = uVar4;
      }
      if (this->ConfigurationForAction[0x13][2].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      if (this->ConfigurationForAction[0x13][3].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      this->ConfigurationForAction[0x13][3].m_uiActionInitiator = 7;
      this->ConfigurationForAction[0x13][3].m_uiSetOrder = uVar3 + FIRST;
    case 6:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_CYCLE_WEAPON_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[2][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[2][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[2][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[2][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[2][3].m_uiActionInitiator = 6;
      this->ConfigurationForAction[2][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_LOOKRIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x23][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x23][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x23][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x23][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x23][3].m_uiActionInitiator = 6;
      this->ConfigurationForAction[0x23][3].m_uiSetOrder = uVar4 + FIRST;
    case 5:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_CYCLE_WEAPON_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[3][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[3][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[3][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[3][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[3][3].m_uiActionInitiator = 5;
      this->ConfigurationForAction[3][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_LOOKLEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x22][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x22][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x22][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x22][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x22][3].m_uiActionInitiator = 5;
      this->ConfigurationForAction[0x22][3].m_uiSetOrder = uVar4 + FIRST;
    case 4:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_BRAKE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x19][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x19][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x19][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x19][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x19][3].m_uiActionInitiator = 4;
      this->ConfigurationForAction[0x19][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_JUMPING);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      bVar2 = this->ConfigurationForAction[0xc][0].m_uiActionInitiator != 0x420;
      uVar4 = 1;
      uVar3 = uVar4;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar1 = (uint)bVar2;
      if (this->ConfigurationForAction[0xc][1].m_uiActionInitiator != 0x420) {
        uVar1 = uVar3;
      }
      if (this->ConfigurationForAction[0xc][2].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      if (this->ConfigurationForAction[0xc][3].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      this->ConfigurationForAction[0xc][3].m_uiActionInitiator = 4;
      this->ConfigurationForAction[0xc][3].m_uiSetOrder = uVar1 + FIRST;
      ResetSettingOrder(this,PED_SNIPER_ZOOM_IN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[8][0].m_uiActionInitiator != 0x420;
      if (bVar2) {
        uVar4 = 2;
      }
      uVar3 = (uint)bVar2;
      if (this->ConfigurationForAction[8][1].m_uiActionInitiator != 0x420) {
        uVar3 = uVar4;
      }
      if (this->ConfigurationForAction[8][2].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      if (this->ConfigurationForAction[8][3].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      this->ConfigurationForAction[8][3].m_uiActionInitiator = 4;
      this->ConfigurationForAction[8][3].m_uiSetOrder = uVar3 + FIRST;
    case 3:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_ACCELERATE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x18][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x18][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x18][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x18][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x18][3].m_uiActionInitiator = 3;
      this->ConfigurationForAction[0x18][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_SPRINT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      bVar2 = this->ConfigurationForAction[0xd][0].m_uiActionInitiator != 0x420;
      uVar4 = 1;
      uVar3 = uVar4;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar1 = (uint)bVar2;
      if (this->ConfigurationForAction[0xd][1].m_uiActionInitiator != 0x420) {
        uVar1 = uVar3;
      }
      if (this->ConfigurationForAction[0xd][2].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      if (this->ConfigurationForAction[0xd][3].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      this->ConfigurationForAction[0xd][3].m_uiActionInitiator = 3;
      this->ConfigurationForAction[0xd][3].m_uiSetOrder = uVar1 + FIRST;
      ResetSettingOrder(this,PED_SNIPER_ZOOM_OUT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[9][0].m_uiActionInitiator != 0x420;
      if (bVar2) {
        uVar4 = 2;
      }
      uVar3 = (uint)bVar2;
      if (this->ConfigurationForAction[9][1].m_uiActionInitiator != 0x420) {
        uVar3 = uVar4;
      }
      if (this->ConfigurationForAction[9][2].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      if (this->ConfigurationForAction[9][3].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      this->ConfigurationForAction[9][3].m_uiActionInitiator = 3;
      this->ConfigurationForAction[9][3].m_uiSetOrder = uVar3 + FIRST;
    case 2:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_FIREWEAPON);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0][3].m_uiActionInitiator = 2;
      this->ConfigurationForAction[0][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_FIREWEAPON);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x12][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x12][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x12][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x12][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x12][3].m_uiActionInitiator = 2;
      this->ConfigurationForAction[0x12][3].m_uiSetOrder = uVar4 + FIRST;
    case 1:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_ENTER_EXIT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[10][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[10][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[10][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[10][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[10][3].m_uiActionInitiator = 1;
      this->ConfigurationForAction[10][3].m_uiSetOrder = uVar4 + FIRST;
    }
  }
  else {
    switch(NumButtons & 0x1f) {
    case 0x10:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,CONVERSATION_NO);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x30][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x30][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x30][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x30][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x30][3].m_uiActionInitiator = 0x10;
      this->ConfigurationForAction[0x30][3].m_uiSetOrder = uVar4 + FIRST;
    case 0xf:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,GROUP_CONTROL_BWD);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x32][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x32][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x32][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x32][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x32][3].m_uiActionInitiator = 0xf;
      this->ConfigurationForAction[0x32][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_RADIO_STATION_DOWN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1b][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1b][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1b][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1b][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x1b][3].m_uiActionInitiator = 0xf;
      this->ConfigurationForAction[0x1b][3].m_uiSetOrder = uVar4 + FIRST;
    case 0xe:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,CONVERSATION_YES);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x2f][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x2f][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x2f][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x2f][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x2f][3].m_uiActionInitiator = 0xe;
      this->ConfigurationForAction[0x2f][3].m_uiSetOrder = uVar4 + FIRST;
    case 0xd:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,GROUP_CONTROL_FWD);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x31][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x31][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x31][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x31][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x31][3].m_uiActionInitiator = 0xd;
      this->ConfigurationForAction[0x31][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_RADIO_STATION_UP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1a][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1a][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1a][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1a][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x1a][3].m_uiActionInitiator = 0xd;
      this->ConfigurationForAction[0x1a][3].m_uiSetOrder = uVar4 + FIRST;
    case 0xb:
    case 0xc:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_LOOKBEHIND);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0xe][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0xe][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0xe][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0xe][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0xe][3].m_uiActionInitiator = 0xb;
      this->ConfigurationForAction[0xe][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,TOGGLE_SUBMISSIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1e][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1e][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1e][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1e][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x1e][3].m_uiActionInitiator = 0xb;
      this->ConfigurationForAction[0x1e][3].m_uiSetOrder = uVar4 + FIRST;
    case 10:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_HORN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1d][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1d][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1d][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1d][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x1d][3].m_uiActionInitiator = 10;
      this->ConfigurationForAction[0x1d][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_DUCK);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0xf][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0xf][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0xf][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0xf][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0xf][3].m_uiActionInitiator = 10;
      this->ConfigurationForAction[0xf][3].m_uiSetOrder = uVar4 + FIRST;
    case 9:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,CAMERA_CHANGE_VIEW_ALL_SITUATIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0xb][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0xb][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0xb][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0xb][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0xb][3].m_uiActionInitiator = 9;
      this->ConfigurationForAction[0xb][3].m_uiSetOrder = uVar4 + FIRST;
    case 8:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_HANDBRAKE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x1f][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x1f][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x1f][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x1f][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x1f][3].m_uiActionInitiator = 8;
      this->ConfigurationForAction[0x1f][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_LOCK_TARGET);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x2d][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x2d][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x2d][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x2d][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x2d][3].m_uiActionInitiator = 8;
      this->ConfigurationForAction[0x2d][3].m_uiSetOrder = uVar4 + FIRST;
    case 7:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_ANSWER_PHONE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x10][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x10][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x10][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x10][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x10][3].m_uiActionInitiator = 7;
      this->ConfigurationForAction[0x10][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_FIREWEAPON_ALT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      bVar2 = this->ConfigurationForAction[1][0].m_uiActionInitiator != 0x420;
      uVar4 = 1;
      uVar3 = uVar4;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar1 = (uint)bVar2;
      if (this->ConfigurationForAction[1][1].m_uiActionInitiator != 0x420) {
        uVar1 = uVar3;
      }
      if (this->ConfigurationForAction[1][2].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      if (this->ConfigurationForAction[1][3].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      this->ConfigurationForAction[1][3].m_uiActionInitiator = 7;
      this->ConfigurationForAction[1][3].m_uiSetOrder = uVar1 + FIRST;
      ResetSettingOrder(this,VEHICLE_FIREWEAPON_ALT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x13][0].m_uiActionInitiator != 0x420;
      if (bVar2) {
        uVar4 = 2;
      }
      uVar3 = (uint)bVar2;
      if (this->ConfigurationForAction[0x13][1].m_uiActionInitiator != 0x420) {
        uVar3 = uVar4;
      }
      if (this->ConfigurationForAction[0x13][2].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      if (this->ConfigurationForAction[0x13][3].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      this->ConfigurationForAction[0x13][3].m_uiActionInitiator = 7;
      this->ConfigurationForAction[0x13][3].m_uiSetOrder = uVar3 + FIRST;
    case 6:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_CYCLE_WEAPON_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[2][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[2][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[2][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[2][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[2][3].m_uiActionInitiator = 6;
      this->ConfigurationForAction[2][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_LOOKRIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x23][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x23][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x23][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x23][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x23][3].m_uiActionInitiator = 6;
      this->ConfigurationForAction[0x23][3].m_uiSetOrder = uVar4 + FIRST;
    case 5:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_CYCLE_WEAPON_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[3][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[3][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[3][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[3][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[3][3].m_uiActionInitiator = 5;
      this->ConfigurationForAction[3][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_LOOKLEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x22][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x22][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x22][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x22][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x22][3].m_uiActionInitiator = 5;
      this->ConfigurationForAction[0x22][3].m_uiSetOrder = uVar4 + FIRST;
    case 4:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_ENTER_EXIT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[10][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[10][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[10][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[10][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[10][3].m_uiActionInitiator = 4;
      this->ConfigurationForAction[10][3].m_uiSetOrder = uVar4 + FIRST;
    case 3:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_BRAKE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x19][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x19][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x19][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x19][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x19][3].m_uiActionInitiator = 3;
      this->ConfigurationForAction[0x19][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_JUMPING);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      bVar2 = this->ConfigurationForAction[0xc][0].m_uiActionInitiator != 0x420;
      uVar4 = 1;
      uVar3 = uVar4;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar1 = (uint)bVar2;
      if (this->ConfigurationForAction[0xc][1].m_uiActionInitiator != 0x420) {
        uVar1 = uVar3;
      }
      if (this->ConfigurationForAction[0xc][2].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      if (this->ConfigurationForAction[0xc][3].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      this->ConfigurationForAction[0xc][3].m_uiActionInitiator = 3;
      this->ConfigurationForAction[0xc][3].m_uiSetOrder = uVar1 + FIRST;
      ResetSettingOrder(this,PED_SNIPER_ZOOM_IN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[8][0].m_uiActionInitiator != 0x420;
      if (bVar2) {
        uVar4 = 2;
      }
      uVar3 = (uint)bVar2;
      if (this->ConfigurationForAction[8][1].m_uiActionInitiator != 0x420) {
        uVar3 = uVar4;
      }
      if (this->ConfigurationForAction[8][2].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      if (this->ConfigurationForAction[8][3].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      this->ConfigurationForAction[8][3].m_uiActionInitiator = 3;
      this->ConfigurationForAction[8][3].m_uiSetOrder = uVar3 + FIRST;
    case 2:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,VEHICLE_ACCELERATE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x18][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x18][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x18][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x18][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0x18][3].m_uiActionInitiator = 2;
      this->ConfigurationForAction[0x18][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,PED_SPRINT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      bVar2 = this->ConfigurationForAction[0xd][0].m_uiActionInitiator != 0x420;
      uVar4 = 1;
      uVar3 = uVar4;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar1 = (uint)bVar2;
      if (this->ConfigurationForAction[0xd][1].m_uiActionInitiator != 0x420) {
        uVar1 = uVar3;
      }
      if (this->ConfigurationForAction[0xd][2].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      if (this->ConfigurationForAction[0xd][3].m_uiActionInitiator != 0) {
        uVar1 = uVar1 + 1;
      }
      this->ConfigurationForAction[0xd][3].m_uiActionInitiator = 2;
      this->ConfigurationForAction[0xd][3].m_uiSetOrder = uVar1 + FIRST;
      ResetSettingOrder(this,PED_SNIPER_ZOOM_OUT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[9][0].m_uiActionInitiator != 0x420;
      if (bVar2) {
        uVar4 = 2;
      }
      uVar3 = (uint)bVar2;
      if (this->ConfigurationForAction[9][1].m_uiActionInitiator != 0x420) {
        uVar3 = uVar4;
      }
      if (this->ConfigurationForAction[9][2].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      if (this->ConfigurationForAction[9][3].m_uiActionInitiator != 0) {
        uVar3 = uVar3 + 1;
      }
      this->ConfigurationForAction[9][3].m_uiActionInitiator = 2;
      this->ConfigurationForAction[9][3].m_uiSetOrder = uVar3 + FIRST;
    case 1:
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      ResetSettingOrder(this,PED_FIREWEAPON);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0][0].m_uiActionInitiator != 0x420;
      uVar3 = 1;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      uVar3 = 1;
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
      this->ConfigurationForAction[0][3].m_uiActionInitiator = 1;
      this->ConfigurationForAction[0][3].m_uiSetOrder = uVar4 + FIRST;
      ResetSettingOrder(this,VEHICLE_FIREWEAPON);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
      bVar2 = this->ConfigurationForAction[0x12][0].m_uiActionInitiator != 0x420;
      if (bVar2) {
        uVar3 = 2;
      }
      uVar4 = (uint)bVar2;
      if (this->ConfigurationForAction[0x12][1].m_uiActionInitiator != 0x420) {
        uVar4 = uVar3;
      }
      if (this->ConfigurationForAction[0x12][2].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      if (this->ConfigurationForAction[0x12][3].m_uiActionInitiator != 0) {
        uVar4 = uVar4 + 1;
      }
      this->ConfigurationForAction[0x12][3].m_uiActionInitiator = 1;
      this->ConfigurationForAction[0x12][3].m_uiSetOrder = uVar4 + FIRST;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c2be4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ad, 8), (const, 0x1, 1)` | Store value to memory address |
| 1 | `0x5c2be4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5c2be4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5c2be4` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c2bf0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 4), (register, 0x4008, 4)` | Unsigned integer less-than (<) |
| 5 | `0x5c2c00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5c2c00` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x10, 4)` | Direct copy/assignment of a value |
| 7 | `0x5c2c00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4008, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5c2c04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d64c, 4), (const, 0x3427, 4)` | Integer equality comparison (==) |
| 9 | `0x5c2c08` | **CBRANCH** | `` | `(ram, 0x5c3554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5c2c14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xe3d650, 4), (const, 0x1190, 4)` | Integer equality comparison (==) |
| 11 | `0x5c2c18` | **CBRANCH** | `` | `(ram, 0x5c3554, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5c2c1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 13 | `0x5c2c3c` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x5c2c48` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x30, 4)` | Direct function call |
| 15 | `0x5c2c48` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5c2c48` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5c2c4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002575, 8)` | Load value from memory address |
| 18 | `0x5c2c4c` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c2c4c` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c2c4c` | **PTRSUB** | `(unique, 0x10002575, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c2c4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006b5, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5c2c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006dd, 8)` | Load value from memory address |
| 23 | `0x5c2c50` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c2c50` | **PTRSUB** | `(unique, 0x100006dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c2c50` | **PTRADD** | `(unique, 0x10002585, 8)` | `(unique, 0x100006cd, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x5c2c50` | **PTRSUB** | `(unique, 0x1000258d, 8)` | `(unique, 0x10002585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c2c50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000258d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5c2c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006f5, 8)` | Load value from memory address |
| 29 | `0x5c2c58` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c2c58` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c2c58` | **PTRADD** | `(unique, 0x1000259d, 8)` | `(unique, 0x100006e5, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5c2c58` | **PTRSUB** | `(unique, 0x100025a5, 8)` | `(unique, 0x1000259d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c2c58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100025a5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x5c2c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 35 | `0x5c2c64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5c2c64` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 37 | `0x5c2c64` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5c2c64` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 39 | `0x5c2c68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 40 | `0x5c2c6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000070d, 8)` | Load value from memory address |
| 41 | `0x5c2c6c` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c2c6c` | **PTRSUB** | `(unique, 0x1000070d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c2c6c` | **PTRADD** | `(unique, 0x100025b5, 8)` | `(unique, 0x100006fd, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5c2c6c` | **PTRSUB** | `(unique, 0x100025bd, 8)` | `(unique, 0x100025b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c2c6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100025bd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5c2c70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5c2c70` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000502d, 4), (unique, 0x10005031, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5c2c70` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 49 | `0x5c2c70` | **COPY** | `(unique, 0x1000502d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 50 | `0x5c2c70` | **COPY** | `(unique, 0x10005031, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 51 | `0x5c2c74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 52 | `0x5c2c78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5c2c78` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 54 | `0x5c2c78` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5c2c7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x5c2c80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5c2c80` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 58 | `0x5c2c80` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5c2c88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x5c2c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000725, 8), (const, 0x10, 4)` | Store value to memory address |
| 61 | `0x5c2c8c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5c2c8c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5c2c8c` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c2c8c` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c2c8c` | **PTRADD** | `(unique, 0x100025cd, 8)` | `(unique, 0x10000715, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5c2c8c` | **PTRSUB** | `(unique, 0x100025d5, 8)` | `(unique, 0x100025cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c2c8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100025d5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5c2c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 69 | `0x5c2c90` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5c2c90` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5c2c90` | **PTRSUB** | `(unique, 0x1000072d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c2c90` | **PTRADD** | `(unique, 0x100025e5, 8)` | `(unique, 0x1000072d, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5c2c90` | **PTRSUB** | `(unique, 0x100025ed, 8)` | `(unique, 0x100025e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c2c90` | **PTRADD** | `(unique, 0x10004405, 8)` | `(unique, 0x100025ed, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x5c2c90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004405, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5c2c94` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x5c2c94` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5c2c9c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x32, 4)` | Direct function call |
| 79 | `0x5c2c9c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5c2c9c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5c2ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100025fd, 8)` | Load value from memory address |
| 82 | `0x5c2ca0` | **PTRSUB** | `(unique, 0x1000073d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5c2ca0` | **PTRSUB** | `(unique, 0x1000074d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5c2ca0` | **PTRSUB** | `(unique, 0x100025fd, 8)` | `(unique, 0x1000074d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5c2ca0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000073d, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x5c2ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000765, 8)` | Load value from memory address |
| 87 | `0x5c2ca4` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5c2ca4` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5c2ca4` | **PTRADD** | `(unique, 0x1000260d, 8)` | `(unique, 0x10000755, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x5c2ca4` | **PTRSUB** | `(unique, 0x10002615, 8)` | `(unique, 0x1000260d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c2ca4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002615, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5c2cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077d, 8)` | Load value from memory address |
| 93 | `0x5c2cac` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5c2cac` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5c2cac` | **PTRADD** | `(unique, 0x10002625, 8)` | `(unique, 0x1000076d, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5c2cac` | **PTRSUB** | `(unique, 0x1000262d, 8)` | `(unique, 0x10002625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5c2cac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000262d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x5c2cb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 99 | `0x5c2cb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5c2cb8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 101 | `0x5c2cb8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5c2cb8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 103 | `0x5c2cbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 104 | `0x5c2cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000795, 8)` | Load value from memory address |
| 105 | `0x5c2cc0` | **PTRSUB** | `(unique, 0x10000785, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5c2cc0` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c2cc0` | **PTRADD** | `(unique, 0x1000263d, 8)` | `(unique, 0x10000785, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x5c2cc0` | **PTRSUB** | `(unique, 0x10002645, 8)` | `(unique, 0x1000263d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5c2cc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002645, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x5c2cc4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5c2cc4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005025, 4), (unique, 0x10005029, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5c2cc4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 113 | `0x5c2cc4` | **COPY** | `(unique, 0x10005025, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 114 | `0x5c2cc4` | **COPY** | `(unique, 0x10005029, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 115 | `0x5c2cc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 116 | `0x5c2ccc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5c2ccc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x5c2ccc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5c2cd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x5c2cd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5c2cd4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x5c2cd4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5c2cdc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 124 | `0x5c2ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8), (const, 0xf, 4)` | Store value to memory address |
| 125 | `0x5c2ce8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5c2ce8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5c2ce8` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5c2ce8` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5c2ce8` | **PTRADD** | `(unique, 0x10002655, 8)` | `(unique, 0x1000079d, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5c2ce8` | **PTRSUB** | `(unique, 0x1000265d, 8)` | `(unique, 0x10002655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5c2ce8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000265d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5c2cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 133 | `0x5c2cec` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5c2cec` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5c2cec` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5c2cec` | **PTRADD** | `(unique, 0x1000266d, 8)` | `(unique, 0x100007b5, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5c2cec` | **PTRSUB** | `(unique, 0x10002675, 8)` | `(unique, 0x1000266d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5c2cec` | **PTRADD** | `(unique, 0x10004435, 8)` | `(unique, 0x10002675, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5c2cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004435, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5c2cf0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1b, 4)` | Direct function call |
| 141 | `0x5c2cf0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5c2cf0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5c2cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002685, 8)` | Load value from memory address |
| 144 | `0x5c2cf4` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5c2cf4` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5c2cf4` | **PTRSUB** | `(unique, 0x10002685, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5c2cf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007c5, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x5c2cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ed, 8)` | Load value from memory address |
| 149 | `0x5c2cf8` | **PTRSUB** | `(unique, 0x100007dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5c2cf8` | **PTRSUB** | `(unique, 0x100007ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5c2cf8` | **PTRADD** | `(unique, 0x10002695, 8)` | `(unique, 0x100007dd, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x5c2cf8` | **PTRSUB** | `(unique, 0x1000269d, 8)` | `(unique, 0x10002695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x5c2cf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000269d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x5c2cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000805, 8)` | Load value from memory address |
| 155 | `0x5c2cfc` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5c2cfc` | **PTRSUB** | `(unique, 0x10000805, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5c2cfc` | **PTRADD** | `(unique, 0x100026ad, 8)` | `(unique, 0x100007f5, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x5c2cfc` | **PTRSUB** | `(unique, 0x100026b5, 8)` | `(unique, 0x100026ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5c2cfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100026b5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5c2d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 161 | `0x5c2d08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x5c2d08` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 163 | `0x5c2d08` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x5c2d08` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 165 | `0x5c2d0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 166 | `0x5c2d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081d, 8)` | Load value from memory address |
| 167 | `0x5c2d10` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5c2d10` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5c2d10` | **PTRADD** | `(unique, 0x100026c5, 8)` | `(unique, 0x1000080d, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x5c2d10` | **PTRSUB** | `(unique, 0x100026cd, 8)` | `(unique, 0x100026c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c2d10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100026cd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x5c2d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x5c2d14` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f5d, 4), (unique, 0x10004f61, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5c2d14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 175 | `0x5c2d14` | **COPY** | `(unique, 0x10004f5d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 176 | `0x5c2d14` | **COPY** | `(unique, 0x10004f61, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 177 | `0x5c2d18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 178 | `0x5c2d1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x5c2d1c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 180 | `0x5c2d1c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5c2d20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 182 | `0x5c2d24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5c2d24` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 184 | `0x5c2d24` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5c2d28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 186 | `0x5c2d2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000835, 8), (const, 0xf, 4)` | Store value to memory address |
| 187 | `0x5c2d2c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5c2d2c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5c2d2c` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5c2d2c` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5c2d2c` | **PTRADD** | `(unique, 0x100026dd, 8)` | `(unique, 0x10000825, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x5c2d2c` | **PTRSUB** | `(unique, 0x100026e5, 8)` | `(unique, 0x100026dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5c2d2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100026e5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x5c2d30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 195 | `0x5c2d30` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5c2d30` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5c2d30` | **PTRSUB** | `(unique, 0x1000083d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5c2d30` | **PTRADD** | `(unique, 0x100026f5, 8)` | `(unique, 0x1000083d, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5c2d30` | **PTRSUB** | `(unique, 0x100026fd, 8)` | `(unique, 0x100026f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5c2d30` | **PTRADD** | `(unique, 0x10004465, 8)` | `(unique, 0x100026fd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5c2d30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004465, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5c2d34` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x5c2d34` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x5c2d3c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2f, 4)` | Direct function call |
| 205 | `0x5c2d3c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5c2d3c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5c2d40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000270d, 8)` | Load value from memory address |
| 208 | `0x5c2d40` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5c2d40` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5c2d40` | **PTRSUB** | `(unique, 0x1000270d, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5c2d40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000084d, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x5c2d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000875, 8)` | Load value from memory address |
| 213 | `0x5c2d44` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5c2d44` | **PTRSUB** | `(unique, 0x10000875, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5c2d44` | **PTRADD** | `(unique, 0x1000271d, 8)` | `(unique, 0x10000865, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x5c2d44` | **PTRSUB** | `(unique, 0x10002725, 8)` | `(unique, 0x1000271d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5c2d44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002725, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5c2d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000088d, 8)` | Load value from memory address |
| 219 | `0x5c2d4c` | **PTRSUB** | `(unique, 0x1000087d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5c2d4c` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5c2d4c` | **PTRADD** | `(unique, 0x10002735, 8)` | `(unique, 0x1000087d, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5c2d4c` | **PTRSUB** | `(unique, 0x1000273d, 8)` | `(unique, 0x10002735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5c2d4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000273d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5c2d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 225 | `0x5c2d58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x5c2d58` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 227 | `0x5c2d58` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x5c2d58` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 229 | `0x5c2d5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 230 | `0x5c2d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a5, 8)` | Load value from memory address |
| 231 | `0x5c2d60` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5c2d60` | **PTRSUB** | `(unique, 0x100008a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x5c2d60` | **PTRADD** | `(unique, 0x1000274d, 8)` | `(unique, 0x10000895, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x5c2d60` | **PTRSUB** | `(unique, 0x10002755, 8)` | `(unique, 0x1000274d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5c2d60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002755, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5c2d64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x5c2d64` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000501d, 4), (unique, 0x10005021, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5c2d64` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 239 | `0x5c2d64` | **COPY** | `(unique, 0x1000501d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 240 | `0x5c2d64` | **COPY** | `(unique, 0x10005021, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 241 | `0x5c2d68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 242 | `0x5c2d6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5c2d6c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 244 | `0x5c2d6c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5c2d70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 246 | `0x5c2d74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 247 | `0x5c2d74` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 248 | `0x5c2d74` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5c2d7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 250 | `0x5c2d80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008bd, 8), (const, 0xe, 4)` | Store value to memory address |
| 251 | `0x5c2d80` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5c2d80` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x222, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5c2d80` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5c2d80` | **PTRSUB** | `(unique, 0x100008bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5c2d80` | **PTRADD** | `(unique, 0x10002765, 8)` | `(unique, 0x100008ad, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 256 | `0x5c2d80` | **PTRSUB** | `(unique, 0x1000276d, 8)` | `(unique, 0x10002765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5c2d80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000276d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5c2d84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 259 | `0x5c2d84` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5c2d84` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5c2d84` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x5c2d84` | **PTRADD** | `(unique, 0x1000277d, 8)` | `(unique, 0x100008c5, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 263 | `0x5c2d84` | **PTRSUB** | `(unique, 0x10002785, 8)` | `(unique, 0x1000277d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5c2d84` | **PTRADD** | `(unique, 0x10004495, 8)` | `(unique, 0x10002785, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x5c2d84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004495, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5c2d88` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x5c2d88` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x5c2d90` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x31, 4)` | Direct function call |
| 269 | `0x5c2d90` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5c2d90` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5c2d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002795, 8)` | Load value from memory address |
| 272 | `0x5c2d94` | **PTRSUB** | `(unique, 0x100008d5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5c2d94` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5c2d94` | **PTRSUB** | `(unique, 0x10002795, 8)` | `(unique, 0x100008e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x5c2d94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008d5, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x5c2d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008fd, 8)` | Load value from memory address |
| 277 | `0x5c2d98` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5c2d98` | **PTRSUB** | `(unique, 0x100008fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5c2d98` | **PTRADD** | `(unique, 0x100027a5, 8)` | `(unique, 0x100008ed, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x5c2d98` | **PTRSUB** | `(unique, 0x100027ad, 8)` | `(unique, 0x100027a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5c2d98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100027ad, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x5c2da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000915, 8)` | Load value from memory address |
| 283 | `0x5c2da0` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5c2da0` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5c2da0` | **PTRADD** | `(unique, 0x100027bd, 8)` | `(unique, 0x10000905, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5c2da0` | **PTRSUB** | `(unique, 0x100027c5, 8)` | `(unique, 0x100027bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5c2da0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100027c5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x5c2da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 289 | `0x5c2dac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 290 | `0x5c2dac` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 291 | `0x5c2dac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5c2dac` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 293 | `0x5c2db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 294 | `0x5c2db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092d, 8)` | Load value from memory address |
| 295 | `0x5c2db4` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5c2db4` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5c2db4` | **PTRADD** | `(unique, 0x100027d5, 8)` | `(unique, 0x1000091d, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x5c2db4` | **PTRSUB** | `(unique, 0x100027dd, 8)` | `(unique, 0x100027d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5c2db4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100027dd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5c2db8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 301 | `0x5c2db8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005015, 4), (unique, 0x10005019, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5c2db8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 303 | `0x5c2db8` | **COPY** | `(unique, 0x10005015, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 304 | `0x5c2db8` | **COPY** | `(unique, 0x10005019, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 305 | `0x5c2dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 306 | `0x5c2dc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x5c2dc0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 308 | `0x5c2dc0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x5c2dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 310 | `0x5c2dc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x5c2dc8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 312 | `0x5c2dc8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x5c2dd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 314 | `0x5c2ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000945, 8), (const, 0xd, 4)` | Store value to memory address |
| 315 | `0x5c2ddc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5c2ddc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5c2ddc` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5c2ddc` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5c2ddc` | **PTRADD** | `(unique, 0x100027ed, 8)` | `(unique, 0x10000935, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x5c2ddc` | **PTRSUB** | `(unique, 0x100027f5, 8)` | `(unique, 0x100027ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5c2ddc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100027f5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x5c2de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 323 | `0x5c2de0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5c2de0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5c2de0` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5c2de0` | **PTRADD** | `(unique, 0x10002805, 8)` | `(unique, 0x1000094d, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x5c2de0` | **PTRSUB** | `(unique, 0x1000280d, 8)` | `(unique, 0x10002805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x5c2de0` | **PTRADD** | `(unique, 0x100044c5, 8)` | `(unique, 0x1000280d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x5c2de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100044c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5c2de4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1a, 4)` | Direct function call |
| 331 | `0x5c2de4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5c2de4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5c2de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000281d, 8)` | Load value from memory address |
| 334 | `0x5c2de8` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x5c2de8` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5c2de8` | **PTRSUB** | `(unique, 0x1000281d, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5c2de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000095d, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x5c2dec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000985, 8)` | Load value from memory address |
| 339 | `0x5c2dec` | **PTRSUB** | `(unique, 0x10000975, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5c2dec` | **PTRSUB** | `(unique, 0x10000985, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5c2dec` | **PTRADD** | `(unique, 0x1000282d, 8)` | `(unique, 0x10000975, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x5c2dec` | **PTRSUB** | `(unique, 0x10002835, 8)` | `(unique, 0x1000282d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5c2dec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002835, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x5c2df0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099d, 8)` | Load value from memory address |
| 345 | `0x5c2df0` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5c2df0` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5c2df0` | **PTRADD** | `(unique, 0x10002845, 8)` | `(unique, 0x1000098d, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5c2df0` | **PTRSUB** | `(unique, 0x1000284d, 8)` | `(unique, 0x10002845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5c2df0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000284d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x5c2df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 351 | `0x5c2dfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 352 | `0x5c2dfc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 353 | `0x5c2dfc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x5c2dfc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 355 | `0x5c2e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 356 | `0x5c2e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b5, 8)` | Load value from memory address |
| 357 | `0x5c2e04` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5c2e04` | **PTRSUB** | `(unique, 0x100009b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5c2e04` | **PTRADD** | `(unique, 0x1000285d, 8)` | `(unique, 0x100009a5, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x5c2e04` | **PTRSUB** | `(unique, 0x10002865, 8)` | `(unique, 0x1000285d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5c2e04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002865, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x5c2e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 363 | `0x5c2e08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f55, 4), (unique, 0x10004f59, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5c2e08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 365 | `0x5c2e08` | **COPY** | `(unique, 0x10004f55, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 366 | `0x5c2e08` | **COPY** | `(unique, 0x10004f59, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 367 | `0x5c2e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 368 | `0x5c2e10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x5c2e10` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 370 | `0x5c2e10` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5c2e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 372 | `0x5c2e18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 373 | `0x5c2e18` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 374 | `0x5c2e18` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x5c2e1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 376 | `0x5c2e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009cd, 8), (const, 0xd, 4)` | Store value to memory address |
| 377 | `0x5c2e20` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5c2e20` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5c2e20` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5c2e20` | **PTRSUB** | `(unique, 0x100009cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5c2e20` | **PTRADD** | `(unique, 0x10002875, 8)` | `(unique, 0x100009bd, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x5c2e20` | **PTRSUB** | `(unique, 0x1000287d, 8)` | `(unique, 0x10002875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5c2e20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000287d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x5c2e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 385 | `0x5c2e24` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5c2e24` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x2dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5c2e24` | **PTRSUB** | `(unique, 0x100009d5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5c2e24` | **PTRADD** | `(unique, 0x1000288d, 8)` | `(unique, 0x100009d5, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5c2e24` | **PTRSUB** | `(unique, 0x10002895, 8)` | `(unique, 0x1000288d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5c2e24` | **PTRADD** | `(unique, 0x100044f5, 8)` | `(unique, 0x10002895, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x5c2e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100044f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5c2e28` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x5c2e28` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x5c2e30` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xe, 4)` | Direct function call |
| 395 | `0x5c2e30` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5c2e30` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5c2e34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100028a5, 8)` | Load value from memory address |
| 398 | `0x5c2e34` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5c2e34` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5c2e34` | **PTRSUB** | `(unique, 0x100028a5, 8)` | `(unique, 0x100009f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5c2e34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009e5, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x5c2e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a0d, 8)` | Load value from memory address |
| 403 | `0x5c2e38` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5c2e38` | **PTRSUB** | `(unique, 0x10000a0d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5c2e38` | **PTRADD** | `(unique, 0x100028b5, 8)` | `(unique, 0x100009fd, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 406 | `0x5c2e38` | **PTRSUB** | `(unique, 0x100028bd, 8)` | `(unique, 0x100028b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5c2e38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100028bd, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x5c2e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a25, 8)` | Load value from memory address |
| 409 | `0x5c2e40` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5c2e40` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5c2e40` | **PTRADD** | `(unique, 0x100028cd, 8)` | `(unique, 0x10000a15, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5c2e40` | **PTRSUB** | `(unique, 0x100028d5, 8)` | `(unique, 0x100028cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5c2e40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100028d5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x5c2e44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 415 | `0x5c2e4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 416 | `0x5c2e4c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 417 | `0x5c2e4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5c2e4c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 419 | `0x5c2e50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 420 | `0x5c2e54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a3d, 8)` | Load value from memory address |
| 421 | `0x5c2e54` | **PTRSUB** | `(unique, 0x10000a2d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5c2e54` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5c2e54` | **PTRADD** | `(unique, 0x100028e5, 8)` | `(unique, 0x10000a2d, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x5c2e54` | **PTRSUB** | `(unique, 0x100028ed, 8)` | `(unique, 0x100028e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5c2e54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100028ed, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x5c2e58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 427 | `0x5c2e58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000500d, 4), (unique, 0x10005011, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5c2e58` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 429 | `0x5c2e58` | **COPY** | `(unique, 0x1000500d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 430 | `0x5c2e58` | **COPY** | `(unique, 0x10005011, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 431 | `0x5c2e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 432 | `0x5c2e60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5c2e60` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 434 | `0x5c2e60` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5c2e64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 436 | `0x5c2e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x5c2e68` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 438 | `0x5c2e68` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5c2e70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 440 | `0x5c2e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a55, 8), (const, 0xb, 4)` | Store value to memory address |
| 441 | `0x5c2e7c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5c2e7c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5c2e7c` | **PTRSUB** | `(unique, 0x10000a45, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5c2e7c` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5c2e7c` | **PTRADD** | `(unique, 0x100028fd, 8)` | `(unique, 0x10000a45, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x5c2e7c` | **PTRSUB** | `(unique, 0x10002905, 8)` | `(unique, 0x100028fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5c2e7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002905, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x5c2e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 449 | `0x5c2e80` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5c2e80` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5c2e80` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5c2e80` | **PTRADD** | `(unique, 0x10002915, 8)` | `(unique, 0x10000a5d, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x5c2e80` | **PTRSUB** | `(unique, 0x1000291d, 8)` | `(unique, 0x10002915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5c2e80` | **PTRADD** | `(unique, 0x10004525, 8)` | `(unique, 0x1000291d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x5c2e80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004525, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5c2e84` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1e, 4)` | Direct function call |
| 457 | `0x5c2e84` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5c2e84` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x341, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5c2e88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000292d, 8)` | Load value from memory address |
| 460 | `0x5c2e88` | **PTRSUB** | `(unique, 0x10000a6d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5c2e88` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5c2e88` | **PTRSUB** | `(unique, 0x1000292d, 8)` | `(unique, 0x10000a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5c2e88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a6d, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x5c2e8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a95, 8)` | Load value from memory address |
| 465 | `0x5c2e8c` | **PTRSUB** | `(unique, 0x10000a85, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x5c2e8c` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5c2e8c` | **PTRADD** | `(unique, 0x1000293d, 8)` | `(unique, 0x10000a85, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x5c2e8c` | **PTRSUB** | `(unique, 0x10002945, 8)` | `(unique, 0x1000293d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5c2e8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002945, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x5c2e90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aad, 8)` | Load value from memory address |
| 471 | `0x5c2e90` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x5c2e90` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x5c2e90` | **PTRADD** | `(unique, 0x10002955, 8)` | `(unique, 0x10000a9d, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 474 | `0x5c2e90` | **PTRSUB** | `(unique, 0x1000295d, 8)` | `(unique, 0x10002955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5c2e90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000295d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x5c2e94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 477 | `0x5c2e9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 478 | `0x5c2e9c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 479 | `0x5c2e9c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x5c2e9c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 481 | `0x5c2ea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 482 | `0x5c2ea4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8)` | Load value from memory address |
| 483 | `0x5c2ea4` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5c2ea4` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x5c2ea4` | **PTRADD** | `(unique, 0x1000296d, 8)` | `(unique, 0x10000ab5, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 486 | `0x5c2ea4` | **PTRSUB** | `(unique, 0x10002975, 8)` | `(unique, 0x1000296d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5c2ea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002975, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 488 | `0x5c2ea8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 489 | `0x5c2ea8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f4d, 4), (unique, 0x10004f51, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x5c2ea8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 491 | `0x5c2ea8` | **COPY** | `(unique, 0x10004f4d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 492 | `0x5c2ea8` | **COPY** | `(unique, 0x10004f51, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 493 | `0x5c2eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 494 | `0x5c2eb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 495 | `0x5c2eb0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 496 | `0x5c2eb0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x5c2eb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 498 | `0x5c2eb8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 499 | `0x5c2eb8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 500 | `0x5c2eb8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x5c2ebc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 502 | `0x5c2ec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000add, 8), (const, 0xb, 4)` | Store value to memory address |
| 503 | `0x5c2ec0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5c2ec0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5c2ec0` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5c2ec0` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5c2ec0` | **PTRADD** | `(unique, 0x10002985, 8)` | `(unique, 0x10000acd, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x5c2ec0` | **PTRSUB** | `(unique, 0x1000298d, 8)` | `(unique, 0x10002985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5c2ec0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000298d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x5c2ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 511 | `0x5c2ec4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5c2ec4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5c2ec4` | **PTRSUB** | `(unique, 0x10000ae5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5c2ec4` | **PTRADD** | `(unique, 0x1000299d, 8)` | `(unique, 0x10000ae5, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x5c2ec4` | **PTRSUB** | `(unique, 0x100029a5, 8)` | `(unique, 0x1000299d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5c2ec4` | **PTRADD** | `(unique, 0x10004555, 8)` | `(unique, 0x100029a5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x5c2ec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004555, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5c2ec8` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5c2ec8` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5c2ed0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1d, 4)` | Direct function call |
| 521 | `0x5c2ed0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5c2ed0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5c2ed4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100029b5, 8)` | Load value from memory address |
| 524 | `0x5c2ed4` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5c2ed4` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5c2ed4` | **PTRSUB** | `(unique, 0x100029b5, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5c2ed4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000af5, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x5c2ed8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b1d, 8)` | Load value from memory address |
| 529 | `0x5c2ed8` | **PTRSUB** | `(unique, 0x10000b0d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5c2ed8` | **PTRSUB** | `(unique, 0x10000b1d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5c2ed8` | **PTRADD** | `(unique, 0x100029c5, 8)` | `(unique, 0x10000b0d, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x5c2ed8` | **PTRSUB** | `(unique, 0x100029cd, 8)` | `(unique, 0x100029c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5c2ed8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100029cd, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x5c2ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b35, 8)` | Load value from memory address |
| 535 | `0x5c2ee0` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5c2ee0` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x5c2ee0` | **PTRADD** | `(unique, 0x100029dd, 8)` | `(unique, 0x10000b25, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 538 | `0x5c2ee0` | **PTRSUB** | `(unique, 0x100029e5, 8)` | `(unique, 0x100029dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5c2ee0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100029e5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x5c2ee4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 541 | `0x5c2eec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x5c2eec` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 543 | `0x5c2eec` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x5c2eec` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 545 | `0x5c2ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 546 | `0x5c2ef4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b4d, 8)` | Load value from memory address |
| 547 | `0x5c2ef4` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5c2ef4` | **PTRSUB** | `(unique, 0x10000b4d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5c2ef4` | **PTRADD** | `(unique, 0x100029f5, 8)` | `(unique, 0x10000b3d, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x5c2ef4` | **PTRSUB** | `(unique, 0x100029fd, 8)` | `(unique, 0x100029f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5c2ef4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100029fd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x5c2ef8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x5c2ef8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005005, 4), (unique, 0x10005009, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x5c2ef8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 555 | `0x5c2ef8` | **COPY** | `(unique, 0x10005005, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 556 | `0x5c2ef8` | **COPY** | `(unique, 0x10005009, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 557 | `0x5c2efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 558 | `0x5c2f00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 559 | `0x5c2f00` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 560 | `0x5c2f00` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x5c2f04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 562 | `0x5c2f08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 563 | `0x5c2f08` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 564 | `0x5c2f08` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x5c2f10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 566 | `0x5c2f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b65, 8), (const, 0xa, 4)` | Store value to memory address |
| 567 | `0x5c2f1c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5c2f1c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5c2f1c` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x5c2f1c` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5c2f1c` | **PTRADD** | `(unique, 0x10002a0d, 8)` | `(unique, 0x10000b55, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x5c2f1c` | **PTRSUB** | `(unique, 0x10002a15, 8)` | `(unique, 0x10002a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5c2f1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a15, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x5c2f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 575 | `0x5c2f20` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5c2f20` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5c2f20` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5c2f20` | **PTRADD** | `(unique, 0x10002a25, 8)` | `(unique, 0x10000b6d, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x5c2f20` | **PTRSUB** | `(unique, 0x10002a2d, 8)` | `(unique, 0x10002a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5c2f20` | **PTRADD** | `(unique, 0x10004585, 8)` | `(unique, 0x10002a2d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x5c2f20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004585, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5c2f24` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xf, 4)` | Direct function call |
| 583 | `0x5c2f24` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5c2f24` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5c2f28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a3d, 8)` | Load value from memory address |
| 586 | `0x5c2f28` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5c2f28` | **PTRSUB** | `(unique, 0x10000b8d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5c2f28` | **PTRSUB** | `(unique, 0x10002a3d, 8)` | `(unique, 0x10000b8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x5c2f28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7d, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 590 | `0x5c2f2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ba5, 8)` | Load value from memory address |
| 591 | `0x5c2f2c` | **PTRSUB** | `(unique, 0x10000b95, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x5c2f2c` | **PTRSUB** | `(unique, 0x10000ba5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5c2f2c` | **PTRADD** | `(unique, 0x10002a4d, 8)` | `(unique, 0x10000b95, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x5c2f2c` | **PTRSUB** | `(unique, 0x10002a55, 8)` | `(unique, 0x10002a4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5c2f2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a55, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x5c2f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bbd, 8)` | Load value from memory address |
| 597 | `0x5c2f30` | **PTRSUB** | `(unique, 0x10000bad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x5c2f30` | **PTRSUB** | `(unique, 0x10000bbd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5c2f30` | **PTRADD** | `(unique, 0x10002a65, 8)` | `(unique, 0x10000bad, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x5c2f30` | **PTRSUB** | `(unique, 0x10002a6d, 8)` | `(unique, 0x10002a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5c2f30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a6d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 602 | `0x5c2f34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 603 | `0x5c2f3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 604 | `0x5c2f3c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 605 | `0x5c2f3c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x5c2f3c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 607 | `0x5c2f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 608 | `0x5c2f44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bd5, 8)` | Load value from memory address |
| 609 | `0x5c2f44` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5c2f44` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5c2f44` | **PTRADD** | `(unique, 0x10002a7d, 8)` | `(unique, 0x10000bc5, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x5c2f44` | **PTRSUB** | `(unique, 0x10002a85, 8)` | `(unique, 0x10002a7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x5c2f44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a85, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x5c2f48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 615 | `0x5c2f48` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f45, 4), (unique, 0x10004f49, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x5c2f48` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 617 | `0x5c2f48` | **COPY** | `(unique, 0x10004f45, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 618 | `0x5c2f48` | **COPY** | `(unique, 0x10004f49, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 619 | `0x5c2f4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 620 | `0x5c2f50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 621 | `0x5c2f50` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 622 | `0x5c2f50` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x5c2f54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 624 | `0x5c2f58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 625 | `0x5c2f58` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 626 | `0x5c2f58` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x5c2f5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 628 | `0x5c2f60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bed, 8), (const, 0xa, 4)` | Store value to memory address |
| 629 | `0x5c2f60` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5c2f60` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x450, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5c2f60` | **PTRSUB** | `(unique, 0x10000bdd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x5c2f60` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5c2f60` | **PTRADD** | `(unique, 0x10002a95, 8)` | `(unique, 0x10000bdd, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 634 | `0x5c2f60` | **PTRSUB** | `(unique, 0x10002a9d, 8)` | `(unique, 0x10002a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x5c2f60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a9d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x5c2f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 637 | `0x5c2f64` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5c2f64` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x452, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5c2f64` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5c2f64` | **PTRADD** | `(unique, 0x10002aad, 8)` | `(unique, 0x10000bf5, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x5c2f64` | **PTRSUB** | `(unique, 0x10002ab5, 8)` | `(unique, 0x10002aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5c2f64` | **PTRADD** | `(unique, 0x100045b5, 8)` | `(unique, 0x10002ab5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 643 | `0x5c2f64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100045b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x5c2f68` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5c2f68` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x5c2f70` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xb, 4)` | Direct function call |
| 647 | `0x5c2f70` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5c2f70` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5c2f74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ac5, 8)` | Load value from memory address |
| 650 | `0x5c2f74` | **PTRSUB** | `(unique, 0x10000c05, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5c2f74` | **PTRSUB** | `(unique, 0x10000c15, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x5c2f74` | **PTRSUB** | `(unique, 0x10002ac5, 8)` | `(unique, 0x10000c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x5c2f74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c05, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 654 | `0x5c2f78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c2d, 8)` | Load value from memory address |
| 655 | `0x5c2f78` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x5c2f78` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x5c2f78` | **PTRADD** | `(unique, 0x10002ad5, 8)` | `(unique, 0x10000c1d, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 658 | `0x5c2f78` | **PTRSUB** | `(unique, 0x10002add, 8)` | `(unique, 0x10002ad5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5c2f78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002add, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x5c2f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c45, 8)` | Load value from memory address |
| 661 | `0x5c2f80` | **PTRSUB** | `(unique, 0x10000c35, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x5c2f80` | **PTRSUB** | `(unique, 0x10000c45, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5c2f80` | **PTRADD** | `(unique, 0x10002aed, 8)` | `(unique, 0x10000c35, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x5c2f80` | **PTRSUB** | `(unique, 0x10002af5, 8)` | `(unique, 0x10002aed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x5c2f80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002af5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 666 | `0x5c2f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 667 | `0x5c2f8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 668 | `0x5c2f8c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 669 | `0x5c2f8c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x5c2f8c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 671 | `0x5c2f90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 672 | `0x5c2f94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c5d, 8)` | Load value from memory address |
| 673 | `0x5c2f94` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x5c2f94` | **PTRSUB** | `(unique, 0x10000c5d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5c2f94` | **PTRADD** | `(unique, 0x10002b05, 8)` | `(unique, 0x10000c4d, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 676 | `0x5c2f94` | **PTRSUB** | `(unique, 0x10002b0d, 8)` | `(unique, 0x10002b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x5c2f94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002b0d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x5c2f98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 679 | `0x5c2f98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004ffd, 4), (unique, 0x10005001, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5c2f98` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 681 | `0x5c2f98` | **COPY** | `(unique, 0x10004ffd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 682 | `0x5c2f98` | **COPY** | `(unique, 0x10005001, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 683 | `0x5c2f9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 684 | `0x5c2fa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 685 | `0x5c2fa0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 686 | `0x5c2fa0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x5c2fa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 688 | `0x5c2fa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 689 | `0x5c2fa8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 690 | `0x5c2fa8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5c2fb0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 692 | `0x5c2fb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c75, 8), (const, 0x9, 4)` | Store value to memory address |
| 693 | `0x5c2fb4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5c2fb4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x4ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5c2fb4` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5c2fb4` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5c2fb4` | **PTRADD** | `(unique, 0x10002b1d, 8)` | `(unique, 0x10000c65, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 698 | `0x5c2fb4` | **PTRSUB** | `(unique, 0x10002b25, 8)` | `(unique, 0x10002b1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5c2fb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002b25, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 700 | `0x5c2fb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 701 | `0x5c2fb8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5c2fb8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5c2fb8` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5c2fb8` | **PTRADD** | `(unique, 0x10002b35, 8)` | `(unique, 0x10000c7d, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x5c2fb8` | **PTRSUB** | `(unique, 0x10002b3d, 8)` | `(unique, 0x10002b35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x5c2fb8` | **PTRADD** | `(unique, 0x100045e5, 8)` | `(unique, 0x10002b3d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 707 | `0x5c2fb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100045e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x5c2fbc` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x5c2fbc` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x5c2fc4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1f, 4)` | Direct function call |
| 711 | `0x5c2fc4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5c2fc4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5c2fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b4d, 8)` | Load value from memory address |
| 714 | `0x5c2fc8` | **PTRSUB** | `(unique, 0x10000c8d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x5c2fc8` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x5c2fc8` | **PTRSUB** | `(unique, 0x10002b4d, 8)` | `(unique, 0x10000c9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x5c2fc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c8d, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x5c2fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cb5, 8)` | Load value from memory address |
| 719 | `0x5c2fcc` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x5c2fcc` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5c2fcc` | **PTRADD** | `(unique, 0x10002b5d, 8)` | `(unique, 0x10000ca5, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x5c2fcc` | **PTRSUB** | `(unique, 0x10002b65, 8)` | `(unique, 0x10002b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x5c2fcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002b65, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x5c2fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ccd, 8)` | Load value from memory address |
| 725 | `0x5c2fd4` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x5c2fd4` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x5c2fd4` | **PTRADD** | `(unique, 0x10002b75, 8)` | `(unique, 0x10000cbd, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 728 | `0x5c2fd4` | **PTRSUB** | `(unique, 0x10002b7d, 8)` | `(unique, 0x10002b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x5c2fd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002b7d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 730 | `0x5c2fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 731 | `0x5c2fe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 732 | `0x5c2fe0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 733 | `0x5c2fe0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x5c2fe0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 735 | `0x5c2fe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 736 | `0x5c2fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce5, 8)` | Load value from memory address |
| 737 | `0x5c2fe8` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x5c2fe8` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x5c2fe8` | **PTRADD** | `(unique, 0x10002b8d, 8)` | `(unique, 0x10000cd5, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 740 | `0x5c2fe8` | **PTRSUB** | `(unique, 0x10002b95, 8)` | `(unique, 0x10002b8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5c2fe8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002b95, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x5c2fec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 743 | `0x5c2fec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004ff5, 4), (unique, 0x10004ff9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x5c2fec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 745 | `0x5c2fec` | **COPY** | `(unique, 0x10004ff5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 746 | `0x5c2fec` | **COPY** | `(unique, 0x10004ff9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 747 | `0x5c2ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 748 | `0x5c2ff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 749 | `0x5c2ff4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 750 | `0x5c2ff4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x5c2ff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 752 | `0x5c2ffc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 753 | `0x5c2ffc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 754 | `0x5c2ffc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 755 | `0x5c3004` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 756 | `0x5c3010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cfd, 8), (const, 0x8, 4)` | Store value to memory address |
| 757 | `0x5c3010` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5c3010` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x50e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5c3010` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x5c3010` | **PTRSUB** | `(unique, 0x10000cfd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x5c3010` | **PTRADD** | `(unique, 0x10002ba5, 8)` | `(unique, 0x10000ced, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x5c3010` | **PTRSUB** | `(unique, 0x10002bad, 8)` | `(unique, 0x10002ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x5c3010` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002bad, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x5c3014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 765 | `0x5c3014` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x5c3014` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x510, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5c3014` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x5c3014` | **PTRADD** | `(unique, 0x10002bbd, 8)` | `(unique, 0x10000d05, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x5c3014` | **PTRSUB** | `(unique, 0x10002bc5, 8)` | `(unique, 0x10002bbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x5c3014` | **PTRADD** | `(unique, 0x10004615, 8)` | `(unique, 0x10002bc5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x5c3014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004615, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x5c3018` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2d, 4)` | Direct function call |
| 773 | `0x5c3018` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5c3018` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5c301c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002bd5, 8)` | Load value from memory address |
| 776 | `0x5c301c` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x5c301c` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x5c301c` | **PTRSUB** | `(unique, 0x10002bd5, 8)` | `(unique, 0x10000d25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x5c301c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d15, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 780 | `0x5c3020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d3d, 8)` | Load value from memory address |
| 781 | `0x5c3020` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x5c3020` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x5c3020` | **PTRADD** | `(unique, 0x10002be5, 8)` | `(unique, 0x10000d2d, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x5c3020` | **PTRSUB** | `(unique, 0x10002bed, 8)` | `(unique, 0x10002be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x5c3020` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002bed, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x5c3024` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d55, 8)` | Load value from memory address |
| 787 | `0x5c3024` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x5c3024` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x5c3024` | **PTRADD** | `(unique, 0x10002bfd, 8)` | `(unique, 0x10000d45, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 790 | `0x5c3024` | **PTRSUB** | `(unique, 0x10002c05, 8)` | `(unique, 0x10002bfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x5c3024` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002c05, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 792 | `0x5c3028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 793 | `0x5c3030` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 794 | `0x5c3030` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 795 | `0x5c3030` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5c3030` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 797 | `0x5c3034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 798 | `0x5c3038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d6d, 8)` | Load value from memory address |
| 799 | `0x5c3038` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x5c3038` | **PTRSUB** | `(unique, 0x10000d6d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x5c3038` | **PTRADD** | `(unique, 0x10002c15, 8)` | `(unique, 0x10000d5d, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 802 | `0x5c3038` | **PTRSUB** | `(unique, 0x10002c1d, 8)` | `(unique, 0x10002c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x5c3038` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002c1d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x5c303c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 805 | `0x5c303c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f3d, 4), (unique, 0x10004f41, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5c303c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 807 | `0x5c303c` | **COPY** | `(unique, 0x10004f3d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 808 | `0x5c303c` | **COPY** | `(unique, 0x10004f41, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 809 | `0x5c3040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 810 | `0x5c3044` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 811 | `0x5c3044` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 812 | `0x5c3044` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 813 | `0x5c3048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 814 | `0x5c304c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 815 | `0x5c304c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 816 | `0x5c304c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 817 | `0x5c3050` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 818 | `0x5c3054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d85, 8), (const, 0x8, 4)` | Store value to memory address |
| 819 | `0x5c3054` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x5c3054` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5c3054` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5c3054` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x5c3054` | **PTRADD** | `(unique, 0x10002c2d, 8)` | `(unique, 0x10000d75, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x5c3054` | **PTRSUB** | `(unique, 0x10002c35, 8)` | `(unique, 0x10002c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x5c3054` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002c35, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x5c3058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 827 | `0x5c3058` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5c3058` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x569, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5c3058` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5c3058` | **PTRADD** | `(unique, 0x10002c45, 8)` | `(unique, 0x10000d8d, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x5c3058` | **PTRSUB** | `(unique, 0x10002c4d, 8)` | `(unique, 0x10002c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x5c3058` | **PTRADD** | `(unique, 0x10004645, 8)` | `(unique, 0x10002c4d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x5c3058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004645, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x5c305c` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x5c305c` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x5c3064` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 837 | `0x5c3064` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5c3064` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x56d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5c3068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002c5d, 8)` | Load value from memory address |
| 840 | `0x5c3068` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x5c3068` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x5c3068` | **PTRSUB** | `(unique, 0x10002c5d, 8)` | `(unique, 0x10000dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x5c3068` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d9d, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x5c306c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dc5, 8)` | Load value from memory address |
| 845 | `0x5c306c` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x5c306c` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 847 | `0x5c306c` | **PTRADD** | `(unique, 0x10002c6d, 8)` | `(unique, 0x10000db5, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 848 | `0x5c306c` | **PTRSUB** | `(unique, 0x10002c75, 8)` | `(unique, 0x10002c6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x5c306c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002c75, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x5c3074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ddd, 8)` | Load value from memory address |
| 851 | `0x5c3074` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x5c3074` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x5c3074` | **PTRADD** | `(unique, 0x10002c85, 8)` | `(unique, 0x10000dcd, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x5c3074` | **PTRSUB** | `(unique, 0x10002c8d, 8)` | `(unique, 0x10002c85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x5c3074` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002c8d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 856 | `0x5c3078` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 857 | `0x5c3080` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 858 | `0x5c3080` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 859 | `0x5c3080` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 860 | `0x5c3080` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 861 | `0x5c3084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 862 | `0x5c3088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df5, 8)` | Load value from memory address |
| 863 | `0x5c3088` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x5c3088` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x5c3088` | **PTRADD** | `(unique, 0x10002c9d, 8)` | `(unique, 0x10000de5, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 866 | `0x5c3088` | **PTRSUB** | `(unique, 0x10002ca5, 8)` | `(unique, 0x10002c9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x5c3088` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ca5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x5c308c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 869 | `0x5c308c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fed, 4), (unique, 0x10004ff1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x5c308c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 871 | `0x5c308c` | **COPY** | `(unique, 0x10004fed, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 872 | `0x5c308c` | **COPY** | `(unique, 0x10004ff1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 873 | `0x5c3090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 874 | `0x5c3094` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 875 | `0x5c3094` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 876 | `0x5c3094` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x5c3098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 878 | `0x5c309c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 879 | `0x5c309c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 880 | `0x5c309c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x5c30a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 882 | `0x5c30b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0d, 8), (const, 0x7, 4)` | Store value to memory address |
| 883 | `0x5c30b0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5c30b0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5c30b0` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5c30b0` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x5c30b0` | **PTRADD** | `(unique, 0x10002cb5, 8)` | `(unique, 0x10000dfd, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x5c30b0` | **PTRSUB** | `(unique, 0x10002cbd, 8)` | `(unique, 0x10002cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5c30b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002cbd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x5c30b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 891 | `0x5c30b4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5c30b4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x5ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5c30b4` | **PTRSUB** | `(unique, 0x10000e15, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x5c30b4` | **PTRADD** | `(unique, 0x10002ccd, 8)` | `(unique, 0x10000e15, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 895 | `0x5c30b4` | **PTRSUB** | `(unique, 0x10002cd5, 8)` | `(unique, 0x10002ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x5c30b4` | **PTRADD** | `(unique, 0x10004675, 8)` | `(unique, 0x10002cd5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 897 | `0x5c30b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004675, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x5c30b8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 899 | `0x5c30b8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5c30b8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x5cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5c30bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ce5, 8)` | Load value from memory address |
| 902 | `0x5c30bc` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x5c30bc` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x5c30bc` | **PTRSUB** | `(unique, 0x10002ce5, 8)` | `(unique, 0x10000e35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x5c30bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e25, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 906 | `0x5c30c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e4d, 8)` | Load value from memory address |
| 907 | `0x5c30c0` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 908 | `0x5c30c0` | **PTRSUB** | `(unique, 0x10000e4d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 909 | `0x5c30c0` | **PTRADD** | `(unique, 0x10002cf5, 8)` | `(unique, 0x10000e3d, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 910 | `0x5c30c0` | **PTRSUB** | `(unique, 0x10002cfd, 8)` | `(unique, 0x10002cf5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x5c30c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002cfd, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 912 | `0x5c30c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e65, 8)` | Load value from memory address |
| 913 | `0x5c30c4` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x5c30c4` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x5c30c4` | **PTRADD** | `(unique, 0x10002d0d, 8)` | `(unique, 0x10000e55, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 916 | `0x5c30c4` | **PTRSUB** | `(unique, 0x10002d15, 8)` | `(unique, 0x10002d0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x5c30c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002d15, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 918 | `0x5c30cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 919 | `0x5c30d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 920 | `0x5c30d4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 921 | `0x5c30d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10004ecd, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x5c30d4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 923 | `0x5c30d4` | **COPY** | `(unique, 0x10004ecd, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 924 | `0x5c30d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 925 | `0x5c30dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e7d, 8)` | Load value from memory address |
| 926 | `0x5c30dc` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x5c30dc` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x5c30dc` | **PTRADD** | `(unique, 0x10002d25, 8)` | `(unique, 0x10000e6d, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 929 | `0x5c30dc` | **PTRSUB** | `(unique, 0x10002d2d, 8)` | `(unique, 0x10002d25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x5c30dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002d2d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x5c30e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 932 | `0x5c30e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f35, 4), (unique, 0x10004f39, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 933 | `0x5c30e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 934 | `0x5c30e0` | **COPY** | `(unique, 0x10004f35, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 935 | `0x5c30e0` | **COPY** | `(unique, 0x10004f39, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 936 | `0x5c30e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 937 | `0x5c30e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 938 | `0x5c30e8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 939 | `0x5c30e8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5c30ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 941 | `0x5c30f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 942 | `0x5c30f0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 943 | `0x5c30f0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5c30f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 945 | `0x5c30fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e95, 8), (const, 0x7, 4)` | Store value to memory address |
| 946 | `0x5c30fc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5c30fc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x623, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5c30fc` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x5c30fc` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x5c30fc` | **PTRADD** | `(unique, 0x10002d3d, 8)` | `(unique, 0x10000e85, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x5c30fc` | **PTRSUB** | `(unique, 0x10002d45, 8)` | `(unique, 0x10002d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x5c30fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002d45, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x5c3100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 954 | `0x5c3100` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5c3100` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x625, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5c3100` | **PTRSUB** | `(unique, 0x10000e9d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5c3100` | **PTRADD** | `(unique, 0x10002d55, 8)` | `(unique, 0x10000e9d, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x5c3100` | **PTRSUB** | `(unique, 0x10002d5d, 8)` | `(unique, 0x10002d55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x5c3100` | **PTRADD** | `(unique, 0x100046a5, 8)` | `(unique, 0x10002d5d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x5c3100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100046a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x5c3104` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x13, 4)` | Direct function call |
| 962 | `0x5c3104` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5c3104` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5c3108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002d6d, 8)` | Load value from memory address |
| 965 | `0x5c3108` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x5c3108` | **PTRSUB** | `(unique, 0x10000ebd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x5c3108` | **PTRSUB** | `(unique, 0x10002d6d, 8)` | `(unique, 0x10000ebd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x5c3108` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ead, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 969 | `0x5c310c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ed5, 8)` | Load value from memory address |
| 970 | `0x5c310c` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x5c310c` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x5c310c` | **PTRADD** | `(unique, 0x10002d7d, 8)` | `(unique, 0x10000ec5, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 973 | `0x5c310c` | **PTRSUB** | `(unique, 0x10002d85, 8)` | `(unique, 0x10002d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x5c310c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002d85, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x5c3110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eed, 8)` | Load value from memory address |
| 976 | `0x5c3110` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x5c3110` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x5c3110` | **PTRADD** | `(unique, 0x10002d95, 8)` | `(unique, 0x10000edd, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 979 | `0x5c3110` | **PTRSUB** | `(unique, 0x10002d9d, 8)` | `(unique, 0x10002d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5c3110` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002d9d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x5c3114` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 982 | `0x5c311c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 983 | `0x5c311c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 984 | `0x5c311c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x5c3120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 986 | `0x5c3124` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f05, 8)` | Load value from memory address |
| 987 | `0x5c3124` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x5c3124` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x5c3124` | **PTRADD** | `(unique, 0x10002dad, 8)` | `(unique, 0x10000ef5, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x5c3124` | **PTRSUB** | `(unique, 0x10002db5, 8)` | `(unique, 0x10002dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x5c3124` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002db5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 992 | `0x5c3128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 993 | `0x5c3128` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004eed, 4), (unique, 0x10004ef1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x5c3128` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 995 | `0x5c3128` | **COPY** | `(unique, 0x10004eed, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 996 | `0x5c3128` | **COPY** | `(unique, 0x10004ef1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 997 | `0x5c312c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 998 | `0x5c3130` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 999 | `0x5c3130` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1000 | `0x5c3130` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x5c3134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1002 | `0x5c3138` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x5c3138` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1004 | `0x5c3138` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x5c313c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1006 | `0x5c3140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f1d, 8), (const, 0x7, 4)` | Store value to memory address |
| 1007 | `0x5c3140` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5c3140` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5c3140` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x5c3140` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x5c3140` | **PTRADD** | `(unique, 0x10002dc5, 8)` | `(unique, 0x10000f0d, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1012 | `0x5c3140` | **PTRSUB** | `(unique, 0x10002dcd, 8)` | `(unique, 0x10002dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x5c3140` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002dcd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1014 | `0x5c3144` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1015 | `0x5c3144` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5c3144` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5c3144` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x5c3144` | **PTRADD** | `(unique, 0x10002ddd, 8)` | `(unique, 0x10000f25, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x5c3144` | **PTRSUB** | `(unique, 0x10002de5, 8)` | `(unique, 0x10002ddd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x5c3144` | **PTRADD** | `(unique, 0x100046d5, 8)` | `(unique, 0x10002de5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1021 | `0x5c3144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100046d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x5c3148` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x5c3148` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x5c3150` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 1025 | `0x5c3150` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5c3150` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x682, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5c3154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002df5, 8)` | Load value from memory address |
| 1028 | `0x5c3154` | **PTRSUB** | `(unique, 0x10000f35, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x5c3154` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x5c3154` | **PTRSUB** | `(unique, 0x10002df5, 8)` | `(unique, 0x10000f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x5c3154` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f35, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x5c3158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f5d, 8)` | Load value from memory address |
| 1033 | `0x5c3158` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x5c3158` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x5c3158` | **PTRADD** | `(unique, 0x10002e05, 8)` | `(unique, 0x10000f4d, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1036 | `0x5c3158` | **PTRSUB** | `(unique, 0x10002e0d, 8)` | `(unique, 0x10002e05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x5c3158` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002e0d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1038 | `0x5c3160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f75, 8)` | Load value from memory address |
| 1039 | `0x5c3160` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x5c3160` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1041 | `0x5c3160` | **PTRADD** | `(unique, 0x10002e1d, 8)` | `(unique, 0x10000f65, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1042 | `0x5c3160` | **PTRSUB** | `(unique, 0x10002e25, 8)` | `(unique, 0x10002e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x5c3160` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002e25, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x5c3164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1045 | `0x5c316c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1046 | `0x5c316c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1047 | `0x5c316c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x5c316c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1049 | `0x5c3170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1050 | `0x5c3174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f8d, 8)` | Load value from memory address |
| 1051 | `0x5c3174` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5c3174` | **PTRSUB** | `(unique, 0x10000f8d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5c3174` | **PTRADD** | `(unique, 0x10002e35, 8)` | `(unique, 0x10000f7d, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x5c3174` | **PTRSUB** | `(unique, 0x10002e3d, 8)` | `(unique, 0x10002e35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x5c3174` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002e3d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x5c3178` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x5c3178` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fe5, 4), (unique, 0x10004fe9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x5c3178` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1059 | `0x5c3178` | **COPY** | `(unique, 0x10004fe5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1060 | `0x5c3178` | **COPY** | `(unique, 0x10004fe9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1061 | `0x5c317c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1062 | `0x5c3180` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1063 | `0x5c3180` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1064 | `0x5c3180` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x5c3184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1066 | `0x5c3188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1067 | `0x5c3188` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1068 | `0x5c3188` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1069 | `0x5c3190` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1070 | `0x5c319c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fa5, 8), (const, 0x6, 4)` | Store value to memory address |
| 1071 | `0x5c319c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5c319c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x6dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5c319c` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x5c319c` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x5c319c` | **PTRADD** | `(unique, 0x10002e4d, 8)` | `(unique, 0x10000f95, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x5c319c` | **PTRSUB** | `(unique, 0x10002e55, 8)` | `(unique, 0x10002e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x5c319c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002e55, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x5c31a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1079 | `0x5c31a0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5c31a0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5c31a0` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x5c31a0` | **PTRADD** | `(unique, 0x10002e65, 8)` | `(unique, 0x10000fad, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1083 | `0x5c31a0` | **PTRSUB** | `(unique, 0x10002e6d, 8)` | `(unique, 0x10002e65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x5c31a0` | **PTRADD** | `(unique, 0x10004705, 8)` | `(unique, 0x10002e6d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1085 | `0x5c31a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004705, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1086 | `0x5c31a4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x23, 4)` | Direct function call |
| 1087 | `0x5c31a4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5c31a4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5c31a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002e7d, 8)` | Load value from memory address |
| 1090 | `0x5c31a8` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1091 | `0x5c31a8` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x5c31a8` | **PTRSUB** | `(unique, 0x10002e7d, 8)` | `(unique, 0x10000fcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x5c31a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fbd, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x5c31ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe5, 8)` | Load value from memory address |
| 1095 | `0x5c31ac` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x5c31ac` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x5c31ac` | **PTRADD** | `(unique, 0x10002e8d, 8)` | `(unique, 0x10000fd5, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1098 | `0x5c31ac` | **PTRSUB** | `(unique, 0x10002e95, 8)` | `(unique, 0x10002e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x5c31ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002e95, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1100 | `0x5c31b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ffd, 8)` | Load value from memory address |
| 1101 | `0x5c31b0` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x5c31b0` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x5c31b0` | **PTRADD** | `(unique, 0x10002ea5, 8)` | `(unique, 0x10000fed, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1104 | `0x5c31b0` | **PTRSUB** | `(unique, 0x10002ead, 8)` | `(unique, 0x10002ea5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x5c31b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ead, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1106 | `0x5c31b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1107 | `0x5c31bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x5c31bc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1109 | `0x5c31bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x5c31bc` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1111 | `0x5c31c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1112 | `0x5c31c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001015, 8)` | Load value from memory address |
| 1113 | `0x5c31c4` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5c31c4` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5c31c4` | **PTRADD** | `(unique, 0x10002ebd, 8)` | `(unique, 0x10001005, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1116 | `0x5c31c4` | **PTRSUB** | `(unique, 0x10002ec5, 8)` | `(unique, 0x10002ebd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x5c31c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ec5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1118 | `0x5c31c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x5c31c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f2d, 4), (unique, 0x10004f31, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x5c31c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1121 | `0x5c31c8` | **COPY** | `(unique, 0x10004f2d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1122 | `0x5c31c8` | **COPY** | `(unique, 0x10004f31, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1123 | `0x5c31cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1124 | `0x5c31d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1125 | `0x5c31d0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1126 | `0x5c31d0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x5c31d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1128 | `0x5c31d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1129 | `0x5c31d8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1130 | `0x5c31d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5c31dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1132 | `0x5c31e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000102d, 8), (const, 0x6, 4)` | Store value to memory address |
| 1133 | `0x5c31e0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x5c31e0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x5c31e0` | **PTRSUB** | `(unique, 0x1000101d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1136 | `0x5c31e0` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x5c31e0` | **PTRADD** | `(unique, 0x10002ed5, 8)` | `(unique, 0x1000101d, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1138 | `0x5c31e0` | **PTRSUB** | `(unique, 0x10002edd, 8)` | `(unique, 0x10002ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x5c31e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002edd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1140 | `0x5c31e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1141 | `0x5c31e4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5c31e4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5c31e4` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x5c31e4` | **PTRADD** | `(unique, 0x10002eed, 8)` | `(unique, 0x10001035, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1145 | `0x5c31e4` | **PTRSUB** | `(unique, 0x10002ef5, 8)` | `(unique, 0x10002eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1146 | `0x5c31e4` | **PTRADD** | `(unique, 0x10004735, 8)` | `(unique, 0x10002ef5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1147 | `0x5c31e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004735, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x5c31e8` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1149 | `0x5c31e8` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x5c31f0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 1151 | `0x5c31f0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5c31f0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x73e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5c31f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f05, 8)` | Load value from memory address |
| 1154 | `0x5c31f4` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x5c31f4` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x5c31f4` | **PTRSUB** | `(unique, 0x10002f05, 8)` | `(unique, 0x10001055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x5c31f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001045, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x5c31f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000106d, 8)` | Load value from memory address |
| 1159 | `0x5c31f8` | **PTRSUB** | `(unique, 0x1000105d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x5c31f8` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5c31f8` | **PTRADD** | `(unique, 0x10002f15, 8)` | `(unique, 0x1000105d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1162 | `0x5c31f8` | **PTRSUB** | `(unique, 0x10002f1d, 8)` | `(unique, 0x10002f15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x5c31f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002f1d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1164 | `0x5c3200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001085, 8)` | Load value from memory address |
| 1165 | `0x5c3200` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x5c3200` | **PTRSUB** | `(unique, 0x10001085, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x5c3200` | **PTRADD** | `(unique, 0x10002f2d, 8)` | `(unique, 0x10001075, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x5c3200` | **PTRSUB** | `(unique, 0x10002f35, 8)` | `(unique, 0x10002f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x5c3200` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002f35, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1170 | `0x5c3204` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1171 | `0x5c320c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1172 | `0x5c320c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1173 | `0x5c320c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5c320c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1175 | `0x5c3210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1176 | `0x5c3214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000109d, 8)` | Load value from memory address |
| 1177 | `0x5c3214` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x5c3214` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x5c3214` | **PTRADD** | `(unique, 0x10002f45, 8)` | `(unique, 0x1000108d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1180 | `0x5c3214` | **PTRSUB** | `(unique, 0x10002f4d, 8)` | `(unique, 0x10002f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x5c3214` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002f4d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x5c3218` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1183 | `0x5c3218` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fdd, 4), (unique, 0x10004fe1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5c3218` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1185 | `0x5c3218` | **COPY** | `(unique, 0x10004fdd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1186 | `0x5c3218` | **COPY** | `(unique, 0x10004fe1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1187 | `0x5c321c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1188 | `0x5c3220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x5c3220` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1190 | `0x5c3220` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x5c3224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1192 | `0x5c3228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1193 | `0x5c3228` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1194 | `0x5c3228` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x5c3230` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1196 | `0x5c323c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010b5, 8), (const, 0x5, 4)` | Store value to memory address |
| 1197 | `0x5c323c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5c323c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5c323c` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x5c323c` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x5c323c` | **PTRADD** | `(unique, 0x10002f5d, 8)` | `(unique, 0x100010a5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1202 | `0x5c323c` | **PTRSUB** | `(unique, 0x10002f65, 8)` | `(unique, 0x10002f5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1203 | `0x5c323c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002f65, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1204 | `0x5c3240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1205 | `0x5c3240` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5c3240` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5c3240` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x5c3240` | **PTRADD** | `(unique, 0x10002f75, 8)` | `(unique, 0x100010bd, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1209 | `0x5c3240` | **PTRSUB** | `(unique, 0x10002f7d, 8)` | `(unique, 0x10002f75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1210 | `0x5c3240` | **PTRADD** | `(unique, 0x10004765, 8)` | `(unique, 0x10002f7d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1211 | `0x5c3240` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004765, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x5c3244` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 1213 | `0x5c3244` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5c3244` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x79b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5c3248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002f8d, 8)` | Load value from memory address |
| 1216 | `0x5c3248` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1217 | `0x5c3248` | **PTRSUB** | `(unique, 0x100010dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5c3248` | **PTRSUB** | `(unique, 0x10002f8d, 8)` | `(unique, 0x100010dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x5c3248` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010cd, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x5c324c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100010f5, 8)` | Load value from memory address |
| 1221 | `0x5c324c` | **PTRSUB** | `(unique, 0x100010e5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x5c324c` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x5c324c` | **PTRADD** | `(unique, 0x10002f9d, 8)` | `(unique, 0x100010e5, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x5c324c` | **PTRSUB** | `(unique, 0x10002fa5, 8)` | `(unique, 0x10002f9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x5c324c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002fa5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x5c3250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000110d, 8)` | Load value from memory address |
| 1227 | `0x5c3250` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x5c3250` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1229 | `0x5c3250` | **PTRADD** | `(unique, 0x10002fb5, 8)` | `(unique, 0x100010fd, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1230 | `0x5c3250` | **PTRSUB** | `(unique, 0x10002fbd, 8)` | `(unique, 0x10002fb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x5c3250` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002fbd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x5c3254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1233 | `0x5c325c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1234 | `0x5c325c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1235 | `0x5c325c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x5c325c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1237 | `0x5c3260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1238 | `0x5c3264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001125, 8)` | Load value from memory address |
| 1239 | `0x5c3264` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5c3264` | **PTRSUB** | `(unique, 0x10001125, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x5c3264` | **PTRADD** | `(unique, 0x10002fcd, 8)` | `(unique, 0x10001115, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1242 | `0x5c3264` | **PTRSUB** | `(unique, 0x10002fd5, 8)` | `(unique, 0x10002fcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x5c3264` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002fd5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1244 | `0x5c3268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1245 | `0x5c3268` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f25, 4), (unique, 0x10004f29, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x5c3268` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1247 | `0x5c3268` | **COPY** | `(unique, 0x10004f25, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1248 | `0x5c3268` | **COPY** | `(unique, 0x10004f29, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1249 | `0x5c326c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1250 | `0x5c3270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1251 | `0x5c3270` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1252 | `0x5c3270` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x5c3274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1254 | `0x5c3278` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1255 | `0x5c3278` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1256 | `0x5c3278` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5c327c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1258 | `0x5c3280` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000113d, 8), (const, 0x5, 4)` | Store value to memory address |
| 1259 | `0x5c3280` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5c3280` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5c3280` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x5c3280` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x5c3280` | **PTRADD** | `(unique, 0x10002fe5, 8)` | `(unique, 0x1000112d, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1264 | `0x5c3280` | **PTRSUB** | `(unique, 0x10002fed, 8)` | `(unique, 0x10002fe5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x5c3280` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002fed, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1266 | `0x5c3284` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1267 | `0x5c3284` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5c3284` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5c3284` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x5c3284` | **PTRADD** | `(unique, 0x10002ffd, 8)` | `(unique, 0x10001145, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x5c3284` | **PTRSUB** | `(unique, 0x10003005, 8)` | `(unique, 0x10002ffd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x5c3284` | **PTRADD** | `(unique, 0x10004795, 8)` | `(unique, 0x10003005, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1273 | `0x5c3284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004795, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1274 | `0x5c3288` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x5c3288` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x5c3290` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x19, 4)` | Direct function call |
| 1277 | `0x5c3290` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5c3290` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5c3294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003015, 8)` | Load value from memory address |
| 1280 | `0x5c3294` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1281 | `0x5c3294` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x5c3294` | **PTRSUB** | `(unique, 0x10003015, 8)` | `(unique, 0x10001165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x5c3294` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001155, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x5c3298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000117d, 8)` | Load value from memory address |
| 1285 | `0x5c3298` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x5c3298` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1287 | `0x5c3298` | **PTRADD** | `(unique, 0x10003025, 8)` | `(unique, 0x1000116d, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1288 | `0x5c3298` | **PTRSUB** | `(unique, 0x1000302d, 8)` | `(unique, 0x10003025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1289 | `0x5c3298` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000302d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1290 | `0x5c32a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001195, 8)` | Load value from memory address |
| 1291 | `0x5c32a0` | **PTRSUB** | `(unique, 0x10001185, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1292 | `0x5c32a0` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x5c32a0` | **PTRADD** | `(unique, 0x1000303d, 8)` | `(unique, 0x10001185, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1294 | `0x5c32a0` | **PTRSUB** | `(unique, 0x10003045, 8)` | `(unique, 0x1000303d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5c32a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003045, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x5c32a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1297 | `0x5c32ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1298 | `0x5c32ac` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1299 | `0x5c32ac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5c32ac` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1301 | `0x5c32b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1302 | `0x5c32b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011ad, 8)` | Load value from memory address |
| 1303 | `0x5c32b4` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x5c32b4` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x5c32b4` | **PTRADD** | `(unique, 0x10003055, 8)` | `(unique, 0x1000119d, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1306 | `0x5c32b4` | **PTRSUB** | `(unique, 0x1000305d, 8)` | `(unique, 0x10003055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x5c32b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000305d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1308 | `0x5c32b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x5c32b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fd5, 4), (unique, 0x10004fd9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x5c32b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1311 | `0x5c32b8` | **COPY** | `(unique, 0x10004fd5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1312 | `0x5c32b8` | **COPY** | `(unique, 0x10004fd9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1313 | `0x5c32bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1314 | `0x5c32c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x5c32c0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1316 | `0x5c32c0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x5c32c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1318 | `0x5c32c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1319 | `0x5c32c8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1320 | `0x5c32c8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x5c32d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1322 | `0x5c32dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c5, 8), (const, 0x4, 4)` | Store value to memory address |
| 1323 | `0x5c32dc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5c32dc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x851, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5c32dc` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x5c32dc` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x5c32dc` | **PTRADD** | `(unique, 0x1000306d, 8)` | `(unique, 0x100011b5, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1328 | `0x5c32dc` | **PTRSUB** | `(unique, 0x10003075, 8)` | `(unique, 0x1000306d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x5c32dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003075, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1330 | `0x5c32e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1331 | `0x5c32e0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5c32e0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x853, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5c32e0` | **PTRSUB** | `(unique, 0x100011cd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5c32e0` | **PTRADD** | `(unique, 0x10003085, 8)` | `(unique, 0x100011cd, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x5c32e0` | **PTRSUB** | `(unique, 0x1000308d, 8)` | `(unique, 0x10003085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x5c32e0` | **PTRADD** | `(unique, 0x100047c5, 8)` | `(unique, 0x1000308d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1337 | `0x5c32e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100047c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1338 | `0x5c32e4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 1339 | `0x5c32e4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5c32e4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x855, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5c32e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000309d, 8)` | Load value from memory address |
| 1342 | `0x5c32e8` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x5c32e8` | **PTRSUB** | `(unique, 0x100011ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x5c32e8` | **PTRSUB** | `(unique, 0x1000309d, 8)` | `(unique, 0x100011ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x5c32e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011dd, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1346 | `0x5c32ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001205, 8)` | Load value from memory address |
| 1347 | `0x5c32ec` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x5c32ec` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x5c32ec` | **PTRADD** | `(unique, 0x100030ad, 8)` | `(unique, 0x100011f5, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x5c32ec` | **PTRSUB** | `(unique, 0x100030b5, 8)` | `(unique, 0x100030ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x5c32ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100030b5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1352 | `0x5c32f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000121d, 8)` | Load value from memory address |
| 1353 | `0x5c32f0` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x5c32f0` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x5c32f0` | **PTRADD** | `(unique, 0x100030c5, 8)` | `(unique, 0x1000120d, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x5c32f0` | **PTRSUB** | `(unique, 0x100030cd, 8)` | `(unique, 0x100030c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x5c32f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100030cd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1358 | `0x5c32f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1359 | `0x5c3300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1360 | `0x5c3300` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1361 | `0x5c3300` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10004ec9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5c3300` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1363 | `0x5c3300` | **COPY** | `(unique, 0x10004ec9, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1364 | `0x5c3304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1365 | `0x5c3308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001235, 8)` | Load value from memory address |
| 1366 | `0x5c3308` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1367 | `0x5c3308` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x5c3308` | **PTRADD** | `(unique, 0x100030dd, 8)` | `(unique, 0x10001225, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1369 | `0x5c3308` | **PTRSUB** | `(unique, 0x100030e5, 8)` | `(unique, 0x100030dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x5c3308` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100030e5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1371 | `0x5c330c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1372 | `0x5c330c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f1d, 4), (unique, 0x10004f21, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1373 | `0x5c330c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1374 | `0x5c330c` | **COPY** | `(unique, 0x10004f1d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1375 | `0x5c330c` | **COPY** | `(unique, 0x10004f21, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1376 | `0x5c3310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1377 | `0x5c3314` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1378 | `0x5c3314` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1379 | `0x5c3314` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1380 | `0x5c3318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1381 | `0x5c331c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1382 | `0x5c331c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1383 | `0x5c331c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1384 | `0x5c3320` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1385 | `0x5c3328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000124d, 8), (const, 0x4, 4)` | Store value to memory address |
| 1386 | `0x5c3328` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5c3328` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x8ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5c3328` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1389 | `0x5c3328` | **PTRSUB** | `(unique, 0x1000124d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x5c3328` | **PTRADD** | `(unique, 0x100030f5, 8)` | `(unique, 0x1000123d, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x5c3328` | **PTRSUB** | `(unique, 0x100030fd, 8)` | `(unique, 0x100030f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x5c3328` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100030fd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1393 | `0x5c332c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1394 | `0x5c332c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5c332c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5c332c` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x5c332c` | **PTRADD** | `(unique, 0x1000310d, 8)` | `(unique, 0x10001255, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1398 | `0x5c332c` | **PTRSUB** | `(unique, 0x10003115, 8)` | `(unique, 0x1000310d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x5c332c` | **PTRADD** | `(unique, 0x100047f5, 8)` | `(unique, 0x10003115, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1400 | `0x5c332c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100047f5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x5c3330` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 1402 | `0x5c3330` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5c3330` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5c3334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003125, 8)` | Load value from memory address |
| 1405 | `0x5c3334` | **PTRSUB** | `(unique, 0x10001265, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x5c3334` | **PTRSUB** | `(unique, 0x10001275, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x5c3334` | **PTRSUB** | `(unique, 0x10003125, 8)` | `(unique, 0x10001275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x5c3334` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001265, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1409 | `0x5c3338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000128d, 8)` | Load value from memory address |
| 1410 | `0x5c3338` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x5c3338` | **PTRSUB** | `(unique, 0x1000128d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x5c3338` | **PTRADD** | `(unique, 0x10003135, 8)` | `(unique, 0x1000127d, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x5c3338` | **PTRSUB** | `(unique, 0x1000313d, 8)` | `(unique, 0x10003135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x5c3338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000313d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x5c333c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012a5, 8)` | Load value from memory address |
| 1416 | `0x5c333c` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x5c333c` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x5c333c` | **PTRADD** | `(unique, 0x1000314d, 8)` | `(unique, 0x10001295, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x5c333c` | **PTRSUB** | `(unique, 0x10003155, 8)` | `(unique, 0x1000314d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x5c333c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003155, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1421 | `0x5c3340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1422 | `0x5c3348` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1423 | `0x5c3348` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1424 | `0x5c3348` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x5c334c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1426 | `0x5c3350` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012bd, 8)` | Load value from memory address |
| 1427 | `0x5c3350` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1428 | `0x5c3350` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x5c3350` | **PTRADD** | `(unique, 0x10003165, 8)` | `(unique, 0x100012ad, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1430 | `0x5c3350` | **PTRSUB** | `(unique, 0x1000316d, 8)` | `(unique, 0x10003165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x5c3350` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000316d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1432 | `0x5c3354` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1433 | `0x5c3354` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004ee5, 4), (unique, 0x10004ee9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x5c3354` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1435 | `0x5c3354` | **COPY** | `(unique, 0x10004ee5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1436 | `0x5c3354` | **COPY** | `(unique, 0x10004ee9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1437 | `0x5c3358` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1438 | `0x5c335c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1439 | `0x5c335c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1440 | `0x5c335c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x5c3360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1442 | `0x5c3364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1443 | `0x5c3364` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1444 | `0x5c3364` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x5c3368` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1446 | `0x5c336c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d5, 8), (const, 0x4, 4)` | Store value to memory address |
| 1447 | `0x5c336c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5c336c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5c336c` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x5c336c` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x5c336c` | **PTRADD** | `(unique, 0x1000317d, 8)` | `(unique, 0x100012c5, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1452 | `0x5c336c` | **PTRSUB** | `(unique, 0x10003185, 8)` | `(unique, 0x1000317d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x5c336c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003185, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1454 | `0x5c3370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1455 | `0x5c3370` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5c3370` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x907, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5c3370` | **PTRSUB** | `(unique, 0x100012dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x5c3370` | **PTRADD** | `(unique, 0x10003195, 8)` | `(unique, 0x100012dd, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1459 | `0x5c3370` | **PTRSUB** | `(unique, 0x1000319d, 8)` | `(unique, 0x10003195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x5c3370` | **PTRADD** | `(unique, 0x10004825, 8)` | `(unique, 0x1000319d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1461 | `0x5c3370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004825, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x5c3374` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x5c3374` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x5c337c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 1465 | `0x5c337c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5c337c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x90d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5c3380` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100031ad, 8)` | Load value from memory address |
| 1468 | `0x5c3380` | **PTRSUB** | `(unique, 0x100012ed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x5c3380` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1470 | `0x5c3380` | **PTRSUB** | `(unique, 0x100031ad, 8)` | `(unique, 0x100012fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1471 | `0x5c3380` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012ed, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1472 | `0x5c3384` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001315, 8)` | Load value from memory address |
| 1473 | `0x5c3384` | **PTRSUB** | `(unique, 0x10001305, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x5c3384` | **PTRSUB** | `(unique, 0x10001315, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x5c3384` | **PTRADD** | `(unique, 0x100031bd, 8)` | `(unique, 0x10001305, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1476 | `0x5c3384` | **PTRSUB** | `(unique, 0x100031c5, 8)` | `(unique, 0x100031bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1477 | `0x5c3384` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100031c5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1478 | `0x5c338c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000132d, 8)` | Load value from memory address |
| 1479 | `0x5c338c` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x5c338c` | **PTRSUB** | `(unique, 0x1000132d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x5c338c` | **PTRADD** | `(unique, 0x100031d5, 8)` | `(unique, 0x1000131d, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1482 | `0x5c338c` | **PTRSUB** | `(unique, 0x100031dd, 8)` | `(unique, 0x100031d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x5c338c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100031dd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1484 | `0x5c3390` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1485 | `0x5c3398` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1486 | `0x5c3398` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1487 | `0x5c3398` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5c3398` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1489 | `0x5c339c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1490 | `0x5c33a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001345, 8)` | Load value from memory address |
| 1491 | `0x5c33a0` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x5c33a0` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1493 | `0x5c33a0` | **PTRADD** | `(unique, 0x100031ed, 8)` | `(unique, 0x10001335, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1494 | `0x5c33a0` | **PTRSUB** | `(unique, 0x100031f5, 8)` | `(unique, 0x100031ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x5c33a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100031f5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1496 | `0x5c33a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1497 | `0x5c33a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fcd, 4), (unique, 0x10004fd1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5c33a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1499 | `0x5c33a4` | **COPY** | `(unique, 0x10004fcd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1500 | `0x5c33a4` | **COPY** | `(unique, 0x10004fd1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1501 | `0x5c33a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1502 | `0x5c33ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1503 | `0x5c33ac` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1504 | `0x5c33ac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x5c33b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1506 | `0x5c33b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x5c33b4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1508 | `0x5c33b4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x5c33bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1510 | `0x5c33c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000135d, 8), (const, 0x3, 4)` | Store value to memory address |
| 1511 | `0x5c33c8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5c33c8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5c33c8` | **PTRSUB** | `(unique, 0x1000134d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x5c33c8` | **PTRSUB** | `(unique, 0x1000135d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x5c33c8` | **PTRADD** | `(unique, 0x10003205, 8)` | `(unique, 0x1000134d, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1516 | `0x5c33c8` | **PTRSUB** | `(unique, 0x1000320d, 8)` | `(unique, 0x10003205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x5c33c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000320d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1518 | `0x5c33cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1519 | `0x5c33cc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x5c33cc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x96a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5c33cc` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x5c33cc` | **PTRADD** | `(unique, 0x1000321d, 8)` | `(unique, 0x10001365, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1523 | `0x5c33cc` | **PTRSUB** | `(unique, 0x10003225, 8)` | `(unique, 0x1000321d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x5c33cc` | **PTRADD** | `(unique, 0x10004855, 8)` | `(unique, 0x10003225, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1525 | `0x5c33cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004855, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x5c33d0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xd, 4)` | Direct function call |
| 1527 | `0x5c33d0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5c33d0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x96c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5c33d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003235, 8)` | Load value from memory address |
| 1530 | `0x5c33d4` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x5c33d4` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x5c33d4` | **PTRSUB** | `(unique, 0x10003235, 8)` | `(unique, 0x10001385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x5c33d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001375, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1534 | `0x5c33d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000139d, 8)` | Load value from memory address |
| 1535 | `0x5c33d8` | **PTRSUB** | `(unique, 0x1000138d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x5c33d8` | **PTRSUB** | `(unique, 0x1000139d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1537 | `0x5c33d8` | **PTRADD** | `(unique, 0x10003245, 8)` | `(unique, 0x1000138d, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1538 | `0x5c33d8` | **PTRSUB** | `(unique, 0x1000324d, 8)` | `(unique, 0x10003245, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1539 | `0x5c33d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000324d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1540 | `0x5c33dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b5, 8)` | Load value from memory address |
| 1541 | `0x5c33dc` | **PTRSUB** | `(unique, 0x100013a5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x5c33dc` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x5c33dc` | **PTRADD** | `(unique, 0x1000325d, 8)` | `(unique, 0x100013a5, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1544 | `0x5c33dc` | **PTRSUB** | `(unique, 0x10003265, 8)` | `(unique, 0x1000325d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5c33dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003265, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1546 | `0x5c33e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1547 | `0x5c33ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1548 | `0x5c33ec` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1549 | `0x5c33ec` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10004ec5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x5c33ec` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1551 | `0x5c33ec` | **COPY** | `(unique, 0x10004ec5, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1552 | `0x5c33f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1553 | `0x5c33f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013cd, 8)` | Load value from memory address |
| 1554 | `0x5c33f4` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1555 | `0x5c33f4` | **PTRSUB** | `(unique, 0x100013cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x5c33f4` | **PTRADD** | `(unique, 0x10003275, 8)` | `(unique, 0x100013bd, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1557 | `0x5c33f4` | **PTRSUB** | `(unique, 0x1000327d, 8)` | `(unique, 0x10003275, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x5c33f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000327d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x5c33f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1560 | `0x5c33f8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f15, 4), (unique, 0x10004f19, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x5c33f8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1562 | `0x5c33f8` | **COPY** | `(unique, 0x10004f15, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1563 | `0x5c33f8` | **COPY** | `(unique, 0x10004f19, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1564 | `0x5c33fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1565 | `0x5c3400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1566 | `0x5c3400` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1567 | `0x5c3400` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x5c3404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1569 | `0x5c3408` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x5c3408` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1571 | `0x5c3408` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x5c340c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1573 | `0x5c3414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e5, 8), (const, 0x3, 4)` | Store value to memory address |
| 1574 | `0x5c3414` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5c3414` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x9c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5c3414` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x5c3414` | **PTRSUB** | `(unique, 0x100013e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x5c3414` | **PTRADD** | `(unique, 0x1000328d, 8)` | `(unique, 0x100013d5, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1579 | `0x5c3414` | **PTRSUB** | `(unique, 0x10003295, 8)` | `(unique, 0x1000328d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x5c3414` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003295, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1581 | `0x5c3418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1582 | `0x5c3418` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5c3418` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x9c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5c3418` | **PTRSUB** | `(unique, 0x100013ed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x5c3418` | **PTRADD** | `(unique, 0x100032a5, 8)` | `(unique, 0x100013ed, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1586 | `0x5c3418` | **PTRSUB** | `(unique, 0x100032ad, 8)` | `(unique, 0x100032a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1587 | `0x5c3418` | **PTRADD** | `(unique, 0x10004885, 8)` | `(unique, 0x100032ad, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1588 | `0x5c3418` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004885, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x5c341c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4)` | Direct function call |
| 1590 | `0x5c341c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5c341c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5c3420` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100032bd, 8)` | Load value from memory address |
| 1593 | `0x5c3420` | **PTRSUB** | `(unique, 0x100013fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1594 | `0x5c3420` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x5c3420` | **PTRSUB** | `(unique, 0x100032bd, 8)` | `(unique, 0x1000140d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1596 | `0x5c3420` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100013fd, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1597 | `0x5c3424` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001425, 8)` | Load value from memory address |
| 1598 | `0x5c3424` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x5c3424` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x5c3424` | **PTRADD** | `(unique, 0x100032cd, 8)` | `(unique, 0x10001415, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1601 | `0x5c3424` | **PTRSUB** | `(unique, 0x100032d5, 8)` | `(unique, 0x100032cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x5c3424` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100032d5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1603 | `0x5c3428` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000143d, 8)` | Load value from memory address |
| 1604 | `0x5c3428` | **PTRSUB** | `(unique, 0x1000142d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x5c3428` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x5c3428` | **PTRADD** | `(unique, 0x100032e5, 8)` | `(unique, 0x1000142d, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1607 | `0x5c3428` | **PTRSUB** | `(unique, 0x100032ed, 8)` | `(unique, 0x100032e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1608 | `0x5c3428` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100032ed, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1609 | `0x5c342c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1610 | `0x5c3434` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1611 | `0x5c3434` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1612 | `0x5c3434` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x5c3438` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1614 | `0x5c343c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001455, 8)` | Load value from memory address |
| 1615 | `0x5c343c` | **PTRSUB** | `(unique, 0x10001445, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x5c343c` | **PTRSUB** | `(unique, 0x10001455, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x5c343c` | **PTRADD** | `(unique, 0x100032fd, 8)` | `(unique, 0x10001445, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1618 | `0x5c343c` | **PTRSUB** | `(unique, 0x10003305, 8)` | `(unique, 0x100032fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1619 | `0x5c343c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003305, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1620 | `0x5c3440` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1621 | `0x5c3440` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004edd, 4), (unique, 0x10004ee1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5c3440` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1623 | `0x5c3440` | **COPY** | `(unique, 0x10004edd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1624 | `0x5c3440` | **COPY** | `(unique, 0x10004ee1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1625 | `0x5c3444` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1626 | `0x5c3448` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1627 | `0x5c3448` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1628 | `0x5c3448` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5c344c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1630 | `0x5c3450` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1631 | `0x5c3450` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1632 | `0x5c3450` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x5c3454` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1634 | `0x5c3458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000146d, 8), (const, 0x3, 4)` | Store value to memory address |
| 1635 | `0x5c3458` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5c3458` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xa1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5c3458` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x5c3458` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1639 | `0x5c3458` | **PTRADD** | `(unique, 0x10003315, 8)` | `(unique, 0x1000145d, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1640 | `0x5c3458` | **PTRSUB** | `(unique, 0x1000331d, 8)` | `(unique, 0x10003315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x5c3458` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000331d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1642 | `0x5c345c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1643 | `0x5c345c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5c345c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xa1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5c345c` | **PTRSUB** | `(unique, 0x10001475, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x5c345c` | **PTRADD** | `(unique, 0x1000332d, 8)` | `(unique, 0x10001475, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1647 | `0x5c345c` | **PTRSUB** | `(unique, 0x10003335, 8)` | `(unique, 0x1000332d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x5c345c` | **PTRADD** | `(unique, 0x100048b5, 8)` | `(unique, 0x10003335, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x5c345c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100048b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x5c3460` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5c3460` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5c3468` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1653 | `0x5c3468` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5c3468` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5c346c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003345, 8)` | Load value from memory address |
| 1656 | `0x5c346c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x5c346c` | **PTRSUB** | `(unique, 0x1000148d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x5c346c` | **PTRSUB** | `(unique, 0x10003345, 8)` | `(unique, 0x1000148d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x5c3470` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014a5, 8)` | Load value from memory address |
| 1660 | `0x5c3470` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x5c3470` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x5c3470` | **PTRSUB** | `(unique, 0x1000334d, 8)` | `(unique, 0x10001495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x5c3470` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000334d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1664 | `0x5c3478` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014bd, 8)` | Load value from memory address |
| 1665 | `0x5c3478` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x5c3478` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x5c3478` | **PTRSUB** | `(unique, 0x1000335d, 8)` | `(unique, 0x100014ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x5c3478` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000335d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1669 | `0x5c347c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1670 | `0x5c3484` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1671 | `0x5c3484` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1672 | `0x5c3484` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x5c3484` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1674 | `0x5c3488` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1675 | `0x5c348c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014d5, 8)` | Load value from memory address |
| 1676 | `0x5c348c` | **PTRSUB** | `(unique, 0x100014c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x5c348c` | **PTRSUB** | `(unique, 0x100014d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x5c348c` | **PTRSUB** | `(unique, 0x1000336d, 8)` | `(unique, 0x100014c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x5c348c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000336d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1680 | `0x5c3490` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1681 | `0x5c3490` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fc5, 4), (unique, 0x10004fc9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x5c3490` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1683 | `0x5c3490` | **COPY** | `(unique, 0x10004fc5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1684 | `0x5c3490` | **COPY** | `(unique, 0x10004fc9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1685 | `0x5c3494` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1686 | `0x5c3498` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1687 | `0x5c3498` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1688 | `0x5c3498` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x5c349c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1690 | `0x5c34a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1691 | `0x5c34a0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1692 | `0x5c34a0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x5c34a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1694 | `0x5c34b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014ed, 8), (const, 0x2, 4)` | Store value to memory address |
| 1695 | `0x5c34b4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5c34b4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xa7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5c34b4` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x5c34b4` | **PTRSUB** | `(unique, 0x100014ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x5c34b4` | **PTRSUB** | `(unique, 0x1000337d, 8)` | `(unique, 0x100014dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x5c34b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000337d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1701 | `0x5c34b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1702 | `0x5c34b8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5c34b8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5c34b8` | **PTRSUB** | `(unique, 0x100014f5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1705 | `0x5c34b8` | **PTRSUB** | `(unique, 0x1000338d, 8)` | `(unique, 0x100014f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1706 | `0x5c34b8` | **PTRADD** | `(unique, 0x100048e5, 8)` | `(unique, 0x1000338d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1707 | `0x5c34b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100048e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1708 | `0x5c34bc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x12, 4)` | Direct function call |
| 1709 | `0x5c34bc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5c34bc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5c34c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000339d, 8)` | Load value from memory address |
| 1712 | `0x5c34c0` | **PTRSUB** | `(unique, 0x10001505, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x5c34c0` | **PTRSUB** | `(unique, 0x10001515, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x5c34c0` | **PTRSUB** | `(unique, 0x1000339d, 8)` | `(unique, 0x10001515, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x5c34c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001505, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x5c34c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000152d, 8)` | Load value from memory address |
| 1717 | `0x5c34c4` | **PTRSUB** | `(unique, 0x1000151d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x5c34c4` | **PTRSUB** | `(unique, 0x1000152d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1719 | `0x5c34c4` | **PTRADD** | `(unique, 0x100033ad, 8)` | `(unique, 0x1000151d, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1720 | `0x5c34c4` | **PTRSUB** | `(unique, 0x100033b5, 8)` | `(unique, 0x100033ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1721 | `0x5c34c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100033b5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1722 | `0x5c34c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001545, 8)` | Load value from memory address |
| 1723 | `0x5c34c8` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x5c34c8` | **PTRSUB** | `(unique, 0x10001545, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x5c34c8` | **PTRADD** | `(unique, 0x100033c5, 8)` | `(unique, 0x10001535, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1726 | `0x5c34c8` | **PTRSUB** | `(unique, 0x100033cd, 8)` | `(unique, 0x100033c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1727 | `0x5c34c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100033cd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1728 | `0x5c34cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1729 | `0x5c34d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1730 | `0x5c34d4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1731 | `0x5c34d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x5c34d4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1733 | `0x5c34d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1734 | `0x5c34dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000155d, 8)` | Load value from memory address |
| 1735 | `0x5c34dc` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x5c34dc` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x5c34dc` | **PTRADD** | `(unique, 0x100033dd, 8)` | `(unique, 0x1000154d, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1738 | `0x5c34dc` | **PTRSUB** | `(unique, 0x100033e5, 8)` | `(unique, 0x100033dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x5c34dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100033e5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1740 | `0x5c34e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1741 | `0x5c34e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f0d, 4), (unique, 0x10004f11, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x5c34e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1743 | `0x5c34e0` | **COPY** | `(unique, 0x10004f0d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1744 | `0x5c34e0` | **COPY** | `(unique, 0x10004f11, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1745 | `0x5c34e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1746 | `0x5c34e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1747 | `0x5c34e8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1748 | `0x5c34e8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x5c34ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1750 | `0x5c34f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1751 | `0x5c34f0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1752 | `0x5c34f0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x5c34f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1754 | `0x5c34f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001575, 8), (const, 0x2, 4)` | Store value to memory address |
| 1755 | `0x5c34f8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5c34f8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5c34f8` | **PTRSUB** | `(unique, 0x10001565, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1758 | `0x5c34f8` | **PTRSUB** | `(unique, 0x10001575, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1759 | `0x5c34f8` | **PTRADD** | `(unique, 0x100033f5, 8)` | `(unique, 0x10001565, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1760 | `0x5c34f8` | **PTRSUB** | `(unique, 0x100033fd, 8)` | `(unique, 0x100033f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1761 | `0x5c34f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100033fd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1762 | `0x5c34fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1763 | `0x5c34fc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5c34fc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xad7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5c34fc` | **PTRSUB** | `(unique, 0x1000157d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x5c34fc` | **PTRADD** | `(unique, 0x1000340d, 8)` | `(unique, 0x1000157d, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1767 | `0x5c34fc` | **PTRSUB** | `(unique, 0x10003415, 8)` | `(unique, 0x1000340d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1768 | `0x5c34fc` | **PTRADD** | `(unique, 0x10004915, 8)` | `(unique, 0x10003415, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1769 | `0x5c34fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004915, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x5c3500` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x5c3500` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x5c3508` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 1773 | `0x5c3508` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5c3508` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5c350c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003425, 8)` | Load value from memory address |
| 1776 | `0x5c350c` | **PTRSUB** | `(unique, 0x1000158d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1777 | `0x5c350c` | **PTRSUB** | `(unique, 0x1000159d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x5c350c` | **PTRSUB** | `(unique, 0x10003425, 8)` | `(unique, 0x1000159d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1779 | `0x5c350c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000158d, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1780 | `0x5c3510` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015b5, 8)` | Load value from memory address |
| 1781 | `0x5c3510` | **PTRSUB** | `(unique, 0x100015a5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x5c3510` | **PTRSUB** | `(unique, 0x100015b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x5c3510` | **PTRADD** | `(unique, 0x10003435, 8)` | `(unique, 0x100015a5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1784 | `0x5c3510` | **PTRSUB** | `(unique, 0x1000343d, 8)` | `(unique, 0x10003435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1785 | `0x5c3510` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000343d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1786 | `0x5c3518` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015cd, 8)` | Load value from memory address |
| 1787 | `0x5c3518` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x5c3518` | **PTRSUB** | `(unique, 0x100015cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x5c3518` | **PTRADD** | `(unique, 0x1000344d, 8)` | `(unique, 0x100015bd, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1790 | `0x5c3518` | **PTRSUB** | `(unique, 0x10003455, 8)` | `(unique, 0x1000344d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x5c3518` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003455, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1792 | `0x5c351c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1793 | `0x5c3524` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1794 | `0x5c3524` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1795 | `0x5c3524` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x5c3524` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1797 | `0x5c3528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1798 | `0x5c352c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015e5, 8)` | Load value from memory address |
| 1799 | `0x5c352c` | **PTRSUB** | `(unique, 0x100015d5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x5c352c` | **PTRSUB** | `(unique, 0x100015e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1801 | `0x5c352c` | **PTRADD** | `(unique, 0x10003465, 8)` | `(unique, 0x100015d5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1802 | `0x5c352c` | **PTRSUB** | `(unique, 0x1000346d, 8)` | `(unique, 0x10003465, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1803 | `0x5c352c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000346d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1804 | `0x5c3530` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1805 | `0x5c3530` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fbd, 4), (unique, 0x10004fc1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x5c3530` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1807 | `0x5c3530` | **COPY** | `(unique, 0x10004fbd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1808 | `0x5c3530` | **COPY** | `(unique, 0x10004fc1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1809 | `0x5c3534` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1810 | `0x5c3538` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1811 | `0x5c3538` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1812 | `0x5c3538` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x5c353c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1814 | `0x5c3540` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1815 | `0x5c3540` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1816 | `0x5c3540` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5c3544` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1818 | `0x5c3548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015fd, 8), (const, 0x1, 4)` | Store value to memory address |
| 1819 | `0x5c3548` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5c3548` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xb31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5c3548` | **PTRSUB** | `(unique, 0x100015ed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1822 | `0x5c3548` | **PTRSUB** | `(unique, 0x100015fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1823 | `0x5c3548` | **PTRADD** | `(unique, 0x1000347d, 8)` | `(unique, 0x100015ed, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1824 | `0x5c3548` | **PTRSUB** | `(unique, 0x10003485, 8)` | `(unique, 0x1000347d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1825 | `0x5c3548` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003485, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1826 | `0x5c354c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1827 | `0x5c354c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5c354c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xb33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5c354c` | **PTRSUB** | `(unique, 0x10001605, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1830 | `0x5c354c` | **PTRADD** | `(unique, 0x10003495, 8)` | `(unique, 0x10001605, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1831 | `0x5c354c` | **PTRSUB** | `(unique, 0x1000349d, 8)` | `(unique, 0x10003495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x5c354c` | **PTRADD** | `(unique, 0x10004945, 8)` | `(unique, 0x1000349d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1833 | `0x5c354c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004945, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x5c3550` | **BRANCH** | `` | `(ram, 0x5c3e88, 1)` | Unconditional jump to target address |
| 1835 | `0x5c3554` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x3b200, 4), (const, 0x1f, 4)` | Bitwise AND |
| 1836 | `0x5c3574` | **BRANCHIND** | `` | `(unique, 0x24300, 4)` | Indirect (computed) branch; target from register/memory |
| 1837 | `0x5c3580` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x30, 4)` | Direct function call |
| 1838 | `0x5c3580` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5c3580` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xb3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5c3584` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100034ad, 8)` | Load value from memory address |
| 1841 | `0x5c3584` | **PTRSUB** | `(unique, 0x10001615, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1842 | `0x5c3584` | **PTRSUB** | `(unique, 0x10001625, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1843 | `0x5c3584` | **PTRSUB** | `(unique, 0x100034ad, 8)` | `(unique, 0x10001625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1844 | `0x5c3584` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001615, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1845 | `0x5c3588` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000163d, 8)` | Load value from memory address |
| 1846 | `0x5c3588` | **PTRSUB** | `(unique, 0x1000162d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x5c3588` | **PTRSUB** | `(unique, 0x1000163d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1848 | `0x5c3588` | **PTRADD** | `(unique, 0x100034bd, 8)` | `(unique, 0x1000162d, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1849 | `0x5c3588` | **PTRSUB** | `(unique, 0x100034c5, 8)` | `(unique, 0x100034bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x5c3588` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100034c5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1851 | `0x5c3590` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001655, 8)` | Load value from memory address |
| 1852 | `0x5c3590` | **PTRSUB** | `(unique, 0x10001645, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x5c3590` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1854 | `0x5c3590` | **PTRADD** | `(unique, 0x100034d5, 8)` | `(unique, 0x10001645, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1855 | `0x5c3590` | **PTRSUB** | `(unique, 0x100034dd, 8)` | `(unique, 0x100034d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x5c3590` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100034dd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1857 | `0x5c3594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1858 | `0x5c359c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1859 | `0x5c359c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1860 | `0x5c359c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x5c359c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1862 | `0x5c35a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1863 | `0x5c35a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000166d, 8)` | Load value from memory address |
| 1864 | `0x5c35a4` | **PTRSUB** | `(unique, 0x1000165d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x5c35a4` | **PTRSUB** | `(unique, 0x1000166d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x5c35a4` | **PTRADD** | `(unique, 0x100034ed, 8)` | `(unique, 0x1000165d, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1867 | `0x5c35a4` | **PTRSUB** | `(unique, 0x100034f5, 8)` | `(unique, 0x100034ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x5c35a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100034f5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1869 | `0x5c35a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1870 | `0x5c35a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100050a5, 4), (unique, 0x100050a9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x5c35a8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1872 | `0x5c35a8` | **COPY** | `(unique, 0x100050a5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1873 | `0x5c35a8` | **COPY** | `(unique, 0x100050a9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1874 | `0x5c35ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1875 | `0x5c35b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1876 | `0x5c35b0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1877 | `0x5c35b0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x5c35b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1879 | `0x5c35b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1880 | `0x5c35b8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1881 | `0x5c35b8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x5c35c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1883 | `0x5c35c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001685, 8), (const, 0x10, 4)` | Store value to memory address |
| 1884 | `0x5c35c4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5c35c4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xb91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5c35c4` | **PTRSUB** | `(unique, 0x10001675, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x5c35c4` | **PTRSUB** | `(unique, 0x10001685, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1888 | `0x5c35c4` | **PTRADD** | `(unique, 0x10003505, 8)` | `(unique, 0x10001675, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1889 | `0x5c35c4` | **PTRSUB** | `(unique, 0x1000350d, 8)` | `(unique, 0x10003505, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x5c35c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000350d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1891 | `0x5c35c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1892 | `0x5c35c8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5c35c8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xb93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5c35c8` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x5c35c8` | **PTRADD** | `(unique, 0x1000351d, 8)` | `(unique, 0x1000168d, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1896 | `0x5c35c8` | **PTRSUB** | `(unique, 0x10003525, 8)` | `(unique, 0x1000351d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x5c35c8` | **PTRADD** | `(unique, 0x10004975, 8)` | `(unique, 0x10003525, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1898 | `0x5c35c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004975, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1899 | `0x5c35cc` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x5c35cc` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x5c35d4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x32, 4)` | Direct function call |
| 1902 | `0x5c35d4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5c35d4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5c35d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003535, 8)` | Load value from memory address |
| 1905 | `0x5c35d8` | **PTRSUB** | `(unique, 0x1000169d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x5c35d8` | **PTRSUB** | `(unique, 0x100016ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x5c35d8` | **PTRSUB** | `(unique, 0x10003535, 8)` | `(unique, 0x100016ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1908 | `0x5c35d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000169d, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1909 | `0x5c35dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016c5, 8)` | Load value from memory address |
| 1910 | `0x5c35dc` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1911 | `0x5c35dc` | **PTRSUB** | `(unique, 0x100016c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x5c35dc` | **PTRADD** | `(unique, 0x10003545, 8)` | `(unique, 0x100016b5, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1913 | `0x5c35dc` | **PTRSUB** | `(unique, 0x1000354d, 8)` | `(unique, 0x10003545, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x5c35dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000354d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1915 | `0x5c35e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016dd, 8)` | Load value from memory address |
| 1916 | `0x5c35e4` | **PTRSUB** | `(unique, 0x100016cd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1917 | `0x5c35e4` | **PTRSUB** | `(unique, 0x100016dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x5c35e4` | **PTRADD** | `(unique, 0x1000355d, 8)` | `(unique, 0x100016cd, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1919 | `0x5c35e4` | **PTRSUB** | `(unique, 0x10003565, 8)` | `(unique, 0x1000355d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x5c35e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003565, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1921 | `0x5c35e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1922 | `0x5c35f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1923 | `0x5c35f0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1924 | `0x5c35f0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x5c35f0` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1926 | `0x5c35f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1927 | `0x5c35f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016f5, 8)` | Load value from memory address |
| 1928 | `0x5c35f8` | **PTRSUB** | `(unique, 0x100016e5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1929 | `0x5c35f8` | **PTRSUB** | `(unique, 0x100016f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x5c35f8` | **PTRADD** | `(unique, 0x10003575, 8)` | `(unique, 0x100016e5, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1931 | `0x5c35f8` | **PTRSUB** | `(unique, 0x1000357d, 8)` | `(unique, 0x10003575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x5c35f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000357d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1933 | `0x5c35fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1934 | `0x5c35fc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000509d, 4), (unique, 0x100050a1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x5c35fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1936 | `0x5c35fc` | **COPY** | `(unique, 0x1000509d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1937 | `0x5c35fc` | **COPY** | `(unique, 0x100050a1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1938 | `0x5c3600` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1939 | `0x5c3604` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1940 | `0x5c3604` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1941 | `0x5c3604` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x5c3608` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1943 | `0x5c360c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1944 | `0x5c360c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1945 | `0x5c360c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x5c3614` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1947 | `0x5c3620` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000170d, 8), (const, 0xf, 4)` | Store value to memory address |
| 1948 | `0x5c3620` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5c3620` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xbf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5c3620` | **PTRSUB** | `(unique, 0x100016fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1951 | `0x5c3620` | **PTRSUB** | `(unique, 0x1000170d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x5c3620` | **PTRADD** | `(unique, 0x1000358d, 8)` | `(unique, 0x100016fd, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x5c3620` | **PTRSUB** | `(unique, 0x10003595, 8)` | `(unique, 0x1000358d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x5c3620` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003595, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x5c3624` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1956 | `0x5c3624` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5c3624` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xbf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5c3624` | **PTRSUB** | `(unique, 0x10001715, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x5c3624` | **PTRADD** | `(unique, 0x100035a5, 8)` | `(unique, 0x10001715, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1960 | `0x5c3624` | **PTRSUB** | `(unique, 0x100035ad, 8)` | `(unique, 0x100035a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x5c3624` | **PTRADD** | `(unique, 0x100049a5, 8)` | `(unique, 0x100035ad, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1962 | `0x5c3624` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100049a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x5c3628` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1b, 4)` | Direct function call |
| 1964 | `0x5c3628` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5c3628` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xbf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5c362c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100035bd, 8)` | Load value from memory address |
| 1967 | `0x5c362c` | **PTRSUB** | `(unique, 0x10001725, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1968 | `0x5c362c` | **PTRSUB** | `(unique, 0x10001735, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x5c362c` | **PTRSUB** | `(unique, 0x100035bd, 8)` | `(unique, 0x10001735, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1970 | `0x5c362c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001725, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1971 | `0x5c3630` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000174d, 8)` | Load value from memory address |
| 1972 | `0x5c3630` | **PTRSUB** | `(unique, 0x1000173d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x5c3630` | **PTRSUB** | `(unique, 0x1000174d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x5c3630` | **PTRADD** | `(unique, 0x100035cd, 8)` | `(unique, 0x1000173d, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1975 | `0x5c3630` | **PTRSUB** | `(unique, 0x100035d5, 8)` | `(unique, 0x100035cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1976 | `0x5c3630` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100035d5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1977 | `0x5c3634` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001765, 8)` | Load value from memory address |
| 1978 | `0x5c3634` | **PTRSUB** | `(unique, 0x10001755, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x5c3634` | **PTRSUB** | `(unique, 0x10001765, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x5c3634` | **PTRADD** | `(unique, 0x100035e5, 8)` | `(unique, 0x10001755, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1981 | `0x5c3634` | **PTRSUB** | `(unique, 0x100035ed, 8)` | `(unique, 0x100035e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x5c3634` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100035ed, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1983 | `0x5c3638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1984 | `0x5c3640` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1985 | `0x5c3640` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1986 | `0x5c3640` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x5c3640` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1988 | `0x5c3644` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1989 | `0x5c3648` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000177d, 8)` | Load value from memory address |
| 1990 | `0x5c3648` | **PTRSUB** | `(unique, 0x1000176d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x5c3648` | **PTRSUB** | `(unique, 0x1000177d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x5c3648` | **PTRADD** | `(unique, 0x100035fd, 8)` | `(unique, 0x1000176d, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1993 | `0x5c3648` | **PTRSUB** | `(unique, 0x10003605, 8)` | `(unique, 0x100035fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x5c3648` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003605, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1995 | `0x5c364c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1996 | `0x5c364c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fb5, 4), (unique, 0x10004fb9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5c364c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1998 | `0x5c364c` | **COPY** | `(unique, 0x10004fb5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1999 | `0x5c364c` | **COPY** | `(unique, 0x10004fb9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2000 | `0x5c3650` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2001 | `0x5c3654` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2002 | `0x5c3654` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2003 | `0x5c3654` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x5c3658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2005 | `0x5c365c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2006 | `0x5c365c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2007 | `0x5c365c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x5c3660` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2009 | `0x5c3664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001795, 8), (const, 0xf, 4)` | Store value to memory address |
| 2010 | `0x5c3664` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5c3664` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xc4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5c3664` | **PTRSUB** | `(unique, 0x10001785, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x5c3664` | **PTRSUB** | `(unique, 0x10001795, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x5c3664` | **PTRADD** | `(unique, 0x10003615, 8)` | `(unique, 0x10001785, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2015 | `0x5c3664` | **PTRSUB** | `(unique, 0x1000361d, 8)` | `(unique, 0x10003615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2016 | `0x5c3664` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000361d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2017 | `0x5c3668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2018 | `0x5c3668` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5c3668` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5c3668` | **PTRSUB** | `(unique, 0x1000179d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x5c3668` | **PTRADD** | `(unique, 0x1000362d, 8)` | `(unique, 0x1000179d, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2022 | `0x5c3668` | **PTRSUB** | `(unique, 0x10003635, 8)` | `(unique, 0x1000362d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x5c3668` | **PTRADD** | `(unique, 0x100049d5, 8)` | `(unique, 0x10003635, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2024 | `0x5c3668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100049d5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x5c366c` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x5c366c` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x5c3674` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2f, 4)` | Direct function call |
| 2028 | `0x5c3674` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5c3674` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xc51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5c3678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003645, 8)` | Load value from memory address |
| 2031 | `0x5c3678` | **PTRSUB** | `(unique, 0x100017ad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x5c3678` | **PTRSUB** | `(unique, 0x100017bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x5c3678` | **PTRSUB** | `(unique, 0x10003645, 8)` | `(unique, 0x100017bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2034 | `0x5c3678` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017ad, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2035 | `0x5c367c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d5, 8)` | Load value from memory address |
| 2036 | `0x5c367c` | **PTRSUB** | `(unique, 0x100017c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2037 | `0x5c367c` | **PTRSUB** | `(unique, 0x100017d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x5c367c` | **PTRADD** | `(unique, 0x10003655, 8)` | `(unique, 0x100017c5, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2039 | `0x5c367c` | **PTRSUB** | `(unique, 0x1000365d, 8)` | `(unique, 0x10003655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2040 | `0x5c367c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000365d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2041 | `0x5c3684` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ed, 8)` | Load value from memory address |
| 2042 | `0x5c3684` | **PTRSUB** | `(unique, 0x100017dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2043 | `0x5c3684` | **PTRSUB** | `(unique, 0x100017ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x5c3684` | **PTRADD** | `(unique, 0x1000366d, 8)` | `(unique, 0x100017dd, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2045 | `0x5c3684` | **PTRSUB** | `(unique, 0x10003675, 8)` | `(unique, 0x1000366d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2046 | `0x5c3684` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003675, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2047 | `0x5c3688` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2048 | `0x5c3690` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2049 | `0x5c3690` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2050 | `0x5c3690` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5c3690` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2052 | `0x5c3694` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2053 | `0x5c3698` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001805, 8)` | Load value from memory address |
| 2054 | `0x5c3698` | **PTRSUB** | `(unique, 0x100017f5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x5c3698` | **PTRSUB** | `(unique, 0x10001805, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x5c3698` | **PTRADD** | `(unique, 0x10003685, 8)` | `(unique, 0x100017f5, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2057 | `0x5c3698` | **PTRSUB** | `(unique, 0x1000368d, 8)` | `(unique, 0x10003685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x5c3698` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000368d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x5c369c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2060 | `0x5c369c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005095, 4), (unique, 0x10005099, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5c369c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2062 | `0x5c369c` | **COPY** | `(unique, 0x10005095, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2063 | `0x5c369c` | **COPY** | `(unique, 0x10005099, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2064 | `0x5c36a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2065 | `0x5c36a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2066 | `0x5c36a4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2067 | `0x5c36a4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x5c36a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2069 | `0x5c36ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2070 | `0x5c36ac` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2071 | `0x5c36ac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x5c36b4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2073 | `0x5c36b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000181d, 8), (const, 0xe, 4)` | Store value to memory address |
| 2074 | `0x5c36b8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5c36b8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xcaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5c36b8` | **PTRSUB** | `(unique, 0x1000180d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x5c36b8` | **PTRSUB** | `(unique, 0x1000181d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x5c36b8` | **PTRADD** | `(unique, 0x1000369d, 8)` | `(unique, 0x1000180d, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2079 | `0x5c36b8` | **PTRSUB** | `(unique, 0x100036a5, 8)` | `(unique, 0x1000369d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x5c36b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100036a5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2081 | `0x5c36bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2082 | `0x5c36bc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5c36bc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5c36bc` | **PTRSUB** | `(unique, 0x10001825, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2085 | `0x5c36bc` | **PTRADD** | `(unique, 0x100036b5, 8)` | `(unique, 0x10001825, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2086 | `0x5c36bc` | **PTRSUB** | `(unique, 0x100036bd, 8)` | `(unique, 0x100036b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x5c36bc` | **PTRADD** | `(unique, 0x10004a05, 8)` | `(unique, 0x100036bd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2088 | `0x5c36bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004a05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x5c36c0` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x5c36c0` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x5c36c8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x31, 4)` | Direct function call |
| 2092 | `0x5c36c8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5c36c8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xcb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5c36cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100036cd, 8)` | Load value from memory address |
| 2095 | `0x5c36cc` | **PTRSUB** | `(unique, 0x10001835, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2096 | `0x5c36cc` | **PTRSUB** | `(unique, 0x10001845, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2097 | `0x5c36cc` | **PTRSUB** | `(unique, 0x100036cd, 8)` | `(unique, 0x10001845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x5c36cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001835, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2099 | `0x5c36d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000185d, 8)` | Load value from memory address |
| 2100 | `0x5c36d0` | **PTRSUB** | `(unique, 0x1000184d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x5c36d0` | **PTRSUB** | `(unique, 0x1000185d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2102 | `0x5c36d0` | **PTRADD** | `(unique, 0x100036dd, 8)` | `(unique, 0x1000184d, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2103 | `0x5c36d0` | **PTRSUB** | `(unique, 0x100036e5, 8)` | `(unique, 0x100036dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2104 | `0x5c36d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100036e5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2105 | `0x5c36d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001875, 8)` | Load value from memory address |
| 2106 | `0x5c36d8` | **PTRSUB** | `(unique, 0x10001865, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2107 | `0x5c36d8` | **PTRSUB** | `(unique, 0x10001875, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x5c36d8` | **PTRADD** | `(unique, 0x100036f5, 8)` | `(unique, 0x10001865, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2109 | `0x5c36d8` | **PTRSUB** | `(unique, 0x100036fd, 8)` | `(unique, 0x100036f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2110 | `0x5c36d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100036fd, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2111 | `0x5c36dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2112 | `0x5c36e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2113 | `0x5c36e4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2114 | `0x5c36e4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x5c36e4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2116 | `0x5c36e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2117 | `0x5c36ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000188d, 8)` | Load value from memory address |
| 2118 | `0x5c36ec` | **PTRSUB** | `(unique, 0x1000187d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x5c36ec` | **PTRSUB** | `(unique, 0x1000188d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x5c36ec` | **PTRADD** | `(unique, 0x1000370d, 8)` | `(unique, 0x1000187d, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2121 | `0x5c36ec` | **PTRSUB** | `(unique, 0x10003715, 8)` | `(unique, 0x1000370d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2122 | `0x5c36ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003715, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2123 | `0x5c36f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2124 | `0x5c36f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000508d, 4), (unique, 0x10005091, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2125 | `0x5c36f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2126 | `0x5c36f0` | **COPY** | `(unique, 0x1000508d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2127 | `0x5c36f0` | **COPY** | `(unique, 0x10005091, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2128 | `0x5c36f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2129 | `0x5c36f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2130 | `0x5c36f8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2131 | `0x5c36f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2132 | `0x5c36fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2133 | `0x5c3700` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2134 | `0x5c3700` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2135 | `0x5c3700` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x5c3708` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2137 | `0x5c3714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018a5, 8), (const, 0xd, 4)` | Store value to memory address |
| 2138 | `0x5c3714` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5c3714` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xd09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5c3714` | **PTRSUB** | `(unique, 0x10001895, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x5c3714` | **PTRSUB** | `(unique, 0x100018a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x5c3714` | **PTRADD** | `(unique, 0x10003725, 8)` | `(unique, 0x10001895, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2143 | `0x5c3714` | **PTRSUB** | `(unique, 0x1000372d, 8)` | `(unique, 0x10003725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x5c3714` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000372d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x5c3718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2146 | `0x5c3718` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5c3718` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xd0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5c3718` | **PTRSUB** | `(unique, 0x100018ad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2149 | `0x5c3718` | **PTRADD** | `(unique, 0x1000373d, 8)` | `(unique, 0x100018ad, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2150 | `0x5c3718` | **PTRSUB** | `(unique, 0x10003745, 8)` | `(unique, 0x1000373d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2151 | `0x5c3718` | **PTRADD** | `(unique, 0x10004a35, 8)` | `(unique, 0x10003745, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2152 | `0x5c3718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004a35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x5c371c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1a, 4)` | Direct function call |
| 2154 | `0x5c371c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5c371c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xd0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5c3720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003755, 8)` | Load value from memory address |
| 2157 | `0x5c3720` | **PTRSUB** | `(unique, 0x100018bd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x5c3720` | **PTRSUB** | `(unique, 0x100018cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2159 | `0x5c3720` | **PTRSUB** | `(unique, 0x10003755, 8)` | `(unique, 0x100018cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2160 | `0x5c3720` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100018bd, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2161 | `0x5c3724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100018e5, 8)` | Load value from memory address |
| 2162 | `0x5c3724` | **PTRSUB** | `(unique, 0x100018d5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x5c3724` | **PTRSUB** | `(unique, 0x100018e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2164 | `0x5c3724` | **PTRADD** | `(unique, 0x10003765, 8)` | `(unique, 0x100018d5, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2165 | `0x5c3724` | **PTRSUB** | `(unique, 0x1000376d, 8)` | `(unique, 0x10003765, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2166 | `0x5c3724` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000376d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2167 | `0x5c3728` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100018fd, 8)` | Load value from memory address |
| 2168 | `0x5c3728` | **PTRSUB** | `(unique, 0x100018ed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x5c3728` | **PTRSUB** | `(unique, 0x100018fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2170 | `0x5c3728` | **PTRADD** | `(unique, 0x1000377d, 8)` | `(unique, 0x100018ed, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2171 | `0x5c3728` | **PTRSUB** | `(unique, 0x10003785, 8)` | `(unique, 0x1000377d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2172 | `0x5c3728` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003785, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2173 | `0x5c372c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2174 | `0x5c3734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2175 | `0x5c3734` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2176 | `0x5c3734` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x5c3734` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2178 | `0x5c3738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2179 | `0x5c373c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001915, 8)` | Load value from memory address |
| 2180 | `0x5c373c` | **PTRSUB** | `(unique, 0x10001905, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x5c373c` | **PTRSUB** | `(unique, 0x10001915, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x5c373c` | **PTRADD** | `(unique, 0x10003795, 8)` | `(unique, 0x10001905, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2183 | `0x5c373c` | **PTRSUB** | `(unique, 0x1000379d, 8)` | `(unique, 0x10003795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x5c373c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000379d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2185 | `0x5c3740` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2186 | `0x5c3740` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fad, 4), (unique, 0x10004fb1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x5c3740` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2188 | `0x5c3740` | **COPY** | `(unique, 0x10004fad, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2189 | `0x5c3740` | **COPY** | `(unique, 0x10004fb1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2190 | `0x5c3744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2191 | `0x5c3748` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2192 | `0x5c3748` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2193 | `0x5c3748` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2194 | `0x5c374c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2195 | `0x5c3750` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2196 | `0x5c3750` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2197 | `0x5c3750` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2198 | `0x5c3754` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2199 | `0x5c3758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000192d, 8), (const, 0xd, 4)` | Store value to memory address |
| 2200 | `0x5c3758` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5c3758` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5c3758` | **PTRSUB** | `(unique, 0x1000191d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x5c3758` | **PTRSUB** | `(unique, 0x1000192d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2204 | `0x5c3758` | **PTRADD** | `(unique, 0x100037ad, 8)` | `(unique, 0x1000191d, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2205 | `0x5c3758` | **PTRSUB** | `(unique, 0x100037b5, 8)` | `(unique, 0x100037ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2206 | `0x5c3758` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100037b5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2207 | `0x5c375c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2208 | `0x5c375c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5c375c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xd64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5c375c` | **PTRSUB** | `(unique, 0x10001935, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2211 | `0x5c375c` | **PTRADD** | `(unique, 0x100037c5, 8)` | `(unique, 0x10001935, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2212 | `0x5c375c` | **PTRSUB** | `(unique, 0x100037cd, 8)` | `(unique, 0x100037c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x5c375c` | **PTRADD** | `(unique, 0x10004a65, 8)` | `(unique, 0x100037cd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2214 | `0x5c375c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004a65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5c3760` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2216 | `0x5c3760` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2217 | `0x5c3768` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xe, 4)` | Direct function call |
| 2218 | `0x5c3768` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5c3768` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xd6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5c376c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100037dd, 8)` | Load value from memory address |
| 2221 | `0x5c376c` | **PTRSUB** | `(unique, 0x10001945, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x5c376c` | **PTRSUB** | `(unique, 0x10001955, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x5c376c` | **PTRSUB** | `(unique, 0x100037dd, 8)` | `(unique, 0x10001955, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x5c376c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001945, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2225 | `0x5c3770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000196d, 8)` | Load value from memory address |
| 2226 | `0x5c3770` | **PTRSUB** | `(unique, 0x1000195d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2227 | `0x5c3770` | **PTRSUB** | `(unique, 0x1000196d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2228 | `0x5c3770` | **PTRADD** | `(unique, 0x100037ed, 8)` | `(unique, 0x1000195d, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2229 | `0x5c3770` | **PTRSUB** | `(unique, 0x100037f5, 8)` | `(unique, 0x100037ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2230 | `0x5c3770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100037f5, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2231 | `0x5c3778` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001985, 8)` | Load value from memory address |
| 2232 | `0x5c3778` | **PTRSUB** | `(unique, 0x10001975, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x5c3778` | **PTRSUB** | `(unique, 0x10001985, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x5c3778` | **PTRADD** | `(unique, 0x10003805, 8)` | `(unique, 0x10001975, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2235 | `0x5c3778` | **PTRSUB** | `(unique, 0x1000380d, 8)` | `(unique, 0x10003805, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x5c3778` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000380d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x5c377c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2238 | `0x5c3784` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2239 | `0x5c3784` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2240 | `0x5c3784` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5c3784` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2242 | `0x5c3788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2243 | `0x5c378c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000199d, 8)` | Load value from memory address |
| 2244 | `0x5c378c` | **PTRSUB** | `(unique, 0x1000198d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x5c378c` | **PTRSUB** | `(unique, 0x1000199d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2246 | `0x5c378c` | **PTRADD** | `(unique, 0x1000381d, 8)` | `(unique, 0x1000198d, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2247 | `0x5c378c` | **PTRSUB** | `(unique, 0x10003825, 8)` | `(unique, 0x1000381d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x5c378c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003825, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2249 | `0x5c3790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2250 | `0x5c3790` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005085, 4), (unique, 0x10005089, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x5c3790` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2252 | `0x5c3790` | **COPY** | `(unique, 0x10005085, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2253 | `0x5c3790` | **COPY** | `(unique, 0x10005089, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2254 | `0x5c3794` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2255 | `0x5c3798` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2256 | `0x5c3798` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2257 | `0x5c3798` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2258 | `0x5c379c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2259 | `0x5c37a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2260 | `0x5c37a0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2261 | `0x5c37a0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2262 | `0x5c37a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2263 | `0x5c37b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b5, 8), (const, 0xb, 4)` | Store value to memory address |
| 2264 | `0x5c37b4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5c37b4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xdc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5c37b4` | **PTRSUB** | `(unique, 0x100019a5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2267 | `0x5c37b4` | **PTRSUB** | `(unique, 0x100019b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2268 | `0x5c37b4` | **PTRADD** | `(unique, 0x10003835, 8)` | `(unique, 0x100019a5, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2269 | `0x5c37b4` | **PTRSUB** | `(unique, 0x1000383d, 8)` | `(unique, 0x10003835, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2270 | `0x5c37b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000383d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2271 | `0x5c37b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2272 | `0x5c37b8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5c37b8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xdc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5c37b8` | **PTRSUB** | `(unique, 0x100019bd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x5c37b8` | **PTRADD** | `(unique, 0x1000384d, 8)` | `(unique, 0x100019bd, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2276 | `0x5c37b8` | **PTRSUB** | `(unique, 0x10003855, 8)` | `(unique, 0x1000384d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x5c37b8` | **PTRADD** | `(unique, 0x10004a95, 8)` | `(unique, 0x10003855, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2278 | `0x5c37b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004a95, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x5c37bc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1e, 4)` | Direct function call |
| 2280 | `0x5c37bc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5c37bc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xdc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5c37c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003865, 8)` | Load value from memory address |
| 2283 | `0x5c37c0` | **PTRSUB** | `(unique, 0x100019cd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x5c37c0` | **PTRSUB** | `(unique, 0x100019dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x5c37c0` | **PTRSUB** | `(unique, 0x10003865, 8)` | `(unique, 0x100019dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2286 | `0x5c37c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100019cd, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2287 | `0x5c37c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100019f5, 8)` | Load value from memory address |
| 2288 | `0x5c37c4` | **PTRSUB** | `(unique, 0x100019e5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2289 | `0x5c37c4` | **PTRSUB** | `(unique, 0x100019f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2290 | `0x5c37c4` | **PTRADD** | `(unique, 0x10003875, 8)` | `(unique, 0x100019e5, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2291 | `0x5c37c4` | **PTRSUB** | `(unique, 0x1000387d, 8)` | `(unique, 0x10003875, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x5c37c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000387d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2293 | `0x5c37c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a0d, 8)` | Load value from memory address |
| 2294 | `0x5c37c8` | **PTRSUB** | `(unique, 0x100019fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2295 | `0x5c37c8` | **PTRSUB** | `(unique, 0x10001a0d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2296 | `0x5c37c8` | **PTRADD** | `(unique, 0x1000388d, 8)` | `(unique, 0x100019fd, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2297 | `0x5c37c8` | **PTRSUB** | `(unique, 0x10003895, 8)` | `(unique, 0x1000388d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x5c37c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003895, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2299 | `0x5c37cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2300 | `0x5c37d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2301 | `0x5c37d4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2302 | `0x5c37d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x5c37d4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2304 | `0x5c37d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2305 | `0x5c37dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a25, 8)` | Load value from memory address |
| 2306 | `0x5c37dc` | **PTRSUB** | `(unique, 0x10001a15, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x5c37dc` | **PTRSUB** | `(unique, 0x10001a25, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2308 | `0x5c37dc` | **PTRADD** | `(unique, 0x100038a5, 8)` | `(unique, 0x10001a15, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2309 | `0x5c37dc` | **PTRSUB** | `(unique, 0x100038ad, 8)` | `(unique, 0x100038a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x5c37dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100038ad, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2311 | `0x5c37e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2312 | `0x5c37e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004fa5, 4), (unique, 0x10004fa9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x5c37e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2314 | `0x5c37e0` | **COPY** | `(unique, 0x10004fa5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2315 | `0x5c37e0` | **COPY** | `(unique, 0x10004fa9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2316 | `0x5c37e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2317 | `0x5c37e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2318 | `0x5c37e8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2319 | `0x5c37e8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x5c37ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2321 | `0x5c37f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2322 | `0x5c37f0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2323 | `0x5c37f0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x5c37f4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2325 | `0x5c37f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a3d, 8), (const, 0xb, 4)` | Store value to memory address |
| 2326 | `0x5c37f8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5c37f8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xe1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5c37f8` | **PTRSUB** | `(unique, 0x10001a2d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x5c37f8` | **PTRSUB** | `(unique, 0x10001a3d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2330 | `0x5c37f8` | **PTRADD** | `(unique, 0x100038bd, 8)` | `(unique, 0x10001a2d, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2331 | `0x5c37f8` | **PTRSUB** | `(unique, 0x100038c5, 8)` | `(unique, 0x100038bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2332 | `0x5c37f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100038c5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2333 | `0x5c37fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2334 | `0x5c37fc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5c37fc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xe20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5c37fc` | **PTRSUB** | `(unique, 0x10001a45, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2337 | `0x5c37fc` | **PTRADD** | `(unique, 0x100038d5, 8)` | `(unique, 0x10001a45, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2338 | `0x5c37fc` | **PTRSUB** | `(unique, 0x100038dd, 8)` | `(unique, 0x100038d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x5c37fc` | **PTRADD** | `(unique, 0x10004ac5, 8)` | `(unique, 0x100038dd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2340 | `0x5c37fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004ac5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2341 | `0x5c3800` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x5c3800` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x5c3808` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1d, 4)` | Direct function call |
| 2344 | `0x5c3808` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5c3808` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5c380c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100038ed, 8)` | Load value from memory address |
| 2347 | `0x5c380c` | **PTRSUB** | `(unique, 0x10001a55, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2348 | `0x5c380c` | **PTRSUB** | `(unique, 0x10001a65, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x5c380c` | **PTRSUB** | `(unique, 0x100038ed, 8)` | `(unique, 0x10001a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2350 | `0x5c380c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001a55, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2351 | `0x5c3810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a7d, 8)` | Load value from memory address |
| 2352 | `0x5c3810` | **PTRSUB** | `(unique, 0x10001a6d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2353 | `0x5c3810` | **PTRSUB** | `(unique, 0x10001a7d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2354 | `0x5c3810` | **PTRADD** | `(unique, 0x100038fd, 8)` | `(unique, 0x10001a6d, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2355 | `0x5c3810` | **PTRSUB** | `(unique, 0x10003905, 8)` | `(unique, 0x100038fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2356 | `0x5c3810` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003905, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2357 | `0x5c3818` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a95, 8)` | Load value from memory address |
| 2358 | `0x5c3818` | **PTRSUB** | `(unique, 0x10001a85, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2359 | `0x5c3818` | **PTRSUB** | `(unique, 0x10001a95, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2360 | `0x5c3818` | **PTRADD** | `(unique, 0x10003915, 8)` | `(unique, 0x10001a85, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2361 | `0x5c3818` | **PTRSUB** | `(unique, 0x1000391d, 8)` | `(unique, 0x10003915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x5c3818` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000391d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2363 | `0x5c381c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2364 | `0x5c3824` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2365 | `0x5c3824` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2366 | `0x5c3824` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x5c3824` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2368 | `0x5c3828` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2369 | `0x5c382c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001aad, 8)` | Load value from memory address |
| 2370 | `0x5c382c` | **PTRSUB** | `(unique, 0x10001a9d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x5c382c` | **PTRSUB** | `(unique, 0x10001aad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2372 | `0x5c382c` | **PTRADD** | `(unique, 0x1000392d, 8)` | `(unique, 0x10001a9d, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2373 | `0x5c382c` | **PTRSUB** | `(unique, 0x10003935, 8)` | `(unique, 0x1000392d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x5c382c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003935, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2375 | `0x5c3830` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2376 | `0x5c3830` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000507d, 4), (unique, 0x10005081, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x5c3830` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2378 | `0x5c3830` | **COPY** | `(unique, 0x1000507d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2379 | `0x5c3830` | **COPY** | `(unique, 0x10005081, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2380 | `0x5c3834` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2381 | `0x5c3838` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2382 | `0x5c3838` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2383 | `0x5c3838` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x5c383c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2385 | `0x5c3840` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2386 | `0x5c3840` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2387 | `0x5c3840` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x5c3848` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2389 | `0x5c3854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ac5, 8), (const, 0xa, 4)` | Store value to memory address |
| 2390 | `0x5c3854` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5c3854` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xe7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5c3854` | **PTRSUB** | `(unique, 0x10001ab5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x5c3854` | **PTRSUB** | `(unique, 0x10001ac5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x5c3854` | **PTRADD** | `(unique, 0x10003945, 8)` | `(unique, 0x10001ab5, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2395 | `0x5c3854` | **PTRSUB** | `(unique, 0x1000394d, 8)` | `(unique, 0x10003945, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2396 | `0x5c3854` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000394d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2397 | `0x5c3858` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2398 | `0x5c3858` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5c3858` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xe81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5c3858` | **PTRSUB** | `(unique, 0x10001acd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x5c3858` | **PTRADD** | `(unique, 0x1000395d, 8)` | `(unique, 0x10001acd, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2402 | `0x5c3858` | **PTRSUB** | `(unique, 0x10003965, 8)` | `(unique, 0x1000395d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2403 | `0x5c3858` | **PTRADD** | `(unique, 0x10004af5, 8)` | `(unique, 0x10003965, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2404 | `0x5c3858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004af5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2405 | `0x5c385c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xf, 4)` | Direct function call |
| 2406 | `0x5c385c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5c385c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xe83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5c3860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003975, 8)` | Load value from memory address |
| 2409 | `0x5c3860` | **PTRSUB** | `(unique, 0x10001add, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x5c3860` | **PTRSUB** | `(unique, 0x10001aed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x5c3860` | **PTRSUB** | `(unique, 0x10003975, 8)` | `(unique, 0x10001aed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x5c3860` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001add, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2413 | `0x5c3864` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b05, 8)` | Load value from memory address |
| 2414 | `0x5c3864` | **PTRSUB** | `(unique, 0x10001af5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x5c3864` | **PTRSUB** | `(unique, 0x10001b05, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2416 | `0x5c3864` | **PTRADD** | `(unique, 0x10003985, 8)` | `(unique, 0x10001af5, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2417 | `0x5c3864` | **PTRSUB** | `(unique, 0x1000398d, 8)` | `(unique, 0x10003985, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2418 | `0x5c3864` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000398d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2419 | `0x5c3868` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b1d, 8)` | Load value from memory address |
| 2420 | `0x5c3868` | **PTRSUB** | `(unique, 0x10001b0d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2421 | `0x5c3868` | **PTRSUB** | `(unique, 0x10001b1d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2422 | `0x5c3868` | **PTRADD** | `(unique, 0x1000399d, 8)` | `(unique, 0x10001b0d, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2423 | `0x5c3868` | **PTRSUB** | `(unique, 0x100039a5, 8)` | `(unique, 0x1000399d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2424 | `0x5c3868` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039a5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2425 | `0x5c386c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2426 | `0x5c3874` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2427 | `0x5c3874` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2428 | `0x5c3874` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x5c3874` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2430 | `0x5c3878` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2431 | `0x5c387c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b35, 8)` | Load value from memory address |
| 2432 | `0x5c387c` | **PTRSUB** | `(unique, 0x10001b25, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x5c387c` | **PTRSUB** | `(unique, 0x10001b35, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x5c387c` | **PTRADD** | `(unique, 0x100039b5, 8)` | `(unique, 0x10001b25, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2435 | `0x5c387c` | **PTRSUB** | `(unique, 0x100039bd, 8)` | `(unique, 0x100039b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2436 | `0x5c387c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039bd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2437 | `0x5c3880` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2438 | `0x5c3880` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f9d, 4), (unique, 0x10004fa1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2439 | `0x5c3880` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2440 | `0x5c3880` | **COPY** | `(unique, 0x10004f9d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2441 | `0x5c3880` | **COPY** | `(unique, 0x10004fa1, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2442 | `0x5c3884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2443 | `0x5c3888` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2444 | `0x5c3888` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2445 | `0x5c3888` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x5c388c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2447 | `0x5c3890` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2448 | `0x5c3890` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2449 | `0x5c3890` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x5c3894` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2451 | `0x5c3898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b4d, 8), (const, 0xa, 4)` | Store value to memory address |
| 2452 | `0x5c3898` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5c3898` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5c3898` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x5c3898` | **PTRSUB** | `(unique, 0x10001b4d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x5c3898` | **PTRADD** | `(unique, 0x100039cd, 8)` | `(unique, 0x10001b3d, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2457 | `0x5c3898` | **PTRSUB** | `(unique, 0x100039d5, 8)` | `(unique, 0x100039cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x5c3898` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039d5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2459 | `0x5c389c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2460 | `0x5c389c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x5c389c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xeda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5c389c` | **PTRSUB** | `(unique, 0x10001b55, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x5c389c` | **PTRADD** | `(unique, 0x100039e5, 8)` | `(unique, 0x10001b55, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2464 | `0x5c389c` | **PTRSUB** | `(unique, 0x100039ed, 8)` | `(unique, 0x100039e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2465 | `0x5c389c` | **PTRADD** | `(unique, 0x10004b25, 8)` | `(unique, 0x100039ed, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2466 | `0x5c389c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004b25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2467 | `0x5c38a0` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2468 | `0x5c38a0` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2469 | `0x5c38a8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xb, 4)` | Direct function call |
| 2470 | `0x5c38a8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5c38a8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xede, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5c38ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100039fd, 8)` | Load value from memory address |
| 2473 | `0x5c38ac` | **PTRSUB** | `(unique, 0x10001b65, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x5c38ac` | **PTRSUB** | `(unique, 0x10001b75, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2475 | `0x5c38ac` | **PTRSUB** | `(unique, 0x100039fd, 8)` | `(unique, 0x10001b75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2476 | `0x5c38ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001b65, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2477 | `0x5c38b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b8d, 8)` | Load value from memory address |
| 2478 | `0x5c38b0` | **PTRSUB** | `(unique, 0x10001b7d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2479 | `0x5c38b0` | **PTRSUB** | `(unique, 0x10001b8d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x5c38b0` | **PTRADD** | `(unique, 0x10003a0d, 8)` | `(unique, 0x10001b7d, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2481 | `0x5c38b0` | **PTRSUB** | `(unique, 0x10003a15, 8)` | `(unique, 0x10003a0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x5c38b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a15, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2483 | `0x5c38b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ba5, 8)` | Load value from memory address |
| 2484 | `0x5c38b8` | **PTRSUB** | `(unique, 0x10001b95, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2485 | `0x5c38b8` | **PTRSUB** | `(unique, 0x10001ba5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2486 | `0x5c38b8` | **PTRADD** | `(unique, 0x10003a25, 8)` | `(unique, 0x10001b95, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2487 | `0x5c38b8` | **PTRSUB** | `(unique, 0x10003a2d, 8)` | `(unique, 0x10003a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x5c38b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a2d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2489 | `0x5c38bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2490 | `0x5c38c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2491 | `0x5c38c4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2492 | `0x5c38c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2493 | `0x5c38c4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2494 | `0x5c38c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2495 | `0x5c38cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bbd, 8)` | Load value from memory address |
| 2496 | `0x5c38cc` | **PTRSUB** | `(unique, 0x10001bad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2497 | `0x5c38cc` | **PTRSUB** | `(unique, 0x10001bbd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2498 | `0x5c38cc` | **PTRADD** | `(unique, 0x10003a3d, 8)` | `(unique, 0x10001bad, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2499 | `0x5c38cc` | **PTRSUB** | `(unique, 0x10003a45, 8)` | `(unique, 0x10003a3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x5c38cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a45, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2501 | `0x5c38d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2502 | `0x5c38d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005075, 4), (unique, 0x10005079, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x5c38d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2504 | `0x5c38d0` | **COPY** | `(unique, 0x10005075, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2505 | `0x5c38d0` | **COPY** | `(unique, 0x10005079, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2506 | `0x5c38d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2507 | `0x5c38d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2508 | `0x5c38d8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2509 | `0x5c38d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x5c38dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2511 | `0x5c38e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2512 | `0x5c38e0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2513 | `0x5c38e0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x5c38e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2515 | `0x5c38ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd5, 8), (const, 0x9, 4)` | Store value to memory address |
| 2516 | `0x5c38ec` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5c38ec` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5c38ec` | **PTRSUB** | `(unique, 0x10001bc5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2519 | `0x5c38ec` | **PTRSUB** | `(unique, 0x10001bd5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x5c38ec` | **PTRADD** | `(unique, 0x10003a55, 8)` | `(unique, 0x10001bc5, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2521 | `0x5c38ec` | **PTRSUB** | `(unique, 0x10003a5d, 8)` | `(unique, 0x10003a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2522 | `0x5c38ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a5d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2523 | `0x5c38f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2524 | `0x5c38f0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5c38f0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xf37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x5c38f0` | **PTRSUB** | `(unique, 0x10001bdd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x5c38f0` | **PTRADD** | `(unique, 0x10003a6d, 8)` | `(unique, 0x10001bdd, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2528 | `0x5c38f0` | **PTRSUB** | `(unique, 0x10003a75, 8)` | `(unique, 0x10003a6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x5c38f0` | **PTRADD** | `(unique, 0x10004b55, 8)` | `(unique, 0x10003a75, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2530 | `0x5c38f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004b55, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2531 | `0x5c38f4` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x5c38f4` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2533 | `0x5c38fc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1f, 4)` | Direct function call |
| 2534 | `0x5c38fc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5c38fc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xf3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5c3900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003a85, 8)` | Load value from memory address |
| 2537 | `0x5c3900` | **PTRSUB** | `(unique, 0x10001bed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x5c3900` | **PTRSUB** | `(unique, 0x10001bfd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x5c3900` | **PTRSUB** | `(unique, 0x10003a85, 8)` | `(unique, 0x10001bfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x5c3900` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001bed, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2541 | `0x5c3904` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c15, 8)` | Load value from memory address |
| 2542 | `0x5c3904` | **PTRSUB** | `(unique, 0x10001c05, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x5c3904` | **PTRSUB** | `(unique, 0x10001c15, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x5c3904` | **PTRADD** | `(unique, 0x10003a95, 8)` | `(unique, 0x10001c05, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2545 | `0x5c3904` | **PTRSUB** | `(unique, 0x10003a9d, 8)` | `(unique, 0x10003a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x5c3904` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a9d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2547 | `0x5c390c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c2d, 8)` | Load value from memory address |
| 2548 | `0x5c390c` | **PTRSUB** | `(unique, 0x10001c1d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2549 | `0x5c390c` | **PTRSUB** | `(unique, 0x10001c2d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2550 | `0x5c390c` | **PTRADD** | `(unique, 0x10003aad, 8)` | `(unique, 0x10001c1d, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2551 | `0x5c390c` | **PTRSUB** | `(unique, 0x10003ab5, 8)` | `(unique, 0x10003aad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2552 | `0x5c390c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ab5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2553 | `0x5c3910` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2554 | `0x5c3918` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2555 | `0x5c3918` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2556 | `0x5c3918` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2557 | `0x5c3918` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2558 | `0x5c391c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2559 | `0x5c3920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c45, 8)` | Load value from memory address |
| 2560 | `0x5c3920` | **PTRSUB** | `(unique, 0x10001c35, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x5c3920` | **PTRSUB** | `(unique, 0x10001c45, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x5c3920` | **PTRADD** | `(unique, 0x10003ac5, 8)` | `(unique, 0x10001c35, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2563 | `0x5c3920` | **PTRSUB** | `(unique, 0x10003acd, 8)` | `(unique, 0x10003ac5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x5c3920` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003acd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2565 | `0x5c3924` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2566 | `0x5c3924` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000506d, 4), (unique, 0x10005071, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2567 | `0x5c3924` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2568 | `0x5c3924` | **COPY** | `(unique, 0x1000506d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2569 | `0x5c3924` | **COPY** | `(unique, 0x10005071, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2570 | `0x5c3928` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2571 | `0x5c392c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2572 | `0x5c392c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2573 | `0x5c392c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2574 | `0x5c3930` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2575 | `0x5c3934` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2576 | `0x5c3934` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2577 | `0x5c3934` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x5c393c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2579 | `0x5c3948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c5d, 8), (const, 0x8, 4)` | Store value to memory address |
| 2580 | `0x5c3948` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5c3948` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xf96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5c3948` | **PTRSUB** | `(unique, 0x10001c4d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x5c3948` | **PTRSUB** | `(unique, 0x10001c5d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x5c3948` | **PTRADD** | `(unique, 0x10003add, 8)` | `(unique, 0x10001c4d, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2585 | `0x5c3948` | **PTRSUB** | `(unique, 0x10003ae5, 8)` | `(unique, 0x10003add, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2586 | `0x5c3948` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ae5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2587 | `0x5c394c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2588 | `0x5c394c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5c394c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xf98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5c394c` | **PTRSUB** | `(unique, 0x10001c65, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x5c394c` | **PTRADD** | `(unique, 0x10003af5, 8)` | `(unique, 0x10001c65, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2592 | `0x5c394c` | **PTRSUB** | `(unique, 0x10003afd, 8)` | `(unique, 0x10003af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x5c394c` | **PTRADD** | `(unique, 0x10004b85, 8)` | `(unique, 0x10003afd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2594 | `0x5c394c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004b85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x5c3950` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2d, 4)` | Direct function call |
| 2596 | `0x5c3950` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5c3950` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xf9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5c3954` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b0d, 8)` | Load value from memory address |
| 2599 | `0x5c3954` | **PTRSUB** | `(unique, 0x10001c75, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2600 | `0x5c3954` | **PTRSUB** | `(unique, 0x10001c85, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x5c3954` | **PTRSUB** | `(unique, 0x10003b0d, 8)` | `(unique, 0x10001c85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2602 | `0x5c3954` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001c75, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2603 | `0x5c3958` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c9d, 8)` | Load value from memory address |
| 2604 | `0x5c3958` | **PTRSUB** | `(unique, 0x10001c8d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x5c3958` | **PTRSUB** | `(unique, 0x10001c9d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2606 | `0x5c3958` | **PTRADD** | `(unique, 0x10003b1d, 8)` | `(unique, 0x10001c8d, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2607 | `0x5c3958` | **PTRSUB** | `(unique, 0x10003b25, 8)` | `(unique, 0x10003b1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2608 | `0x5c3958` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b25, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2609 | `0x5c395c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cb5, 8)` | Load value from memory address |
| 2610 | `0x5c395c` | **PTRSUB** | `(unique, 0x10001ca5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2611 | `0x5c395c` | **PTRSUB** | `(unique, 0x10001cb5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x5c395c` | **PTRADD** | `(unique, 0x10003b35, 8)` | `(unique, 0x10001ca5, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2613 | `0x5c395c` | **PTRSUB** | `(unique, 0x10003b3d, 8)` | `(unique, 0x10003b35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x5c395c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b3d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2615 | `0x5c3960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2616 | `0x5c3968` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2617 | `0x5c3968` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2618 | `0x5c3968` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x5c3968` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2620 | `0x5c396c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2621 | `0x5c3970` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ccd, 8)` | Load value from memory address |
| 2622 | `0x5c3970` | **PTRSUB** | `(unique, 0x10001cbd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x5c3970` | **PTRSUB** | `(unique, 0x10001ccd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x5c3970` | **PTRADD** | `(unique, 0x10003b4d, 8)` | `(unique, 0x10001cbd, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2625 | `0x5c3970` | **PTRSUB** | `(unique, 0x10003b55, 8)` | `(unique, 0x10003b4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2626 | `0x5c3970` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b55, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2627 | `0x5c3974` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2628 | `0x5c3974` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f95, 4), (unique, 0x10004f99, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x5c3974` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2630 | `0x5c3974` | **COPY** | `(unique, 0x10004f95, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2631 | `0x5c3974` | **COPY** | `(unique, 0x10004f99, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2632 | `0x5c3978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2633 | `0x5c397c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2634 | `0x5c397c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2635 | `0x5c397c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x5c3980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2637 | `0x5c3984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2638 | `0x5c3984` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2639 | `0x5c3984` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x5c3988` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2641 | `0x5c398c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ce5, 8), (const, 0x8, 4)` | Store value to memory address |
| 2642 | `0x5c398c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5c398c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5c398c` | **PTRSUB** | `(unique, 0x10001cd5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2645 | `0x5c398c` | **PTRSUB** | `(unique, 0x10001ce5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x5c398c` | **PTRADD** | `(unique, 0x10003b65, 8)` | `(unique, 0x10001cd5, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2647 | `0x5c398c` | **PTRSUB** | `(unique, 0x10003b6d, 8)` | `(unique, 0x10003b65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x5c398c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b6d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2649 | `0x5c3990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2650 | `0x5c3990` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x5c3990` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xff1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x5c3990` | **PTRSUB** | `(unique, 0x10001ced, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x5c3990` | **PTRADD** | `(unique, 0x10003b7d, 8)` | `(unique, 0x10001ced, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2654 | `0x5c3990` | **PTRSUB** | `(unique, 0x10003b85, 8)` | `(unique, 0x10003b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x5c3990` | **PTRADD** | `(unique, 0x10004bb5, 8)` | `(unique, 0x10003b85, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2656 | `0x5c3990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004bb5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2657 | `0x5c3994` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x5c3994` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x5c399c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 2660 | `0x5c399c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5c399c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0xff5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5c39a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b95, 8)` | Load value from memory address |
| 2663 | `0x5c39a0` | **PTRSUB** | `(unique, 0x10001cfd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2664 | `0x5c39a0` | **PTRSUB** | `(unique, 0x10001d0d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x5c39a0` | **PTRSUB** | `(unique, 0x10003b95, 8)` | `(unique, 0x10001d0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2666 | `0x5c39a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001cfd, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2667 | `0x5c39a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d25, 8)` | Load value from memory address |
| 2668 | `0x5c39a4` | **PTRSUB** | `(unique, 0x10001d15, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2669 | `0x5c39a4` | **PTRSUB** | `(unique, 0x10001d25, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x5c39a4` | **PTRADD** | `(unique, 0x10003ba5, 8)` | `(unique, 0x10001d15, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2671 | `0x5c39a4` | **PTRSUB** | `(unique, 0x10003bad, 8)` | `(unique, 0x10003ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2672 | `0x5c39a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003bad, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2673 | `0x5c39ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d3d, 8)` | Load value from memory address |
| 2674 | `0x5c39ac` | **PTRSUB** | `(unique, 0x10001d2d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2675 | `0x5c39ac` | **PTRSUB** | `(unique, 0x10001d3d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2676 | `0x5c39ac` | **PTRADD** | `(unique, 0x10003bbd, 8)` | `(unique, 0x10001d2d, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2677 | `0x5c39ac` | **PTRSUB** | `(unique, 0x10003bc5, 8)` | `(unique, 0x10003bbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x5c39ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003bc5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2679 | `0x5c39b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2680 | `0x5c39b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2681 | `0x5c39b8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2682 | `0x5c39b8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x5c39b8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2684 | `0x5c39bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2685 | `0x5c39c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d55, 8)` | Load value from memory address |
| 2686 | `0x5c39c0` | **PTRSUB** | `(unique, 0x10001d45, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2687 | `0x5c39c0` | **PTRSUB** | `(unique, 0x10001d55, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x5c39c0` | **PTRADD** | `(unique, 0x10003bd5, 8)` | `(unique, 0x10001d45, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2689 | `0x5c39c0` | **PTRSUB** | `(unique, 0x10003bdd, 8)` | `(unique, 0x10003bd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2690 | `0x5c39c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003bdd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2691 | `0x5c39c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2692 | `0x5c39c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005065, 4), (unique, 0x10005069, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2693 | `0x5c39c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2694 | `0x5c39c4` | **COPY** | `(unique, 0x10005065, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2695 | `0x5c39c4` | **COPY** | `(unique, 0x10005069, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2696 | `0x5c39c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2697 | `0x5c39cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2698 | `0x5c39cc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2699 | `0x5c39cc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2700 | `0x5c39d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2701 | `0x5c39d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2702 | `0x5c39d4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2703 | `0x5c39d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2704 | `0x5c39dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2705 | `0x5c39e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d6d, 8), (const, 0x7, 4)` | Store value to memory address |
| 2706 | `0x5c39e8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5c39e8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1050, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5c39e8` | **PTRSUB** | `(unique, 0x10001d5d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x5c39e8` | **PTRSUB** | `(unique, 0x10001d6d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x5c39e8` | **PTRADD** | `(unique, 0x10003bed, 8)` | `(unique, 0x10001d5d, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2711 | `0x5c39e8` | **PTRSUB** | `(unique, 0x10003bf5, 8)` | `(unique, 0x10003bed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x5c39e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003bf5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2713 | `0x5c39ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2714 | `0x5c39ec` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1052, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5c39ec` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1052, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5c39ec` | **PTRSUB** | `(unique, 0x10001d75, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2717 | `0x5c39ec` | **PTRADD** | `(unique, 0x10003c05, 8)` | `(unique, 0x10001d75, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2718 | `0x5c39ec` | **PTRSUB** | `(unique, 0x10003c0d, 8)` | `(unique, 0x10003c05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x5c39ec` | **PTRADD** | `(unique, 0x10004be5, 8)` | `(unique, 0x10003c0d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2720 | `0x5c39ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004be5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x5c39f0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 2722 | `0x5c39f0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1054, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5c39f0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1054, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5c39f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003c1d, 8)` | Load value from memory address |
| 2725 | `0x5c39f4` | **PTRSUB** | `(unique, 0x10001d85, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2726 | `0x5c39f4` | **PTRSUB** | `(unique, 0x10001d95, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2727 | `0x5c39f4` | **PTRSUB** | `(unique, 0x10003c1d, 8)` | `(unique, 0x10001d95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2728 | `0x5c39f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d85, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2729 | `0x5c39f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dad, 8)` | Load value from memory address |
| 2730 | `0x5c39f8` | **PTRSUB** | `(unique, 0x10001d9d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2731 | `0x5c39f8` | **PTRSUB** | `(unique, 0x10001dad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2732 | `0x5c39f8` | **PTRADD** | `(unique, 0x10003c2d, 8)` | `(unique, 0x10001d9d, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2733 | `0x5c39f8` | **PTRSUB** | `(unique, 0x10003c35, 8)` | `(unique, 0x10003c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2734 | `0x5c39f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c35, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2735 | `0x5c39fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc5, 8)` | Load value from memory address |
| 2736 | `0x5c39fc` | **PTRSUB** | `(unique, 0x10001db5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x5c39fc` | **PTRSUB** | `(unique, 0x10001dc5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2738 | `0x5c39fc` | **PTRADD** | `(unique, 0x10003c45, 8)` | `(unique, 0x10001db5, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2739 | `0x5c39fc` | **PTRSUB** | `(unique, 0x10003c4d, 8)` | `(unique, 0x10003c45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2740 | `0x5c39fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c4d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2741 | `0x5c3a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2742 | `0x5c3a0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2743 | `0x5c3a0c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2744 | `0x5c3a0c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10004ed9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x5c3a0c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2746 | `0x5c3a0c` | **COPY** | `(unique, 0x10004ed9, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 2747 | `0x5c3a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2748 | `0x5c3a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ddd, 8)` | Load value from memory address |
| 2749 | `0x5c3a14` | **PTRSUB** | `(unique, 0x10001dcd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x5c3a14` | **PTRSUB** | `(unique, 0x10001ddd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2751 | `0x5c3a14` | **PTRADD** | `(unique, 0x10003c5d, 8)` | `(unique, 0x10001dcd, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2752 | `0x5c3a14` | **PTRSUB** | `(unique, 0x10003c65, 8)` | `(unique, 0x10003c5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2753 | `0x5c3a14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c65, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2754 | `0x5c3a18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2755 | `0x5c3a18` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f8d, 4), (unique, 0x10004f91, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x5c3a18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2757 | `0x5c3a18` | **COPY** | `(unique, 0x10004f8d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2758 | `0x5c3a18` | **COPY** | `(unique, 0x10004f91, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2759 | `0x5c3a1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2760 | `0x5c3a20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2761 | `0x5c3a20` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2762 | `0x5c3a20` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x5c3a24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2764 | `0x5c3a28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2765 | `0x5c3a28` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2766 | `0x5c3a28` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x5c3a2c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2768 | `0x5c3a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001df5, 8), (const, 0x7, 4)` | Store value to memory address |
| 2769 | `0x5c3a34` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5c3a34` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x5c3a34` | **PTRSUB** | `(unique, 0x10001de5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2772 | `0x5c3a34` | **PTRSUB** | `(unique, 0x10001df5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2773 | `0x5c3a34` | **PTRADD** | `(unique, 0x10003c75, 8)` | `(unique, 0x10001de5, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2774 | `0x5c3a34` | **PTRSUB** | `(unique, 0x10003c7d, 8)` | `(unique, 0x10003c75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2775 | `0x5c3a34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c7d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2776 | `0x5c3a38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2777 | `0x5c3a38` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x5c3a38` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x10ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x5c3a38` | **PTRSUB** | `(unique, 0x10001dfd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2780 | `0x5c3a38` | **PTRADD** | `(unique, 0x10003c8d, 8)` | `(unique, 0x10001dfd, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2781 | `0x5c3a38` | **PTRSUB** | `(unique, 0x10003c95, 8)` | `(unique, 0x10003c8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x5c3a38` | **PTRADD** | `(unique, 0x10004c15, 8)` | `(unique, 0x10003c95, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2783 | `0x5c3a38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004c15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x5c3a3c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x13, 4)` | Direct function call |
| 2785 | `0x5c3a3c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x5c3a3c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x10af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x5c3a40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003ca5, 8)` | Load value from memory address |
| 2788 | `0x5c3a40` | **PTRSUB** | `(unique, 0x10001e0d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2789 | `0x5c3a40` | **PTRSUB** | `(unique, 0x10001e1d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2790 | `0x5c3a40` | **PTRSUB** | `(unique, 0x10003ca5, 8)` | `(unique, 0x10001e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2791 | `0x5c3a40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e0d, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2792 | `0x5c3a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e35, 8)` | Load value from memory address |
| 2793 | `0x5c3a44` | **PTRSUB** | `(unique, 0x10001e25, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x5c3a44` | **PTRSUB** | `(unique, 0x10001e35, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2795 | `0x5c3a44` | **PTRADD** | `(unique, 0x10003cb5, 8)` | `(unique, 0x10001e25, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2796 | `0x5c3a44` | **PTRSUB** | `(unique, 0x10003cbd, 8)` | `(unique, 0x10003cb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x5c3a44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003cbd, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2798 | `0x5c3a48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e4d, 8)` | Load value from memory address |
| 2799 | `0x5c3a48` | **PTRSUB** | `(unique, 0x10001e3d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2800 | `0x5c3a48` | **PTRSUB** | `(unique, 0x10001e4d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2801 | `0x5c3a48` | **PTRADD** | `(unique, 0x10003ccd, 8)` | `(unique, 0x10001e3d, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2802 | `0x5c3a48` | **PTRSUB** | `(unique, 0x10003cd5, 8)` | `(unique, 0x10003ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2803 | `0x5c3a48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003cd5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2804 | `0x5c3a4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2805 | `0x5c3a54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2806 | `0x5c3a54` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2807 | `0x5c3a54` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2808 | `0x5c3a58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2809 | `0x5c3a5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e65, 8)` | Load value from memory address |
| 2810 | `0x5c3a5c` | **PTRSUB** | `(unique, 0x10001e55, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2811 | `0x5c3a5c` | **PTRSUB** | `(unique, 0x10001e65, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2812 | `0x5c3a5c` | **PTRADD** | `(unique, 0x10003ce5, 8)` | `(unique, 0x10001e55, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2813 | `0x5c3a5c` | **PTRSUB** | `(unique, 0x10003ced, 8)` | `(unique, 0x10003ce5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x5c3a5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ced, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2815 | `0x5c3a60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2816 | `0x5c3a60` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f05, 4), (unique, 0x10004f09, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2817 | `0x5c3a60` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2818 | `0x5c3a60` | **COPY** | `(unique, 0x10004f05, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2819 | `0x5c3a60` | **COPY** | `(unique, 0x10004f09, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2820 | `0x5c3a64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2821 | `0x5c3a68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2822 | `0x5c3a68` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2823 | `0x5c3a68` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2824 | `0x5c3a6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2825 | `0x5c3a70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2826 | `0x5c3a70` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2827 | `0x5c3a70` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2828 | `0x5c3a74` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2829 | `0x5c3a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001e7d, 8), (const, 0x7, 4)` | Store value to memory address |
| 2830 | `0x5c3a78` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x5c3a78` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x5c3a78` | **PTRSUB** | `(unique, 0x10001e6d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2833 | `0x5c3a78` | **PTRSUB** | `(unique, 0x10001e7d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2834 | `0x5c3a78` | **PTRADD** | `(unique, 0x10003cfd, 8)` | `(unique, 0x10001e6d, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2835 | `0x5c3a78` | **PTRSUB** | `(unique, 0x10003d05, 8)` | `(unique, 0x10003cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2836 | `0x5c3a78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d05, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2837 | `0x5c3a7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2838 | `0x5c3a7c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x5c3a7c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x5c3a7c` | **PTRSUB** | `(unique, 0x10001e85, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2841 | `0x5c3a7c` | **PTRADD** | `(unique, 0x10003d15, 8)` | `(unique, 0x10001e85, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2842 | `0x5c3a7c` | **PTRSUB** | `(unique, 0x10003d1d, 8)` | `(unique, 0x10003d15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2843 | `0x5c3a7c` | **PTRADD** | `(unique, 0x10004c45, 8)` | `(unique, 0x10003d1d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2844 | `0x5c3a7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004c45, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x5c3a80` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2846 | `0x5c3a80` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2847 | `0x5c3a88` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 2848 | `0x5c3a88` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x5c3a88` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x110a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x5c3a8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003d2d, 8)` | Load value from memory address |
| 2851 | `0x5c3a8c` | **PTRSUB** | `(unique, 0x10001e95, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2852 | `0x5c3a8c` | **PTRSUB** | `(unique, 0x10001ea5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2853 | `0x5c3a8c` | **PTRSUB** | `(unique, 0x10003d2d, 8)` | `(unique, 0x10001ea5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2854 | `0x5c3a8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e95, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2855 | `0x5c3a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ebd, 8)` | Load value from memory address |
| 2856 | `0x5c3a90` | **PTRSUB** | `(unique, 0x10001ead, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2857 | `0x5c3a90` | **PTRSUB** | `(unique, 0x10001ebd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2858 | `0x5c3a90` | **PTRADD** | `(unique, 0x10003d3d, 8)` | `(unique, 0x10001ead, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2859 | `0x5c3a90` | **PTRSUB** | `(unique, 0x10003d45, 8)` | `(unique, 0x10003d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2860 | `0x5c3a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d45, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2861 | `0x5c3a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ed5, 8)` | Load value from memory address |
| 2862 | `0x5c3a98` | **PTRSUB** | `(unique, 0x10001ec5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2863 | `0x5c3a98` | **PTRSUB** | `(unique, 0x10001ed5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2864 | `0x5c3a98` | **PTRADD** | `(unique, 0x10003d55, 8)` | `(unique, 0x10001ec5, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2865 | `0x5c3a98` | **PTRSUB** | `(unique, 0x10003d5d, 8)` | `(unique, 0x10003d55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x5c3a98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d5d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2867 | `0x5c3a9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2868 | `0x5c3aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2869 | `0x5c3aa4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2870 | `0x5c3aa4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2871 | `0x5c3aa4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2872 | `0x5c3aa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2873 | `0x5c3aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001eed, 8)` | Load value from memory address |
| 2874 | `0x5c3aac` | **PTRSUB** | `(unique, 0x10001edd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2875 | `0x5c3aac` | **PTRSUB** | `(unique, 0x10001eed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2876 | `0x5c3aac` | **PTRADD** | `(unique, 0x10003d6d, 8)` | `(unique, 0x10001edd, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2877 | `0x5c3aac` | **PTRSUB** | `(unique, 0x10003d75, 8)` | `(unique, 0x10003d6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2878 | `0x5c3aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d75, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2879 | `0x5c3ab0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2880 | `0x5c3ab0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000505d, 4), (unique, 0x10005061, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2881 | `0x5c3ab0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2882 | `0x5c3ab0` | **COPY** | `(unique, 0x1000505d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2883 | `0x5c3ab0` | **COPY** | `(unique, 0x10005061, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2884 | `0x5c3ab4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2885 | `0x5c3ab8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2886 | `0x5c3ab8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2887 | `0x5c3ab8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2888 | `0x5c3abc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2889 | `0x5c3ac0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2890 | `0x5c3ac0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2891 | `0x5c3ac0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2892 | `0x5c3ac8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2893 | `0x5c3ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f05, 8), (const, 0x6, 4)` | Store value to memory address |
| 2894 | `0x5c3ad4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5c3ad4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5c3ad4` | **PTRSUB** | `(unique, 0x10001ef5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2897 | `0x5c3ad4` | **PTRSUB** | `(unique, 0x10001f05, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2898 | `0x5c3ad4` | **PTRADD** | `(unique, 0x10003d85, 8)` | `(unique, 0x10001ef5, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2899 | `0x5c3ad4` | **PTRSUB** | `(unique, 0x10003d8d, 8)` | `(unique, 0x10003d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2900 | `0x5c3ad4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d8d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2901 | `0x5c3ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2902 | `0x5c3ad8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5c3ad8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5c3ad8` | **PTRSUB** | `(unique, 0x10001f0d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2905 | `0x5c3ad8` | **PTRADD** | `(unique, 0x10003d9d, 8)` | `(unique, 0x10001f0d, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2906 | `0x5c3ad8` | **PTRSUB** | `(unique, 0x10003da5, 8)` | `(unique, 0x10003d9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2907 | `0x5c3ad8` | **PTRADD** | `(unique, 0x10004c75, 8)` | `(unique, 0x10003da5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2908 | `0x5c3ad8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004c75, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2909 | `0x5c3adc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x23, 4)` | Direct function call |
| 2910 | `0x5c3adc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5c3adc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5c3ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003db5, 8)` | Load value from memory address |
| 2913 | `0x5c3ae0` | **PTRSUB** | `(unique, 0x10001f1d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2914 | `0x5c3ae0` | **PTRSUB** | `(unique, 0x10001f2d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2915 | `0x5c3ae0` | **PTRSUB** | `(unique, 0x10003db5, 8)` | `(unique, 0x10001f2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2916 | `0x5c3ae0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001f1d, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2917 | `0x5c3ae4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f45, 8)` | Load value from memory address |
| 2918 | `0x5c3ae4` | **PTRSUB** | `(unique, 0x10001f35, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2919 | `0x5c3ae4` | **PTRSUB** | `(unique, 0x10001f45, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2920 | `0x5c3ae4` | **PTRADD** | `(unique, 0x10003dc5, 8)` | `(unique, 0x10001f35, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2921 | `0x5c3ae4` | **PTRSUB** | `(unique, 0x10003dcd, 8)` | `(unique, 0x10003dc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x5c3ae4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003dcd, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2923 | `0x5c3ae8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f5d, 8)` | Load value from memory address |
| 2924 | `0x5c3ae8` | **PTRSUB** | `(unique, 0x10001f4d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x5c3ae8` | **PTRSUB** | `(unique, 0x10001f5d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x5c3ae8` | **PTRADD** | `(unique, 0x10003ddd, 8)` | `(unique, 0x10001f4d, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2927 | `0x5c3ae8` | **PTRSUB** | `(unique, 0x10003de5, 8)` | `(unique, 0x10003ddd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2928 | `0x5c3ae8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003de5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2929 | `0x5c3aec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2930 | `0x5c3af4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2931 | `0x5c3af4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2932 | `0x5c3af4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x5c3af4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2934 | `0x5c3af8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2935 | `0x5c3afc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f75, 8)` | Load value from memory address |
| 2936 | `0x5c3afc` | **PTRSUB** | `(unique, 0x10001f65, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x5c3afc` | **PTRSUB** | `(unique, 0x10001f75, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x5c3afc` | **PTRADD** | `(unique, 0x10003df5, 8)` | `(unique, 0x10001f65, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2939 | `0x5c3afc` | **PTRSUB** | `(unique, 0x10003dfd, 8)` | `(unique, 0x10003df5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2940 | `0x5c3afc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003dfd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2941 | `0x5c3b00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2942 | `0x5c3b00` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f85, 4), (unique, 0x10004f89, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x5c3b00` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2944 | `0x5c3b00` | **COPY** | `(unique, 0x10004f85, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2945 | `0x5c3b00` | **COPY** | `(unique, 0x10004f89, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2946 | `0x5c3b04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2947 | `0x5c3b08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2948 | `0x5c3b08` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2949 | `0x5c3b08` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x5c3b0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2951 | `0x5c3b10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2952 | `0x5c3b10` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2953 | `0x5c3b10` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x5c3b14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2955 | `0x5c3b18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f8d, 8), (const, 0x6, 4)` | Store value to memory address |
| 2956 | `0x5c3b18` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5c3b18` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5c3b18` | **PTRSUB** | `(unique, 0x10001f7d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x5c3b18` | **PTRSUB** | `(unique, 0x10001f8d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2960 | `0x5c3b18` | **PTRADD** | `(unique, 0x10003e0d, 8)` | `(unique, 0x10001f7d, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2961 | `0x5c3b18` | **PTRSUB** | `(unique, 0x10003e15, 8)` | `(unique, 0x10003e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2962 | `0x5c3b18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e15, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2963 | `0x5c3b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2964 | `0x5c3b1c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5c3b1c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x11c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5c3b1c` | **PTRSUB** | `(unique, 0x10001f95, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2967 | `0x5c3b1c` | **PTRADD** | `(unique, 0x10003e25, 8)` | `(unique, 0x10001f95, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2968 | `0x5c3b1c` | **PTRSUB** | `(unique, 0x10003e2d, 8)` | `(unique, 0x10003e25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2969 | `0x5c3b1c` | **PTRADD** | `(unique, 0x10004ca5, 8)` | `(unique, 0x10003e2d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2970 | `0x5c3b1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004ca5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2971 | `0x5c3b20` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2972 | `0x5c3b20` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x5c3b28` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 2974 | `0x5c3b28` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5c3b28` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5c3b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003e3d, 8)` | Load value from memory address |
| 2977 | `0x5c3b2c` | **PTRSUB** | `(unique, 0x10001fa5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2978 | `0x5c3b2c` | **PTRSUB** | `(unique, 0x10001fb5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2979 | `0x5c3b2c` | **PTRSUB** | `(unique, 0x10003e3d, 8)` | `(unique, 0x10001fb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2980 | `0x5c3b2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001fa5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2981 | `0x5c3b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fcd, 8)` | Load value from memory address |
| 2982 | `0x5c3b30` | **PTRSUB** | `(unique, 0x10001fbd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x5c3b30` | **PTRSUB** | `(unique, 0x10001fcd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x5c3b30` | **PTRADD** | `(unique, 0x10003e4d, 8)` | `(unique, 0x10001fbd, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2985 | `0x5c3b30` | **PTRSUB** | `(unique, 0x10003e55, 8)` | `(unique, 0x10003e4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2986 | `0x5c3b30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e55, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2987 | `0x5c3b38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fe5, 8)` | Load value from memory address |
| 2988 | `0x5c3b38` | **PTRSUB** | `(unique, 0x10001fd5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x5c3b38` | **PTRSUB** | `(unique, 0x10001fe5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2990 | `0x5c3b38` | **PTRADD** | `(unique, 0x10003e65, 8)` | `(unique, 0x10001fd5, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2991 | `0x5c3b38` | **PTRSUB** | `(unique, 0x10003e6d, 8)` | `(unique, 0x10003e65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2992 | `0x5c3b38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e6d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2993 | `0x5c3b3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2994 | `0x5c3b44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2995 | `0x5c3b44` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2996 | `0x5c3b44` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2997 | `0x5c3b44` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2998 | `0x5c3b48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2999 | `0x5c3b4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ffd, 8)` | Load value from memory address |
| 3000 | `0x5c3b4c` | **PTRSUB** | `(unique, 0x10001fed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3001 | `0x5c3b4c` | **PTRSUB** | `(unique, 0x10001ffd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3002 | `0x5c3b4c` | **PTRADD** | `(unique, 0x10003e7d, 8)` | `(unique, 0x10001fed, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3003 | `0x5c3b4c` | **PTRSUB** | `(unique, 0x10003e85, 8)` | `(unique, 0x10003e7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3004 | `0x5c3b4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e85, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3005 | `0x5c3b50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3006 | `0x5c3b50` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005055, 4), (unique, 0x10005059, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x5c3b50` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3008 | `0x5c3b50` | **COPY** | `(unique, 0x10005055, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3009 | `0x5c3b50` | **COPY** | `(unique, 0x10005059, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3010 | `0x5c3b54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3011 | `0x5c3b58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3012 | `0x5c3b58` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3013 | `0x5c3b58` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3014 | `0x5c3b5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3015 | `0x5c3b60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3016 | `0x5c3b60` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3017 | `0x5c3b60` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3018 | `0x5c3b68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3019 | `0x5c3b74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002015, 8), (const, 0x5, 4)` | Store value to memory address |
| 3020 | `0x5c3b74` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x121f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5c3b74` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x121f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5c3b74` | **PTRSUB** | `(unique, 0x10002005, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3023 | `0x5c3b74` | **PTRSUB** | `(unique, 0x10002015, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3024 | `0x5c3b74` | **PTRADD** | `(unique, 0x10003e95, 8)` | `(unique, 0x10002005, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3025 | `0x5c3b74` | **PTRSUB** | `(unique, 0x10003e9d, 8)` | `(unique, 0x10003e95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3026 | `0x5c3b74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e9d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3027 | `0x5c3b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3028 | `0x5c3b78` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x5c3b78` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5c3b78` | **PTRSUB** | `(unique, 0x1000201d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x5c3b78` | **PTRADD** | `(unique, 0x10003ead, 8)` | `(unique, 0x1000201d, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3032 | `0x5c3b78` | **PTRSUB** | `(unique, 0x10003eb5, 8)` | `(unique, 0x10003ead, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x5c3b78` | **PTRADD** | `(unique, 0x10004cd5, 8)` | `(unique, 0x10003eb5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3034 | `0x5c3b78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004cd5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3035 | `0x5c3b7c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 3036 | `0x5c3b7c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5c3b7c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5c3b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003ec5, 8)` | Load value from memory address |
| 3039 | `0x5c3b80` | **PTRSUB** | `(unique, 0x1000202d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x5c3b80` | **PTRSUB** | `(unique, 0x1000203d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3041 | `0x5c3b80` | **PTRSUB** | `(unique, 0x10003ec5, 8)` | `(unique, 0x1000203d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3042 | `0x5c3b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000202d, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3043 | `0x5c3b84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002055, 8)` | Load value from memory address |
| 3044 | `0x5c3b84` | **PTRSUB** | `(unique, 0x10002045, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x5c3b84` | **PTRSUB** | `(unique, 0x10002055, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3046 | `0x5c3b84` | **PTRADD** | `(unique, 0x10003ed5, 8)` | `(unique, 0x10002045, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3047 | `0x5c3b84` | **PTRSUB** | `(unique, 0x10003edd, 8)` | `(unique, 0x10003ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3048 | `0x5c3b84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003edd, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3049 | `0x5c3b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000206d, 8)` | Load value from memory address |
| 3050 | `0x5c3b88` | **PTRSUB** | `(unique, 0x1000205d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3051 | `0x5c3b88` | **PTRSUB** | `(unique, 0x1000206d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x5c3b88` | **PTRADD** | `(unique, 0x10003eed, 8)` | `(unique, 0x1000205d, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3053 | `0x5c3b88` | **PTRSUB** | `(unique, 0x10003ef5, 8)` | `(unique, 0x10003eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x5c3b88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ef5, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3055 | `0x5c3b8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3056 | `0x5c3b94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3057 | `0x5c3b94` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3058 | `0x5c3b94` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x5c3b94` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3060 | `0x5c3b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3061 | `0x5c3b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002085, 8)` | Load value from memory address |
| 3062 | `0x5c3b9c` | **PTRSUB** | `(unique, 0x10002075, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3063 | `0x5c3b9c` | **PTRSUB** | `(unique, 0x10002085, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3064 | `0x5c3b9c` | **PTRADD** | `(unique, 0x10003f05, 8)` | `(unique, 0x10002075, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3065 | `0x5c3b9c` | **PTRSUB** | `(unique, 0x10003f0d, 8)` | `(unique, 0x10003f05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3066 | `0x5c3b9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f0d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3067 | `0x5c3ba0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3068 | `0x5c3ba0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f7d, 4), (unique, 0x10004f81, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x5c3ba0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3070 | `0x5c3ba0` | **COPY** | `(unique, 0x10004f7d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3071 | `0x5c3ba0` | **COPY** | `(unique, 0x10004f81, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3072 | `0x5c3ba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3073 | `0x5c3ba8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3074 | `0x5c3ba8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3075 | `0x5c3ba8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x5c3bac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3077 | `0x5c3bb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3078 | `0x5c3bb0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3079 | `0x5c3bb0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x5c3bb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3081 | `0x5c3bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000209d, 8), (const, 0x5, 4)` | Store value to memory address |
| 3082 | `0x5c3bb8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5c3bb8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1278, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5c3bb8` | **PTRSUB** | `(unique, 0x1000208d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x5c3bb8` | **PTRSUB** | `(unique, 0x1000209d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3086 | `0x5c3bb8` | **PTRADD** | `(unique, 0x10003f1d, 8)` | `(unique, 0x1000208d, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3087 | `0x5c3bb8` | **PTRSUB** | `(unique, 0x10003f25, 8)` | `(unique, 0x10003f1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3088 | `0x5c3bb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f25, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3089 | `0x5c3bbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3090 | `0x5c3bbc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x127a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5c3bbc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x127a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5c3bbc` | **PTRSUB** | `(unique, 0x100020a5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x5c3bbc` | **PTRADD** | `(unique, 0x10003f35, 8)` | `(unique, 0x100020a5, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3094 | `0x5c3bbc` | **PTRSUB** | `(unique, 0x10003f3d, 8)` | `(unique, 0x10003f35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3095 | `0x5c3bbc` | **PTRADD** | `(unique, 0x10004d05, 8)` | `(unique, 0x10003f3d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3096 | `0x5c3bbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004d05, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3097 | `0x5c3bc0` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x5c3bc0` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x5c3bc8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 3100 | `0x5c3bc8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x5c3bc8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x127e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x5c3bcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003f4d, 8)` | Load value from memory address |
| 3103 | `0x5c3bcc` | **PTRSUB** | `(unique, 0x100020b5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3104 | `0x5c3bcc` | **PTRSUB** | `(unique, 0x100020c5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3105 | `0x5c3bcc` | **PTRSUB** | `(unique, 0x10003f4d, 8)` | `(unique, 0x100020c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x5c3bcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100020b5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3107 | `0x5c3bd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100020dd, 8)` | Load value from memory address |
| 3108 | `0x5c3bd0` | **PTRSUB** | `(unique, 0x100020cd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x5c3bd0` | **PTRSUB** | `(unique, 0x100020dd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3110 | `0x5c3bd0` | **PTRADD** | `(unique, 0x10003f5d, 8)` | `(unique, 0x100020cd, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3111 | `0x5c3bd0` | **PTRSUB** | `(unique, 0x10003f65, 8)` | `(unique, 0x10003f5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3112 | `0x5c3bd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f65, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3113 | `0x5c3bd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100020f5, 8)` | Load value from memory address |
| 3114 | `0x5c3bd8` | **PTRSUB** | `(unique, 0x100020e5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x5c3bd8` | **PTRSUB** | `(unique, 0x100020f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3116 | `0x5c3bd8` | **PTRADD** | `(unique, 0x10003f75, 8)` | `(unique, 0x100020e5, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3117 | `0x5c3bd8` | **PTRSUB** | `(unique, 0x10003f7d, 8)` | `(unique, 0x10003f75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3118 | `0x5c3bd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f7d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3119 | `0x5c3bdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3120 | `0x5c3be4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3121 | `0x5c3be4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3122 | `0x5c3be4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4050, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x5c3be4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3124 | `0x5c3be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3125 | `0x5c3bec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000210d, 8)` | Load value from memory address |
| 3126 | `0x5c3bec` | **PTRSUB** | `(unique, 0x100020fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x5c3bec` | **PTRSUB** | `(unique, 0x1000210d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3128 | `0x5c3bec` | **PTRADD** | `(unique, 0x10003f8d, 8)` | `(unique, 0x100020fd, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3129 | `0x5c3bec` | **PTRSUB** | `(unique, 0x10003f95, 8)` | `(unique, 0x10003f8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x5c3bec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f95, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3131 | `0x5c3bf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3132 | `0x5c3bf0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000504d, 4), (unique, 0x10005051, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3133 | `0x5c3bf0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3134 | `0x5c3bf0` | **COPY** | `(unique, 0x1000504d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3135 | `0x5c3bf0` | **COPY** | `(unique, 0x10005051, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3136 | `0x5c3bf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3137 | `0x5c3bf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3138 | `0x5c3bf8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3139 | `0x5c3bf8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3140 | `0x5c3bfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3141 | `0x5c3c00` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3142 | `0x5c3c00` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3143 | `0x5c3c00` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3144 | `0x5c3c08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3145 | `0x5c3c0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002125, 8), (const, 0x4, 4)` | Store value to memory address |
| 3146 | `0x5c3c0c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5c3c0c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5c3c0c` | **PTRSUB** | `(unique, 0x10002115, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3149 | `0x5c3c0c` | **PTRSUB** | `(unique, 0x10002125, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3150 | `0x5c3c0c` | **PTRADD** | `(unique, 0x10003fa5, 8)` | `(unique, 0x10002115, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3151 | `0x5c3c0c` | **PTRSUB** | `(unique, 0x10003fad, 8)` | `(unique, 0x10003fa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x5c3c0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003fad, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3153 | `0x5c3c10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3154 | `0x5c3c10` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5c3c10` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x12d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5c3c10` | **PTRSUB** | `(unique, 0x1000212d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3157 | `0x5c3c10` | **PTRADD** | `(unique, 0x10003fbd, 8)` | `(unique, 0x1000212d, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3158 | `0x5c3c10` | **PTRSUB** | `(unique, 0x10003fc5, 8)` | `(unique, 0x10003fbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3159 | `0x5c3c10` | **PTRADD** | `(unique, 0x10004d35, 8)` | `(unique, 0x10003fc5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3160 | `0x5c3c10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004d35, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3161 | `0x5c3c14` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3162 | `0x5c3c14` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3163 | `0x5c3c1c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x19, 4)` | Direct function call |
| 3164 | `0x5c3c1c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5c3c1c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x12db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5c3c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003fd5, 8)` | Load value from memory address |
| 3167 | `0x5c3c20` | **PTRSUB** | `(unique, 0x1000213d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x5c3c20` | **PTRSUB** | `(unique, 0x1000214d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3169 | `0x5c3c20` | **PTRSUB** | `(unique, 0x10003fd5, 8)` | `(unique, 0x1000214d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x5c3c20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000213d, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3171 | `0x5c3c24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002165, 8)` | Load value from memory address |
| 3172 | `0x5c3c24` | **PTRSUB** | `(unique, 0x10002155, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3173 | `0x5c3c24` | **PTRSUB** | `(unique, 0x10002165, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3174 | `0x5c3c24` | **PTRADD** | `(unique, 0x10003fe5, 8)` | `(unique, 0x10002155, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3175 | `0x5c3c24` | **PTRSUB** | `(unique, 0x10003fed, 8)` | `(unique, 0x10003fe5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3176 | `0x5c3c24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003fed, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3177 | `0x5c3c2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000217d, 8)` | Load value from memory address |
| 3178 | `0x5c3c2c` | **PTRSUB** | `(unique, 0x1000216d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x5c3c2c` | **PTRSUB** | `(unique, 0x1000217d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3180 | `0x5c3c2c` | **PTRADD** | `(unique, 0x10003ffd, 8)` | `(unique, 0x1000216d, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3181 | `0x5c3c2c` | **PTRSUB** | `(unique, 0x10004005, 8)` | `(unique, 0x10003ffd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3182 | `0x5c3c2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004005, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3183 | `0x5c3c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3184 | `0x5c3c38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3185 | `0x5c3c38` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3186 | `0x5c3c38` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3187 | `0x5c3c38` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3188 | `0x5c3c3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3189 | `0x5c3c40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002195, 8)` | Load value from memory address |
| 3190 | `0x5c3c40` | **PTRSUB** | `(unique, 0x10002185, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3191 | `0x5c3c40` | **PTRSUB** | `(unique, 0x10002195, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3192 | `0x5c3c40` | **PTRADD** | `(unique, 0x10004015, 8)` | `(unique, 0x10002185, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3193 | `0x5c3c40` | **PTRSUB** | `(unique, 0x1000401d, 8)` | `(unique, 0x10004015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3194 | `0x5c3c40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000401d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3195 | `0x5c3c44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3196 | `0x5c3c44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005045, 4), (unique, 0x10005049, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3197 | `0x5c3c44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3198 | `0x5c3c44` | **COPY** | `(unique, 0x10005045, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3199 | `0x5c3c44` | **COPY** | `(unique, 0x10005049, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3200 | `0x5c3c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3201 | `0x5c3c4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3202 | `0x5c3c4c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3203 | `0x5c3c4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3204 | `0x5c3c50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3205 | `0x5c3c54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3206 | `0x5c3c54` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3207 | `0x5c3c54` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x5c3c5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3209 | `0x5c3c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021ad, 8), (const, 0x3, 4)` | Store value to memory address |
| 3210 | `0x5c3c68` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5c3c68` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5c3c68` | **PTRSUB** | `(unique, 0x1000219d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3213 | `0x5c3c68` | **PTRSUB** | `(unique, 0x100021ad, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3214 | `0x5c3c68` | **PTRADD** | `(unique, 0x1000402d, 8)` | `(unique, 0x1000219d, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3215 | `0x5c3c68` | **PTRSUB** | `(unique, 0x10004035, 8)` | `(unique, 0x1000402d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3216 | `0x5c3c68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004035, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3217 | `0x5c3c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3218 | `0x5c3c6c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5c3c6c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x133a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5c3c6c` | **PTRSUB** | `(unique, 0x100021b5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3221 | `0x5c3c6c` | **PTRADD** | `(unique, 0x10004045, 8)` | `(unique, 0x100021b5, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3222 | `0x5c3c6c` | **PTRSUB** | `(unique, 0x1000404d, 8)` | `(unique, 0x10004045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3223 | `0x5c3c6c` | **PTRADD** | `(unique, 0x10004d65, 8)` | `(unique, 0x1000404d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3224 | `0x5c3c6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004d65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3225 | `0x5c3c70` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 3226 | `0x5c3c70` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5c3c70` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x133c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5c3c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000405d, 8)` | Load value from memory address |
| 3229 | `0x5c3c74` | **PTRSUB** | `(unique, 0x100021c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3230 | `0x5c3c74` | **PTRSUB** | `(unique, 0x100021d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3231 | `0x5c3c74` | **PTRSUB** | `(unique, 0x1000405d, 8)` | `(unique, 0x100021d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3232 | `0x5c3c74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100021c5, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3233 | `0x5c3c78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100021ed, 8)` | Load value from memory address |
| 3234 | `0x5c3c78` | **PTRSUB** | `(unique, 0x100021dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3235 | `0x5c3c78` | **PTRSUB** | `(unique, 0x100021ed, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3236 | `0x5c3c78` | **PTRADD** | `(unique, 0x1000406d, 8)` | `(unique, 0x100021dd, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3237 | `0x5c3c78` | **PTRSUB** | `(unique, 0x10004075, 8)` | `(unique, 0x1000406d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3238 | `0x5c3c78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004075, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3239 | `0x5c3c7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002205, 8)` | Load value from memory address |
| 3240 | `0x5c3c7c` | **PTRSUB** | `(unique, 0x100021f5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3241 | `0x5c3c7c` | **PTRSUB** | `(unique, 0x10002205, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x5c3c7c` | **PTRADD** | `(unique, 0x10004085, 8)` | `(unique, 0x100021f5, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3243 | `0x5c3c7c` | **PTRSUB** | `(unique, 0x1000408d, 8)` | `(unique, 0x10004085, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x5c3c7c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000408d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3245 | `0x5c3c84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3246 | `0x5c3c8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3247 | `0x5c3c8c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3248 | `0x5c3c8c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10004ed5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3249 | `0x5c3c8c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3250 | `0x5c3c8c` | **COPY** | `(unique, 0x10004ed5, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3251 | `0x5c3c90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3252 | `0x5c3c94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000221d, 8)` | Load value from memory address |
| 3253 | `0x5c3c94` | **PTRSUB** | `(unique, 0x1000220d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x5c3c94` | **PTRSUB** | `(unique, 0x1000221d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3255 | `0x5c3c94` | **PTRADD** | `(unique, 0x1000409d, 8)` | `(unique, 0x1000220d, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3256 | `0x5c3c94` | **PTRSUB** | `(unique, 0x100040a5, 8)` | `(unique, 0x1000409d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3257 | `0x5c3c94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100040a5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3258 | `0x5c3c98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3259 | `0x5c3c98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f75, 4), (unique, 0x10004f79, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3260 | `0x5c3c98` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3261 | `0x5c3c98` | **COPY** | `(unique, 0x10004f75, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3262 | `0x5c3c98` | **COPY** | `(unique, 0x10004f79, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3263 | `0x5c3c9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3264 | `0x5c3ca0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3265 | `0x5c3ca0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3266 | `0x5c3ca0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3267 | `0x5c3ca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3268 | `0x5c3ca8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3269 | `0x5c3ca8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3270 | `0x5c3ca8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3271 | `0x5c3cac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3272 | `0x5c3cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002235, 8), (const, 0x3, 4)` | Store value to memory address |
| 3273 | `0x5c3cb4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5c3cb4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5c3cb4` | **PTRSUB** | `(unique, 0x10002225, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3276 | `0x5c3cb4` | **PTRSUB** | `(unique, 0x10002235, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3277 | `0x5c3cb4` | **PTRADD** | `(unique, 0x100040b5, 8)` | `(unique, 0x10002225, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3278 | `0x5c3cb4` | **PTRSUB** | `(unique, 0x100040bd, 8)` | `(unique, 0x100040b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x5c3cb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100040bd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3280 | `0x5c3cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3281 | `0x5c3cb8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5c3cb8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5c3cb8` | **PTRSUB** | `(unique, 0x1000223d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3284 | `0x5c3cb8` | **PTRADD** | `(unique, 0x100040cd, 8)` | `(unique, 0x1000223d, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3285 | `0x5c3cb8` | **PTRSUB** | `(unique, 0x100040d5, 8)` | `(unique, 0x100040cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3286 | `0x5c3cb8` | **PTRADD** | `(unique, 0x10004d95, 8)` | `(unique, 0x100040d5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3287 | `0x5c3cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004d95, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3288 | `0x5c3cbc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 3289 | `0x5c3cbc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5c3cbc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1397, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5c3cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100040e5, 8)` | Load value from memory address |
| 3292 | `0x5c3cc0` | **PTRSUB** | `(unique, 0x1000224d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3293 | `0x5c3cc0` | **PTRSUB** | `(unique, 0x1000225d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3294 | `0x5c3cc0` | **PTRSUB** | `(unique, 0x100040e5, 8)` | `(unique, 0x1000225d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3295 | `0x5c3cc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000224d, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3296 | `0x5c3cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002275, 8)` | Load value from memory address |
| 3297 | `0x5c3cc4` | **PTRSUB** | `(unique, 0x10002265, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3298 | `0x5c3cc4` | **PTRSUB** | `(unique, 0x10002275, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3299 | `0x5c3cc4` | **PTRADD** | `(unique, 0x100040f5, 8)` | `(unique, 0x10002265, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3300 | `0x5c3cc4` | **PTRSUB** | `(unique, 0x100040fd, 8)` | `(unique, 0x100040f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3301 | `0x5c3cc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100040fd, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3302 | `0x5c3cc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000228d, 8)` | Load value from memory address |
| 3303 | `0x5c3cc8` | **PTRSUB** | `(unique, 0x1000227d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x5c3cc8` | **PTRSUB** | `(unique, 0x1000228d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3305 | `0x5c3cc8` | **PTRADD** | `(unique, 0x1000410d, 8)` | `(unique, 0x1000227d, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3306 | `0x5c3cc8` | **PTRSUB** | `(unique, 0x10004115, 8)` | `(unique, 0x1000410d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3307 | `0x5c3cc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004115, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3308 | `0x5c3ccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3309 | `0x5c3cd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3310 | `0x5c3cd4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3311 | `0x5c3cd4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x5c3cd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3313 | `0x5c3cdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100022a5, 8)` | Load value from memory address |
| 3314 | `0x5c3cdc` | **PTRSUB** | `(unique, 0x10002295, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3315 | `0x5c3cdc` | **PTRSUB** | `(unique, 0x100022a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3316 | `0x5c3cdc` | **PTRADD** | `(unique, 0x10004125, 8)` | `(unique, 0x10002295, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3317 | `0x5c3cdc` | **PTRSUB** | `(unique, 0x1000412d, 8)` | `(unique, 0x10004125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3318 | `0x5c3cdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000412d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3319 | `0x5c3ce0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3320 | `0x5c3ce0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004efd, 4), (unique, 0x10004f01, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x5c3ce0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3322 | `0x5c3ce0` | **COPY** | `(unique, 0x10004efd, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3323 | `0x5c3ce0` | **COPY** | `(unique, 0x10004f01, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3324 | `0x5c3ce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3325 | `0x5c3ce8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3326 | `0x5c3ce8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3327 | `0x5c3ce8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x5c3cec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3329 | `0x5c3cf0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3330 | `0x5c3cf0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3331 | `0x5c3cf0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x5c3cf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3333 | `0x5c3cf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100022bd, 8), (const, 0x3, 4)` | Store value to memory address |
| 3334 | `0x5c3cf8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5c3cf8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x13ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5c3cf8` | **PTRSUB** | `(unique, 0x100022ad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x5c3cf8` | **PTRSUB** | `(unique, 0x100022bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x5c3cf8` | **PTRADD** | `(unique, 0x1000413d, 8)` | `(unique, 0x100022ad, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3339 | `0x5c3cf8` | **PTRSUB** | `(unique, 0x10004145, 8)` | `(unique, 0x1000413d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3340 | `0x5c3cf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004145, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3341 | `0x5c3cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3342 | `0x5c3cfc` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5c3cfc` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x13ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5c3cfc` | **PTRSUB** | `(unique, 0x100022c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x5c3cfc` | **PTRADD** | `(unique, 0x10004155, 8)` | `(unique, 0x100022c5, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3346 | `0x5c3cfc` | **PTRSUB** | `(unique, 0x1000415d, 8)` | `(unique, 0x10004155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3347 | `0x5c3cfc` | **PTRADD** | `(unique, 0x10004dc5, 8)` | `(unique, 0x1000415d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3348 | `0x5c3cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004dc5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x5c3d00` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3350 | `0x5c3d00` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3351 | `0x5c3d08` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 3352 | `0x5c3d08` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x13f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x5c3d08` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x13f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5c3d0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000416d, 8)` | Load value from memory address |
| 3355 | `0x5c3d0c` | **PTRSUB** | `(unique, 0x100022d5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3356 | `0x5c3d0c` | **PTRSUB** | `(unique, 0x100022e5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3357 | `0x5c3d0c` | **PTRSUB** | `(unique, 0x1000416d, 8)` | `(unique, 0x100022e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3358 | `0x5c3d0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100022d5, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3359 | `0x5c3d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100022fd, 8)` | Load value from memory address |
| 3360 | `0x5c3d10` | **PTRSUB** | `(unique, 0x100022ed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3361 | `0x5c3d10` | **PTRSUB** | `(unique, 0x100022fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3362 | `0x5c3d10` | **PTRADD** | `(unique, 0x1000417d, 8)` | `(unique, 0x100022ed, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3363 | `0x5c3d10` | **PTRSUB** | `(unique, 0x10004185, 8)` | `(unique, 0x1000417d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x5c3d10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004185, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3365 | `0x5c3d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002315, 8)` | Load value from memory address |
| 3366 | `0x5c3d18` | **PTRSUB** | `(unique, 0x10002305, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3367 | `0x5c3d18` | **PTRSUB** | `(unique, 0x10002315, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3368 | `0x5c3d18` | **PTRADD** | `(unique, 0x10004195, 8)` | `(unique, 0x10002305, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3369 | `0x5c3d18` | **PTRSUB** | `(unique, 0x1000419d, 8)` | `(unique, 0x10004195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3370 | `0x5c3d18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000419d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3371 | `0x5c3d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3372 | `0x5c3d24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3373 | `0x5c3d24` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3374 | `0x5c3d24` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x5c3d24` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3376 | `0x5c3d28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3377 | `0x5c3d2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000232d, 8)` | Load value from memory address |
| 3378 | `0x5c3d2c` | **PTRSUB** | `(unique, 0x1000231d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3379 | `0x5c3d2c` | **PTRSUB** | `(unique, 0x1000232d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3380 | `0x5c3d2c` | **PTRADD** | `(unique, 0x100041ad, 8)` | `(unique, 0x1000231d, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3381 | `0x5c3d2c` | **PTRSUB** | `(unique, 0x100041b5, 8)` | `(unique, 0x100041ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x5c3d2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100041b5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3383 | `0x5c3d30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3384 | `0x5c3d30` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000503d, 4), (unique, 0x10005041, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3385 | `0x5c3d30` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3386 | `0x5c3d30` | **COPY** | `(unique, 0x1000503d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3387 | `0x5c3d30` | **COPY** | `(unique, 0x10005041, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3388 | `0x5c3d34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3389 | `0x5c3d38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3390 | `0x5c3d38` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3391 | `0x5c3d38` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x5c3d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3393 | `0x5c3d40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3394 | `0x5c3d40` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3395 | `0x5c3d40` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x5c3d48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3397 | `0x5c3d54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002345, 8), (const, 0x2, 4)` | Store value to memory address |
| 3398 | `0x5c3d54` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5c3d54` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x144d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5c3d54` | **PTRSUB** | `(unique, 0x10002335, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3401 | `0x5c3d54` | **PTRSUB** | `(unique, 0x10002345, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3402 | `0x5c3d54` | **PTRADD** | `(unique, 0x100041c5, 8)` | `(unique, 0x10002335, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3403 | `0x5c3d54` | **PTRSUB** | `(unique, 0x100041cd, 8)` | `(unique, 0x100041c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3404 | `0x5c3d54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100041cd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3405 | `0x5c3d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3406 | `0x5c3d58` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5c3d58` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x144f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x5c3d58` | **PTRSUB** | `(unique, 0x1000234d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x5c3d58` | **PTRADD** | `(unique, 0x100041dd, 8)` | `(unique, 0x1000234d, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3410 | `0x5c3d58` | **PTRSUB** | `(unique, 0x100041e5, 8)` | `(unique, 0x100041dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3411 | `0x5c3d58` | **PTRADD** | `(unique, 0x10004df5, 8)` | `(unique, 0x100041e5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3412 | `0x5c3d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004df5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3413 | `0x5c3d5c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xd, 4)` | Direct function call |
| 3414 | `0x5c3d5c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5c3d5c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5c3d60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100041f5, 8)` | Load value from memory address |
| 3417 | `0x5c3d60` | **PTRSUB** | `(unique, 0x1000235d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3418 | `0x5c3d60` | **PTRSUB** | `(unique, 0x1000236d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3419 | `0x5c3d60` | **PTRSUB** | `(unique, 0x100041f5, 8)` | `(unique, 0x1000236d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3420 | `0x5c3d60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000235d, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3421 | `0x5c3d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002385, 8)` | Load value from memory address |
| 3422 | `0x5c3d64` | **PTRSUB** | `(unique, 0x10002375, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3423 | `0x5c3d64` | **PTRSUB** | `(unique, 0x10002385, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3424 | `0x5c3d64` | **PTRADD** | `(unique, 0x10004205, 8)` | `(unique, 0x10002375, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3425 | `0x5c3d64` | **PTRSUB** | `(unique, 0x1000420d, 8)` | `(unique, 0x10004205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3426 | `0x5c3d64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000420d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3427 | `0x5c3d68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000239d, 8)` | Load value from memory address |
| 3428 | `0x5c3d68` | **PTRSUB** | `(unique, 0x1000238d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3429 | `0x5c3d68` | **PTRSUB** | `(unique, 0x1000239d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3430 | `0x5c3d68` | **PTRADD** | `(unique, 0x1000421d, 8)` | `(unique, 0x1000238d, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3431 | `0x5c3d68` | **PTRSUB** | `(unique, 0x10004225, 8)` | `(unique, 0x1000421d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3432 | `0x5c3d68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004225, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3433 | `0x5c3d70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3434 | `0x5c3d78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3435 | `0x5c3d78` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3436 | `0x5c3d78` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10004ed1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x5c3d78` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3438 | `0x5c3d78` | **COPY** | `(unique, 0x10004ed1, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3439 | `0x5c3d7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3440 | `0x5c3d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100023b5, 8)` | Load value from memory address |
| 3441 | `0x5c3d80` | **PTRSUB** | `(unique, 0x100023a5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3442 | `0x5c3d80` | **PTRSUB** | `(unique, 0x100023b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3443 | `0x5c3d80` | **PTRADD** | `(unique, 0x10004235, 8)` | `(unique, 0x100023a5, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3444 | `0x5c3d80` | **PTRSUB** | `(unique, 0x1000423d, 8)` | `(unique, 0x10004235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3445 | `0x5c3d80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000423d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3446 | `0x5c3d84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3447 | `0x5c3d84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f6d, 4), (unique, 0x10004f71, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x5c3d84` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3449 | `0x5c3d84` | **COPY** | `(unique, 0x10004f6d, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3450 | `0x5c3d84` | **COPY** | `(unique, 0x10004f71, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3451 | `0x5c3d88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3452 | `0x5c3d8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3453 | `0x5c3d8c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3454 | `0x5c3d8c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x5c3d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3456 | `0x5c3d94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3457 | `0x5c3d94` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3458 | `0x5c3d94` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3459 | `0x5c3d98` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3460 | `0x5c3da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023cd, 8), (const, 0x2, 4)` | Store value to memory address |
| 3461 | `0x5c3da0` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x14a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x5c3da0` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x14a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5c3da0` | **PTRSUB** | `(unique, 0x100023bd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3464 | `0x5c3da0` | **PTRSUB** | `(unique, 0x100023cd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3465 | `0x5c3da0` | **PTRADD** | `(unique, 0x1000424d, 8)` | `(unique, 0x100023bd, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3466 | `0x5c3da0` | **PTRSUB** | `(unique, 0x10004255, 8)` | `(unique, 0x1000424d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3467 | `0x5c3da0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004255, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3468 | `0x5c3da4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3469 | `0x5c3da4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5c3da4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x14aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5c3da4` | **PTRSUB** | `(unique, 0x100023d5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3472 | `0x5c3da4` | **PTRADD** | `(unique, 0x10004265, 8)` | `(unique, 0x100023d5, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3473 | `0x5c3da4` | **PTRSUB** | `(unique, 0x1000426d, 8)` | `(unique, 0x10004265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3474 | `0x5c3da4` | **PTRADD** | `(unique, 0x10004e25, 8)` | `(unique, 0x1000426d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3475 | `0x5c3da4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004e25, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3476 | `0x5c3da8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4)` | Direct function call |
| 3477 | `0x5c3da8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x14ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5c3da8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x14ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5c3dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000427d, 8)` | Load value from memory address |
| 3480 | `0x5c3dac` | **PTRSUB** | `(unique, 0x100023e5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3481 | `0x5c3dac` | **PTRSUB** | `(unique, 0x100023f5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3482 | `0x5c3dac` | **PTRSUB** | `(unique, 0x1000427d, 8)` | `(unique, 0x100023f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x5c3dac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100023e5, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3484 | `0x5c3db0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000240d, 8)` | Load value from memory address |
| 3485 | `0x5c3db0` | **PTRSUB** | `(unique, 0x100023fd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3486 | `0x5c3db0` | **PTRSUB** | `(unique, 0x1000240d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3487 | `0x5c3db0` | **PTRADD** | `(unique, 0x1000428d, 8)` | `(unique, 0x100023fd, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3488 | `0x5c3db0` | **PTRSUB** | `(unique, 0x10004295, 8)` | `(unique, 0x1000428d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3489 | `0x5c3db0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004295, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3490 | `0x5c3db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002425, 8)` | Load value from memory address |
| 3491 | `0x5c3db4` | **PTRSUB** | `(unique, 0x10002415, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3492 | `0x5c3db4` | **PTRSUB** | `(unique, 0x10002425, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3493 | `0x5c3db4` | **PTRADD** | `(unique, 0x100042a5, 8)` | `(unique, 0x10002415, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3494 | `0x5c3db4` | **PTRSUB** | `(unique, 0x100042ad, 8)` | `(unique, 0x100042a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3495 | `0x5c3db4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100042ad, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3496 | `0x5c3db8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3497 | `0x5c3dc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3498 | `0x5c3dc0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3499 | `0x5c3dc0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3500 | `0x5c3dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3501 | `0x5c3dc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000243d, 8)` | Load value from memory address |
| 3502 | `0x5c3dc8` | **PTRSUB** | `(unique, 0x1000242d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3503 | `0x5c3dc8` | **PTRSUB** | `(unique, 0x1000243d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3504 | `0x5c3dc8` | **PTRADD** | `(unique, 0x100042bd, 8)` | `(unique, 0x1000242d, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3505 | `0x5c3dc8` | **PTRSUB** | `(unique, 0x100042c5, 8)` | `(unique, 0x100042bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3506 | `0x5c3dc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100042c5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3507 | `0x5c3dcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3508 | `0x5c3dcc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004ef5, 4), (unique, 0x10004ef9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x5c3dcc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3510 | `0x5c3dcc` | **COPY** | `(unique, 0x10004ef5, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3511 | `0x5c3dcc` | **COPY** | `(unique, 0x10004ef9, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3512 | `0x5c3dd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3513 | `0x5c3dd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3514 | `0x5c3dd4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3515 | `0x5c3dd4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x5c3dd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3517 | `0x5c3ddc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3518 | `0x5c3ddc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3519 | `0x5c3ddc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x5c3de0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3521 | `0x5c3de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002455, 8), (const, 0x2, 4)` | Store value to memory address |
| 3522 | `0x5c3de4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5c3de4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5c3de4` | **PTRSUB** | `(unique, 0x10002445, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3525 | `0x5c3de4` | **PTRSUB** | `(unique, 0x10002455, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3526 | `0x5c3de4` | **PTRADD** | `(unique, 0x100042d5, 8)` | `(unique, 0x10002445, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3527 | `0x5c3de4` | **PTRSUB** | `(unique, 0x100042dd, 8)` | `(unique, 0x100042d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3528 | `0x5c3de4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100042dd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3529 | `0x5c3de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3530 | `0x5c3de8` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x5c3de8` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1503, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x5c3de8` | **PTRSUB** | `(unique, 0x1000245d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3533 | `0x5c3de8` | **PTRADD** | `(unique, 0x100042ed, 8)` | `(unique, 0x1000245d, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3534 | `0x5c3de8` | **PTRSUB** | `(unique, 0x100042f5, 8)` | `(unique, 0x100042ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x5c3de8` | **PTRADD** | `(unique, 0x10004e55, 8)` | `(unique, 0x100042f5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3536 | `0x5c3de8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004e55, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x5c3dec` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x5c3dec` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3539 | `0x5c3df4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 3540 | `0x5c3df4` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x5c3df4` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x5c3df8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004305, 8)` | Load value from memory address |
| 3543 | `0x5c3df8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3544 | `0x5c3df8` | **PTRSUB** | `(unique, 0x10002475, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3545 | `0x5c3df8` | **PTRSUB** | `(unique, 0x10004305, 8)` | `(unique, 0x10002475, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3546 | `0x5c3dfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000248d, 8)` | Load value from memory address |
| 3547 | `0x5c3dfc` | **PTRSUB** | `(unique, 0x1000247d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3548 | `0x5c3dfc` | **PTRSUB** | `(unique, 0x1000248d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3549 | `0x5c3dfc` | **PTRSUB** | `(unique, 0x1000430d, 8)` | `(unique, 0x1000247d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3550 | `0x5c3dfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000430d, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3551 | `0x5c3e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100024a5, 8)` | Load value from memory address |
| 3552 | `0x5c3e04` | **PTRSUB** | `(unique, 0x10002495, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3553 | `0x5c3e04` | **PTRSUB** | `(unique, 0x100024a5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3554 | `0x5c3e04` | **PTRSUB** | `(unique, 0x1000431d, 8)` | `(unique, 0x10002495, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3555 | `0x5c3e04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000431d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3556 | `0x5c3e08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3557 | `0x5c3e10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3558 | `0x5c3e10` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3559 | `0x5c3e10` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3560 | `0x5c3e10` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3561 | `0x5c3e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3562 | `0x5c3e18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100024bd, 8)` | Load value from memory address |
| 3563 | `0x5c3e18` | **PTRSUB** | `(unique, 0x100024ad, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3564 | `0x5c3e18` | **PTRSUB** | `(unique, 0x100024bd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3565 | `0x5c3e18` | **PTRSUB** | `(unique, 0x1000432d, 8)` | `(unique, 0x100024ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3566 | `0x5c3e18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000432d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3567 | `0x5c3e1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3568 | `0x5c3e1c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10005035, 4), (unique, 0x10005039, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3569 | `0x5c3e1c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3570 | `0x5c3e1c` | **COPY** | `(unique, 0x10005035, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3571 | `0x5c3e1c` | **COPY** | `(unique, 0x10005039, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3572 | `0x5c3e20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3573 | `0x5c3e24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3574 | `0x5c3e24` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3575 | `0x5c3e24` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3576 | `0x5c3e28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3577 | `0x5c3e2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3578 | `0x5c3e2c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3579 | `0x5c3e2c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3580 | `0x5c3e30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3581 | `0x5c3e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100024d5, 8), (const, 0x1, 4)` | Store value to memory address |
| 3582 | `0x5c3e3c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3583 | `0x5c3e3c` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x5c3e3c` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1560, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x5c3e3c` | **PTRSUB** | `(unique, 0x100024c5, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3586 | `0x5c3e3c` | **PTRSUB** | `(unique, 0x100024d5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3587 | `0x5c3e3c` | **PTRSUB** | `(unique, 0x1000433d, 8)` | `(unique, 0x100024c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3588 | `0x5c3e3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000433d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3589 | `0x5c3e40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3590 | `0x5c3e40` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x5c3e40` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1562, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x5c3e40` | **PTRSUB** | `(unique, 0x100024dd, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x5c3e40` | **PTRSUB** | `(unique, 0x1000434d, 8)` | `(unique, 0x100024dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x5c3e40` | **PTRADD** | `(unique, 0x10004e85, 8)` | `(unique, 0x1000434d, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3595 | `0x5c3e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004e85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x5c3e44` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x12, 4)` | Direct function call |
| 3597 | `0x5c3e44` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x5c3e44` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x1564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x5c3e48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000435d, 8)` | Load value from memory address |
| 3600 | `0x5c3e48` | **PTRSUB** | `(unique, 0x100024ed, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3601 | `0x5c3e48` | **PTRSUB** | `(unique, 0x100024fd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3602 | `0x5c3e48` | **PTRSUB** | `(unique, 0x1000435d, 8)` | `(unique, 0x100024fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3603 | `0x5c3e48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100024ed, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3604 | `0x5c3e4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002515, 8)` | Load value from memory address |
| 3605 | `0x5c3e4c` | **PTRSUB** | `(unique, 0x10002505, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3606 | `0x5c3e4c` | **PTRSUB** | `(unique, 0x10002515, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3607 | `0x5c3e4c` | **PTRADD** | `(unique, 0x1000436d, 8)` | `(unique, 0x10002505, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3608 | `0x5c3e4c` | **PTRSUB** | `(unique, 0x10004375, 8)` | `(unique, 0x1000436d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3609 | `0x5c3e4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004375, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3610 | `0x5c3e50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000252d, 8)` | Load value from memory address |
| 3611 | `0x5c3e50` | **PTRSUB** | `(unique, 0x1000251d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3612 | `0x5c3e50` | **PTRSUB** | `(unique, 0x1000252d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3613 | `0x5c3e50` | **PTRADD** | `(unique, 0x10004385, 8)` | `(unique, 0x1000251d, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3614 | `0x5c3e50` | **PTRSUB** | `(unique, 0x1000438d, 8)` | `(unique, 0x10004385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3615 | `0x5c3e50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000438d, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3616 | `0x5c3e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3617 | `0x5c3e5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3618 | `0x5c3e5c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3619 | `0x5c3e5c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3620 | `0x5c3e60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3621 | `0x5c3e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002545, 8)` | Load value from memory address |
| 3622 | `0x5c3e64` | **PTRSUB** | `(unique, 0x10002535, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3623 | `0x5c3e64` | **PTRSUB** | `(unique, 0x10002545, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3624 | `0x5c3e64` | **PTRADD** | `(unique, 0x1000439d, 8)` | `(unique, 0x10002535, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3625 | `0x5c3e64` | **PTRSUB** | `(unique, 0x100043a5, 8)` | `(unique, 0x1000439d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3626 | `0x5c3e64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100043a5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3627 | `0x5c3e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3628 | `0x5c3e68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10004f65, 4), (unique, 0x10004f69, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3629 | `0x5c3e68` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3630 | `0x5c3e68` | **COPY** | `(unique, 0x10004f65, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3631 | `0x5c3e68` | **COPY** | `(unique, 0x10004f69, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3632 | `0x5c3e6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3633 | `0x5c3e70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3634 | `0x5c3e70` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3635 | `0x5c3e70` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x5c3e74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3637 | `0x5c3e78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3638 | `0x5c3e78` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3639 | `0x5c3e78` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x5c3e7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3641 | `0x5c3e80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000255d, 8), (const, 0x1, 4)` | Store value to memory address |
| 3642 | `0x5c3e80` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x5c3e80` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x15b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x5c3e80` | **PTRSUB** | `(unique, 0x1000254d, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x5c3e80` | **PTRSUB** | `(unique, 0x1000255d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3646 | `0x5c3e80` | **PTRADD** | `(unique, 0x100043b5, 8)` | `(unique, 0x1000254d, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3647 | `0x5c3e80` | **PTRSUB** | `(unique, 0x100043bd, 8)` | `(unique, 0x100043b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3648 | `0x5c3e80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100043bd, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3649 | `0x5c3e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3650 | `0x5c3e84` | **INDIRECT** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (const, 0x15bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x5c3e84` | **INDIRECT** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (const, 0x15bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x5c3e84` | **PTRSUB** | `(unique, 0x10002565, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3653 | `0x5c3e84` | **PTRADD** | `(unique, 0x100043cd, 8)` | `(unique, 0x10002565, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3654 | `0x5c3e84` | **PTRSUB** | `(unique, 0x100043d5, 8)` | `(unique, 0x100043cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3655 | `0x5c3e84` | **PTRADD** | `(unique, 0x10004eb5, 8)` | `(unique, 0x100043d5, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3656 | `0x5c3e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004eb5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3657 | `0x5c3e88` | **MULTIEQUAL** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe3d64c, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x5c3e88` | **MULTIEQUAL** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe3d650, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x5c3e94` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3660 | `0x5c3e94` | **COPY** | `(ram, 0xe3d64c, 4)` | `(ram, 0xe3d64c, 4)` | Direct copy/assignment of a value |
| 3661 | `0x5c3e94` | **COPY** | `(ram, 0xe3d650, 4)` | `(ram, 0xe3d650, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | ? | — | 4261 | 5892 | 1631 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 4256 | 5919 | 1663 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 4256 | 5892 | 1636 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 4240 | 5919 | 1679 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 5005 | 5887 | 882 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 5000 | 5916 | 916 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 5000 | 5887 | 887 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 4984 | 5916 | 932 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 5282 | 5886 | 604 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 5277 | 5915 | 638 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 5277 | 5886 | 609 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 5261 | 5915 | 654 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1565 | 5873 | 4308 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1560 | 5908 | 4348 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1560 | 5873 | 4313 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 1544 | 5908 | 4364 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2214 | 5868 | 3654 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2209 | 5905 | 3696 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2209 | 5868 | 3659 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2193 | 5905 | 3712 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2493 | 5867 | 3374 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2488 | 5904 | 3416 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2488 | 5867 | 3379 |
| uVar1 | (unique, 0x34700, 4) | ? | — | 2472 | 5904 | 3432 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 4240 | 6172 | 1932 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 4984 | 6167 | 1183 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 5261 | 6166 | 905 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 1544 | 6153 | 4609 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 2193 | 6148 | 3955 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 2472 | 6147 | 3675 |
| uVar1 | (unique, 0x10004f15, 4) | ? | — | 6147 | 13510 | 7363 |
| uVar1 | (unique, 0x10004f19, 4) | ? | — | 6147 | 13511 | 7364 |
| uVar1 | (unique, 0x10004f1d, 4) | ? | — | 6148 | 13512 | 7364 |
| uVar1 | (unique, 0x10004f21, 4) | ? | — | 6148 | 13513 | 7365 |
| uVar1 | (unique, 0x10004f35, 4) | ? | — | 6153 | 13518 | 7365 |
| uVar1 | (unique, 0x10004f39, 4) | ? | — | 6153 | 13519 | 7366 |
| uVar1 | (unique, 0x10004f6d, 4) | ? | — | 6166 | 13532 | 7366 |
| uVar1 | (unique, 0x10004f71, 4) | ? | — | 6166 | 13533 | 7367 |
| uVar1 | (unique, 0x10004f75, 4) | ? | — | 6167 | 13534 | 7367 |
| uVar1 | (unique, 0x10004f79, 4) | ? | — | 6167 | 13535 | 7368 |
| uVar1 | (unique, 0x10004f8d, 4) | ? | — | 6172 | 13540 | 7368 |
| uVar1 | (unique, 0x10004f91, 4) | ? | — | 6172 | 13541 | 7369 |
| bVar2 | (register, 0x108, 1) | ? | — | 2890 | 7674 | 4784 |
| bVar2 | (register, 0x108, 1) | ? | — | 2983 | 7686 | 4703 |
| bVar2 | (register, 0x108, 1) | ? | — | 3077 | 7698 | 4621 |
| bVar2 | (register, 0x108, 1) | ? | — | 3169 | 7710 | 4541 |
| bVar2 | (register, 0x108, 1) | ? | — | 3264 | 7722 | 4458 |
| bVar2 | (register, 0x108, 1) | ? | — | 3356 | 7734 | 4378 |
| bVar2 | (register, 0x108, 1) | ? | — | 3450 | 7746 | 4296 |
| bVar2 | (register, 0x108, 1) | ? | — | 3544 | 7758 | 4214 |
| bVar2 | (register, 0x108, 1) | ? | — | 3636 | 7770 | 4134 |
| bVar2 | (register, 0x108, 1) | ? | — | 3730 | 7782 | 4052 |
| bVar2 | (register, 0x108, 1) | ? | — | 3822 | 7794 | 3972 |
| bVar2 | (register, 0x108, 1) | ? | — | 3917 | 7806 | 3889 |
| bVar2 | (register, 0x108, 1) | ? | — | 4009 | 7818 | 3809 |
| bVar2 | (register, 0x108, 1) | ? | — | 4101 | 7830 | 3729 |
| bVar2 | (register, 0x108, 1) | ? | — | 4196 | 7842 | 3646 |
| bVar2 | (register, 0x108, 1) | ? | — | 4286 | 7854 | 3568 |
| bVar2 | (register, 0x108, 1) | ? | — | 4378 | 7866 | 3488 |
| bVar2 | (register, 0x108, 1) | ? | — | 4472 | 7878 | 3406 |
| bVar2 | (register, 0x108, 1) | ? | — | 4566 | 7890 | 3324 |
| bVar2 | (register, 0x108, 1) | ? | — | 4658 | 7902 | 3244 |
| bVar2 | (register, 0x108, 1) | ? | — | 4750 | 7914 | 3164 |
| bVar2 | (register, 0x108, 1) | ? | — | 4843 | 7926 | 3083 |
| bVar2 | (register, 0x108, 1) | ? | — | 4940 | 7938 | 2998 |
| bVar2 | (register, 0x108, 1) | ? | — | 5030 | 7950 | 2920 |
| bVar2 | (register, 0x108, 1) | ? | — | 5124 | 7962 | 2838 |
| bVar2 | (register, 0x108, 1) | ? | — | 5217 | 7974 | 2757 |
| bVar2 | (register, 0x108, 1) | ? | — | 5307 | 7986 | 2679 |
| bVar2 | (register, 0x108, 1) | ? | — | 5400 | 7998 | 2598 |
| bVar2 | (register, 0x108, 1) | ? | — | 5491 | 8010 | 2519 |
| bVar2 | (register, 0x108, 1) | ? | — | 194 | 7326 | 7132 |
| bVar2 | (register, 0x108, 1) | ? | — | 287 | 7338 | 7051 |
| bVar2 | (register, 0x108, 1) | ? | — | 381 | 7350 | 6969 |
| bVar2 | (register, 0x108, 1) | ? | — | 473 | 7362 | 6889 |
| bVar2 | (register, 0x108, 1) | ? | — | 568 | 7374 | 6806 |
| bVar2 | (register, 0x108, 1) | ? | — | 660 | 7386 | 6726 |
| bVar2 | (register, 0x108, 1) | ? | — | 754 | 7398 | 6644 |
| bVar2 | (register, 0x108, 1) | ? | — | 848 | 7410 | 6562 |
| bVar2 | (register, 0x108, 1) | ? | — | 940 | 7422 | 6482 |
| bVar2 | (register, 0x108, 1) | ? | — | 1034 | 7434 | 6400 |
| bVar2 | (register, 0x108, 1) | ? | — | 1126 | 7446 | 6320 |
| bVar2 | (register, 0x108, 1) | ? | — | 1221 | 7458 | 6237 |
| bVar2 | (register, 0x108, 1) | ? | — | 1313 | 7470 | 6157 |
| bVar2 | (register, 0x108, 1) | ? | — | 1405 | 7482 | 6077 |
| bVar2 | (register, 0x108, 1) | ? | — | 1500 | 7494 | 5994 |
| bVar2 | (register, 0x108, 1) | ? | — | 1590 | 7506 | 5916 |
| bVar2 | (register, 0x108, 1) | ? | — | 1682 | 7518 | 5836 |
| bVar2 | (register, 0x108, 1) | ? | — | 1776 | 7530 | 5754 |
| bVar2 | (register, 0x108, 1) | ? | — | 1870 | 7542 | 5672 |
| bVar2 | (register, 0x108, 1) | ? | — | 1962 | 7554 | 5592 |
| bVar2 | (register, 0x108, 1) | ? | — | 2054 | 7566 | 5512 |
| bVar2 | (register, 0x108, 1) | ? | — | 2149 | 7578 | 5429 |
| bVar2 | (register, 0x108, 1) | ? | — | 2239 | 7590 | 5351 |
| bVar2 | (register, 0x108, 1) | ? | — | 2333 | 7602 | 5269 |
| bVar2 | (register, 0x108, 1) | ? | — | 2428 | 7614 | 5186 |
| bVar2 | (register, 0x108, 1) | ? | — | 2518 | 7626 | 5108 |
| bVar2 | (register, 0x108, 1) | ? | — | 2611 | 7638 | 5027 |
| bVar2 | (register, 0x108, 1) | ? | — | 2703 | 7650 | 4947 |
| bVar2 | (register, 0x108, 1) | ? | — | 2795 | 7662 | 4867 |
| this | (register, 0x4000, 8) | ? | — | 178 | 12166 | 11988 |
| NumButtons | (unique, 0x3b200, 4) | ? | — | 76 | 6220 | 6144 |
| NumButtons | (unique, 0x3b200, 4) | ? | — | 48 | 6220 | 6172 |
| NumButtons | (register, 0x4008, 4) | ? | — | 31 | 6220 | 6189 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6043 | 13611 | 7568 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2901 | 6043 | 3142 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6042 | 13609 | 7567 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2994 | 6042 | 3048 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5946 | 13551 | 7605 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3088 | 5946 | 2858 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6041 | 13607 | 7566 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3180 | 6041 | 2861 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6040 | 13605 | 7565 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3275 | 6040 | 2765 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5945 | 13549 | 7604 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3367 | 5945 | 2578 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6039 | 13603 | 7564 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3461 | 6039 | 2578 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5944 | 13547 | 7603 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3555 | 5944 | 2389 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6038 | 13601 | 7563 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3647 | 6038 | 2391 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5943 | 13545 | 7602 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3741 | 5943 | 2202 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6037 | 13599 | 7562 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3833 | 6037 | 2204 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6036 | 13597 | 7561 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 3928 | 6036 | 2108 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5942 | 13543 | 7601 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4020 | 5942 | 1922 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6035 | 13595 | 7560 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4112 | 6035 | 1923 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5941 | 13541 | 7600 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4207 | 5941 | 1734 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4351 | 5851 | 1500 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4346 | 5858 | 1512 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4346 | 5851 | 1505 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4330 | 5858 | 1528 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6034 | 13593 | 7559 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4389 | 6034 | 1645 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5940 | 13539 | 7599 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4483 | 5940 | 1457 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6033 | 13591 | 7558 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4577 | 6033 | 1456 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5939 | 13537 | 7598 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4669 | 5939 | 1270 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6032 | 13589 | 7557 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4761 | 6032 | 1271 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6031 | 13587 | 7556 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4854 | 6031 | 1177 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5938 | 13535 | 7597 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 4951 | 5938 | 987 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5095 | 5849 | 754 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5090 | 5857 | 767 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5090 | 5849 | 759 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5074 | 5857 | 783 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6030 | 13585 | 7555 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5135 | 6030 | 895 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5937 | 13533 | 7596 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5228 | 5937 | 709 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5372 | 5847 | 475 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5367 | 5856 | 489 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5367 | 5847 | 480 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5351 | 5856 | 505 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6029 | 13583 | 7554 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5411 | 6029 | 618 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5936 | 13531 | 7595 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5502 | 5936 | 434 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6028 | 13581 | 7553 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 205 | 6028 | 5823 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6027 | 13579 | 7552 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 298 | 6027 | 5729 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5935 | 13529 | 7594 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 392 | 5935 | 5543 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6026 | 13577 | 7551 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 484 | 6026 | 5542 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6025 | 13575 | 7550 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 579 | 6025 | 5446 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5934 | 13527 | 7593 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 671 | 5934 | 5263 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6024 | 13573 | 7549 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 765 | 6024 | 5259 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5933 | 13525 | 7592 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 859 | 5933 | 5074 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6023 | 13571 | 7548 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 951 | 6023 | 5072 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5932 | 13523 | 7591 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1045 | 5932 | 4887 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6022 | 13569 | 7547 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1137 | 6022 | 4885 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6021 | 13567 | 7546 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1232 | 6021 | 4789 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5931 | 13521 | 7590 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1324 | 5931 | 4607 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6020 | 13565 | 7545 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1416 | 6020 | 4604 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5930 | 13519 | 7589 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1511 | 5930 | 4419 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1655 | 5845 | 4190 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1650 | 5855 | 4205 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1650 | 5845 | 4195 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1634 | 5855 | 4221 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6019 | 13563 | 7544 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1693 | 6019 | 4326 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5929 | 13517 | 7588 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1787 | 5929 | 4142 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6018 | 13561 | 7543 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1881 | 6018 | 4137 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5928 | 13515 | 7587 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 1973 | 5928 | 3955 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6017 | 13559 | 7542 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2065 | 6017 | 3952 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5927 | 13513 | 7586 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2160 | 5927 | 3767 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2304 | 5843 | 3539 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2299 | 5854 | 3555 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2299 | 5843 | 3544 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2283 | 5854 | 3571 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6016 | 13557 | 7541 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2344 | 6016 | 3672 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5926 | 13511 | 7585 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2439 | 5926 | 3487 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2583 | 5841 | 3258 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2578 | 5853 | 3275 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2578 | 5841 | 3263 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2562 | 5853 | 3291 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6015 | 13555 | 7540 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2622 | 6015 | 3393 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 5925 | 13509 | 7584 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2714 | 5925 | 3211 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 6014 | 13553 | 7539 |
| uVar3 | (unique, 0x34700, 4) | ? | — | 2806 | 6014 | 3208 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 4330 | 6143 | 1813 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 5074 | 6141 | 1067 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 5351 | 6139 | 788 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 1634 | 6137 | 4503 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 2283 | 6135 | 3852 |
| uVar3 | (unique, 0x3b200, 4) | ? | — | 2562 | 6133 | 3571 |
| uVar3 | (unique, 0x10004ec5, 4) | ? | — | 5926 | 13490 | 7564 |
| uVar3 | (unique, 0x10004ec9, 4) | ? | — | 5927 | 13491 | 7564 |
| uVar3 | (unique, 0x10004ecd, 4) | ? | — | 5930 | 13492 | 7562 |
| uVar3 | (unique, 0x10004ed1, 4) | ? | — | 5937 | 13493 | 7556 |
| uVar3 | (unique, 0x10004ed5, 4) | ? | — | 5938 | 13494 | 7556 |
| uVar3 | (unique, 0x10004ed9, 4) | ? | — | 5941 | 13495 | 7554 |
| uVar3 | (unique, 0x10004edd, 4) | ? | — | 6133 | 13496 | 7363 |
| uVar3 | (unique, 0x10004ee1, 4) | ? | — | 6133 | 13497 | 7364 |
| uVar3 | (unique, 0x10004ee5, 4) | ? | — | 6135 | 13498 | 7363 |
| uVar3 | (unique, 0x10004ee9, 4) | ? | — | 6135 | 13499 | 7364 |
| uVar3 | (unique, 0x10004eed, 4) | ? | — | 6137 | 13500 | 7363 |
| uVar3 | (unique, 0x10004ef1, 4) | ? | — | 6137 | 13501 | 7364 |
| uVar3 | (unique, 0x10004ef5, 4) | ? | — | 6139 | 13502 | 7363 |
| uVar3 | (unique, 0x10004ef9, 4) | ? | — | 6139 | 13503 | 7364 |
| uVar3 | (unique, 0x10004efd, 4) | ? | — | 6141 | 13504 | 7363 |
| uVar3 | (unique, 0x10004f01, 4) | ? | — | 6141 | 13505 | 7364 |
| uVar3 | (unique, 0x10004f05, 4) | ? | — | 6143 | 13506 | 7363 |
| uVar3 | (unique, 0x10004f09, 4) | ? | — | 6143 | 13507 | 7364 |
| uVar3 | (register, 0x4050, 4) | ? | — | 6043 | 8641 | 2598 |
| uVar3 | (register, 0x4050, 4) | ? | — | 6041 | 8651 | 2610 |
| uVar3 | (register, 0x4050, 4) | ? | — | 6037 | 8673 | 2636 |
| uVar3 | (register, 0x4050, 4) | ? | — | 6032 | 8704 | 2672 |
| uVar3 | (register, 0x4050, 4) | ? | — | 6028 | 8551 | 2523 |
| uVar3 | (register, 0x4050, 4) | ? | — | 6026 | 8561 | 2535 |
| uVar3 | (register, 0x4050, 4) | ? | — | 6022 | 8583 | 2561 |
| uVar3 | (register, 0x4050, 4) | ? | — | 6014 | 8638 | 2624 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6042 | 9122 | 3080 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5946 | 9124 | 3178 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6040 | 9126 | 3086 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5945 | 9128 | 3183 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6039 | 9130 | 3091 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5944 | 9132 | 3188 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6038 | 9134 | 3096 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5943 | 9136 | 3193 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6036 | 9138 | 3102 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5942 | 9140 | 3198 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6035 | 9142 | 3107 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6034 | 9148 | 3114 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5940 | 9150 | 3210 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6033 | 9152 | 3119 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5939 | 9154 | 3215 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6031 | 9156 | 3125 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6030 | 9162 | 3132 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6029 | 9168 | 3139 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5936 | 9170 | 3234 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6027 | 9072 | 3045 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5935 | 9074 | 3139 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6025 | 9076 | 3051 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5934 | 9078 | 3144 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6024 | 9080 | 3056 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5933 | 9082 | 3149 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6023 | 9084 | 3061 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5932 | 9086 | 3154 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6021 | 9088 | 3067 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5931 | 9090 | 3159 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6020 | 9092 | 3072 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6019 | 9098 | 3079 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5929 | 9100 | 3171 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6018 | 9102 | 3084 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5928 | 9104 | 3176 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6017 | 9106 | 3089 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6016 | 9112 | 3096 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 6015 | 9118 | 3103 |
| uVar3 | (register, 0x40a0, 4) | ? | — | 5925 | 9120 | 3195 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2956 | 5982 | 3026 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2950 | 6013 | 3063 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2950 | 5982 | 3032 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2934 | 6013 | 3079 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3051 | 5981 | 2930 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3043 | 6012 | 2969 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3043 | 5981 | 2938 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3027 | 6012 | 2985 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3142 | 5901 | 2759 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3137 | 5924 | 2787 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3137 | 5901 | 2764 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3121 | 5924 | 2803 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3237 | 5979 | 2742 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3229 | 6011 | 2782 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3229 | 5979 | 2750 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3213 | 6011 | 2798 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3330 | 5978 | 2648 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3324 | 6010 | 2686 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3324 | 5978 | 2654 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3308 | 6010 | 2702 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3421 | 5899 | 2478 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3416 | 5923 | 2507 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3416 | 5899 | 2483 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3400 | 5923 | 2523 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3516 | 5977 | 2461 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3510 | 6009 | 2499 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3510 | 5977 | 2467 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3494 | 6009 | 2515 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3609 | 5897 | 2288 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3604 | 5922 | 2318 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3604 | 5897 | 2293 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3588 | 5922 | 2334 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3702 | 5976 | 2274 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3696 | 6008 | 2312 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3696 | 5976 | 2280 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3680 | 6008 | 2328 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3795 | 5895 | 2100 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3790 | 5921 | 2131 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3790 | 5895 | 2105 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3774 | 5921 | 2147 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3888 | 5974 | 2086 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3882 | 6007 | 2125 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3882 | 5974 | 2092 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3866 | 6007 | 2141 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3983 | 5973 | 1990 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3977 | 6006 | 2029 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3977 | 5973 | 1996 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 3961 | 6006 | 2045 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4074 | 5893 | 1819 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4069 | 5920 | 1851 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4069 | 5893 | 1824 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4053 | 5920 | 1867 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4169 | 5972 | 1803 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4161 | 6005 | 1844 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4161 | 5972 | 1811 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4145 | 6005 | 1860 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5864 | 13507 | 7643 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4297 | 5864 | 1567 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4446 | 5971 | 1525 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4438 | 6004 | 1566 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4438 | 5971 | 1533 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4422 | 6004 | 1582 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4537 | 5890 | 1353 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4532 | 5918 | 1386 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4532 | 5890 | 1358 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4516 | 5918 | 1402 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4632 | 5970 | 1338 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4626 | 6003 | 1377 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4626 | 5970 | 1344 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4610 | 6003 | 1393 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4723 | 5888 | 1165 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4718 | 5917 | 1199 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4718 | 5888 | 1170 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4702 | 5917 | 1215 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4816 | 5968 | 1152 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4810 | 6002 | 1192 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4810 | 5968 | 1158 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4794 | 6002 | 1208 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4911 | 5967 | 1056 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4903 | 6001 | 1098 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4903 | 5967 | 1064 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 4887 | 6001 | 1114 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5863 | 13505 | 7642 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5041 | 5863 | 822 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5190 | 5966 | 776 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5184 | 6000 | 816 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5184 | 5966 | 782 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5168 | 6000 | 832 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5862 | 13503 | 7641 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5318 | 5862 | 544 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5465 | 5965 | 500 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5460 | 5999 | 539 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5460 | 5965 | 505 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5444 | 5999 | 555 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5556 | 5884 | 328 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5551 | 5914 | 363 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5551 | 5884 | 333 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5535 | 5914 | 379 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 260 | 5963 | 5703 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 254 | 5998 | 5744 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 254 | 5963 | 5709 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 238 | 5998 | 5760 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 355 | 5962 | 5607 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 347 | 5997 | 5650 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 347 | 5962 | 5615 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 331 | 5997 | 5666 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 446 | 5882 | 5436 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 441 | 5913 | 5472 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 441 | 5882 | 5441 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 425 | 5913 | 5488 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 541 | 5960 | 5419 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 533 | 5996 | 5463 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 533 | 5960 | 5427 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 517 | 5996 | 5479 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 634 | 5959 | 5325 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 628 | 5995 | 5367 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 628 | 5959 | 5331 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 612 | 5995 | 5383 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 725 | 5880 | 5155 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 720 | 5912 | 5192 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 720 | 5880 | 5160 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 704 | 5912 | 5208 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 820 | 5958 | 5138 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 814 | 5994 | 5180 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 814 | 5958 | 5144 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 798 | 5994 | 5196 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 913 | 5878 | 4965 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 908 | 5911 | 5003 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 908 | 5878 | 4970 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 892 | 5911 | 5019 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1006 | 5957 | 4951 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1000 | 5993 | 4993 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1000 | 5957 | 4957 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 984 | 5993 | 5009 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1099 | 5876 | 4777 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1094 | 5910 | 4816 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1094 | 5876 | 4782 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1078 | 5910 | 4832 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1192 | 5955 | 4763 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1186 | 5992 | 4806 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1186 | 5955 | 4769 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1170 | 5992 | 4822 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1287 | 5954 | 4667 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1281 | 5991 | 4710 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1281 | 5954 | 4673 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1265 | 5991 | 4726 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1378 | 5874 | 4496 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1373 | 5909 | 4536 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1373 | 5874 | 4501 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1357 | 5909 | 4552 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1473 | 5953 | 4480 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1465 | 5990 | 4525 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1465 | 5953 | 4488 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1449 | 5990 | 4541 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5861 | 13501 | 7640 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1601 | 5861 | 4260 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1750 | 5952 | 4202 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1742 | 5989 | 4247 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1742 | 5952 | 4210 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1726 | 5989 | 4263 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1841 | 5871 | 4030 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1836 | 5907 | 4071 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1836 | 5871 | 4035 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1820 | 5907 | 4087 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1936 | 5951 | 4015 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1930 | 5988 | 4058 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1930 | 5951 | 4021 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 1914 | 5988 | 4074 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2027 | 5869 | 3842 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2022 | 5906 | 3884 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2022 | 5869 | 3847 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2006 | 5906 | 3900 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2120 | 5950 | 3830 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2114 | 5987 | 3873 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2114 | 5950 | 3836 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2098 | 5987 | 3889 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5860 | 13499 | 7639 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2250 | 5860 | 3610 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2401 | 5949 | 3548 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2393 | 5986 | 3593 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2393 | 5949 | 3556 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2377 | 5986 | 3609 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 5859 | 13497 | 7638 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2529 | 5859 | 3330 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2677 | 5948 | 3271 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2671 | 5985 | 3314 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2671 | 5948 | 3277 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2655 | 5985 | 3330 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2768 | 5865 | 3097 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2763 | 5903 | 3140 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2763 | 5865 | 3102 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2747 | 5903 | 3156 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2860 | 5947 | 3087 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2855 | 5984 | 3129 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2855 | 5947 | 3092 |
| uVar4 | (unique, 0x34700, 4) | ? | — | 2839 | 5984 | 3145 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 2934 | 6218 | 3284 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 3027 | 6217 | 3190 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |
| NumButtons | typedef UInt32 dword | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x34700, 4) | 0x5c3a28 | INT_ADD@0x5c3a2c |
| uVar1 | (unique, 0x34700, 4) | 0x5c3a20 | INT_ADD@0x5c3a28, MULTIEQUAL@0x5c3a28 |
| uVar1 | (unique, 0x34700, 4) | 0x5c3ca8 | INT_ADD@0x5c3cac |
| uVar1 | (unique, 0x34700, 4) | 0x5c3ca0 | INT_ADD@0x5c3ca8, MULTIEQUAL@0x5c3ca8 |
| uVar1 | (unique, 0x34700, 4) | 0x5c3d94 | INT_ADD@0x5c3d98 |
| uVar1 | (unique, 0x34700, 4) | 0x5c3d8c | INT_ADD@0x5c3d94, MULTIEQUAL@0x5c3d94 |
| uVar1 | (unique, 0x34700, 4) | 0x5c30f0 | INT_ADD@0x5c30f4 |
| uVar1 | (unique, 0x34700, 4) | 0x5c30e8 | INT_ADD@0x5c30f0, MULTIEQUAL@0x5c30f0 |
| uVar1 | (unique, 0x34700, 4) | 0x5c331c | INT_ADD@0x5c3320 |
| uVar1 | (unique, 0x34700, 4) | 0x5c3314 | INT_ADD@0x5c331c, MULTIEQUAL@0x5c331c |
| uVar1 | (unique, 0x34700, 4) | 0x5c3408 | INT_ADD@0x5c340c |
| uVar1 | (unique, 0x34700, 4) | 0x5c3400 | INT_ADD@0x5c3408, MULTIEQUAL@0x5c3408 |
| uVar1 | (unique, 0x3b200, 4) | 0x5c3a18 | INT_ADD@0x5c3a20, MULTIEQUAL@0x5c3a20 |
| uVar1 | (unique, 0x3b200, 4) | 0x5c3c98 | INT_ADD@0x5c3ca0, MULTIEQUAL@0x5c3ca0 |
| uVar1 | (unique, 0x3b200, 4) | 0x5c3d84 | INT_ADD@0x5c3d8c, MULTIEQUAL@0x5c3d8c |
| uVar1 | (unique, 0x3b200, 4) | 0x5c30e0 | INT_ADD@0x5c30e8, MULTIEQUAL@0x5c30e8 |
| uVar1 | (unique, 0x3b200, 4) | 0x5c330c | INT_ADD@0x5c3314, MULTIEQUAL@0x5c3314 |
| uVar1 | (unique, 0x3b200, 4) | 0x5c33f8 | INT_ADD@0x5c3400, MULTIEQUAL@0x5c3400 |
| NumButtons | (unique, 0x3b200, 4) | 0x5c2c00 | INT_AND@0x5c3554, INT_AND@0x5c2c1c |
| uVar3 | (unique, 0x34700, 4) | 0x5c359c | COPY@0x5c35a8 |
| uVar3 | (unique, 0x34700, 4) | 0x5c35f0 | COPY@0x5c35fc |
| uVar3 | (unique, 0x34700, 4) | 0x5c3640 | COPY@0x5c364c |
| uVar3 | (unique, 0x34700, 4) | 0x5c3690 | COPY@0x5c369c |
| uVar3 | (unique, 0x34700, 4) | 0x5c36e4 | COPY@0x5c36f0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3734 | COPY@0x5c3740 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3784 | COPY@0x5c3790 |
| uVar3 | (unique, 0x34700, 4) | 0x5c37d4 | COPY@0x5c37e0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3824 | COPY@0x5c3830 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3874 | COPY@0x5c3880 |
| uVar3 | (unique, 0x34700, 4) | 0x5c38c4 | COPY@0x5c38d0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3918 | COPY@0x5c3924 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3968 | COPY@0x5c3974 |
| uVar3 | (unique, 0x34700, 4) | 0x5c39b8 | COPY@0x5c39c4 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3a0c | COPY@0x5c3a18 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3a70 | INT_ADD@0x5c3a74 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3a68 | INT_ADD@0x5c3a70, MULTIEQUAL@0x5c3a70 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3aa4 | COPY@0x5c3ab0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3af4 | COPY@0x5c3b00 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3b44 | COPY@0x5c3b50 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3b94 | COPY@0x5c3ba0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3be4 | COPY@0x5c3bf0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3c38 | COPY@0x5c3c44 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3c8c | COPY@0x5c3c98 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3cf0 | INT_ADD@0x5c3cf4 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3ce8 | INT_ADD@0x5c3cf0, MULTIEQUAL@0x5c3cf0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3d24 | COPY@0x5c3d30 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3d78 | COPY@0x5c3d84 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3ddc | INT_ADD@0x5c3de0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3dd4 | INT_ADD@0x5c3ddc, MULTIEQUAL@0x5c3ddc |
| uVar3 | (unique, 0x34700, 4) | 0x5c3e10 | COPY@0x5c3e1c |
| uVar3 | (unique, 0x34700, 4) | 0x5c3e5c | COPY@0x5c3e68 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2c64 | COPY@0x5c2c70 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2cb8 | COPY@0x5c2cc4 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2d08 | COPY@0x5c2d14 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2d58 | COPY@0x5c2d64 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2dac | COPY@0x5c2db8 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2dfc | COPY@0x5c2e08 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2e4c | COPY@0x5c2e58 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2e9c | COPY@0x5c2ea8 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2eec | COPY@0x5c2ef8 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2f3c | COPY@0x5c2f48 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2f8c | COPY@0x5c2f98 |
| uVar3 | (unique, 0x34700, 4) | 0x5c2fe0 | COPY@0x5c2fec |
| uVar3 | (unique, 0x34700, 4) | 0x5c3030 | COPY@0x5c303c |
| uVar3 | (unique, 0x34700, 4) | 0x5c3080 | COPY@0x5c308c |
| uVar3 | (unique, 0x34700, 4) | 0x5c30d4 | COPY@0x5c30e0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3138 | INT_ADD@0x5c313c |
| uVar3 | (unique, 0x34700, 4) | 0x5c3130 | INT_ADD@0x5c3138, MULTIEQUAL@0x5c3138 |
| uVar3 | (unique, 0x34700, 4) | 0x5c316c | COPY@0x5c3178 |
| uVar3 | (unique, 0x34700, 4) | 0x5c31bc | COPY@0x5c31c8 |
| uVar3 | (unique, 0x34700, 4) | 0x5c320c | COPY@0x5c3218 |
| uVar3 | (unique, 0x34700, 4) | 0x5c325c | COPY@0x5c3268 |
| uVar3 | (unique, 0x34700, 4) | 0x5c32ac | COPY@0x5c32b8 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3300 | COPY@0x5c330c |
| uVar3 | (unique, 0x34700, 4) | 0x5c3364 | INT_ADD@0x5c3368 |
| uVar3 | (unique, 0x34700, 4) | 0x5c335c | INT_ADD@0x5c3364, MULTIEQUAL@0x5c3364 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3398 | COPY@0x5c33a4 |
| uVar3 | (unique, 0x34700, 4) | 0x5c33ec | COPY@0x5c33f8 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3450 | INT_ADD@0x5c3454 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3448 | INT_ADD@0x5c3450, MULTIEQUAL@0x5c3450 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3484 | COPY@0x5c3490 |
| uVar3 | (unique, 0x34700, 4) | 0x5c34d4 | COPY@0x5c34e0 |
| uVar3 | (unique, 0x34700, 4) | 0x5c3524 | COPY@0x5c3530 |
| uVar3 | (unique, 0x3b200, 4) | 0x5c3a60 | INT_ADD@0x5c3a68, MULTIEQUAL@0x5c3a68 |
| uVar3 | (unique, 0x3b200, 4) | 0x5c3ce0 | INT_ADD@0x5c3ce8, MULTIEQUAL@0x5c3ce8 |
| uVar3 | (unique, 0x3b200, 4) | 0x5c3dcc | INT_ADD@0x5c3dd4, MULTIEQUAL@0x5c3dd4 |
| uVar3 | (unique, 0x3b200, 4) | 0x5c3128 | INT_ADD@0x5c3130, MULTIEQUAL@0x5c3130 |
| uVar3 | (unique, 0x3b200, 4) | 0x5c3354 | INT_ADD@0x5c335c, MULTIEQUAL@0x5c335c |
| uVar3 | (unique, 0x3b200, 4) | 0x5c3440 | INT_ADD@0x5c3448, MULTIEQUAL@0x5c3448 |
| uVar4 | (unique, 0x34700, 4) | 0x5c35b8 | INT_ADD@0x5c35c0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c35b0 | INT_ADD@0x5c35b8, MULTIEQUAL@0x5c35b8 |
| uVar4 | (unique, 0x34700, 4) | 0x5c360c | INT_ADD@0x5c3614 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3604 | INT_ADD@0x5c360c, MULTIEQUAL@0x5c360c |
| uVar4 | (unique, 0x34700, 4) | 0x5c365c | INT_ADD@0x5c3660 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3654 | INT_ADD@0x5c365c, MULTIEQUAL@0x5c365c |
| uVar4 | (unique, 0x34700, 4) | 0x5c36ac | INT_ADD@0x5c36b4 |
| uVar4 | (unique, 0x34700, 4) | 0x5c36a4 | INT_ADD@0x5c36ac, MULTIEQUAL@0x5c36ac |
| uVar4 | (unique, 0x34700, 4) | 0x5c3700 | INT_ADD@0x5c3708 |
| uVar4 | (unique, 0x34700, 4) | 0x5c36f8 | INT_ADD@0x5c3700, MULTIEQUAL@0x5c3700 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3750 | INT_ADD@0x5c3754 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3748 | INT_ADD@0x5c3750, MULTIEQUAL@0x5c3750 |
| uVar4 | (unique, 0x34700, 4) | 0x5c37a0 | INT_ADD@0x5c37a8 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3798 | INT_ADD@0x5c37a0, MULTIEQUAL@0x5c37a0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c37f0 | INT_ADD@0x5c37f4 |
| uVar4 | (unique, 0x34700, 4) | 0x5c37e8 | INT_ADD@0x5c37f0, MULTIEQUAL@0x5c37f0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3840 | INT_ADD@0x5c3848 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3838 | INT_ADD@0x5c3840, MULTIEQUAL@0x5c3840 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3890 | INT_ADD@0x5c3894 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3888 | INT_ADD@0x5c3890, MULTIEQUAL@0x5c3890 |
| uVar4 | (unique, 0x34700, 4) | 0x5c38e0 | INT_ADD@0x5c38e8 |
| uVar4 | (unique, 0x34700, 4) | 0x5c38d8 | INT_ADD@0x5c38e0, MULTIEQUAL@0x5c38e0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3934 | INT_ADD@0x5c393c |
| uVar4 | (unique, 0x34700, 4) | 0x5c392c | INT_ADD@0x5c3934, MULTIEQUAL@0x5c3934 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3984 | INT_ADD@0x5c3988 |
| uVar4 | (unique, 0x34700, 4) | 0x5c397c | INT_ADD@0x5c3984, MULTIEQUAL@0x5c3984 |
| uVar4 | (unique, 0x34700, 4) | 0x5c39d4 | INT_ADD@0x5c39dc |
| uVar4 | (unique, 0x34700, 4) | 0x5c39cc | INT_ADD@0x5c39d4, MULTIEQUAL@0x5c39d4 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3a54 | COPY@0x5c3a60 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3ac0 | INT_ADD@0x5c3ac8 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3ab8 | INT_ADD@0x5c3ac0, MULTIEQUAL@0x5c3ac0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3b10 | INT_ADD@0x5c3b14 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3b08 | INT_ADD@0x5c3b10, MULTIEQUAL@0x5c3b10 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3b60 | INT_ADD@0x5c3b68 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3b58 | INT_ADD@0x5c3b60, MULTIEQUAL@0x5c3b60 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3bb0 | INT_ADD@0x5c3bb4 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3ba8 | INT_ADD@0x5c3bb0, MULTIEQUAL@0x5c3bb0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3c00 | INT_ADD@0x5c3c08 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3bf8 | INT_ADD@0x5c3c00, MULTIEQUAL@0x5c3c00 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3c54 | INT_ADD@0x5c3c5c |
| uVar4 | (unique, 0x34700, 4) | 0x5c3c4c | INT_ADD@0x5c3c54, MULTIEQUAL@0x5c3c54 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3cd4 | COPY@0x5c3ce0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3d40 | INT_ADD@0x5c3d48 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3d38 | INT_ADD@0x5c3d40, MULTIEQUAL@0x5c3d40 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3dc0 | COPY@0x5c3dcc |
| uVar4 | (unique, 0x34700, 4) | 0x5c3e2c | INT_ADD@0x5c3e30 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3e24 | INT_ADD@0x5c3e2c, MULTIEQUAL@0x5c3e2c |
| uVar4 | (unique, 0x34700, 4) | 0x5c3e78 | INT_ADD@0x5c3e7c |
| uVar4 | (unique, 0x34700, 4) | 0x5c3e70 | INT_ADD@0x5c3e78, MULTIEQUAL@0x5c3e78 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2c80 | INT_ADD@0x5c2c88 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2c78 | INT_ADD@0x5c2c80, MULTIEQUAL@0x5c2c80 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2cd4 | INT_ADD@0x5c2cdc |
| uVar4 | (unique, 0x34700, 4) | 0x5c2ccc | INT_ADD@0x5c2cd4, MULTIEQUAL@0x5c2cd4 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2d24 | INT_ADD@0x5c2d28 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2d1c | INT_ADD@0x5c2d24, MULTIEQUAL@0x5c2d24 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2d74 | INT_ADD@0x5c2d7c |
| uVar4 | (unique, 0x34700, 4) | 0x5c2d6c | INT_ADD@0x5c2d74, MULTIEQUAL@0x5c2d74 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2dc8 | INT_ADD@0x5c2dd0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2dc0 | INT_ADD@0x5c2dc8, MULTIEQUAL@0x5c2dc8 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2e18 | INT_ADD@0x5c2e1c |
| uVar4 | (unique, 0x34700, 4) | 0x5c2e10 | INT_ADD@0x5c2e18, MULTIEQUAL@0x5c2e18 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2e68 | INT_ADD@0x5c2e70 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2e60 | INT_ADD@0x5c2e68, MULTIEQUAL@0x5c2e68 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2eb8 | INT_ADD@0x5c2ebc |
| uVar4 | (unique, 0x34700, 4) | 0x5c2eb0 | INT_ADD@0x5c2eb8, MULTIEQUAL@0x5c2eb8 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2f08 | INT_ADD@0x5c2f10 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2f00 | INT_ADD@0x5c2f08, MULTIEQUAL@0x5c2f08 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2f58 | INT_ADD@0x5c2f5c |
| uVar4 | (unique, 0x34700, 4) | 0x5c2f50 | INT_ADD@0x5c2f58, MULTIEQUAL@0x5c2f58 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2fa8 | INT_ADD@0x5c2fb0 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2fa0 | INT_ADD@0x5c2fa8, MULTIEQUAL@0x5c2fa8 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2ffc | INT_ADD@0x5c3004 |
| uVar4 | (unique, 0x34700, 4) | 0x5c2ff4 | INT_ADD@0x5c2ffc, MULTIEQUAL@0x5c2ffc |
| uVar4 | (unique, 0x34700, 4) | 0x5c304c | INT_ADD@0x5c3050 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3044 | INT_ADD@0x5c304c, MULTIEQUAL@0x5c304c |
| uVar4 | (unique, 0x34700, 4) | 0x5c309c | INT_ADD@0x5c30a4 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3094 | INT_ADD@0x5c309c, MULTIEQUAL@0x5c309c |
| uVar4 | (unique, 0x34700, 4) | 0x5c311c | COPY@0x5c3128 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3188 | INT_ADD@0x5c3190 |
| uVar4 | (unique, 0x34700, 4) | 0x5c3180 | INT_ADD@0x5c3188, MULTIEQUAL@0x5c3188 |
| uVar4 | (unique, 0x34700, 4) | 0x5c31d8 | INT_ADD@0x5c31dc |
| uVar4 | (unique, 0x34700, 4) | 0x5c31d0 | INT_ADD@0x5c31d8, MULTIEQUAL@0x5c31d8 |

---

[Next part →](CControllerConfigManager_InitDefaultControlConfigJoyPad_0x5c2bcc_2.md)