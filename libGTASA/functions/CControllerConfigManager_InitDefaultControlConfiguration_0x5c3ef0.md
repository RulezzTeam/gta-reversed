_Part 1 of 2_ | [Next part](CControllerConfigManager_InitDefaultControlConfiguration_0x5c3ef0_2.md)

---

# Function: `InitDefaultControlConfiguration`

> **Qualified Name:** `CControllerConfigManager::InitDefaultControlConfiguration`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c3ef0` |
| **Signature** | `void InitDefaultControlConfiguration(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1684 |
| **Body Range** | `0x5c3ef0` .. `0x5c593f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:231
DWARF DIE: 9906d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitDefaultControlConfiguration(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c3ef0
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void InitDefaultControlConfiguration(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: LANGUAGE | LANGUAGE
 * TYPE: int * | int
 * TYPE: long | long
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:231
   DWARF DIE: 9906d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitDefaultControlConfiguration(CControllerConfigManager * this)
    */

void __thiscall
CControllerConfigManager::InitDefaultControlConfiguration(CControllerConfigManager *this)

{
  int *piVar1;
  uint uVar2;
  UInt32 UVar3;
  LANGUAGE LVar4;
  bool bVar5;
  UInt32 UVar6;
  UInt32 UVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
                    /* Unresolved local var: int ControllerType@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  ResetSettingOrder(this,GO_FORWARD);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar5 = this->ConfigurationForAction[4][0].m_uiActionInitiator != 0x420;
  uVar8 = 1;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar9 = (uint)bVar5;
  if (this->ConfigurationForAction[4][1].m_uiActionInitiator != 0x420) {
    uVar9 = uVar8;
  }
  if (this->ConfigurationForAction[4][2].m_uiActionInitiator != 0) {
    uVar9 = uVar9 + 1;
  }
  if (this->ConfigurationForAction[4][3].m_uiActionInitiator != 0) {
    uVar9 = uVar9 + 1;
  }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  this->ConfigurationForAction[4][0].m_uiActionInitiator = 0x3fb;
  this->ConfigurationForAction[4][0].m_uiSetOrder = uVar9 + FIRST;
  ResetSettingOrder(this,GO_BACK);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[5][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[5][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[5][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[5][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[5][0].m_uiActionInitiator = 0x3fc;
  this->ConfigurationForAction[5][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,GO_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[6][0].m_uiActionInitiator != 0x420;
  if (bVar5) {
    uVar9 = 2;
  }
  uVar8 = (uint)bVar5;
  if (this->ConfigurationForAction[6][1].m_uiActionInitiator != 0x420) {
    uVar8 = uVar9;
  }
  if (this->ConfigurationForAction[6][2].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  if (this->ConfigurationForAction[6][3].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[6][0].m_uiActionInitiator = 0x3fd;
  this->ConfigurationForAction[6][0].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,GO_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  UVar3 = this->ConfigurationForAction[7][1].m_uiActionInitiator;
  UVar6 = this->ConfigurationForAction[7][2].m_uiActionInitiator;
  bVar5 = this->ConfigurationForAction[7][0].m_uiActionInitiator != 0x420;
  this->ConfigurationForAction[7][0].m_uiActionInitiator = 0x3fe;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (UVar3 != 0x420) {
    uVar2 = uVar8;
  }
  if (UVar6 != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[7][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[7][0].m_uiSetOrder = uVar2 + FIRST;
  LVar4 = FrontEndMenuManager.m_PrefsKeyboardLanguage;
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  ResetSettingOrder(this,CONVERSATION_YES);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar5 = this->ConfigurationForAction[0x2f][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x2f][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x2f][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x2f][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (LVar4 == LANGUAGE_GERMAN) {
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter) */
    this->ConfigurationForAction[0x2f][0].m_uiActionInitiator = 0x5a;
    this->ConfigurationForAction[0x2f][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,PED_SNIPER_ZOOM_IN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar3 = this->ConfigurationForAction[8][2].m_uiActionInitiator;
    bVar5 = this->ConfigurationForAction[8][0].m_uiActionInitiator != 0x420;
    if (bVar5) {
      uVar9 = 2;
    }
    UVar6 = this->ConfigurationForAction[8][3].m_uiActionInitiator;
    uVar8 = (uint)bVar5;
    if (this->ConfigurationForAction[8][1].m_uiActionInitiator != 0x420) {
      uVar8 = uVar9;
    }
    UVar7 = 0x59;
  }
  else {
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter) */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    this->ConfigurationForAction[0x2f][0].m_uiActionInitiator = 0x59;
    this->ConfigurationForAction[0x2f][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,PED_SNIPER_ZOOM_IN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar3 = this->ConfigurationForAction[8][2].m_uiActionInitiator;
    bVar5 = this->ConfigurationForAction[8][0].m_uiActionInitiator != 0x420;
    if (bVar5) {
      uVar9 = 2;
    }
    UVar6 = this->ConfigurationForAction[8][3].m_uiActionInitiator;
    uVar8 = (uint)bVar5;
    if (this->ConfigurationForAction[8][1].m_uiActionInitiator != 0x420) {
      uVar8 = uVar9;
    }
    UVar7 = 0x58;
  }
  if (UVar3 != 0) {
    uVar8 = uVar8 + 1;
  }
  if (UVar6 != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[8][1].m_uiActionInitiator = UVar7;
  this->ConfigurationForAction[8][1].m_uiSetOrder = uVar8 + FIRST;
  LVar4 = FrontEndMenuManager.m_PrefsKeyboardLanguage;
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  ResetSettingOrder(this,GO_FORWARD);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar5 = this->ConfigurationForAction[4][0].m_uiActionInitiator != 0x420;
  uVar8 = 1;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar9 = (uint)bVar5;
  if (this->ConfigurationForAction[4][1].m_uiActionInitiator != 0x420) {
    uVar9 = uVar8;
  }
  if (this->ConfigurationForAction[4][2].m_uiActionInitiator != 0) {
    uVar9 = uVar9 + 1;
  }
  if (this->ConfigurationForAction[4][3].m_uiActionInitiator != 0) {
    uVar9 = uVar9 + 1;
  }
  uVar8 = 1;
  if (LVar4 == LANGUAGE_FRENCH) {
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    this->ConfigurationForAction[4][1].m_uiActionInitiator = 0x5a;
    this->ConfigurationForAction[4][1].m_uiSetOrder = uVar9 + FIRST;
    ResetSettingOrder(this,GO_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    bVar5 = this->ConfigurationForAction[6][0].m_uiActionInitiator != 0x420;
    uVar9 = uVar8;
    if (bVar5) {
      uVar9 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[6][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar9;
    }
    if (this->ConfigurationForAction[6][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[6][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[6][1].m_uiActionInitiator = 0x51;
    this->ConfigurationForAction[6][1].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,PED_CYCLE_WEAPON_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter) */
    bVar5 = this->ConfigurationForAction[3][0].m_uiActionInitiator != 0x420;
    uVar9 = uVar8;
    if (bVar5) {
      uVar9 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[3][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar9;
    }
    if (this->ConfigurationForAction[3][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[3][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[3][0].m_uiActionInitiator = 0x41;
    this->ConfigurationForAction[3][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,PED_SNIPER_ZOOM_OUT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar3 = this->ConfigurationForAction[9][2].m_uiActionInitiator;
    bVar5 = this->ConfigurationForAction[9][0].m_uiActionInitiator != 0x420;
    if (bVar5) {
      uVar8 = 2;
    }
    UVar6 = this->ConfigurationForAction[9][3].m_uiActionInitiator;
    uVar9 = (uint)bVar5;
    if (this->ConfigurationForAction[9][1].m_uiActionInitiator != 0x420) {
      uVar9 = uVar8;
    }
    UVar7 = 0x57;
  }
  else {
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter) */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    this->ConfigurationForAction[4][1].m_uiActionInitiator = 0x57;
    this->ConfigurationForAction[4][1].m_uiSetOrder = uVar9 + FIRST;
    ResetSettingOrder(this,GO_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    bVar5 = this->ConfigurationForAction[6][0].m_uiActionInitiator != 0x420;
    uVar9 = uVar8;
    if (bVar5) {
      uVar9 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[6][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar9;
    }
    if (this->ConfigurationForAction[6][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[6][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[6][1].m_uiActionInitiator = 0x41;
    this->ConfigurationForAction[6][1].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,PED_CYCLE_WEAPON_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    bVar5 = this->ConfigurationForAction[3][0].m_uiActionInitiator != 0x420;
    uVar9 = uVar8;
    if (bVar5) {
      uVar9 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[3][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar9;
    }
    if (this->ConfigurationForAction[3][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[3][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[3][0].m_uiActionInitiator = 0x51;
    this->ConfigurationForAction[3][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,PED_SNIPER_ZOOM_OUT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar3 = this->ConfigurationForAction[9][2].m_uiActionInitiator;
    bVar5 = this->ConfigurationForAction[9][0].m_uiActionInitiator != 0x420;
    if (bVar5) {
      uVar8 = 2;
    }
    UVar6 = this->ConfigurationForAction[9][3].m_uiActionInitiator;
    uVar9 = (uint)bVar5;
    if (this->ConfigurationForAction[9][1].m_uiActionInitiator != 0x420) {
      uVar9 = uVar8;
    }
    UVar7 = 0x5a;
  }
  if (UVar3 != 0) {
    uVar9 = uVar9 + 1;
  }
  if (UVar6 != 0) {
    uVar9 = uVar9 + 1;
  }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  this->ConfigurationForAction[9][1].m_uiActionInitiator = UVar7;
  this->ConfigurationForAction[9][1].m_uiSetOrder = uVar9 + FIRST;
  ResetSettingOrder(this,GO_BACK);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar5 = this->ConfigurationForAction[5][0].m_uiActionInitiator != 0x420;
  uVar8 = 1;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar9 = (uint)bVar5;
  if (this->ConfigurationForAction[5][1].m_uiActionInitiator != 0x420) {
    uVar9 = uVar8;
  }
  if (this->ConfigurationForAction[5][2].m_uiActionInitiator != 0) {
    uVar9 = uVar9 + 1;
  }
  if (this->ConfigurationForAction[5][3].m_uiActionInitiator != 0) {
    uVar9 = uVar9 + 1;
  }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  this->ConfigurationForAction[5][1].m_uiActionInitiator = 0x53;
  this->ConfigurationForAction[5][1].m_uiSetOrder = uVar9 + FIRST;
  ResetSettingOrder(this,GO_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[7][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[7][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[7][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[7][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[7][1].m_uiActionInitiator = 0x44;
  this->ConfigurationForAction[7][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_CYCLE_WEAPON_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[2][0].m_uiActionInitiator != 0x420;
  if (bVar5) {
    uVar9 = 2;
  }
  uVar8 = (uint)bVar5;
  if (this->ConfigurationForAction[2][1].m_uiActionInitiator != 0x420) {
    uVar8 = uVar9;
  }
  if (this->ConfigurationForAction[2][2].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  if (this->ConfigurationForAction[2][3].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[2][0].m_uiActionInitiator = 0x45;
  this->ConfigurationForAction[2][0].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,PED_CYCLE_WEAPON_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[2][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[2][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[2][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[2][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[2][1].m_uiActionInitiator = 0x40f;
  this->ConfigurationForAction[2][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_CYCLE_WEAPON_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[3][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[3][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[3][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[3][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[3][1].m_uiActionInitiator = 0x403;
  this->ConfigurationForAction[3][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_FIREWEAPON);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0][0].m_uiActionInitiator = 0x40e;
  this->ConfigurationForAction[0][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_FIREWEAPON);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0][0].m_uiActionInitiator != 0x420;
  if (bVar5) {
    uVar9 = 2;
  }
  uVar8 = (uint)bVar5;
  if (this->ConfigurationForAction[0][1].m_uiActionInitiator != 0x420) {
    uVar8 = uVar9;
  }
  if (this->ConfigurationForAction[0][2].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  if (this->ConfigurationForAction[0][3].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[0][1].m_uiActionInitiator = 0x419;
  this->ConfigurationForAction[0][1].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,PED_SNIPER_ZOOM_IN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[8][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[8][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[8][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[8][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[8][0].m_uiActionInitiator = 0x3f9;
  this->ConfigurationForAction[8][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_SNIPER_ZOOM_OUT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[9][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[9][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[9][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[9][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[9][0].m_uiActionInitiator = 0x3fa;
  this->ConfigurationForAction[9][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_FIREWEAPON_ALT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[1][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[1][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[1][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[1][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[1][0].m_uiActionInitiator = 0x5c;
  this->ConfigurationForAction[1][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,GROUP_CONTROL_FWD);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x31][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x31][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x31][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x31][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x31][0].m_uiActionInitiator = 0x47;
  this->ConfigurationForAction[0x31][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,GROUP_CONTROL_BWD);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x32][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x32][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x32][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x32][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x32][0].m_uiActionInitiator = 0x48;
  this->ConfigurationForAction[0x32][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,CONVERSATION_NO);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x30][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x30][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x30][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x30][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x30][0].m_uiActionInitiator = 0x4e;
  this->ConfigurationForAction[0x30][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_ENTER_EXIT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[10][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[10][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[10][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[10][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[10][1].m_uiActionInitiator = 0x46;
  this->ConfigurationForAction[10][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_ENTER_EXIT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[10][0].m_uiActionInitiator != 0x420;
  if (bVar5) {
    uVar9 = 2;
  }
  uVar8 = (uint)bVar5;
  if (this->ConfigurationForAction[10][1].m_uiActionInitiator != 0x420) {
    uVar8 = uVar9;
  }
  if (this->ConfigurationForAction[10][2].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  if (this->ConfigurationForAction[10][3].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[10][0].m_uiActionInitiator = 0x415;
  this->ConfigurationForAction[10][0].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,CAMERA_CHANGE_VIEW_ALL_SITUATIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0xb][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0xb][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0xb][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0xb][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0xb][0].m_uiActionInitiator = 0x56;
  this->ConfigurationForAction[0xb][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,CAMERA_CHANGE_VIEW_ALL_SITUATIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0xb][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0xb][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0xb][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0xb][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0xb][1].m_uiActionInitiator = 0x3f7;
  this->ConfigurationForAction[0xb][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_JUMPING);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0xc][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0xc][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0xc][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0xc][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0xc][0].m_uiActionInitiator = 0x416;
  this->ConfigurationForAction[0xc][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_JUMPING);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0xc][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0xc][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0xc][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0xc][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0xc][1].m_uiActionInitiator = 0x41a;
  this->ConfigurationForAction[0xc][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_SPRINT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0xd][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0xd][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0xd][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0xd][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0xd][0].m_uiActionInitiator = 0x20;
  this->ConfigurationForAction[0xd][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_DUCK);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0xf][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0xf][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0xf][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0xf][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0xf][0].m_uiActionInitiator = 0x43;
  this->ConfigurationForAction[0xf][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_ANSWER_PHONE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x10][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x10][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x10][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x10][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x10][0].m_uiActionInitiator = 0x413;
  this->ConfigurationForAction[0x10][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_WALK);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x11][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x11][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x11][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x11][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x11][0].m_uiActionInitiator = 0x41b;
  this->ConfigurationForAction[0x11][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_LOCK_TARGET);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x2d][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x2d][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x2d][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x2d][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x2d][0].m_uiActionInitiator = 0x3f6;
  this->ConfigurationForAction[0x2d][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_LOCK_TARGET);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x2d][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x2d][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x2d][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x2d][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x2d][1].m_uiActionInitiator = 0x414;
  this->ConfigurationForAction[0x2d][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_1RST_PERSON_LOOK_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x20][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x20][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x20][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x20][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x20][0].m_uiActionInitiator = 0x407;
  this->ConfigurationForAction[0x20][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_1RST_PERSON_LOOK_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x21][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x21][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x21][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x21][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x21][0].m_uiActionInitiator = 0x40a;
  this->ConfigurationForAction[0x21][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_1RST_PERSON_LOOK_UP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x33][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x33][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x33][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x33][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x33][0].m_uiActionInitiator = 0x405;
  this->ConfigurationForAction[0x33][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_1RST_PERSON_LOOK_DOWN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x34][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x34][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x34][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x34][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x34][0].m_uiActionInitiator = 0x40c;
  this->ConfigurationForAction[0x34][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_CENTER_CAMERA_BEHIND_PLAYER);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x2c][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x2c][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x2c][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x2c][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x2c][0].m_uiActionInitiator = 0x23;
  this->ConfigurationForAction[0x2c][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_LOOKBEHIND);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0xe][0].m_uiActionInitiator != 0x420;
  if (bVar5) {
    uVar9 = 2;
  }
  uVar8 = (uint)bVar5;
  if (this->ConfigurationForAction[0xe][1].m_uiActionInitiator != 0x420) {
    uVar8 = uVar9;
  }
  if (this->ConfigurationForAction[0xe][2].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  if (this->ConfigurationForAction[0xe][3].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[0xe][0].m_uiActionInitiator = 0x404;
  this->ConfigurationForAction[0xe][0].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,VEHICLE_STEER_UP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x16][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x16][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x16][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x16][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x16][0].m_uiActionInitiator = 0x3fb;
  this->ConfigurationForAction[0x16][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_STEER_DOWN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x17][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x17][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x17][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x17][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x17][0].m_uiActionInitiator = 0x3fc;
  this->ConfigurationForAction[0x17][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_RADIO_STATION_UP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x1a][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1a][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x1a][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x1a][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x1a][0].m_uiActionInitiator = 0x3f5;
  this->ConfigurationForAction[0x1a][0].m_uiSetOrder = uVar2 + FIRST;
  LVar4 = FrontEndMenuManager.m_PrefsKeyboardLanguage;
  ResetSettingOrder(this,VEHICLE_STEER_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar5 = this->ConfigurationForAction[0x14][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x14][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x14][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x14][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (LVar4 == LANGUAGE_FRENCH) {
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    this->ConfigurationForAction[0x14][0].m_uiActionInitiator = 0x51;
    this->ConfigurationForAction[0x14][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,VEHICLE_LOOKLEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    bVar5 = this->ConfigurationForAction[0x22][0].m_uiActionInitiator != 0x420;
    uVar8 = uVar9;
    if (bVar5) {
      uVar8 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[0x22][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar8;
    }
    if (this->ConfigurationForAction[0x22][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[0x22][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[0x22][0].m_uiActionInitiator = 0x41;
    this->ConfigurationForAction[0x22][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,VEHICLE_RADIO_STATION_UP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    bVar5 = this->ConfigurationForAction[0x1a][0].m_uiActionInitiator != 0x420;
    uVar8 = uVar9;
    if (bVar5) {
      uVar8 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[0x1a][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar8;
    }
    if (this->ConfigurationForAction[0x1a][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[0x1a][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[0x1a][1].m_uiActionInitiator = 0x60;
    this->ConfigurationForAction[0x1a][1].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,TOGGLE_SUBMISSIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter) */
    bVar5 = this->ConfigurationForAction[0x1e][0].m_uiActionInitiator != 0x420;
    uVar8 = uVar9;
    if (bVar5) {
      uVar8 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[0x1e][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar8;
    }
    if (this->ConfigurationForAction[0x1e][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[0x1e][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[0x1e][0].m_uiActionInitiator = 0xe9;
    this->ConfigurationForAction[0x1e][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,VEHICLE_ACCELERATE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar3 = this->ConfigurationForAction[0x18][2].m_uiActionInitiator;
    bVar5 = this->ConfigurationForAction[0x18][0].m_uiActionInitiator != 0x420;
    if (bVar5) {
      uVar9 = 2;
    }
    UVar6 = this->ConfigurationForAction[0x18][3].m_uiActionInitiator;
    uVar8 = (uint)bVar5;
    if (this->ConfigurationForAction[0x18][1].m_uiActionInitiator != 0x420) {
      uVar8 = uVar9;
    }
    UVar7 = 0x5a;
  }
  else {
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter) */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    this->ConfigurationForAction[0x14][0].m_uiActionInitiator = 0x41;
    this->ConfigurationForAction[0x14][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,VEHICLE_LOOKLEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    bVar5 = this->ConfigurationForAction[0x22][0].m_uiActionInitiator != 0x420;
    uVar8 = uVar9;
    if (bVar5) {
      uVar8 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[0x22][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar8;
    }
    if (this->ConfigurationForAction[0x22][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[0x22][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[0x22][0].m_uiActionInitiator = 0x51;
    this->ConfigurationForAction[0x22][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,VEHICLE_RADIO_STATION_UP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    bVar5 = this->ConfigurationForAction[0x1a][0].m_uiActionInitiator != 0x420;
    uVar8 = uVar9;
    if (bVar5) {
      uVar8 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[0x1a][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar8;
    }
    if (this->ConfigurationForAction[0x1a][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[0x1a][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[0x1a][1].m_uiActionInitiator = 0x34;
    this->ConfigurationForAction[0x1a][1].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,TOGGLE_SUBMISSIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    bVar5 = this->ConfigurationForAction[0x1e][0].m_uiActionInitiator != 0x420;
    uVar8 = uVar9;
    if (bVar5) {
      uVar8 = 2;
    }
    uVar2 = (uint)bVar5;
    if (this->ConfigurationForAction[0x1e][1].m_uiActionInitiator != 0x420) {
      uVar2 = uVar8;
    }
    if (this->ConfigurationForAction[0x1e][2].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    if (this->ConfigurationForAction[0x1e][3].m_uiActionInitiator != 0) {
      uVar2 = uVar2 + 1;
    }
    this->ConfigurationForAction[0x1e][0].m_uiActionInitiator = 0x32;
    this->ConfigurationForAction[0x1e][0].m_uiSetOrder = uVar2 + FIRST;
    ResetSettingOrder(this,VEHICLE_ACCELERATE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    UVar3 = this->ConfigurationForAction[0x18][2].m_uiActionInitiator;
    bVar5 = this->ConfigurationForAction[0x18][0].m_uiActionInitiator != 0x420;
    if (bVar5) {
      uVar9 = 2;
    }
    UVar6 = this->ConfigurationForAction[0x18][3].m_uiActionInitiator;
    uVar8 = (uint)bVar5;
    if (this->ConfigurationForAction[0x18][1].m_uiActionInitiator != 0x420) {
      uVar8 = uVar9;
    }
    UVar7 = 0x57;
  }
  if (UVar3 != 0) {
    uVar8 = uVar8 + 1;
  }
  if (UVar6 != 0) {
    uVar8 = uVar8 + 1;
  }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  this->ConfigurationForAction[0x18][0].m_uiActionInitiator = UVar7;
  this->ConfigurationForAction[0x18][0].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,TOGGLE_SUBMISSIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar5 = this->ConfigurationForAction[0x1e][0].m_uiActionInitiator != 0x420;
  uVar8 = 1;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar9 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1e][1].m_uiActionInitiator != 0x420) {
    uVar9 = uVar8;
  }
  if (this->ConfigurationForAction[0x1e][2].m_uiActionInitiator != 0) {
    uVar9 = uVar9 + 1;
  }
  if (this->ConfigurationForAction[0x1e][3].m_uiActionInitiator != 0) {
    uVar9 = uVar9 + 1;
  }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  this->ConfigurationForAction[0x1e][1].m_uiActionInitiator = 0x401;
  this->ConfigurationForAction[0x1e][1].m_uiSetOrder = uVar9 + FIRST;
  ResetSettingOrder(this,VEHICLE_FIREWEAPON);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar5 = this->ConfigurationForAction[0x12][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x12][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x12][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x12][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  this->ConfigurationForAction[0x12][0].m_uiActionInitiator = 0x41a;
  this->ConfigurationForAction[0x12][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_FIREWEAPON);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x12][0].m_uiActionInitiator != 0x420;
  if (bVar5) {
    uVar9 = 2;
  }
  uVar8 = (uint)bVar5;
  if (this->ConfigurationForAction[0x12][1].m_uiActionInitiator != 0x420) {
    uVar8 = uVar9;
  }
  if (this->ConfigurationForAction[0x12][2].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  if (this->ConfigurationForAction[0x12][3].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[0x12][1].m_uiActionInitiator = 0x41b;
  this->ConfigurationForAction[0x12][1].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,VEHICLE_FIREWEAPON_ALT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x13][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x13][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x13][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x13][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x13][0].m_uiActionInitiator = 0x419;
  this->ConfigurationForAction[0x13][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_FIREWEAPON_ALT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x13][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x13][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x13][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x13][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x13][1].m_uiActionInitiator = 0x40e;
  this->ConfigurationForAction[0x13][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_BRAKE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x19][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x19][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x19][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x19][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x19][0].m_uiActionInitiator = 0x53;
  this->ConfigurationForAction[0x19][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_STEER_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x15][0].m_uiActionInitiator != 0x420;
  if (bVar5) {
    uVar9 = 2;
  }
  uVar8 = (uint)bVar5;
  if (this->ConfigurationForAction[0x15][1].m_uiActionInitiator != 0x420) {
    uVar8 = uVar9;
  }
  if (this->ConfigurationForAction[0x15][2].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  if (this->ConfigurationForAction[0x15][3].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[0x15][0].m_uiActionInitiator = 0x44;
  this->ConfigurationForAction[0x15][0].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,VEHICLE_STEER_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x14][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x14][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x14][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x14][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x14][1].m_uiActionInitiator = 0x3fd;
  this->ConfigurationForAction[0x14][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_STEER_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x15][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x15][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x15][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x15][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x15][1].m_uiActionInitiator = 0x3fe;
  this->ConfigurationForAction[0x15][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_HORN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x1d][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1d][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x1d][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x1d][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x1d][0].m_uiActionInitiator = 0x414;
  this->ConfigurationForAction[0x1d][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_HORN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x1d][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1d][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x1d][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x1d][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x1d][1].m_uiActionInitiator = 0x48;
  this->ConfigurationForAction[0x1d][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_HANDBRAKE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x1f][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1f][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x1f][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x1f][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x1f][0].m_uiActionInitiator = 0x20;
  this->ConfigurationForAction[0x1f][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_HANDBRAKE);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x1f][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1f][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x1f][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x1f][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x1f][1].m_uiActionInitiator = 0x41a;
  this->ConfigurationForAction[0x1f][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_LOOKRIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x23][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x23][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x23][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x23][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x23][0].m_uiActionInitiator = 0x45;
  this->ConfigurationForAction[0x23][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_TURRETLEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x26][0].m_uiActionInitiator != 0x420;
  if (bVar5) {
    uVar9 = 2;
  }
  uVar8 = (uint)bVar5;
  if (this->ConfigurationForAction[0x26][1].m_uiActionInitiator != 0x420) {
    uVar8 = uVar9;
  }
  if (this->ConfigurationForAction[0x26][2].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  if (this->ConfigurationForAction[0x26][3].m_uiActionInitiator != 0) {
    uVar8 = uVar8 + 1;
  }
  this->ConfigurationForAction[0x26][0].m_uiActionInitiator = 0x407;
  this->ConfigurationForAction[0x26][0].m_uiSetOrder = uVar8 + FIRST;
  ResetSettingOrder(this,VEHICLE_TURRETRIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x27][0].m_uiActionInitiator != 0x420;
  uVar9 = 1;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x27][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x27][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x27][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x27][0].m_uiActionInitiator = 0x40a;
  this->ConfigurationForAction[0x27][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_TURRETUP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x28][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x28][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x28][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x28][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x28][0].m_uiActionInitiator = 0x405;
  this->ConfigurationForAction[0x28][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_TURRETDOWN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x29][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x29][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x29][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x29][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x29][0].m_uiActionInitiator = 0x40c;
  this->ConfigurationForAction[0x29][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_TURRETUP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x28][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x28][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x28][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x28][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x28][1].m_uiActionInitiator = 0x3f8;
  this->ConfigurationForAction[0x28][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_TURRETDOWN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  bVar5 = this->ConfigurationForAction[0x29][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x29][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x29][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x29][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  this->ConfigurationForAction[0x29][1].m_uiActionInitiator = 0x3f6;
  this->ConfigurationForAction[0x29][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_RADIO_TRACK_SKIP);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x1c][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1c][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x1c][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x1c][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x1c][0].m_uiActionInitiator = 0x3ed;
  this->ConfigurationForAction[0x1c][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_RADIO_STATION_DOWN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x1b][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1b][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x1b][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x1b][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x1b][0].m_uiActionInitiator = 0x3f6;
  this->ConfigurationForAction[0x1b][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,VEHICLE_RADIO_STATION_DOWN);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x1b][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x1b][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x1b][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x1b][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x1b][1].m_uiActionInitiator = 0x52;
  this->ConfigurationForAction[0x1b][1].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_CYCLE_TARGET_LEFT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
                    /* Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
  bVar5 = this->ConfigurationForAction[0x2a][0].m_uiActionInitiator != 0x420;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (this->ConfigurationForAction[0x2a][1].m_uiActionInitiator != 0x420) {
    uVar2 = uVar8;
  }
  if (this->ConfigurationForAction[0x2a][2].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x2a][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  this->ConfigurationForAction[0x2a][0].m_uiActionInitiator = 0x5b;
  this->ConfigurationForAction[0x2a][0].m_uiSetOrder = uVar2 + FIRST;
  ResetSettingOrder(this,PED_CYCLE_TARGET_RIGHT);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
  UVar3 = this->ConfigurationForAction[0x2b][1].m_uiActionInitiator;
  UVar6 = this->ConfigurationForAction[0x2b][2].m_uiActionInitiator;
  bVar5 = this->ConfigurationForAction[0x2b][0].m_uiActionInitiator != 0x420;
  this->ConfigurationForAction[0x2b][0].m_uiActionInitiator = 0x5d;
  uVar8 = uVar9;
  if (bVar5) {
    uVar8 = 2;
  }
  uVar2 = (uint)bVar5;
  if (UVar3 != 0x420) {
    uVar2 = uVar8;
  }
  if (UVar6 != 0) {
    uVar2 = uVar2 + 1;
  }
  if (this->ConfigurationForAction[0x2b][3].m_uiActionInitiator != 0) {
    uVar2 = uVar2 + 1;
  }
  lVar10 = -0x7b;
  lVar11 = 0x4088;
  this->ConfigurationForAction[0x2b][0].m_uiSetOrder = uVar2 + FIRST;
  do {
                    /* Begin: lexical_block_85
                       Unresolved local var: int ndx@[???]
                       Begin: inline void
                       SetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, Int32 RwKeyCode, eControllerType
                       ControllerArraytoEnter)
                       Unresolved local var: UInt32 SetOrder@[???] */
    ResetSettingOrder(this,(int)lVar10 + NUM_OF_CONTROLLER_ACTIONS);
                    /* Begin: inline UInt32 GetNumOfSettingsForAction(CControllerConfigManager *
                       this, e_ControllerAction Action)
                       Unresolved local var: UInt32 NumOfActions@[???] */
    piVar1 = (int *)((long)(this->m_arrControllerActionName + -1) + 0x44 + lVar11);
    lVar10 = lVar10 + 1;
    lVar11 = lVar11 + 0x20;
    uVar8 = uVar9;
    if (piVar1[-6] != 0x420) {
      uVar8 = 2;
    }
    uVar2 = (uint)(piVar1[-6] != 0x420);
    if (piVar1[-4] != 0x420) {
      uVar2 = uVar8;
    }
    if (piVar1[-2] != 0) {
      uVar2 = uVar2 + 1;
    }
    if (*piVar1 != 0) {
      uVar2 = uVar2 + 1;
    }
    piVar1[-6] = 0x3f0;
    piVar1[-5] = uVar2 + 1;
  } while (lVar10 != 0);
  this->m_bStickR_X_Rgh_Lft_MovementBothDown[0] = false;
  this->m_bStickR_X_Rgh_Lft_MovementBothDown[1] = false;
  this->m_bStickR_X_Rgh_Lft_MovementBothDown[2] = false;
  this->m_bStickR_X_Rgh_Lft_MovementBothDown[3] = false;
  this->m_bStickR_Up_Dwn_MovementBothDown[0] = false;
  this->m_bStickR_Up_Dwn_MovementBothDown[1] = false;
  this->m_bStickR_Up_Dwn_MovementBothDown[2] = false;
  this->m_bStickR_Up_Dwn_MovementBothDown[3] = false;
  this->m_bStickL_X_Rgh_Lft_MovementBothDown[0] = false;
  this->m_bStickL_X_Rgh_Lft_MovementBothDown[1] = false;
  this->m_bStickL_X_Rgh_Lft_MovementBothDown[2] = false;
  this->m_bStickL_X_Rgh_Lft_MovementBothDown[3] = false;
  this->m_bStickL_Up_Dwn_MovementBothDown[0] = false;
  this->m_bStickL_Up_Dwn_MovementBothDown[1] = false;
  this->m_bStickL_Up_Dwn_MovementBothDown[2] = false;
  this->m_bStickL_Up_Dwn_MovementBothDown[3] = false;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c3f0c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 1 | `0x5c3f0c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5c3f10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003531, 8)` | Load value from memory address |
| 3 | `0x5c3f10` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c3f10` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c3f10` | **PTRSUB** | `(unique, 0x10003531, 8)` | `(unique, 0x10000979, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c3f10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000969, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x5c3f14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000991, 8)` | Load value from memory address |
| 8 | `0x5c3f14` | **PTRSUB** | `(unique, 0x10000981, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c3f14` | **PTRSUB** | `(unique, 0x10000991, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c3f14` | **PTRADD** | `(unique, 0x10003541, 8)` | `(unique, 0x10000981, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5c3f14` | **PTRSUB** | `(unique, 0x10003549, 8)` | `(unique, 0x10003541, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c3f14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003549, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x5c3f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a9, 8)` | Load value from memory address |
| 14 | `0x5c3f1c` | **PTRSUB** | `(unique, 0x10000999, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c3f1c` | **PTRSUB** | `(unique, 0x100009a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c3f1c` | **PTRADD** | `(unique, 0x10003559, 8)` | `(unique, 0x10000999, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5c3f1c` | **PTRSUB** | `(unique, 0x10003561, 8)` | `(unique, 0x10003559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c3f1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003561, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x5c3f20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 20 | `0x5c3f28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 21 | `0x5c3f28` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 22 | `0x5c3f28` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5c3f28` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 24 | `0x5c3f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 25 | `0x5c3f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009c1, 8)` | Load value from memory address |
| 26 | `0x5c3f30` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c3f30` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c3f30` | **PTRADD** | `(unique, 0x10003571, 8)` | `(unique, 0x100009b1, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5c3f30` | **PTRSUB** | `(unique, 0x10003579, 8)` | `(unique, 0x10003571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c3f30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003579, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5c3f34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5c3f34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f59, 4), (unique, 0x10006f5d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5c3f34` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5c3f34` | **COPY** | `(unique, 0x10006f59, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 35 | `0x5c3f34` | **COPY** | `(unique, 0x10006f5d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 36 | `0x5c3f38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 37 | `0x5c3f3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5c3f3c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 39 | `0x5c3f3c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5c3f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 41 | `0x5c3f44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5c3f44` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 43 | `0x5c3f44` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5c3f4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 45 | `0x5c3f58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003589, 8), (const, 0x3fb, 4)` | Store value to memory address |
| 46 | `0x5c3f58` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5c3f58` | **PTRSUB** | `(unique, 0x100009c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c3f58` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c3f58` | **PTRSUB** | `(unique, 0x10003589, 8)` | `(unique, 0x100009d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c3f58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009c9, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5c3f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 52 | `0x5c3f5c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5c3f5c` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c3f5c` | **PTRADD** | `(unique, 0x10003599, 8)` | `(unique, 0x100009e1, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x5c3f5c` | **PTRSUB** | `(unique, 0x100035a1, 8)` | `(unique, 0x10003599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5c3f5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100035a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c3f60` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 58 | `0x5c3f60` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5c3f64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100035b1, 8)` | Load value from memory address |
| 60 | `0x5c3f64` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c3f64` | **PTRSUB** | `(unique, 0x10000a01, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5c3f64` | **PTRSUB** | `(unique, 0x100035b1, 8)` | `(unique, 0x10000a01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c3f64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009f1, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x5c3f68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a19, 8)` | Load value from memory address |
| 65 | `0x5c3f68` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c3f68` | **PTRSUB** | `(unique, 0x10000a19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c3f68` | **PTRADD** | `(unique, 0x100035c1, 8)` | `(unique, 0x10000a09, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5c3f68` | **PTRSUB** | `(unique, 0x100035c9, 8)` | `(unique, 0x100035c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5c3f68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100035c9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5c3f6c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a31, 8)` | Load value from memory address |
| 71 | `0x5c3f6c` | **PTRSUB** | `(unique, 0x10000a21, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c3f6c` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c3f6c` | **PTRADD** | `(unique, 0x100035d9, 8)` | `(unique, 0x10000a21, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5c3f6c` | **PTRSUB** | `(unique, 0x100035e1, 8)` | `(unique, 0x100035d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5c3f6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100035e1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5c3f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 77 | `0x5c3f7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5c3f7c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 79 | `0x5c3f7c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006cc5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5c3f7c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 81 | `0x5c3f7c` | **COPY** | `(unique, 0x10006cc5, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 82 | `0x5c3f80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 83 | `0x5c3f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a49, 8)` | Load value from memory address |
| 84 | `0x5c3f84` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5c3f84` | **PTRSUB** | `(unique, 0x10000a49, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5c3f84` | **PTRADD** | `(unique, 0x100035f1, 8)` | `(unique, 0x10000a39, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5c3f84` | **PTRSUB** | `(unique, 0x100035f9, 8)` | `(unique, 0x100035f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5c3f84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100035f9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5c3f88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x5c3f88` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f51, 4), (unique, 0x10006f55, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5c3f88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x5c3f88` | **COPY** | `(unique, 0x10006f51, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 93 | `0x5c3f88` | **COPY** | `(unique, 0x10006f55, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 94 | `0x5c3f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 95 | `0x5c3f90` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5c3f90` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 97 | `0x5c3f90` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5c3f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 99 | `0x5c3f98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5c3f98` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 101 | `0x5c3f98` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5c3fa0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x5c3fa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003609, 8), (const, 0x3fc, 4)` | Store value to memory address |
| 104 | `0x5c3fa8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5c3fa8` | **PTRSUB** | `(unique, 0x10000a51, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5c3fa8` | **PTRSUB** | `(unique, 0x10000a61, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c3fa8` | **PTRSUB** | `(unique, 0x10003609, 8)` | `(unique, 0x10000a61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5c3fa8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a51, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5c3fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 110 | `0x5c3fac` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5c3fac` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5c3fac` | **PTRADD** | `(unique, 0x10003619, 8)` | `(unique, 0x10000a69, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x5c3fac` | **PTRSUB** | `(unique, 0x10003621, 8)` | `(unique, 0x10003619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5c3fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003621, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5c3fb0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 116 | `0x5c3fb0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5c3fb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003631, 8)` | Load value from memory address |
| 118 | `0x5c3fb4` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5c3fb4` | **PTRSUB** | `(unique, 0x10000a89, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5c3fb4` | **PTRSUB** | `(unique, 0x10003631, 8)` | `(unique, 0x10000a89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5c3fb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a79, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x5c3fb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa1, 8)` | Load value from memory address |
| 123 | `0x5c3fb8` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5c3fb8` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x5c3fb8` | **PTRADD** | `(unique, 0x10003641, 8)` | `(unique, 0x10000a91, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x5c3fb8` | **PTRSUB** | `(unique, 0x10003649, 8)` | `(unique, 0x10003641, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c3fb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003649, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5c3fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab9, 8)` | Load value from memory address |
| 129 | `0x5c3fbc` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5c3fbc` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5c3fbc` | **PTRADD** | `(unique, 0x10003659, 8)` | `(unique, 0x10000aa9, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5c3fbc` | **PTRSUB** | `(unique, 0x10003661, 8)` | `(unique, 0x10003659, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5c3fbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003661, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5c3fc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 135 | `0x5c3fcc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x5c3fcc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 137 | `0x5c3fcc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5c3fd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 139 | `0x5c3fd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ad1, 8)` | Load value from memory address |
| 140 | `0x5c3fd4` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5c3fd4` | **PTRSUB** | `(unique, 0x10000ad1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5c3fd4` | **PTRADD** | `(unique, 0x10003671, 8)` | `(unique, 0x10000ac1, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5c3fd4` | **PTRSUB** | `(unique, 0x10003679, 8)` | `(unique, 0x10003671, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x5c3fd4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003679, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 145 | `0x5c3fd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5c3fd8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f49, 4), (unique, 0x10006f4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5c3fd8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x5c3fd8` | **COPY** | `(unique, 0x10006f49, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 149 | `0x5c3fd8` | **COPY** | `(unique, 0x10006f4d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 150 | `0x5c3fdc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 151 | `0x5c3fe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 152 | `0x5c3fe0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x5c3fe0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x5c3fe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 155 | `0x5c3fe8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x5c3fe8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 157 | `0x5c3fe8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x5c3ff0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 159 | `0x5c3ff8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003689, 8), (const, 0x3fd, 4)` | Store value to memory address |
| 160 | `0x5c3ff8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5c3ff8` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5c3ff8` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c3ff8` | **PTRSUB** | `(unique, 0x10003689, 8)` | `(unique, 0x10000ae9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5c3ff8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad9, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x5c3ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 166 | `0x5c3ffc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x138, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5c3ffc` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5c3ffc` | **PTRADD** | `(unique, 0x10003699, 8)` | `(unique, 0x10000af1, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5c3ffc` | **PTRSUB** | `(unique, 0x100036a1, 8)` | `(unique, 0x10003699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5c3ffc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100036a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c4000` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 172 | `0x5c4000` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5c4004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100036b1, 8)` | Load value from memory address |
| 174 | `0x5c4004` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c4004` | **PTRSUB** | `(unique, 0x10000b11, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5c4004` | **PTRSUB** | `(unique, 0x100036b1, 8)` | `(unique, 0x10000b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5c4004` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b01, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5c4008` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b29, 8)` | Load value from memory address |
| 179 | `0x5c4008` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5c4008` | **PTRSUB** | `(unique, 0x10000b29, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5c4008` | **PTRADD** | `(unique, 0x100036c1, 8)` | `(unique, 0x10000b19, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x5c4008` | **PTRSUB** | `(unique, 0x100036c9, 8)` | `(unique, 0x100036c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x5c4008` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100036c9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x5c400c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b41, 8)` | Load value from memory address |
| 185 | `0x5c400c` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5c400c` | **PTRSUB** | `(unique, 0x10000b41, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5c400c` | **PTRADD** | `(unique, 0x100036d9, 8)` | `(unique, 0x10000b31, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5c400c` | **PTRSUB** | `(unique, 0x100036e1, 8)` | `(unique, 0x100036d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5c400c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100036e1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5c4014` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 191 | `0x5c4018` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100036f1, 8), (const, 0x3fe, 4)` | Store value to memory address |
| 192 | `0x5c4018` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5c4018` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5c4018` | **PTRSUB** | `(unique, 0x10000b59, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5c4018` | **PTRSUB** | `(unique, 0x100036f1, 8)` | `(unique, 0x10000b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5c4018` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b49, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5c4020` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 198 | `0x5c4020` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 199 | `0x5c4020` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006cc1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x5c4020` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 201 | `0x5c4020` | **COPY** | `(unique, 0x10006cc1, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 202 | `0x5c4024` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 203 | `0x5c4028` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b71, 8)` | Load value from memory address |
| 204 | `0x5c4028` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5c4028` | **PTRSUB** | `(unique, 0x10000b71, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x5c4028` | **PTRADD** | `(unique, 0x10003701, 8)` | `(unique, 0x10000b61, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x5c4028` | **PTRSUB** | `(unique, 0x10003709, 8)` | `(unique, 0x10003701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x5c4028` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003709, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x5c402c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x5c402c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f41, 4), (unique, 0x10006f45, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x5c402c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x5c402c` | **COPY** | `(unique, 0x10006f41, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 213 | `0x5c402c` | **COPY** | `(unique, 0x10006f45, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 214 | `0x5c4030` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x5c4034` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x5c4034` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 217 | `0x5c4034` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x5c4038` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 219 | `0x5c403c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x5c403c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 221 | `0x5c403c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x5c4040` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 223 | `0x5c4044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 224 | `0x5c4044` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5c4044` | **PTRSUB** | `(unique, 0x10000b79, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5c4044` | **PTRADD** | `(unique, 0x10003719, 8)` | `(unique, 0x10000b79, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x5c4044` | **PTRSUB** | `(unique, 0x10003721, 8)` | `(unique, 0x10003719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5c4044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003721, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5c4044` | **COPY** | `(unique, 0x10006bb9, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 230 | `0x5c405c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2f, 4)` | Direct function call |
| 231 | `0x5c405c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5c4060` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003731, 8)` | Load value from memory address |
| 233 | `0x5c4060` | **PTRSUB** | `(unique, 0x10000b89, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5c4060` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5c4060` | **PTRSUB** | `(unique, 0x10003731, 8)` | `(unique, 0x10000b99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x5c4060` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b89, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x5c4064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bb1, 8)` | Load value from memory address |
| 238 | `0x5c4064` | **PTRSUB** | `(unique, 0x10000ba1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5c4064` | **PTRSUB** | `(unique, 0x10000bb1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5c4064` | **PTRADD** | `(unique, 0x10003741, 8)` | `(unique, 0x10000ba1, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 241 | `0x5c4064` | **PTRSUB** | `(unique, 0x10003749, 8)` | `(unique, 0x10003741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5c4064` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003749, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5c4068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bc9, 8)` | Load value from memory address |
| 244 | `0x5c4068` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5c4068` | **PTRSUB** | `(unique, 0x10000bc9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5c4068` | **PTRADD** | `(unique, 0x10003759, 8)` | `(unique, 0x10000bb9, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x5c4068` | **PTRSUB** | `(unique, 0x10003761, 8)` | `(unique, 0x10003759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5c4068` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003761, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x5c406c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000be1, 8)` | Load value from memory address |
| 250 | `0x5c406c` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5c406c` | **PTRSUB** | `(unique, 0x10000be1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5c406c` | **PTRADD** | `(unique, 0x10003771, 8)` | `(unique, 0x10000bd1, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x5c406c` | **PTRSUB** | `(unique, 0x10003779, 8)` | `(unique, 0x10003771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5c406c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003779, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x5c4070` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 256 | `0x5c4078` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 257 | `0x5c4078` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 258 | `0x5c4078` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006cbd, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5c4078` | **COPY** | `(unique, 0x10006cbd, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 260 | `0x5c407c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 261 | `0x5c4080` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5c4080` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f39, 4), (unique, 0x10006f3d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5c4080` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 264 | `0x5c4080` | **COPY** | `(unique, 0x10006f39, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 265 | `0x5c4080` | **COPY** | `(unique, 0x10006f3d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 266 | `0x5c4084` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 267 | `0x5c4088` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x5c4088` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 269 | `0x5c4088` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x5c408c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 271 | `0x5c4090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x5c4090` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 273 | `0x5c4090` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x5c4094` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10006bb9, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 275 | `0x5c4098` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 276 | `0x5c409c` | **CBRANCH** | `` | `(ram, 0x5c40e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 277 | `0x5c40ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003789, 8), (const, 0x5a, 4)` | Store value to memory address |
| 278 | `0x5c40ac` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5c40ac` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5c40ac` | **PTRSUB** | `(unique, 0x10000bf9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5c40ac` | **PTRSUB** | `(unique, 0x10003789, 8)` | `(unique, 0x10000bf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5c40ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000be9, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x5c40b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 284 | `0x5c40b0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5c40b0` | **PTRSUB** | `(unique, 0x10000c01, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5c40b0` | **PTRADD** | `(unique, 0x10003799, 8)` | `(unique, 0x10000c01, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x5c40b0` | **PTRSUB** | `(unique, 0x100037a1, 8)` | `(unique, 0x10003799, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5c40b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100037a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5c40b4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 290 | `0x5c40b4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5c40b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100037b1, 8)` | Load value from memory address |
| 292 | `0x5c40b8` | **PTRSUB** | `(unique, 0x10000c11, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x5c40b8` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5c40b8` | **PTRSUB** | `(unique, 0x100037b1, 8)` | `(unique, 0x10000c21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x5c40b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c11, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 296 | `0x5c40bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c39, 8)` | Load value from memory address |
| 297 | `0x5c40bc` | **PTRSUB** | `(unique, 0x10000c29, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5c40bc` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5c40bc` | **PTRADD** | `(unique, 0x100037c1, 8)` | `(unique, 0x10000c29, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x5c40bc` | **PTRSUB** | `(unique, 0x100037c9, 8)` | `(unique, 0x100037c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5c40bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100037c9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x5c40c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c51, 8)` | Load value from memory address |
| 303 | `0x5c40c0` | **PTRSUB** | `(unique, 0x10000c41, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5c40c0` | **PTRSUB** | `(unique, 0x10000c51, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5c40c0` | **PTRADD** | `(unique, 0x100037d9, 8)` | `(unique, 0x10000c41, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5c40c0` | **PTRSUB** | `(unique, 0x100037e1, 8)` | `(unique, 0x100037d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5c40c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100037e1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 308 | `0x5c40c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 309 | `0x5c40cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 310 | `0x5c40cc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 311 | `0x5c40cc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5c40d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 313 | `0x5c40d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c69, 8)` | Load value from memory address |
| 314 | `0x5c40d4` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5c40d4` | **PTRSUB** | `(unique, 0x10000c69, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x5c40d4` | **PTRADD** | `(unique, 0x100037f1, 8)` | `(unique, 0x10000c59, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x5c40d4` | **PTRSUB** | `(unique, 0x100037f9, 8)` | `(unique, 0x100037f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5c40d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100037f9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x5c40d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 320 | `0x5c40d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f31, 4), (unique, 0x10006f35, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5c40d8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 322 | `0x5c40d8` | **COPY** | `(unique, 0x10006f31, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 323 | `0x5c40d8` | **COPY** | `(unique, 0x10006f35, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 324 | `0x5c40dc` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 325 | `0x5c40e0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x59, 4)` | Direct copy/assignment of a value |
| 326 | `0x5c40e4` | **BRANCH** | `` | `(ram, 0x5c412c, 1)` | Unconditional jump to target address |
| 327 | `0x5c40f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003809, 8), (const, 0x59, 4)` | Store value to memory address |
| 328 | `0x5c40f4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1e0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5c40f4` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5c40f4` | **PTRSUB** | `(unique, 0x10000c81, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5c40f4` | **PTRSUB** | `(unique, 0x10003809, 8)` | `(unique, 0x10000c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5c40f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c71, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x5c40f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 334 | `0x5c40f8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1e10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5c40f8` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5c40f8` | **PTRADD** | `(unique, 0x10003819, 8)` | `(unique, 0x10000c89, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x5c40f8` | **PTRSUB** | `(unique, 0x10003821, 8)` | `(unique, 0x10003819, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5c40f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003821, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5c40fc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 340 | `0x5c40fc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1e12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5c4100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003831, 8)` | Load value from memory address |
| 342 | `0x5c4100` | **PTRSUB** | `(unique, 0x10000c99, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5c4100` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x5c4100` | **PTRSUB** | `(unique, 0x10003831, 8)` | `(unique, 0x10000ca9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5c4100` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c99, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x5c4104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc1, 8)` | Load value from memory address |
| 347 | `0x5c4104` | **PTRSUB** | `(unique, 0x10000cb1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5c4104` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5c4104` | **PTRADD** | `(unique, 0x10003841, 8)` | `(unique, 0x10000cb1, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x5c4104` | **PTRSUB** | `(unique, 0x10003849, 8)` | `(unique, 0x10003841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5c4104` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003849, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x5c4108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd9, 8)` | Load value from memory address |
| 353 | `0x5c4108` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5c4108` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5c4108` | **PTRADD** | `(unique, 0x10003859, 8)` | `(unique, 0x10000cc9, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x5c4108` | **PTRSUB** | `(unique, 0x10003861, 8)` | `(unique, 0x10003859, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5c4108` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003861, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x5c410c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 359 | `0x5c4114` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x5c4114` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 361 | `0x5c4114` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5c4118` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 363 | `0x5c411c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf1, 8)` | Load value from memory address |
| 364 | `0x5c411c` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5c411c` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5c411c` | **PTRADD** | `(unique, 0x10003871, 8)` | `(unique, 0x10000ce1, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x5c411c` | **PTRSUB** | `(unique, 0x10003879, 8)` | `(unique, 0x10003871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5c411c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003879, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 369 | `0x5c4120` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x5c4120` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f29, 4), (unique, 0x10006f2d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5c4120` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 372 | `0x5c4120` | **COPY** | `(unique, 0x10006f29, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 373 | `0x5c4120` | **COPY** | `(unique, 0x10006f2d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 374 | `0x5c4128` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x58, 4)` | Direct copy/assignment of a value |
| 375 | `0x5c412c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 376 | `0x5c412c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 377 | `0x5c412c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x5c412c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x5c412c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x5c412c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5c412c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x5c412c` | **MULTIEQUAL** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (ram, 0xd1de84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x5c4130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 384 | `0x5c4134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 385 | `0x5c4134` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 386 | `0x5c4134` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x5c4138` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 388 | `0x5c413c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d09, 8), (register, 0x4050, 4)` | Store value to memory address |
| 389 | `0x5c413c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5c413c` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5c413c` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5c413c` | **PTRADD** | `(unique, 0x10003889, 8)` | `(unique, 0x10000cf9, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x5c413c` | **PTRSUB** | `(unique, 0x10003891, 8)` | `(unique, 0x10003889, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5c413c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003891, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x5c4140` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 396 | `0x5c4140` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5c4140` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x5c4140` | **PTRADD** | `(unique, 0x100038a1, 8)` | `(unique, 0x10000d11, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x5c4140` | **PTRSUB** | `(unique, 0x100038a9, 8)` | `(unique, 0x100038a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5c4140` | **PTRADD** | `(unique, 0x10005fa9, 8)` | `(unique, 0x100038a9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x5c4140` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005fa9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x5c4140` | **COPY** | `(unique, 0x10006bbd, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 403 | `0x5c4150` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 404 | `0x5c4150` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5c4154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100038b9, 8)` | Load value from memory address |
| 406 | `0x5c4154` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5c4154` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5c4154` | **PTRSUB** | `(unique, 0x100038b9, 8)` | `(unique, 0x10000d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5c4154` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d21, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 410 | `0x5c4158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d49, 8)` | Load value from memory address |
| 411 | `0x5c4158` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x5c4158` | **PTRSUB** | `(unique, 0x10000d49, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x5c4158` | **PTRADD** | `(unique, 0x100038c9, 8)` | `(unique, 0x10000d39, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x5c4158` | **PTRSUB** | `(unique, 0x100038d1, 8)` | `(unique, 0x100038c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x5c4158` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100038d1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 416 | `0x5c4160` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d61, 8)` | Load value from memory address |
| 417 | `0x5c4160` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5c4160` | **PTRSUB** | `(unique, 0x10000d61, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5c4160` | **PTRADD** | `(unique, 0x100038e1, 8)` | `(unique, 0x10000d51, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x5c4160` | **PTRSUB** | `(unique, 0x100038e9, 8)` | `(unique, 0x100038e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5c4160` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100038e9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x5c4164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 423 | `0x5c416c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 424 | `0x5c416c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 425 | `0x5c416c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5c416c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 427 | `0x5c4170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 428 | `0x5c4174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d79, 8)` | Load value from memory address |
| 429 | `0x5c4174` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5c4174` | **PTRSUB** | `(unique, 0x10000d79, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5c4174` | **PTRADD** | `(unique, 0x100038f9, 8)` | `(unique, 0x10000d69, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x5c4174` | **PTRSUB** | `(unique, 0x10003901, 8)` | `(unique, 0x100038f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5c4174` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003901, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x5c4178` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x5c4178` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f21, 4), (unique, 0x10006f25, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5c4178` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 437 | `0x5c4178` | **COPY** | `(unique, 0x10006f21, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 438 | `0x5c4178` | **COPY** | `(unique, 0x10006f25, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 439 | `0x5c417c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 440 | `0x5c4180` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x5c4180` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 442 | `0x5c4180` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5c4184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 444 | `0x5c4188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x5c4188` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 446 | `0x5c4188` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x5c418c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10006bbd, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 448 | `0x5c4190` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 449 | `0x5c4194` | **CBRANCH** | `` | `(ram, 0x5c4280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 450 | `0x5c4194` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 451 | `0x5c41a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d91, 8), (const, 0x5a, 4)` | Store value to memory address |
| 452 | `0x5c41a4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x2cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5c41a4` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5c41a4` | **PTRSUB** | `(unique, 0x10000d91, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5c41a4` | **PTRADD** | `(unique, 0x10003911, 8)` | `(unique, 0x10000d81, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x5c41a4` | **PTRSUB** | `(unique, 0x10003919, 8)` | `(unique, 0x10003911, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x5c41a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003919, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 458 | `0x5c41a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 459 | `0x5c41a8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x2cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5c41a8` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5c41a8` | **PTRADD** | `(unique, 0x10003929, 8)` | `(unique, 0x10000d99, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x5c41a8` | **PTRSUB** | `(unique, 0x10003931, 8)` | `(unique, 0x10003929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5c41a8` | **PTRADD** | `(unique, 0x10005fd9, 8)` | `(unique, 0x10003931, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x5c41a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005fd9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5c41ac` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 466 | `0x5c41ac` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5c41b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003941, 8)` | Load value from memory address |
| 468 | `0x5c41b0` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5c41b0` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5c41b0` | **PTRSUB** | `(unique, 0x10003941, 8)` | `(unique, 0x10000db9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5c41b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000da9, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x5c41b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd1, 8)` | Load value from memory address |
| 473 | `0x5c41b4` | **PTRSUB** | `(unique, 0x10000dc1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5c41b4` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5c41b4` | **PTRADD** | `(unique, 0x10003951, 8)` | `(unique, 0x10000dc1, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 476 | `0x5c41b4` | **PTRSUB** | `(unique, 0x10003959, 8)` | `(unique, 0x10003951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5c41b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003959, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x5c41b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de9, 8)` | Load value from memory address |
| 479 | `0x5c41b8` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5c41b8` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5c41b8` | **PTRADD** | `(unique, 0x10003969, 8)` | `(unique, 0x10000dd9, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x5c41b8` | **PTRSUB** | `(unique, 0x10003971, 8)` | `(unique, 0x10003969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5c41b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003971, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x5c41c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 485 | `0x5c41c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 486 | `0x5c41c8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 487 | `0x5c41c8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006cb9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x5c41c8` | **COPY** | `(unique, 0x10006cb9, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 489 | `0x5c41cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 490 | `0x5c41d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e01, 8)` | Load value from memory address |
| 491 | `0x5c41d0` | **PTRSUB** | `(unique, 0x10000df1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5c41d0` | **PTRSUB** | `(unique, 0x10000e01, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5c41d0` | **PTRADD** | `(unique, 0x10003981, 8)` | `(unique, 0x10000df1, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x5c41d0` | **PTRSUB** | `(unique, 0x10003989, 8)` | `(unique, 0x10003981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5c41d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003989, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x5c41d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x5c41d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f19, 4), (unique, 0x10006f1d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x5c41d4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 499 | `0x5c41d4` | **COPY** | `(unique, 0x10006f19, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 500 | `0x5c41d4` | **COPY** | `(unique, 0x10006f1d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 501 | `0x5c41d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 502 | `0x5c41dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x5c41dc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 504 | `0x5c41dc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x5c41e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 506 | `0x5c41e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 507 | `0x5c41e4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 508 | `0x5c41e4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x5c41ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 510 | `0x5c41f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e19, 8), (const, 0x51, 4)` | Store value to memory address |
| 511 | `0x5c41f4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5c41f4` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x5c41f4` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5c41f4` | **PTRADD** | `(unique, 0x10003999, 8)` | `(unique, 0x10000e09, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x5c41f4` | **PTRSUB** | `(unique, 0x100039a1, 8)` | `(unique, 0x10003999, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5c41f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039a1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x5c41f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 518 | `0x5c41f8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5c41f8` | **PTRSUB** | `(unique, 0x10000e21, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5c41f8` | **PTRADD** | `(unique, 0x100039b1, 8)` | `(unique, 0x10000e21, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x5c41f8` | **PTRSUB** | `(unique, 0x100039b9, 8)` | `(unique, 0x100039b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x5c41f8` | **PTRADD** | `(unique, 0x10006009, 8)` | `(unique, 0x100039b9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 523 | `0x5c41f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006009, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x5c41fc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 525 | `0x5c41fc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5c4200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100039c9, 8)` | Load value from memory address |
| 527 | `0x5c4200` | **PTRSUB** | `(unique, 0x10000e31, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5c4200` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5c4200` | **PTRSUB** | `(unique, 0x100039c9, 8)` | `(unique, 0x10000e41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5c4200` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e31, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x5c4204` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8)` | Load value from memory address |
| 532 | `0x5c4204` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5c4204` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5c4204` | **PTRADD** | `(unique, 0x100039d9, 8)` | `(unique, 0x10000e49, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x5c4204` | **PTRSUB** | `(unique, 0x100039e1, 8)` | `(unique, 0x100039d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5c4204` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039e1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x5c4208` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e71, 8)` | Load value from memory address |
| 538 | `0x5c4208` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5c4208` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5c4208` | **PTRADD** | `(unique, 0x100039f1, 8)` | `(unique, 0x10000e61, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 541 | `0x5c4208` | **PTRSUB** | `(unique, 0x100039f9, 8)` | `(unique, 0x100039f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5c4208` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100039f9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 543 | `0x5c4210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 544 | `0x5c4218` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 545 | `0x5c4218` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 546 | `0x5c4218` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006cb1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x5c4218` | **COPY** | `(unique, 0x10006cb1, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 548 | `0x5c421c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 549 | `0x5c4220` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e89, 8)` | Load value from memory address |
| 550 | `0x5c4220` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5c4220` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5c4220` | **PTRADD** | `(unique, 0x10003a09, 8)` | `(unique, 0x10000e79, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x5c4220` | **PTRSUB** | `(unique, 0x10003a11, 8)` | `(unique, 0x10003a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5c4220` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a11, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x5c4224` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x5c4224` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f01, 4), (unique, 0x10006f05, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x5c4224` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 558 | `0x5c4224` | **COPY** | `(unique, 0x10006f01, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 559 | `0x5c4224` | **COPY** | `(unique, 0x10006f05, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 560 | `0x5c4228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 561 | `0x5c422c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 562 | `0x5c422c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 563 | `0x5c422c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x5c4230` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 565 | `0x5c4234` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 566 | `0x5c4234` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 567 | `0x5c4234` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x5c423c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 569 | `0x5c4244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003a21, 8), (const, 0x41, 4)` | Store value to memory address |
| 570 | `0x5c4244` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x387, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5c4244` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x5c4244` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5c4244` | **PTRSUB** | `(unique, 0x10003a21, 8)` | `(unique, 0x10000ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5c4244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e91, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x5c4248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 576 | `0x5c4248` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5c4248` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x5c4248` | **PTRADD** | `(unique, 0x10003a31, 8)` | `(unique, 0x10000ea9, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x5c4248` | **PTRSUB** | `(unique, 0x10003a39, 8)` | `(unique, 0x10003a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5c4248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003a39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5c424c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4)` | Direct function call |
| 582 | `0x5c424c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5c4250` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003a49, 8)` | Load value from memory address |
| 584 | `0x5c4250` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5c4250` | **PTRSUB** | `(unique, 0x10000ec9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x5c4250` | **PTRSUB** | `(unique, 0x10003a49, 8)` | `(unique, 0x10000ec9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x5c4250` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000eb9, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x5c4254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ee1, 8)` | Load value from memory address |
| 589 | `0x5c4254` | **PTRSUB** | `(unique, 0x10000ed1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5c4254` | **PTRSUB** | `(unique, 0x10000ee1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5c4254` | **PTRADD** | `(unique, 0x10003a59, 8)` | `(unique, 0x10000ed1, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x5c4254` | **PTRSUB** | `(unique, 0x10003a61, 8)` | `(unique, 0x10003a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x5c4254` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a61, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x5c4258` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ef9, 8)` | Load value from memory address |
| 595 | `0x5c4258` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x5c4258` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x5c4258` | **PTRADD** | `(unique, 0x10003a71, 8)` | `(unique, 0x10000ee9, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 598 | `0x5c4258` | **PTRSUB** | `(unique, 0x10003a79, 8)` | `(unique, 0x10003a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x5c4258` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a79, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x5c425c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 601 | `0x5c4264` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 602 | `0x5c4264` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 603 | `0x5c4264` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x5c4268` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 605 | `0x5c426c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f11, 8)` | Load value from memory address |
| 606 | `0x5c426c` | **PTRSUB** | `(unique, 0x10000f01, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x5c426c` | **PTRSUB** | `(unique, 0x10000f11, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x5c426c` | **PTRADD** | `(unique, 0x10003a89, 8)` | `(unique, 0x10000f01, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x5c426c` | **PTRSUB** | `(unique, 0x10003a91, 8)` | `(unique, 0x10003a89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x5c426c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003a91, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 611 | `0x5c4270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 612 | `0x5c4270` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ee9, 4), (unique, 0x10006eed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x5c4270` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 614 | `0x5c4270` | **COPY** | `(unique, 0x10006ee9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 615 | `0x5c4270` | **COPY** | `(unique, 0x10006eed, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 616 | `0x5c4274` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 617 | `0x5c4278` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| 618 | `0x5c427c` | **BRANCH** | `` | `(ram, 0x5c4364, 1)` | Unconditional jump to target address |
| 619 | `0x5c428c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f29, 8), (const, 0x57, 4)` | Store value to memory address |
| 620 | `0x5c428c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1d14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5c428c` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x5c428c` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x5c428c` | **PTRADD** | `(unique, 0x10003aa1, 8)` | `(unique, 0x10000f19, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x5c428c` | **PTRSUB** | `(unique, 0x10003aa9, 8)` | `(unique, 0x10003aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5c428c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003aa9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x5c4290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 627 | `0x5c4290` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1d16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5c4290` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x5c4290` | **PTRADD** | `(unique, 0x10003ab9, 8)` | `(unique, 0x10000f31, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x5c4290` | **PTRSUB** | `(unique, 0x10003ac1, 8)` | `(unique, 0x10003ab9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5c4290` | **PTRADD** | `(unique, 0x10006059, 8)` | `(unique, 0x10003ac1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 632 | `0x5c4290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006059, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x5c4294` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 634 | `0x5c4294` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1d18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5c4298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003ad1, 8)` | Load value from memory address |
| 636 | `0x5c4298` | **PTRSUB** | `(unique, 0x10000f41, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5c4298` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 638 | `0x5c4298` | **PTRSUB** | `(unique, 0x10003ad1, 8)` | `(unique, 0x10000f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5c4298` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f41, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 640 | `0x5c429c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f69, 8)` | Load value from memory address |
| 641 | `0x5c429c` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x5c429c` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x5c429c` | **PTRADD** | `(unique, 0x10003ae1, 8)` | `(unique, 0x10000f59, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x5c429c` | **PTRSUB** | `(unique, 0x10003ae9, 8)` | `(unique, 0x10003ae1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x5c429c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ae9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 646 | `0x5c42a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f81, 8)` | Load value from memory address |
| 647 | `0x5c42a0` | **PTRSUB** | `(unique, 0x10000f71, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5c42a0` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x5c42a0` | **PTRADD** | `(unique, 0x10003af9, 8)` | `(unique, 0x10000f71, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 650 | `0x5c42a0` | **PTRSUB** | `(unique, 0x10003b01, 8)` | `(unique, 0x10003af9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5c42a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b01, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x5c42a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 653 | `0x5c42b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 654 | `0x5c42b0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 655 | `0x5c42b0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006cb5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x5c42b0` | **COPY** | `(unique, 0x10006cb5, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 657 | `0x5c42b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 658 | `0x5c42b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f99, 8)` | Load value from memory address |
| 659 | `0x5c42b8` | **PTRSUB** | `(unique, 0x10000f89, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x5c42b8` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5c42b8` | **PTRADD** | `(unique, 0x10003b11, 8)` | `(unique, 0x10000f89, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x5c42b8` | **PTRSUB** | `(unique, 0x10003b19, 8)` | `(unique, 0x10003b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5c42b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b19, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x5c42bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 665 | `0x5c42bc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f11, 4), (unique, 0x10006f15, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x5c42bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 667 | `0x5c42bc` | **COPY** | `(unique, 0x10006f11, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 668 | `0x5c42bc` | **COPY** | `(unique, 0x10006f15, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 669 | `0x5c42c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 670 | `0x5c42c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 671 | `0x5c42c4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 672 | `0x5c42c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x5c42c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 674 | `0x5c42cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 675 | `0x5c42cc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 676 | `0x5c42cc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5c42d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 678 | `0x5c42dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fb1, 8), (const, 0x41, 4)` | Store value to memory address |
| 679 | `0x5c42dc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1d72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5c42dc` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5c42dc` | **PTRSUB** | `(unique, 0x10000fb1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x5c42dc` | **PTRADD** | `(unique, 0x10003b29, 8)` | `(unique, 0x10000fa1, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x5c42dc` | **PTRSUB** | `(unique, 0x10003b31, 8)` | `(unique, 0x10003b29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x5c42dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b31, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x5c42e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 686 | `0x5c42e0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1d74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5c42e0` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x5c42e0` | **PTRADD** | `(unique, 0x10003b41, 8)` | `(unique, 0x10000fb9, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x5c42e0` | **PTRSUB** | `(unique, 0x10003b49, 8)` | `(unique, 0x10003b41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x5c42e0` | **PTRADD** | `(unique, 0x10006089, 8)` | `(unique, 0x10003b49, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x5c42e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006089, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x5c42e4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 693 | `0x5c42e4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1d76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5c42e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003b59, 8)` | Load value from memory address |
| 695 | `0x5c42e8` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5c42e8` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x5c42e8` | **PTRSUB** | `(unique, 0x10003b59, 8)` | `(unique, 0x10000fd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x5c42e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc9, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 699 | `0x5c42ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ff1, 8)` | Load value from memory address |
| 700 | `0x5c42ec` | **PTRSUB** | `(unique, 0x10000fe1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5c42ec` | **PTRSUB** | `(unique, 0x10000ff1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x5c42ec` | **PTRADD** | `(unique, 0x10003b69, 8)` | `(unique, 0x10000fe1, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x5c42ec` | **PTRSUB** | `(unique, 0x10003b71, 8)` | `(unique, 0x10003b69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x5c42ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b71, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 705 | `0x5c42f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001009, 8)` | Load value from memory address |
| 706 | `0x5c42f0` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x5c42f0` | **PTRSUB** | `(unique, 0x10001009, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x5c42f0` | **PTRADD** | `(unique, 0x10003b81, 8)` | `(unique, 0x10000ff9, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x5c42f0` | **PTRSUB** | `(unique, 0x10003b89, 8)` | `(unique, 0x10003b81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x5c42f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003b89, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 711 | `0x5c42f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 712 | `0x5c4300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 713 | `0x5c4300` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 714 | `0x5c4300` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006cad, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x5c4300` | **COPY** | `(unique, 0x10006cad, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 716 | `0x5c4304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 717 | `0x5c4308` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001021, 8)` | Load value from memory address |
| 718 | `0x5c4308` | **PTRSUB** | `(unique, 0x10001011, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x5c4308` | **PTRSUB** | `(unique, 0x10001021, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x5c4308` | **PTRADD** | `(unique, 0x10003b99, 8)` | `(unique, 0x10001011, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 721 | `0x5c4308` | **PTRSUB** | `(unique, 0x10003ba1, 8)` | `(unique, 0x10003b99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x5c4308` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ba1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 723 | `0x5c430c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 724 | `0x5c430c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ef9, 4), (unique, 0x10006efd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x5c430c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 726 | `0x5c430c` | **COPY** | `(unique, 0x10006ef9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 727 | `0x5c430c` | **COPY** | `(unique, 0x10006efd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 728 | `0x5c4310` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 729 | `0x5c4314` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 730 | `0x5c4314` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 731 | `0x5c4314` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x5c4318` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 733 | `0x5c431c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 734 | `0x5c431c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 735 | `0x5c431c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x5c4324` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 737 | `0x5c432c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003bb1, 8), (const, 0x51, 4)` | Store value to memory address |
| 738 | `0x5c432c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1dce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x5c432c` | **PTRSUB** | `(unique, 0x10001029, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5c432c` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x5c432c` | **PTRSUB** | `(unique, 0x10003bb1, 8)` | `(unique, 0x10001039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x5c432c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001029, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x5c4330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 744 | `0x5c4330` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1dd0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5c4330` | **PTRSUB** | `(unique, 0x10001041, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x5c4330` | **PTRADD** | `(unique, 0x10003bc1, 8)` | `(unique, 0x10001041, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 747 | `0x5c4330` | **PTRSUB** | `(unique, 0x10003bc9, 8)` | `(unique, 0x10003bc1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x5c4330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003bc9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x5c4334` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4)` | Direct function call |
| 750 | `0x5c4334` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1dd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5c4338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003bd9, 8)` | Load value from memory address |
| 752 | `0x5c4338` | **PTRSUB** | `(unique, 0x10001051, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x5c4338` | **PTRSUB** | `(unique, 0x10001061, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5c4338` | **PTRSUB** | `(unique, 0x10003bd9, 8)` | `(unique, 0x10001061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x5c4338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001051, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x5c433c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001079, 8)` | Load value from memory address |
| 757 | `0x5c433c` | **PTRSUB** | `(unique, 0x10001069, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x5c433c` | **PTRSUB** | `(unique, 0x10001079, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x5c433c` | **PTRADD** | `(unique, 0x10003be9, 8)` | `(unique, 0x10001069, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 760 | `0x5c433c` | **PTRSUB** | `(unique, 0x10003bf1, 8)` | `(unique, 0x10003be9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x5c433c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003bf1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 762 | `0x5c4340` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001091, 8)` | Load value from memory address |
| 763 | `0x5c4340` | **PTRSUB** | `(unique, 0x10001081, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x5c4340` | **PTRSUB** | `(unique, 0x10001091, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x5c4340` | **PTRADD** | `(unique, 0x10003c01, 8)` | `(unique, 0x10001081, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x5c4340` | **PTRSUB** | `(unique, 0x10003c09, 8)` | `(unique, 0x10003c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5c4340` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c09, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 768 | `0x5c4344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 769 | `0x5c434c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 770 | `0x5c434c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 771 | `0x5c434c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x5c4350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 773 | `0x5c4354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100010a9, 8)` | Load value from memory address |
| 774 | `0x5c4354` | **PTRSUB** | `(unique, 0x10001099, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x5c4354` | **PTRSUB** | `(unique, 0x100010a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x5c4354` | **PTRADD** | `(unique, 0x10003c19, 8)` | `(unique, 0x10001099, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x5c4354` | **PTRSUB** | `(unique, 0x10003c21, 8)` | `(unique, 0x10003c19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x5c4354` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c21, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 779 | `0x5c4358` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 780 | `0x5c4358` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ee1, 4), (unique, 0x10006ee5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x5c4358` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 782 | `0x5c4358` | **COPY** | `(unique, 0x10006ee1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 783 | `0x5c4358` | **COPY** | `(unique, 0x10006ee5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 784 | `0x5c4360` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 785 | `0x5c4364` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 786 | `0x5c4364` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 787 | `0x5c4364` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5c4364` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x5c4364` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5c4364` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x5c4364` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5c4364` | **MULTIEQUAL** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (ram, 0xd1de84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x5c4368` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 794 | `0x5c436c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 795 | `0x5c436c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 796 | `0x5c436c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x5c4370` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 798 | `0x5c437c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010c1, 8), (register, 0x4050, 4)` | Store value to memory address |
| 799 | `0x5c437c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x5c437c` | **PTRSUB** | `(unique, 0x100010b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x5c437c` | **PTRSUB** | `(unique, 0x100010c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x5c437c` | **PTRADD** | `(unique, 0x10003c31, 8)` | `(unique, 0x100010b1, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x5c437c` | **PTRSUB** | `(unique, 0x10003c39, 8)` | `(unique, 0x10003c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x5c437c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c39, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 805 | `0x5c4380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 806 | `0x5c4380` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x3e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5c4380` | **PTRSUB** | `(unique, 0x100010c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x5c4380` | **PTRADD** | `(unique, 0x10003c49, 8)` | `(unique, 0x100010c9, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x5c4380` | **PTRSUB** | `(unique, 0x10003c51, 8)` | `(unique, 0x10003c49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x5c4380` | **PTRADD** | `(unique, 0x100060d9, 8)` | `(unique, 0x10003c51, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x5c4380` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100060d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x5c4384` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x5, 4)` | Direct function call |
| 813 | `0x5c4384` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x5c4388` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003c61, 8)` | Load value from memory address |
| 815 | `0x5c4388` | **PTRSUB** | `(unique, 0x100010d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x5c4388` | **PTRSUB** | `(unique, 0x100010e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x5c4388` | **PTRSUB** | `(unique, 0x10003c61, 8)` | `(unique, 0x100010e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x5c4388` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010d9, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 819 | `0x5c438c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001101, 8)` | Load value from memory address |
| 820 | `0x5c438c` | **PTRSUB** | `(unique, 0x100010f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x5c438c` | **PTRSUB** | `(unique, 0x10001101, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x5c438c` | **PTRADD** | `(unique, 0x10003c71, 8)` | `(unique, 0x100010f1, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 823 | `0x5c438c` | **PTRSUB** | `(unique, 0x10003c79, 8)` | `(unique, 0x10003c71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x5c438c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c79, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x5c4394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001119, 8)` | Load value from memory address |
| 826 | `0x5c4394` | **PTRSUB** | `(unique, 0x10001109, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x5c4394` | **PTRSUB** | `(unique, 0x10001119, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x5c4394` | **PTRADD** | `(unique, 0x10003c89, 8)` | `(unique, 0x10001109, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 829 | `0x5c4394` | **PTRSUB** | `(unique, 0x10003c91, 8)` | `(unique, 0x10003c89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x5c4394` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003c91, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 831 | `0x5c4398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 832 | `0x5c43a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 833 | `0x5c43a0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 834 | `0x5c43a0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x5c43a0` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 836 | `0x5c43a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 837 | `0x5c43a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001131, 8)` | Load value from memory address |
| 838 | `0x5c43a8` | **PTRSUB** | `(unique, 0x10001121, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x5c43a8` | **PTRSUB** | `(unique, 0x10001131, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x5c43a8` | **PTRADD** | `(unique, 0x10003ca1, 8)` | `(unique, 0x10001121, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 841 | `0x5c43a8` | **PTRSUB** | `(unique, 0x10003ca9, 8)` | `(unique, 0x10003ca1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x5c43a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ca9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 843 | `0x5c43ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 844 | `0x5c43ac` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006f09, 4), (unique, 0x10006f0d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x5c43ac` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 846 | `0x5c43ac` | **COPY** | `(unique, 0x10006f09, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 847 | `0x5c43ac` | **COPY** | `(unique, 0x10006f0d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 848 | `0x5c43b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 849 | `0x5c43b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 850 | `0x5c43b4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 851 | `0x5c43b4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x5c43b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 853 | `0x5c43bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 854 | `0x5c43bc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 855 | `0x5c43bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x5c43c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 857 | `0x5c43d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001149, 8), (const, 0x53, 4)` | Store value to memory address |
| 858 | `0x5c43d0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5c43d0` | **PTRSUB** | `(unique, 0x10001139, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x5c43d0` | **PTRSUB** | `(unique, 0x10001149, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x5c43d0` | **PTRADD** | `(unique, 0x10003cb9, 8)` | `(unique, 0x10001139, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 862 | `0x5c43d0` | **PTRSUB** | `(unique, 0x10003cc1, 8)` | `(unique, 0x10003cb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x5c43d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003cc1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 864 | `0x5c43d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 865 | `0x5c43d4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5c43d4` | **PTRSUB** | `(unique, 0x10001151, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 867 | `0x5c43d4` | **PTRADD** | `(unique, 0x10003cd1, 8)` | `(unique, 0x10001151, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 868 | `0x5c43d4` | **PTRSUB** | `(unique, 0x10003cd9, 8)` | `(unique, 0x10003cd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x5c43d4` | **PTRADD** | `(unique, 0x10006109, 8)` | `(unique, 0x10003cd9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 870 | `0x5c43d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006109, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x5c43d8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 872 | `0x5c43d8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x447, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5c43dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003ce9, 8)` | Load value from memory address |
| 874 | `0x5c43dc` | **PTRSUB** | `(unique, 0x10001161, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x5c43dc` | **PTRSUB** | `(unique, 0x10001171, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x5c43dc` | **PTRSUB** | `(unique, 0x10003ce9, 8)` | `(unique, 0x10001171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x5c43dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001161, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 878 | `0x5c43e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001189, 8)` | Load value from memory address |
| 879 | `0x5c43e0` | **PTRSUB** | `(unique, 0x10001179, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x5c43e0` | **PTRSUB** | `(unique, 0x10001189, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x5c43e0` | **PTRADD** | `(unique, 0x10003cf9, 8)` | `(unique, 0x10001179, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 882 | `0x5c43e0` | **PTRSUB** | `(unique, 0x10003d01, 8)` | `(unique, 0x10003cf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x5c43e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d01, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 884 | `0x5c43e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011a1, 8)` | Load value from memory address |
| 885 | `0x5c43e4` | **PTRSUB** | `(unique, 0x10001191, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x5c43e4` | **PTRSUB** | `(unique, 0x100011a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x5c43e4` | **PTRADD** | `(unique, 0x10003d11, 8)` | `(unique, 0x10001191, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 888 | `0x5c43e4` | **PTRSUB** | `(unique, 0x10003d19, 8)` | `(unique, 0x10003d11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x5c43e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d19, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 890 | `0x5c43ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 891 | `0x5c43f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 892 | `0x5c43f4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 893 | `0x5c43f4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006ca9, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x5c43f4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 895 | `0x5c43f4` | **COPY** | `(unique, 0x10006ca9, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 896 | `0x5c43f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 897 | `0x5c43fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b9, 8)` | Load value from memory address |
| 898 | `0x5c43fc` | **PTRSUB** | `(unique, 0x100011a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x5c43fc` | **PTRSUB** | `(unique, 0x100011b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x5c43fc` | **PTRADD** | `(unique, 0x10003d29, 8)` | `(unique, 0x100011a9, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 901 | `0x5c43fc` | **PTRSUB** | `(unique, 0x10003d31, 8)` | `(unique, 0x10003d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x5c43fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d31, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x5c4400` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 904 | `0x5c4400` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ef1, 4), (unique, 0x10006ef5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5c4400` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 906 | `0x5c4400` | **COPY** | `(unique, 0x10006ef1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 907 | `0x5c4400` | **COPY** | `(unique, 0x10006ef5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 908 | `0x5c4404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 909 | `0x5c4408` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 910 | `0x5c4408` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 911 | `0x5c4408` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x5c440c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 913 | `0x5c4410` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 914 | `0x5c4410` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 915 | `0x5c4410` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x5c4418` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 917 | `0x5c4420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d1, 8), (const, 0x44, 4)` | Store value to memory address |
| 918 | `0x5c4420` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x49f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5c4420` | **PTRSUB** | `(unique, 0x100011c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5c4420` | **PTRSUB** | `(unique, 0x100011d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 921 | `0x5c4420` | **PTRADD** | `(unique, 0x10003d41, 8)` | `(unique, 0x100011c1, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x5c4420` | **PTRSUB** | `(unique, 0x10003d49, 8)` | `(unique, 0x10003d41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x5c4420` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d49, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 924 | `0x5c4424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 925 | `0x5c4424` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x4a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5c4424` | **PTRSUB** | `(unique, 0x100011d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x5c4424` | **PTRADD** | `(unique, 0x10003d59, 8)` | `(unique, 0x100011d9, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x5c4424` | **PTRSUB** | `(unique, 0x10003d61, 8)` | `(unique, 0x10003d59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x5c4424` | **PTRADD** | `(unique, 0x10006139, 8)` | `(unique, 0x10003d61, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 930 | `0x5c4424` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006139, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x5c4428` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 932 | `0x5c4428` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5c442c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003d71, 8)` | Load value from memory address |
| 934 | `0x5c442c` | **PTRSUB** | `(unique, 0x100011e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x5c442c` | **PTRSUB** | `(unique, 0x100011f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x5c442c` | **PTRSUB** | `(unique, 0x10003d71, 8)` | `(unique, 0x100011f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x5c442c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011e9, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x5c4430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001211, 8)` | Load value from memory address |
| 939 | `0x5c4430` | **PTRSUB** | `(unique, 0x10001201, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x5c4430` | **PTRSUB** | `(unique, 0x10001211, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x5c4430` | **PTRADD** | `(unique, 0x10003d81, 8)` | `(unique, 0x10001201, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x5c4430` | **PTRSUB** | `(unique, 0x10003d89, 8)` | `(unique, 0x10003d81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x5c4430` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003d89, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 944 | `0x5c4434` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001229, 8)` | Load value from memory address |
| 945 | `0x5c4434` | **PTRSUB** | `(unique, 0x10001219, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x5c4434` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x5c4434` | **PTRADD** | `(unique, 0x10003d99, 8)` | `(unique, 0x10001219, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 948 | `0x5c4434` | **PTRSUB** | `(unique, 0x10003da1, 8)` | `(unique, 0x10003d99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x5c4434` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003da1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x5c443c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 951 | `0x5c4444` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 952 | `0x5c4444` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 953 | `0x5c4444` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x5c4448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 955 | `0x5c444c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001241, 8)` | Load value from memory address |
| 956 | `0x5c444c` | **PTRSUB** | `(unique, 0x10001231, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x5c444c` | **PTRSUB** | `(unique, 0x10001241, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x5c444c` | **PTRADD** | `(unique, 0x10003db1, 8)` | `(unique, 0x10001231, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 959 | `0x5c444c` | **PTRSUB** | `(unique, 0x10003db9, 8)` | `(unique, 0x10003db1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x5c444c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003db9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 961 | `0x5c4450` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 962 | `0x5c4450` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ed9, 4), (unique, 0x10006edd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x5c4450` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 964 | `0x5c4450` | **COPY** | `(unique, 0x10006ed9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 965 | `0x5c4450` | **COPY** | `(unique, 0x10006edd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 966 | `0x5c4454` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 967 | `0x5c4458` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 968 | `0x5c4458` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 969 | `0x5c4458` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5c445c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 971 | `0x5c4460` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 972 | `0x5c4460` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 973 | `0x5c4460` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 974 | `0x5c4468` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 975 | `0x5c4470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003dc9, 8), (const, 0x45, 4)` | Store value to memory address |
| 976 | `0x5c4470` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x4fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5c4470` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x5c4470` | **PTRSUB** | `(unique, 0x10001259, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x5c4470` | **PTRSUB** | `(unique, 0x10003dc9, 8)` | `(unique, 0x10001259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x5c4470` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001249, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 981 | `0x5c4474` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 982 | `0x5c4474` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5c4474` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x5c4474` | **PTRADD** | `(unique, 0x10003dd9, 8)` | `(unique, 0x10001261, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 985 | `0x5c4474` | **PTRSUB** | `(unique, 0x10003de1, 8)` | `(unique, 0x10003dd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x5c4474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003de1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x5c4478` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 988 | `0x5c4478` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5c447c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003df1, 8)` | Load value from memory address |
| 990 | `0x5c447c` | **PTRSUB** | `(unique, 0x10001271, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x5c447c` | **PTRSUB** | `(unique, 0x10001281, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x5c447c` | **PTRSUB** | `(unique, 0x10003df1, 8)` | `(unique, 0x10001281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x5c447c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001271, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 994 | `0x5c4480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001299, 8)` | Load value from memory address |
| 995 | `0x5c4480` | **PTRSUB** | `(unique, 0x10001289, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x5c4480` | **PTRSUB** | `(unique, 0x10001299, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x5c4480` | **PTRADD** | `(unique, 0x10003e01, 8)` | `(unique, 0x10001289, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 998 | `0x5c4480` | **PTRSUB** | `(unique, 0x10003e09, 8)` | `(unique, 0x10003e01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x5c4480` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e09, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1000 | `0x5c4484` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b1, 8)` | Load value from memory address |
| 1001 | `0x5c4484` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x5c4484` | **PTRSUB** | `(unique, 0x100012b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x5c4484` | **PTRADD** | `(unique, 0x10003e19, 8)` | `(unique, 0x100012a1, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x5c4484` | **PTRSUB** | `(unique, 0x10003e21, 8)` | `(unique, 0x10003e19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x5c4484` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e21, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1006 | `0x5c448c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1007 | `0x5c4494` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1008 | `0x5c4494` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1009 | `0x5c4494` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006ca5, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x5c4494` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1011 | `0x5c4494` | **COPY** | `(unique, 0x10006ca5, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1012 | `0x5c4498` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1013 | `0x5c449c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c9, 8)` | Load value from memory address |
| 1014 | `0x5c449c` | **PTRSUB** | `(unique, 0x100012b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x5c449c` | **PTRSUB** | `(unique, 0x100012c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x5c449c` | **PTRADD** | `(unique, 0x10003e31, 8)` | `(unique, 0x100012b9, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1017 | `0x5c449c` | **PTRSUB** | `(unique, 0x10003e39, 8)` | `(unique, 0x10003e31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x5c449c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e39, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1019 | `0x5c44a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x5c44a0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ed1, 4), (unique, 0x10006ed5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x5c44a0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1022 | `0x5c44a0` | **COPY** | `(unique, 0x10006ed1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1023 | `0x5c44a0` | **COPY** | `(unique, 0x10006ed5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1024 | `0x5c44a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1025 | `0x5c44a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1026 | `0x5c44a8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1027 | `0x5c44a8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x5c44ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1029 | `0x5c44b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1030 | `0x5c44b0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1031 | `0x5c44b0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x5c44b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1033 | `0x5c44c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e1, 8), (const, 0x40f, 4)` | Store value to memory address |
| 1034 | `0x5c44c0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5c44c0` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x5c44c0` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x5c44c0` | **PTRADD** | `(unique, 0x10003e49, 8)` | `(unique, 0x100012d1, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1038 | `0x5c44c0` | **PTRSUB** | `(unique, 0x10003e51, 8)` | `(unique, 0x10003e49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x5c44c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e51, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1040 | `0x5c44c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1041 | `0x5c44c4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5c44c4` | **PTRSUB** | `(unique, 0x100012e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x5c44c4` | **PTRADD** | `(unique, 0x10003e61, 8)` | `(unique, 0x100012e9, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1044 | `0x5c44c4` | **PTRSUB** | `(unique, 0x10003e69, 8)` | `(unique, 0x10003e61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x5c44c4` | **PTRADD** | `(unique, 0x10006189, 8)` | `(unique, 0x10003e69, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x5c44c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006189, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1047 | `0x5c44c8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 1048 | `0x5c44c8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x55d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5c44cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003e79, 8)` | Load value from memory address |
| 1050 | `0x5c44cc` | **PTRSUB** | `(unique, 0x100012f9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x5c44cc` | **PTRSUB** | `(unique, 0x10001309, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1052 | `0x5c44cc` | **PTRSUB** | `(unique, 0x10003e79, 8)` | `(unique, 0x10001309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x5c44cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012f9, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x5c44d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001321, 8)` | Load value from memory address |
| 1055 | `0x5c44d0` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x5c44d0` | **PTRSUB** | `(unique, 0x10001321, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x5c44d0` | **PTRADD** | `(unique, 0x10003e89, 8)` | `(unique, 0x10001311, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1058 | `0x5c44d0` | **PTRSUB** | `(unique, 0x10003e91, 8)` | `(unique, 0x10003e89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x5c44d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003e91, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1060 | `0x5c44d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001339, 8)` | Load value from memory address |
| 1061 | `0x5c44d4` | **PTRSUB** | `(unique, 0x10001329, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x5c44d4` | **PTRSUB** | `(unique, 0x10001339, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x5c44d4` | **PTRADD** | `(unique, 0x10003ea1, 8)` | `(unique, 0x10001329, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x5c44d4` | **PTRSUB** | `(unique, 0x10003ea9, 8)` | `(unique, 0x10003ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x5c44d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ea9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x5c44dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1067 | `0x5c44e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x5c44e4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1069 | `0x5c44e4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006ca1, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1070 | `0x5c44e4` | **COPY** | `(unique, 0x10006ca1, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1071 | `0x5c44e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1072 | `0x5c44ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001351, 8)` | Load value from memory address |
| 1073 | `0x5c44ec` | **PTRSUB** | `(unique, 0x10001341, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x5c44ec` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x5c44ec` | **PTRADD** | `(unique, 0x10003eb9, 8)` | `(unique, 0x10001341, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1076 | `0x5c44ec` | **PTRSUB** | `(unique, 0x10003ec1, 8)` | `(unique, 0x10003eb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x5c44ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ec1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x5c44f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x5c44f0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ec9, 4), (unique, 0x10006ecd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x5c44f0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1081 | `0x5c44f0` | **COPY** | `(unique, 0x10006ec9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1082 | `0x5c44f0` | **COPY** | `(unique, 0x10006ecd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1083 | `0x5c44f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1084 | `0x5c44f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x5c44f8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1086 | `0x5c44f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x5c44fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1088 | `0x5c4500` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x5c4500` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1090 | `0x5c4500` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x5c4508` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1092 | `0x5c4510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001369, 8), (const, 0x403, 4)` | Store value to memory address |
| 1093 | `0x5c4510` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5c4510` | **PTRSUB** | `(unique, 0x10001359, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1095 | `0x5c4510` | **PTRSUB** | `(unique, 0x10001369, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x5c4510` | **PTRADD** | `(unique, 0x10003ed1, 8)` | `(unique, 0x10001359, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1097 | `0x5c4510` | **PTRSUB** | `(unique, 0x10003ed9, 8)` | `(unique, 0x10003ed1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x5c4510` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ed9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1099 | `0x5c4514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1100 | `0x5c4514` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5c4514` | **PTRSUB** | `(unique, 0x10001371, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x5c4514` | **PTRADD** | `(unique, 0x10003ee9, 8)` | `(unique, 0x10001371, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1103 | `0x5c4514` | **PTRSUB** | `(unique, 0x10003ef1, 8)` | `(unique, 0x10003ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x5c4514` | **PTRADD** | `(unique, 0x100061b9, 8)` | `(unique, 0x10003ef1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1105 | `0x5c4514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100061b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x5c4518` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1107 | `0x5c4518` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x5c451c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003f01, 8)` | Load value from memory address |
| 1109 | `0x5c451c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x5c451c` | **PTRSUB** | `(unique, 0x10001389, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5c451c` | **PTRSUB** | `(unique, 0x10003f01, 8)` | `(unique, 0x10001389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x5c4520` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013a1, 8)` | Load value from memory address |
| 1113 | `0x5c4520` | **PTRSUB** | `(unique, 0x10001391, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x5c4520` | **PTRSUB** | `(unique, 0x100013a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x5c4520` | **PTRSUB** | `(unique, 0x10003f09, 8)` | `(unique, 0x10001391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x5c4520` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f09, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1117 | `0x5c4524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b9, 8)` | Load value from memory address |
| 1118 | `0x5c4524` | **PTRSUB** | `(unique, 0x100013a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x5c4524` | **PTRSUB** | `(unique, 0x100013b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x5c4524` | **PTRSUB** | `(unique, 0x10003f19, 8)` | `(unique, 0x100013a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x5c4524` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f19, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x5c452c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1123 | `0x5c4534` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x5c4534` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1125 | `0x5c4534` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c9d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x5c4534` | **COPY** | `(unique, 0x10006c9d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1127 | `0x5c4538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1128 | `0x5c453c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013d1, 8)` | Load value from memory address |
| 1129 | `0x5c453c` | **PTRSUB** | `(unique, 0x100013c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x5c453c` | **PTRSUB** | `(unique, 0x100013d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x5c453c` | **PTRSUB** | `(unique, 0x10003f29, 8)` | `(unique, 0x100013c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x5c453c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f29, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1133 | `0x5c4540` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1134 | `0x5c4540` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ec1, 4), (unique, 0x10006ec5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x5c4540` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1136 | `0x5c4540` | **COPY** | `(unique, 0x10006ec1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1137 | `0x5c4540` | **COPY** | `(unique, 0x10006ec5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1138 | `0x5c4544` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1139 | `0x5c4548` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x5c4548` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1141 | `0x5c4548` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5c454c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1143 | `0x5c4550` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1144 | `0x5c4550` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1145 | `0x5c4550` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x5c4558` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1147 | `0x5c4560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10003f39, 8), (const, 0x40e, 4)` | Store value to memory address |
| 1148 | `0x5c4560` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x613, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5c4560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x5c4560` | **PTRSUB** | `(unique, 0x100013e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x5c4560` | **PTRSUB** | `(unique, 0x10003f39, 8)` | `(unique, 0x100013e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x5c4564` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1153 | `0x5c4564` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x615, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5c4564` | **PTRSUB** | `(unique, 0x100013e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x5c4564` | **PTRSUB** | `(unique, 0x10003f41, 8)` | `(unique, 0x100013e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x5c4564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10003f41, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x5c4568` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1158 | `0x5c4568` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x617, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x5c456c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003f51, 8)` | Load value from memory address |
| 1160 | `0x5c456c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x5c456c` | **PTRSUB** | `(unique, 0x10001401, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x5c456c` | **PTRSUB** | `(unique, 0x10003f51, 8)` | `(unique, 0x10001401, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x5c4570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001419, 8)` | Load value from memory address |
| 1164 | `0x5c4570` | **PTRSUB** | `(unique, 0x10001409, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1165 | `0x5c4570` | **PTRSUB** | `(unique, 0x10001419, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1166 | `0x5c4570` | **PTRSUB** | `(unique, 0x10003f59, 8)` | `(unique, 0x10001409, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x5c4570` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f59, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x5c4574` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001431, 8)` | Load value from memory address |
| 1169 | `0x5c4574` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1170 | `0x5c4574` | **PTRSUB** | `(unique, 0x10001431, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1171 | `0x5c4574` | **PTRSUB** | `(unique, 0x10003f69, 8)` | `(unique, 0x10001421, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x5c4574` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f69, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x5c457c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1174 | `0x5c4584` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1175 | `0x5c4584` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1176 | `0x5c4584` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5c4588` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1178 | `0x5c458c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001449, 8)` | Load value from memory address |
| 1179 | `0x5c458c` | **PTRSUB** | `(unique, 0x10001439, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x5c458c` | **PTRSUB** | `(unique, 0x10001449, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x5c458c` | **PTRSUB** | `(unique, 0x10003f79, 8)` | `(unique, 0x10001439, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x5c458c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f79, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x5c4590` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1184 | `0x5c4590` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006eb9, 4), (unique, 0x10006ebd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x5c4590` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1186 | `0x5c4590` | **COPY** | `(unique, 0x10006eb9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1187 | `0x5c4590` | **COPY** | `(unique, 0x10006ebd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1188 | `0x5c4594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1189 | `0x5c4598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x5c4598` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1191 | `0x5c4598` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5c459c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1193 | `0x5c45a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x5c45a0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1195 | `0x5c45a0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x5c45a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1197 | `0x5c45b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001461, 8), (const, 0x419, 4)` | Store value to memory address |
| 1198 | `0x5c45b0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x66f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5c45b0` | **PTRSUB** | `(unique, 0x10001451, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x5c45b0` | **PTRSUB** | `(unique, 0x10001461, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x5c45b0` | **PTRSUB** | `(unique, 0x10003f89, 8)` | `(unique, 0x10001451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1202 | `0x5c45b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003f89, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1203 | `0x5c45b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1204 | `0x5c45b4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x671, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5c45b4` | **PTRSUB** | `(unique, 0x10001469, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x5c45b4` | **PTRSUB** | `(unique, 0x10003f99, 8)` | `(unique, 0x10001469, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x5c45b4` | **PTRADD** | `(unique, 0x10006209, 8)` | `(unique, 0x10003f99, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1208 | `0x5c45b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006209, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x5c45b8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 1210 | `0x5c45b8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5c45bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10003fa9, 8)` | Load value from memory address |
| 1212 | `0x5c45bc` | **PTRSUB** | `(unique, 0x10001479, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x5c45bc` | **PTRSUB** | `(unique, 0x10001489, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x5c45bc` | **PTRSUB** | `(unique, 0x10003fa9, 8)` | `(unique, 0x10001489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x5c45bc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001479, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x5c45c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014a1, 8)` | Load value from memory address |
| 1217 | `0x5c45c0` | **PTRSUB** | `(unique, 0x10001491, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5c45c0` | **PTRSUB** | `(unique, 0x100014a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1219 | `0x5c45c0` | **PTRADD** | `(unique, 0x10003fb9, 8)` | `(unique, 0x10001491, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1220 | `0x5c45c0` | **PTRSUB** | `(unique, 0x10003fc1, 8)` | `(unique, 0x10003fb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x5c45c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003fc1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1222 | `0x5c45c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014b9, 8)` | Load value from memory address |
| 1223 | `0x5c45c4` | **PTRSUB** | `(unique, 0x100014a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1224 | `0x5c45c4` | **PTRSUB** | `(unique, 0x100014b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x5c45c4` | **PTRADD** | `(unique, 0x10003fd1, 8)` | `(unique, 0x100014a9, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1226 | `0x5c45c4` | **PTRSUB** | `(unique, 0x10003fd9, 8)` | `(unique, 0x10003fd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x5c45c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003fd9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1228 | `0x5c45cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1229 | `0x5c45d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x5c45d4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1231 | `0x5c45d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c99, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x5c45d4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1233 | `0x5c45d4` | **COPY** | `(unique, 0x10006c99, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1234 | `0x5c45d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1235 | `0x5c45dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014d1, 8)` | Load value from memory address |
| 1236 | `0x5c45dc` | **PTRSUB** | `(unique, 0x100014c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x5c45dc` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5c45dc` | **PTRADD** | `(unique, 0x10003fe9, 8)` | `(unique, 0x100014c1, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x5c45dc` | **PTRSUB** | `(unique, 0x10003ff1, 8)` | `(unique, 0x10003fe9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1240 | `0x5c45dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10003ff1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1241 | `0x5c45e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x5c45e0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006eb1, 4), (unique, 0x10006eb5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x5c45e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1244 | `0x5c45e0` | **COPY** | `(unique, 0x10006eb1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1245 | `0x5c45e0` | **COPY** | `(unique, 0x10006eb5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1246 | `0x5c45e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1247 | `0x5c45e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1248 | `0x5c45e8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1249 | `0x5c45e8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x5c45ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1251 | `0x5c45f0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x5c45f0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1253 | `0x5c45f0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5c45f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1255 | `0x5c4600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004001, 8), (const, 0x3f9, 4)` | Store value to memory address |
| 1256 | `0x5c4600` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5c4600` | **PTRSUB** | `(unique, 0x100014d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x5c4600` | **PTRSUB** | `(unique, 0x100014e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x5c4600` | **PTRSUB** | `(unique, 0x10004001, 8)` | `(unique, 0x100014e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x5c4600` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100014d9, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1261 | `0x5c4604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1262 | `0x5c4604` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5c4604` | **PTRSUB** | `(unique, 0x100014f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x5c4604` | **PTRADD** | `(unique, 0x10004011, 8)` | `(unique, 0x100014f1, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x5c4604` | **PTRSUB** | `(unique, 0x10004019, 8)` | `(unique, 0x10004011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x5c4604` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004019, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x5c4608` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4)` | Direct function call |
| 1268 | `0x5c4608` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x6cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5c460c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004029, 8)` | Load value from memory address |
| 1270 | `0x5c460c` | **PTRSUB** | `(unique, 0x10001501, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x5c460c` | **PTRSUB** | `(unique, 0x10001511, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x5c460c` | **PTRSUB** | `(unique, 0x10004029, 8)` | `(unique, 0x10001511, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1273 | `0x5c460c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001501, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1274 | `0x5c4610` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001529, 8)` | Load value from memory address |
| 1275 | `0x5c4610` | **PTRSUB** | `(unique, 0x10001519, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1276 | `0x5c4610` | **PTRSUB** | `(unique, 0x10001529, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1277 | `0x5c4610` | **PTRADD** | `(unique, 0x10004039, 8)` | `(unique, 0x10001519, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1278 | `0x5c4610` | **PTRSUB** | `(unique, 0x10004041, 8)` | `(unique, 0x10004039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1279 | `0x5c4610` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004041, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1280 | `0x5c4614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001541, 8)` | Load value from memory address |
| 1281 | `0x5c4614` | **PTRSUB** | `(unique, 0x10001531, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x5c4614` | **PTRSUB** | `(unique, 0x10001541, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x5c4614` | **PTRADD** | `(unique, 0x10004051, 8)` | `(unique, 0x10001531, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1284 | `0x5c4614` | **PTRSUB** | `(unique, 0x10004059, 8)` | `(unique, 0x10004051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x5c4614` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004059, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1286 | `0x5c461c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1287 | `0x5c4624` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1288 | `0x5c4624` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1289 | `0x5c4624` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c95, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x5c4624` | **COPY** | `(unique, 0x10006c95, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1291 | `0x5c4628` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1292 | `0x5c462c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001559, 8)` | Load value from memory address |
| 1293 | `0x5c462c` | **PTRSUB** | `(unique, 0x10001549, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x5c462c` | **PTRSUB** | `(unique, 0x10001559, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x5c462c` | **PTRADD** | `(unique, 0x10004069, 8)` | `(unique, 0x10001549, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1296 | `0x5c462c` | **PTRSUB** | `(unique, 0x10004071, 8)` | `(unique, 0x10004069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x5c462c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004071, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1298 | `0x5c4630` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1299 | `0x5c4630` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ea9, 4), (unique, 0x10006ead, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x5c4630` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1301 | `0x5c4630` | **COPY** | `(unique, 0x10006ea9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1302 | `0x5c4630` | **COPY** | `(unique, 0x10006ead, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1303 | `0x5c4634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1304 | `0x5c4638` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1305 | `0x5c4638` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1306 | `0x5c4638` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x5c463c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1308 | `0x5c4640` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1309 | `0x5c4640` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1310 | `0x5c4640` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x5c4648` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1312 | `0x5c4650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004081, 8), (const, 0x3fa, 4)` | Store value to memory address |
| 1313 | `0x5c4650` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x727, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5c4650` | **PTRSUB** | `(unique, 0x10001561, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x5c4650` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x5c4650` | **PTRSUB** | `(unique, 0x10004081, 8)` | `(unique, 0x10001571, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x5c4650` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001561, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1318 | `0x5c4654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1319 | `0x5c4654` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5c4654` | **PTRSUB** | `(unique, 0x10001579, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x5c4654` | **PTRADD** | `(unique, 0x10004091, 8)` | `(unique, 0x10001579, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1322 | `0x5c4654` | **PTRSUB** | `(unique, 0x10004099, 8)` | `(unique, 0x10004091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1323 | `0x5c4654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004099, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1324 | `0x5c4658` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 1325 | `0x5c4658` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x72b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5c465c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100040a9, 8)` | Load value from memory address |
| 1327 | `0x5c465c` | **PTRSUB** | `(unique, 0x10001589, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x5c465c` | **PTRSUB** | `(unique, 0x10001599, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x5c465c` | **PTRSUB** | `(unique, 0x100040a9, 8)` | `(unique, 0x10001599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x5c465c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001589, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1331 | `0x5c4660` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015b1, 8)` | Load value from memory address |
| 1332 | `0x5c4660` | **PTRSUB** | `(unique, 0x100015a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x5c4660` | **PTRSUB** | `(unique, 0x100015b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1334 | `0x5c4660` | **PTRADD** | `(unique, 0x100040b9, 8)` | `(unique, 0x100015a1, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1335 | `0x5c4660` | **PTRSUB** | `(unique, 0x100040c1, 8)` | `(unique, 0x100040b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x5c4660` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100040c1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1337 | `0x5c4664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015c9, 8)` | Load value from memory address |
| 1338 | `0x5c4664` | **PTRSUB** | `(unique, 0x100015b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1339 | `0x5c4664` | **PTRSUB** | `(unique, 0x100015c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x5c4664` | **PTRADD** | `(unique, 0x100040d1, 8)` | `(unique, 0x100015b9, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x5c4664` | **PTRSUB** | `(unique, 0x100040d9, 8)` | `(unique, 0x100040d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x5c4664` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100040d9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1343 | `0x5c466c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1344 | `0x5c4674` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1345 | `0x5c4674` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1346 | `0x5c4674` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c91, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1347 | `0x5c4674` | **COPY** | `(unique, 0x10006c91, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1348 | `0x5c4678` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1349 | `0x5c467c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015e1, 8)` | Load value from memory address |
| 1350 | `0x5c467c` | **PTRSUB** | `(unique, 0x100015d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x5c467c` | **PTRSUB** | `(unique, 0x100015e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x5c467c` | **PTRADD** | `(unique, 0x100040e9, 8)` | `(unique, 0x100015d1, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x5c467c` | **PTRSUB** | `(unique, 0x100040f1, 8)` | `(unique, 0x100040e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x5c467c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100040f1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1355 | `0x5c4680` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x5c4680` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006ea1, 4), (unique, 0x10006ea5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5c4680` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1358 | `0x5c4680` | **COPY** | `(unique, 0x10006ea1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1359 | `0x5c4680` | **COPY** | `(unique, 0x10006ea5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1360 | `0x5c4684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1361 | `0x5c4688` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1362 | `0x5c4688` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1363 | `0x5c4688` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5c468c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1365 | `0x5c4690` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1366 | `0x5c4690` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1367 | `0x5c4690` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5c4698` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1369 | `0x5c46a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004101, 8), (const, 0x5c, 4)` | Store value to memory address |
| 1370 | `0x5c46a0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5c46a0` | **PTRSUB** | `(unique, 0x100015e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x5c46a0` | **PTRSUB** | `(unique, 0x100015f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x5c46a0` | **PTRSUB** | `(unique, 0x10004101, 8)` | `(unique, 0x100015f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x5c46a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100015e9, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1375 | `0x5c46a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1376 | `0x5c46a4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x785, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5c46a4` | **PTRSUB** | `(unique, 0x10001601, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x5c46a4` | **PTRADD** | `(unique, 0x10004111, 8)` | `(unique, 0x10001601, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1379 | `0x5c46a4` | **PTRSUB** | `(unique, 0x10004119, 8)` | `(unique, 0x10004111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x5c46a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004119, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x5c46a8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x31, 4)` | Direct function call |
| 1382 | `0x5c46a8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x787, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5c46ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004129, 8)` | Load value from memory address |
| 1384 | `0x5c46ac` | **PTRSUB** | `(unique, 0x10001611, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x5c46ac` | **PTRSUB** | `(unique, 0x10001621, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1386 | `0x5c46ac` | **PTRSUB** | `(unique, 0x10004129, 8)` | `(unique, 0x10001621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1387 | `0x5c46ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001611, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1388 | `0x5c46b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001639, 8)` | Load value from memory address |
| 1389 | `0x5c46b0` | **PTRSUB** | `(unique, 0x10001629, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x5c46b0` | **PTRSUB** | `(unique, 0x10001639, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x5c46b0` | **PTRADD** | `(unique, 0x10004139, 8)` | `(unique, 0x10001629, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1392 | `0x5c46b0` | **PTRSUB** | `(unique, 0x10004141, 8)` | `(unique, 0x10004139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x5c46b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004141, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1394 | `0x5c46b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001651, 8)` | Load value from memory address |
| 1395 | `0x5c46b4` | **PTRSUB** | `(unique, 0x10001641, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x5c46b4` | **PTRSUB** | `(unique, 0x10001651, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x5c46b4` | **PTRADD** | `(unique, 0x10004151, 8)` | `(unique, 0x10001641, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1398 | `0x5c46b4` | **PTRSUB** | `(unique, 0x10004159, 8)` | `(unique, 0x10004151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x5c46b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004159, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1400 | `0x5c46bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1401 | `0x5c46c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1402 | `0x5c46c4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1403 | `0x5c46c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c8d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1404 | `0x5c46c4` | **COPY** | `(unique, 0x10006c8d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1405 | `0x5c46c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1406 | `0x5c46cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001669, 8)` | Load value from memory address |
| 1407 | `0x5c46cc` | **PTRSUB** | `(unique, 0x10001659, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x5c46cc` | **PTRSUB** | `(unique, 0x10001669, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x5c46cc` | **PTRADD** | `(unique, 0x10004169, 8)` | `(unique, 0x10001659, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x5c46cc` | **PTRSUB** | `(unique, 0x10004171, 8)` | `(unique, 0x10004169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x5c46cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004171, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1412 | `0x5c46d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1413 | `0x5c46d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e99, 4), (unique, 0x10006e9d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1414 | `0x5c46d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1415 | `0x5c46d0` | **COPY** | `(unique, 0x10006e99, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1416 | `0x5c46d0` | **COPY** | `(unique, 0x10006e9d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1417 | `0x5c46d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1418 | `0x5c46d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1419 | `0x5c46d8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1420 | `0x5c46d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x5c46dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1422 | `0x5c46e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1423 | `0x5c46e0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1424 | `0x5c46e0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x5c46e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1426 | `0x5c46f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004181, 8), (const, 0x47, 4)` | Store value to memory address |
| 1427 | `0x5c46f0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5c46f0` | **PTRSUB** | `(unique, 0x10001671, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x5c46f0` | **PTRSUB** | `(unique, 0x10001681, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x5c46f0` | **PTRSUB** | `(unique, 0x10004181, 8)` | `(unique, 0x10001681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x5c46f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001671, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1432 | `0x5c46f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1433 | `0x5c46f4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5c46f4` | **PTRSUB** | `(unique, 0x10001689, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x5c46f4` | **PTRADD** | `(unique, 0x10004191, 8)` | `(unique, 0x10001689, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1436 | `0x5c46f4` | **PTRSUB** | `(unique, 0x10004199, 8)` | `(unique, 0x10004191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x5c46f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004199, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1438 | `0x5c46fc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x32, 4)` | Direct function call |
| 1439 | `0x5c46fc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x7e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5c4700` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100041a9, 8)` | Load value from memory address |
| 1441 | `0x5c4700` | **PTRSUB** | `(unique, 0x10001699, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x5c4700` | **PTRSUB** | `(unique, 0x100016a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x5c4700` | **PTRSUB** | `(unique, 0x100041a9, 8)` | `(unique, 0x100016a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x5c4700` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001699, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1445 | `0x5c4704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016c1, 8)` | Load value from memory address |
| 1446 | `0x5c4704` | **PTRSUB** | `(unique, 0x100016b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x5c4704` | **PTRSUB** | `(unique, 0x100016c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x5c4704` | **PTRADD** | `(unique, 0x100041b9, 8)` | `(unique, 0x100016b1, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x5c4704` | **PTRSUB** | `(unique, 0x100041c1, 8)` | `(unique, 0x100041b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x5c4704` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100041c1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x5c4708` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d9, 8)` | Load value from memory address |
| 1452 | `0x5c4708` | **PTRSUB** | `(unique, 0x100016c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x5c4708` | **PTRSUB** | `(unique, 0x100016d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1454 | `0x5c4708` | **PTRADD** | `(unique, 0x100041d1, 8)` | `(unique, 0x100016c9, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1455 | `0x5c4708` | **PTRSUB** | `(unique, 0x100041d9, 8)` | `(unique, 0x100041d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1456 | `0x5c4708` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100041d9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1457 | `0x5c4710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1458 | `0x5c4718` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1459 | `0x5c4718` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1460 | `0x5c4718` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c89, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x5c4718` | **COPY** | `(unique, 0x10006c89, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1462 | `0x5c471c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1463 | `0x5c4720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016f1, 8)` | Load value from memory address |
| 1464 | `0x5c4720` | **PTRSUB** | `(unique, 0x100016e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1465 | `0x5c4720` | **PTRSUB** | `(unique, 0x100016f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x5c4720` | **PTRADD** | `(unique, 0x100041e9, 8)` | `(unique, 0x100016e1, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1467 | `0x5c4720` | **PTRSUB** | `(unique, 0x100041f1, 8)` | `(unique, 0x100041e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1468 | `0x5c4720` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100041f1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1469 | `0x5c4724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1470 | `0x5c4724` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e91, 4), (unique, 0x10006e95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x5c4724` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1472 | `0x5c4724` | **COPY** | `(unique, 0x10006e91, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1473 | `0x5c4724` | **COPY** | `(unique, 0x10006e95, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1474 | `0x5c4728` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1475 | `0x5c472c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1476 | `0x5c472c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1477 | `0x5c472c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x5c4730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1479 | `0x5c4734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1480 | `0x5c4734` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1481 | `0x5c4734` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5c473c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1483 | `0x5c4744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004201, 8), (const, 0x48, 4)` | Store value to memory address |
| 1484 | `0x5c4744` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x83e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5c4744` | **PTRSUB** | `(unique, 0x100016f9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x5c4744` | **PTRSUB** | `(unique, 0x10001709, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x5c4744` | **PTRSUB** | `(unique, 0x10004201, 8)` | `(unique, 0x10001709, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x5c4744` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100016f9, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x5c4748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1490 | `0x5c4748` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x840, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5c4748` | **PTRSUB** | `(unique, 0x10001711, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1492 | `0x5c4748` | **PTRADD** | `(unique, 0x10004211, 8)` | `(unique, 0x10001711, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1493 | `0x5c4748` | **PTRSUB** | `(unique, 0x10004219, 8)` | `(unique, 0x10004211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1494 | `0x5c4748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004219, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1495 | `0x5c474c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x30, 4)` | Direct function call |
| 1496 | `0x5c474c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x842, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5c4750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004229, 8)` | Load value from memory address |
| 1498 | `0x5c4750` | **PTRSUB** | `(unique, 0x10001721, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x5c4750` | **PTRSUB** | `(unique, 0x10001731, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1500 | `0x5c4750` | **PTRSUB** | `(unique, 0x10004229, 8)` | `(unique, 0x10001731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1501 | `0x5c4750` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001721, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1502 | `0x5c4754` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001749, 8)` | Load value from memory address |
| 1503 | `0x5c4754` | **PTRSUB** | `(unique, 0x10001739, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x5c4754` | **PTRSUB** | `(unique, 0x10001749, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x5c4754` | **PTRADD** | `(unique, 0x10004239, 8)` | `(unique, 0x10001739, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1506 | `0x5c4754` | **PTRSUB** | `(unique, 0x10004241, 8)` | `(unique, 0x10004239, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x5c4754` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004241, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1508 | `0x5c4758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001761, 8)` | Load value from memory address |
| 1509 | `0x5c4758` | **PTRSUB** | `(unique, 0x10001751, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x5c4758` | **PTRSUB** | `(unique, 0x10001761, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1511 | `0x5c4758` | **PTRADD** | `(unique, 0x10004251, 8)` | `(unique, 0x10001751, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1512 | `0x5c4758` | **PTRSUB** | `(unique, 0x10004259, 8)` | `(unique, 0x10004251, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1513 | `0x5c4758` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004259, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1514 | `0x5c4760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1515 | `0x5c4768` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1516 | `0x5c4768` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1517 | `0x5c4768` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c85, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x5c4768` | **COPY** | `(unique, 0x10006c85, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1519 | `0x5c476c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1520 | `0x5c4770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001779, 8)` | Load value from memory address |
| 1521 | `0x5c4770` | **PTRSUB** | `(unique, 0x10001769, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x5c4770` | **PTRSUB** | `(unique, 0x10001779, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x5c4770` | **PTRADD** | `(unique, 0x10004269, 8)` | `(unique, 0x10001769, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1524 | `0x5c4770` | **PTRSUB** | `(unique, 0x10004271, 8)` | `(unique, 0x10004269, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x5c4770` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004271, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1526 | `0x5c4774` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1527 | `0x5c4774` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e89, 4), (unique, 0x10006e8d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x5c4774` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1529 | `0x5c4774` | **COPY** | `(unique, 0x10006e89, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1530 | `0x5c4774` | **COPY** | `(unique, 0x10006e8d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1531 | `0x5c4778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1532 | `0x5c477c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1533 | `0x5c477c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1534 | `0x5c477c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x5c4780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1536 | `0x5c4784` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1537 | `0x5c4784` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1538 | `0x5c4784` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x5c478c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1540 | `0x5c4794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004281, 8), (const, 0x4e, 4)` | Store value to memory address |
| 1541 | `0x5c4794` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x89a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5c4794` | **PTRSUB** | `(unique, 0x10001781, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x5c4794` | **PTRSUB** | `(unique, 0x10001791, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x5c4794` | **PTRSUB** | `(unique, 0x10004281, 8)` | `(unique, 0x10001791, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x5c4794` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001781, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1546 | `0x5c4798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1547 | `0x5c4798` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5c4798` | **PTRSUB** | `(unique, 0x10001799, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x5c4798` | **PTRADD** | `(unique, 0x10004291, 8)` | `(unique, 0x10001799, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1550 | `0x5c4798` | **PTRSUB** | `(unique, 0x10004299, 8)` | `(unique, 0x10004291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x5c4798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004299, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1552 | `0x5c479c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 1553 | `0x5c479c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x89e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5c47a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100042a9, 8)` | Load value from memory address |
| 1555 | `0x5c47a0` | **PTRSUB** | `(unique, 0x100017a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1556 | `0x5c47a0` | **PTRSUB** | `(unique, 0x100017b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x5c47a0` | **PTRSUB** | `(unique, 0x100042a9, 8)` | `(unique, 0x100017b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x5c47a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017a9, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1559 | `0x5c47a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d1, 8)` | Load value from memory address |
| 1560 | `0x5c47a4` | **PTRSUB** | `(unique, 0x100017c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x5c47a4` | **PTRSUB** | `(unique, 0x100017d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1562 | `0x5c47a4` | **PTRADD** | `(unique, 0x100042b9, 8)` | `(unique, 0x100017c1, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1563 | `0x5c47a4` | **PTRSUB** | `(unique, 0x100042c1, 8)` | `(unique, 0x100042b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x5c47a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100042c1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1565 | `0x5c47a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017e9, 8)` | Load value from memory address |
| 1566 | `0x5c47a8` | **PTRSUB** | `(unique, 0x100017d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x5c47a8` | **PTRSUB** | `(unique, 0x100017e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x5c47a8` | **PTRADD** | `(unique, 0x100042d1, 8)` | `(unique, 0x100017d9, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1569 | `0x5c47a8` | **PTRSUB** | `(unique, 0x100042d9, 8)` | `(unique, 0x100042d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x5c47a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100042d9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1571 | `0x5c47b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1572 | `0x5c47b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1573 | `0x5c47b8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1574 | `0x5c47b8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c81, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x5c47b8` | **COPY** | `(unique, 0x10006c81, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1576 | `0x5c47bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1577 | `0x5c47c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001801, 8)` | Load value from memory address |
| 1578 | `0x5c47c0` | **PTRSUB** | `(unique, 0x100017f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1579 | `0x5c47c0` | **PTRSUB** | `(unique, 0x10001801, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x5c47c0` | **PTRADD** | `(unique, 0x100042e9, 8)` | `(unique, 0x100017f1, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1581 | `0x5c47c0` | **PTRSUB** | `(unique, 0x100042f1, 8)` | `(unique, 0x100042e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x5c47c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100042f1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1583 | `0x5c47c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1584 | `0x5c47c4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e81, 4), (unique, 0x10006e85, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x5c47c4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1586 | `0x5c47c4` | **COPY** | `(unique, 0x10006e81, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1587 | `0x5c47c4` | **COPY** | `(unique, 0x10006e85, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1588 | `0x5c47c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1589 | `0x5c47cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1590 | `0x5c47cc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1591 | `0x5c47cc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x5c47d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1593 | `0x5c47d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1594 | `0x5c47d4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1595 | `0x5c47d4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x5c47dc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1597 | `0x5c47e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001819, 8), (const, 0x46, 4)` | Store value to memory address |
| 1598 | `0x5c47e4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x8f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5c47e4` | **PTRSUB** | `(unique, 0x10001809, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1600 | `0x5c47e4` | **PTRSUB** | `(unique, 0x10001819, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1601 | `0x5c47e4` | **PTRADD** | `(unique, 0x10004301, 8)` | `(unique, 0x10001809, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1602 | `0x5c47e4` | **PTRSUB** | `(unique, 0x10004309, 8)` | `(unique, 0x10004301, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x5c47e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004309, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1604 | `0x5c47e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1605 | `0x5c47e8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x8f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5c47e8` | **PTRSUB** | `(unique, 0x10001821, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x5c47e8` | **PTRADD** | `(unique, 0x10004319, 8)` | `(unique, 0x10001821, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1608 | `0x5c47e8` | **PTRSUB** | `(unique, 0x10004321, 8)` | `(unique, 0x10004319, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x5c47e8` | **PTRADD** | `(unique, 0x100062f9, 8)` | `(unique, 0x10004321, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1610 | `0x5c47e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100062f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x5c47ec` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 1612 | `0x5c47ec` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5c47f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004331, 8)` | Load value from memory address |
| 1614 | `0x5c47f0` | **PTRSUB** | `(unique, 0x10001831, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x5c47f0` | **PTRSUB** | `(unique, 0x10001841, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x5c47f0` | **PTRSUB** | `(unique, 0x10004331, 8)` | `(unique, 0x10001841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1617 | `0x5c47f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001831, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1618 | `0x5c47f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001859, 8)` | Load value from memory address |
| 1619 | `0x5c47f4` | **PTRSUB** | `(unique, 0x10001849, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x5c47f4` | **PTRSUB** | `(unique, 0x10001859, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x5c47f4` | **PTRADD** | `(unique, 0x10004341, 8)` | `(unique, 0x10001849, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1622 | `0x5c47f4` | **PTRSUB** | `(unique, 0x10004349, 8)` | `(unique, 0x10004341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x5c47f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004349, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1624 | `0x5c47f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001871, 8)` | Load value from memory address |
| 1625 | `0x5c47f8` | **PTRSUB** | `(unique, 0x10001861, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x5c47f8` | **PTRSUB** | `(unique, 0x10001871, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1627 | `0x5c47f8` | **PTRADD** | `(unique, 0x10004359, 8)` | `(unique, 0x10001861, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1628 | `0x5c47f8` | **PTRSUB** | `(unique, 0x10004361, 8)` | `(unique, 0x10004359, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x5c47f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004361, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1630 | `0x5c4800` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1631 | `0x5c4808` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1632 | `0x5c4808` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1633 | `0x5c4808` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x5c480c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1635 | `0x5c4810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001889, 8)` | Load value from memory address |
| 1636 | `0x5c4810` | **PTRSUB** | `(unique, 0x10001879, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1637 | `0x5c4810` | **PTRSUB** | `(unique, 0x10001889, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1638 | `0x5c4810` | **PTRADD** | `(unique, 0x10004371, 8)` | `(unique, 0x10001879, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1639 | `0x5c4810` | **PTRSUB** | `(unique, 0x10004379, 8)` | `(unique, 0x10004371, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1640 | `0x5c4810` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004379, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1641 | `0x5c4814` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1642 | `0x5c4814` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e79, 4), (unique, 0x10006e7d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x5c4814` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1644 | `0x5c4814` | **COPY** | `(unique, 0x10006e79, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1645 | `0x5c4814` | **COPY** | `(unique, 0x10006e7d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1646 | `0x5c4818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1647 | `0x5c481c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1648 | `0x5c481c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1649 | `0x5c481c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5c4820` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1651 | `0x5c4824` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1652 | `0x5c4824` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1653 | `0x5c4824` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5c482c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1655 | `0x5c4834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004389, 8), (const, 0x415, 4)` | Store value to memory address |
| 1656 | `0x5c4834` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x952, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5c4834` | **PTRSUB** | `(unique, 0x10001891, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x5c4834` | **PTRSUB** | `(unique, 0x100018a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x5c4834` | **PTRSUB** | `(unique, 0x10004389, 8)` | `(unique, 0x100018a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x5c4834` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001891, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x5c4838` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1662 | `0x5c4838` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5c4838` | **PTRSUB** | `(unique, 0x100018a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x5c4838` | **PTRADD** | `(unique, 0x10004399, 8)` | `(unique, 0x100018a9, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1665 | `0x5c4838` | **PTRSUB** | `(unique, 0x100043a1, 8)` | `(unique, 0x10004399, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x5c4838` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100043a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x5c483c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xb, 4)` | Direct function call |
| 1668 | `0x5c483c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x956, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5c4840` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100043b1, 8)` | Load value from memory address |
| 1670 | `0x5c4840` | **PTRSUB** | `(unique, 0x100018b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1671 | `0x5c4840` | **PTRSUB** | `(unique, 0x100018c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x5c4840` | **PTRSUB** | `(unique, 0x100043b1, 8)` | `(unique, 0x100018c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1673 | `0x5c4840` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100018b9, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1674 | `0x5c4844` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100018e1, 8)` | Load value from memory address |
| 1675 | `0x5c4844` | **PTRSUB** | `(unique, 0x100018d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x5c4844` | **PTRSUB** | `(unique, 0x100018e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x5c4844` | **PTRADD** | `(unique, 0x100043c1, 8)` | `(unique, 0x100018d1, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1678 | `0x5c4844` | **PTRSUB** | `(unique, 0x100043c9, 8)` | `(unique, 0x100043c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x5c4844` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100043c9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1680 | `0x5c4848` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100018f9, 8)` | Load value from memory address |
| 1681 | `0x5c4848` | **PTRSUB** | `(unique, 0x100018e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x5c4848` | **PTRSUB** | `(unique, 0x100018f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x5c4848` | **PTRADD** | `(unique, 0x100043d9, 8)` | `(unique, 0x100018e9, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1684 | `0x5c4848` | **PTRSUB** | `(unique, 0x100043e1, 8)` | `(unique, 0x100043d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x5c4848` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100043e1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1686 | `0x5c4850` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1687 | `0x5c4858` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1688 | `0x5c4858` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1689 | `0x5c4858` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c7d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x5c4858` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1691 | `0x5c4858` | **COPY** | `(unique, 0x10006c7d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1692 | `0x5c485c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1693 | `0x5c4860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001911, 8)` | Load value from memory address |
| 1694 | `0x5c4860` | **PTRSUB** | `(unique, 0x10001901, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x5c4860` | **PTRSUB** | `(unique, 0x10001911, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x5c4860` | **PTRADD** | `(unique, 0x100043f1, 8)` | `(unique, 0x10001901, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1697 | `0x5c4860` | **PTRSUB** | `(unique, 0x100043f9, 8)` | `(unique, 0x100043f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1698 | `0x5c4860` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100043f9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1699 | `0x5c4864` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1700 | `0x5c4864` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e71, 4), (unique, 0x10006e75, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1701 | `0x5c4864` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1702 | `0x5c4864` | **COPY** | `(unique, 0x10006e71, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1703 | `0x5c4864` | **COPY** | `(unique, 0x10006e75, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1704 | `0x5c4868` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1705 | `0x5c486c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1706 | `0x5c486c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1707 | `0x5c486c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x5c4870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1709 | `0x5c4874` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1710 | `0x5c4874` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1711 | `0x5c4874` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x5c487c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1713 | `0x5c4884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004409, 8), (const, 0x56, 4)` | Store value to memory address |
| 1714 | `0x5c4884` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x9ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5c4884` | **PTRSUB** | `(unique, 0x10001919, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x5c4884` | **PTRSUB** | `(unique, 0x10001929, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x5c4884` | **PTRSUB** | `(unique, 0x10004409, 8)` | `(unique, 0x10001929, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x5c4884` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001919, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1719 | `0x5c4888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1720 | `0x5c4888` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5c4888` | **PTRSUB** | `(unique, 0x10001931, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x5c4888` | **PTRADD** | `(unique, 0x10004419, 8)` | `(unique, 0x10001931, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1723 | `0x5c4888` | **PTRSUB** | `(unique, 0x10004421, 8)` | `(unique, 0x10004419, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1724 | `0x5c4888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004421, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1725 | `0x5c488c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xb, 4)` | Direct function call |
| 1726 | `0x5c488c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x9b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5c4890` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004431, 8)` | Load value from memory address |
| 1728 | `0x5c4890` | **PTRSUB** | `(unique, 0x10001941, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1729 | `0x5c4890` | **PTRSUB** | `(unique, 0x10001951, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x5c4890` | **PTRSUB** | `(unique, 0x10004431, 8)` | `(unique, 0x10001951, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x5c4890` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001941, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1732 | `0x5c4894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001969, 8)` | Load value from memory address |
| 1733 | `0x5c4894` | **PTRSUB** | `(unique, 0x10001959, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1734 | `0x5c4894` | **PTRSUB** | `(unique, 0x10001969, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1735 | `0x5c4894` | **PTRADD** | `(unique, 0x10004441, 8)` | `(unique, 0x10001959, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1736 | `0x5c4894` | **PTRSUB** | `(unique, 0x10004449, 8)` | `(unique, 0x10004441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x5c4894` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004449, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1738 | `0x5c4898` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001981, 8)` | Load value from memory address |
| 1739 | `0x5c4898` | **PTRSUB** | `(unique, 0x10001971, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1740 | `0x5c4898` | **PTRSUB** | `(unique, 0x10001981, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1741 | `0x5c4898` | **PTRADD** | `(unique, 0x10004459, 8)` | `(unique, 0x10001971, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1742 | `0x5c4898` | **PTRSUB** | `(unique, 0x10004461, 8)` | `(unique, 0x10004459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x5c4898` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004461, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1744 | `0x5c48a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1745 | `0x5c48a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1746 | `0x5c48a8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1747 | `0x5c48a8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c79, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x5c48a8` | **COPY** | `(unique, 0x10006c79, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1749 | `0x5c48ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1750 | `0x5c48b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001999, 8)` | Load value from memory address |
| 1751 | `0x5c48b0` | **PTRSUB** | `(unique, 0x10001989, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1752 | `0x5c48b0` | **PTRSUB** | `(unique, 0x10001999, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x5c48b0` | **PTRADD** | `(unique, 0x10004471, 8)` | `(unique, 0x10001989, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1754 | `0x5c48b0` | **PTRSUB** | `(unique, 0x10004479, 8)` | `(unique, 0x10004471, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1755 | `0x5c48b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004479, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1756 | `0x5c48b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x5c48b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e69, 4), (unique, 0x10006e6d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x5c48b4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1759 | `0x5c48b4` | **COPY** | `(unique, 0x10006e69, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1760 | `0x5c48b4` | **COPY** | `(unique, 0x10006e6d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1761 | `0x5c48b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1762 | `0x5c48bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1763 | `0x5c48bc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1764 | `0x5c48bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x5c48c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1766 | `0x5c48c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1767 | `0x5c48c4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1768 | `0x5c48c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x5c48cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1770 | `0x5c48d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019b1, 8), (const, 0x3f7, 4)` | Store value to memory address |
| 1771 | `0x5c48d4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5c48d4` | **PTRSUB** | `(unique, 0x100019a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1773 | `0x5c48d4` | **PTRSUB** | `(unique, 0x100019b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x5c48d4` | **PTRADD** | `(unique, 0x10004489, 8)` | `(unique, 0x100019a1, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1775 | `0x5c48d4` | **PTRSUB** | `(unique, 0x10004491, 8)` | `(unique, 0x10004489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x5c48d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004491, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1777 | `0x5c48d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1778 | `0x5c48d8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xa0e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5c48d8` | **PTRSUB** | `(unique, 0x100019b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x5c48d8` | **PTRADD** | `(unique, 0x100044a1, 8)` | `(unique, 0x100019b9, 8), (const, 0xb, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1781 | `0x5c48d8` | **PTRSUB** | `(unique, 0x100044a9, 8)` | `(unique, 0x100044a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x5c48d8` | **PTRADD** | `(unique, 0x10006369, 8)` | `(unique, 0x100044a9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1783 | `0x5c48d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006369, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1784 | `0x5c48dc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 1785 | `0x5c48dc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xa10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5c48e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100044b9, 8)` | Load value from memory address |
| 1787 | `0x5c48e0` | **PTRSUB** | `(unique, 0x100019c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1788 | `0x5c48e0` | **PTRSUB** | `(unique, 0x100019d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x5c48e0` | **PTRSUB** | `(unique, 0x100044b9, 8)` | `(unique, 0x100019d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1790 | `0x5c48e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100019c9, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1791 | `0x5c48e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100019f1, 8)` | Load value from memory address |
| 1792 | `0x5c48e4` | **PTRSUB** | `(unique, 0x100019e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1793 | `0x5c48e4` | **PTRSUB** | `(unique, 0x100019f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x5c48e4` | **PTRADD** | `(unique, 0x100044c9, 8)` | `(unique, 0x100019e1, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1795 | `0x5c48e4` | **PTRSUB** | `(unique, 0x100044d1, 8)` | `(unique, 0x100044c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1796 | `0x5c48e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100044d1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1797 | `0x5c48e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a09, 8)` | Load value from memory address |
| 1798 | `0x5c48e8` | **PTRSUB** | `(unique, 0x100019f9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x5c48e8` | **PTRSUB** | `(unique, 0x10001a09, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1800 | `0x5c48e8` | **PTRADD** | `(unique, 0x100044e1, 8)` | `(unique, 0x100019f9, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1801 | `0x5c48e8` | **PTRSUB** | `(unique, 0x100044e9, 8)` | `(unique, 0x100044e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x5c48e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100044e9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1803 | `0x5c48f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1804 | `0x5c48f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1805 | `0x5c48f8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1806 | `0x5c48f8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c75, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x5c48f8` | **COPY** | `(unique, 0x10006c75, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1808 | `0x5c48fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1809 | `0x5c4900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a21, 8)` | Load value from memory address |
| 1810 | `0x5c4900` | **PTRSUB** | `(unique, 0x10001a11, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1811 | `0x5c4900` | **PTRSUB** | `(unique, 0x10001a21, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1812 | `0x5c4900` | **PTRADD** | `(unique, 0x100044f9, 8)` | `(unique, 0x10001a11, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1813 | `0x5c4900` | **PTRSUB** | `(unique, 0x10004501, 8)` | `(unique, 0x100044f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1814 | `0x5c4900` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004501, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1815 | `0x5c4904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1816 | `0x5c4904` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e61, 4), (unique, 0x10006e65, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x5c4904` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1818 | `0x5c4904` | **COPY** | `(unique, 0x10006e61, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1819 | `0x5c4904` | **COPY** | `(unique, 0x10006e65, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1820 | `0x5c4908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1821 | `0x5c490c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1822 | `0x5c490c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1823 | `0x5c490c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x5c4910` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1825 | `0x5c4914` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1826 | `0x5c4914` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1827 | `0x5c4914` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x5c491c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1829 | `0x5c4924` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004511, 8), (const, 0x416, 4)` | Store value to memory address |
| 1830 | `0x5c4924` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xa6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5c4924` | **PTRSUB** | `(unique, 0x10001a29, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x5c4924` | **PTRSUB** | `(unique, 0x10001a39, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1833 | `0x5c4924` | **PTRSUB** | `(unique, 0x10004511, 8)` | `(unique, 0x10001a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x5c4924` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001a29, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1835 | `0x5c4928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1836 | `0x5c4928` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xa6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5c4928` | **PTRSUB** | `(unique, 0x10001a41, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1838 | `0x5c4928` | **PTRADD** | `(unique, 0x10004521, 8)` | `(unique, 0x10001a41, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1839 | `0x5c4928` | **PTRSUB** | `(unique, 0x10004529, 8)` | `(unique, 0x10004521, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1840 | `0x5c4928` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004529, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x5c492c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 1842 | `0x5c492c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xa6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5c4930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004539, 8)` | Load value from memory address |
| 1844 | `0x5c4930` | **PTRSUB** | `(unique, 0x10001a51, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1845 | `0x5c4930` | **PTRSUB** | `(unique, 0x10001a61, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1846 | `0x5c4930` | **PTRSUB** | `(unique, 0x10004539, 8)` | `(unique, 0x10001a61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x5c4930` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001a51, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1848 | `0x5c4934` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a79, 8)` | Load value from memory address |
| 1849 | `0x5c4934` | **PTRSUB** | `(unique, 0x10001a69, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1850 | `0x5c4934` | **PTRSUB** | `(unique, 0x10001a79, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1851 | `0x5c4934` | **PTRADD** | `(unique, 0x10004549, 8)` | `(unique, 0x10001a69, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1852 | `0x5c4934` | **PTRSUB** | `(unique, 0x10004551, 8)` | `(unique, 0x10004549, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1853 | `0x5c4934` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004551, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1854 | `0x5c4938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001a91, 8)` | Load value from memory address |
| 1855 | `0x5c4938` | **PTRSUB** | `(unique, 0x10001a81, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1856 | `0x5c4938` | **PTRSUB** | `(unique, 0x10001a91, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x5c4938` | **PTRADD** | `(unique, 0x10004561, 8)` | `(unique, 0x10001a81, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1858 | `0x5c4938` | **PTRSUB** | `(unique, 0x10004569, 8)` | `(unique, 0x10004561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1859 | `0x5c4938` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004569, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1860 | `0x5c4940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1861 | `0x5c4948` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1862 | `0x5c4948` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1863 | `0x5c4948` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c71, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x5c4948` | **COPY** | `(unique, 0x10006c71, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1865 | `0x5c494c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1866 | `0x5c4950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001aa9, 8)` | Load value from memory address |
| 1867 | `0x5c4950` | **PTRSUB** | `(unique, 0x10001a99, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1868 | `0x5c4950` | **PTRSUB** | `(unique, 0x10001aa9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1869 | `0x5c4950` | **PTRADD** | `(unique, 0x10004579, 8)` | `(unique, 0x10001a99, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1870 | `0x5c4950` | **PTRSUB** | `(unique, 0x10004581, 8)` | `(unique, 0x10004579, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1871 | `0x5c4950` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004581, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1872 | `0x5c4954` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1873 | `0x5c4954` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e59, 4), (unique, 0x10006e5d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x5c4954` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1875 | `0x5c4954` | **COPY** | `(unique, 0x10006e59, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1876 | `0x5c4954` | **COPY** | `(unique, 0x10006e5d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1877 | `0x5c4958` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1878 | `0x5c495c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1879 | `0x5c495c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1880 | `0x5c495c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x5c4960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1882 | `0x5c4964` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1883 | `0x5c4964` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1884 | `0x5c4964` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x5c496c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1886 | `0x5c4974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ac1, 8), (const, 0x41a, 4)` | Store value to memory address |
| 1887 | `0x5c4974` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5c4974` | **PTRSUB** | `(unique, 0x10001ab1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x5c4974` | **PTRSUB** | `(unique, 0x10001ac1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x5c4974` | **PTRADD** | `(unique, 0x10004591, 8)` | `(unique, 0x10001ab1, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1891 | `0x5c4974` | **PTRSUB** | `(unique, 0x10004599, 8)` | `(unique, 0x10004591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x5c4974` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004599, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1893 | `0x5c4978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1894 | `0x5c4978` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xac8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x5c4978` | **PTRSUB** | `(unique, 0x10001ac9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1896 | `0x5c4978` | **PTRADD** | `(unique, 0x100045a9, 8)` | `(unique, 0x10001ac9, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1897 | `0x5c4978` | **PTRSUB** | `(unique, 0x100045b1, 8)` | `(unique, 0x100045a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1898 | `0x5c4978` | **PTRADD** | `(unique, 0x100063b9, 8)` | `(unique, 0x100045b1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1899 | `0x5c4978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100063b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1900 | `0x5c497c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xd, 4)` | Direct function call |
| 1901 | `0x5c497c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5c4980` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100045c1, 8)` | Load value from memory address |
| 1903 | `0x5c4980` | **PTRSUB** | `(unique, 0x10001ad9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x5c4980` | **PTRSUB** | `(unique, 0x10001ae9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x5c4980` | **PTRSUB** | `(unique, 0x100045c1, 8)` | `(unique, 0x10001ae9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x5c4980` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001ad9, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1907 | `0x5c4984` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b01, 8)` | Load value from memory address |
| 1908 | `0x5c4984` | **PTRSUB** | `(unique, 0x10001af1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x5c4984` | **PTRSUB** | `(unique, 0x10001b01, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x5c4984` | **PTRADD** | `(unique, 0x100045d1, 8)` | `(unique, 0x10001af1, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1911 | `0x5c4984` | **PTRSUB** | `(unique, 0x100045d9, 8)` | `(unique, 0x100045d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1912 | `0x5c4984` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100045d9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1913 | `0x5c4988` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b19, 8)` | Load value from memory address |
| 1914 | `0x5c4988` | **PTRSUB** | `(unique, 0x10001b09, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x5c4988` | **PTRSUB** | `(unique, 0x10001b19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x5c4988` | **PTRADD** | `(unique, 0x100045e9, 8)` | `(unique, 0x10001b09, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1917 | `0x5c4988` | **PTRSUB** | `(unique, 0x100045f1, 8)` | `(unique, 0x100045e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x5c4988` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100045f1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1919 | `0x5c4990` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1920 | `0x5c4998` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1921 | `0x5c4998` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1922 | `0x5c4998` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c6d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x5c4998` | **COPY** | `(unique, 0x10006c6d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1924 | `0x5c499c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1925 | `0x5c49a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b31, 8)` | Load value from memory address |
| 1926 | `0x5c49a0` | **PTRSUB** | `(unique, 0x10001b21, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1927 | `0x5c49a0` | **PTRSUB** | `(unique, 0x10001b31, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x5c49a0` | **PTRADD** | `(unique, 0x10004601, 8)` | `(unique, 0x10001b21, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1929 | `0x5c49a0` | **PTRSUB** | `(unique, 0x10004609, 8)` | `(unique, 0x10004601, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1930 | `0x5c49a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004609, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1931 | `0x5c49a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x5c49a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e51, 4), (unique, 0x10006e55, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x5c49a4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1934 | `0x5c49a4` | **COPY** | `(unique, 0x10006e51, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1935 | `0x5c49a4` | **COPY** | `(unique, 0x10006e55, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1936 | `0x5c49a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1937 | `0x5c49ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1938 | `0x5c49ac` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1939 | `0x5c49ac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x5c49b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1941 | `0x5c49b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1942 | `0x5c49b4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1943 | `0x5c49b4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x5c49bc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 1945 | `0x5c49c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004619, 8), (const, 0x20, 4)` | Store value to memory address |
| 1946 | `0x5c49c4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xb24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5c49c4` | **PTRSUB** | `(unique, 0x10001b39, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1948 | `0x5c49c4` | **PTRSUB** | `(unique, 0x10001b49, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x5c49c4` | **PTRSUB** | `(unique, 0x10004619, 8)` | `(unique, 0x10001b49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x5c49c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001b39, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1951 | `0x5c49c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1952 | `0x5c49c8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5c49c8` | **PTRSUB** | `(unique, 0x10001b51, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x5c49c8` | **PTRADD** | `(unique, 0x10004629, 8)` | `(unique, 0x10001b51, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1955 | `0x5c49c8` | **PTRSUB** | `(unique, 0x10004631, 8)` | `(unique, 0x10004629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x5c49c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004631, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x5c49cc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xf, 4)` | Direct function call |
| 1958 | `0x5c49cc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5c49d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004641, 8)` | Load value from memory address |
| 1960 | `0x5c49d0` | **PTRSUB** | `(unique, 0x10001b61, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1961 | `0x5c49d0` | **PTRSUB** | `(unique, 0x10001b71, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x5c49d0` | **PTRSUB** | `(unique, 0x10004641, 8)` | `(unique, 0x10001b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1963 | `0x5c49d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001b61, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1964 | `0x5c49d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b89, 8)` | Load value from memory address |
| 1965 | `0x5c49d4` | **PTRSUB** | `(unique, 0x10001b79, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1966 | `0x5c49d4` | **PTRSUB** | `(unique, 0x10001b89, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1967 | `0x5c49d4` | **PTRADD** | `(unique, 0x10004651, 8)` | `(unique, 0x10001b79, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1968 | `0x5c49d4` | **PTRSUB** | `(unique, 0x10004659, 8)` | `(unique, 0x10004651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1969 | `0x5c49d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004659, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1970 | `0x5c49d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ba1, 8)` | Load value from memory address |
| 1971 | `0x5c49d8` | **PTRSUB** | `(unique, 0x10001b91, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1972 | `0x5c49d8` | **PTRSUB** | `(unique, 0x10001ba1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1973 | `0x5c49d8` | **PTRADD** | `(unique, 0x10004669, 8)` | `(unique, 0x10001b91, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1974 | `0x5c49d8` | **PTRSUB** | `(unique, 0x10004671, 8)` | `(unique, 0x10004669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1975 | `0x5c49d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004671, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1976 | `0x5c49e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1977 | `0x5c49e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1978 | `0x5c49e8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1979 | `0x5c49e8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c69, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x5c49e8` | **COPY** | `(unique, 0x10006c69, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 1981 | `0x5c49ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 1982 | `0x5c49f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001bb9, 8)` | Load value from memory address |
| 1983 | `0x5c49f0` | **PTRSUB** | `(unique, 0x10001ba9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x5c49f0` | **PTRSUB** | `(unique, 0x10001bb9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x5c49f0` | **PTRADD** | `(unique, 0x10004681, 8)` | `(unique, 0x10001ba9, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1986 | `0x5c49f0` | **PTRSUB** | `(unique, 0x10004689, 8)` | `(unique, 0x10004681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x5c49f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004689, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1988 | `0x5c49f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1989 | `0x5c49f4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e49, 4), (unique, 0x10006e4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x5c49f4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 1991 | `0x5c49f4` | **COPY** | `(unique, 0x10006e49, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1992 | `0x5c49f4` | **COPY** | `(unique, 0x10006e4d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 1993 | `0x5c49f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1994 | `0x5c49fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1995 | `0x5c49fc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 1996 | `0x5c49fc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x5c4a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1998 | `0x5c4a04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1999 | `0x5c4a04` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2000 | `0x5c4a04` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2001 | `0x5c4a0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2002 | `0x5c4a14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004699, 8), (const, 0x43, 4)` | Store value to memory address |
| 2003 | `0x5c4a14` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xb80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5c4a14` | **PTRSUB** | `(unique, 0x10001bc1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2005 | `0x5c4a14` | **PTRSUB** | `(unique, 0x10001bd1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x5c4a14` | **PTRSUB** | `(unique, 0x10004699, 8)` | `(unique, 0x10001bd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x5c4a14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001bc1, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2008 | `0x5c4a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2009 | `0x5c4a18` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xb82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5c4a18` | **PTRSUB** | `(unique, 0x10001bd9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2011 | `0x5c4a18` | **PTRADD** | `(unique, 0x100046a9, 8)` | `(unique, 0x10001bd9, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2012 | `0x5c4a18` | **PTRSUB** | `(unique, 0x100046b1, 8)` | `(unique, 0x100046a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2013 | `0x5c4a18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100046b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2014 | `0x5c4a1c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 2015 | `0x5c4a1c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xb84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5c4a20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100046c1, 8)` | Load value from memory address |
| 2017 | `0x5c4a20` | **PTRSUB** | `(unique, 0x10001be9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2018 | `0x5c4a20` | **PTRSUB** | `(unique, 0x10001bf9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2019 | `0x5c4a20` | **PTRSUB** | `(unique, 0x100046c1, 8)` | `(unique, 0x10001bf9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x5c4a20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001be9, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2021 | `0x5c4a24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c11, 8)` | Load value from memory address |
| 2022 | `0x5c4a24` | **PTRSUB** | `(unique, 0x10001c01, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x5c4a24` | **PTRSUB** | `(unique, 0x10001c11, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x5c4a24` | **PTRADD** | `(unique, 0x100046d1, 8)` | `(unique, 0x10001c01, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2025 | `0x5c4a24` | **PTRSUB** | `(unique, 0x100046d9, 8)` | `(unique, 0x100046d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x5c4a24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100046d9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2027 | `0x5c4a28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c29, 8)` | Load value from memory address |
| 2028 | `0x5c4a28` | **PTRSUB** | `(unique, 0x10001c19, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2029 | `0x5c4a28` | **PTRSUB** | `(unique, 0x10001c29, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x5c4a28` | **PTRADD** | `(unique, 0x100046e9, 8)` | `(unique, 0x10001c19, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2031 | `0x5c4a28` | **PTRSUB** | `(unique, 0x100046f1, 8)` | `(unique, 0x100046e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2032 | `0x5c4a28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100046f1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2033 | `0x5c4a30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2034 | `0x5c4a38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2035 | `0x5c4a38` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2036 | `0x5c4a38` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c65, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2037 | `0x5c4a38` | **COPY** | `(unique, 0x10006c65, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2038 | `0x5c4a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2039 | `0x5c4a40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c41, 8)` | Load value from memory address |
| 2040 | `0x5c4a40` | **PTRSUB** | `(unique, 0x10001c31, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x5c4a40` | **PTRSUB** | `(unique, 0x10001c41, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2042 | `0x5c4a40` | **PTRADD** | `(unique, 0x10004701, 8)` | `(unique, 0x10001c31, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2043 | `0x5c4a40` | **PTRSUB** | `(unique, 0x10004709, 8)` | `(unique, 0x10004701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2044 | `0x5c4a40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004709, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2045 | `0x5c4a44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2046 | `0x5c4a44` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e41, 4), (unique, 0x10006e45, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x5c4a44` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2048 | `0x5c4a44` | **COPY** | `(unique, 0x10006e41, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2049 | `0x5c4a44` | **COPY** | `(unique, 0x10006e45, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2050 | `0x5c4a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2051 | `0x5c4a4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2052 | `0x5c4a4c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2053 | `0x5c4a4c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x5c4a50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2055 | `0x5c4a54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2056 | `0x5c4a54` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2057 | `0x5c4a54` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x5c4a5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2059 | `0x5c4a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004719, 8), (const, 0x413, 4)` | Store value to memory address |
| 2060 | `0x5c4a64` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xbdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5c4a64` | **PTRSUB** | `(unique, 0x10001c49, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x5c4a64` | **PTRSUB** | `(unique, 0x10001c59, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x5c4a64` | **PTRSUB** | `(unique, 0x10004719, 8)` | `(unique, 0x10001c59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x5c4a64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001c49, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2065 | `0x5c4a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2066 | `0x5c4a68` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5c4a68` | **PTRSUB** | `(unique, 0x10001c61, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2068 | `0x5c4a68` | **PTRADD** | `(unique, 0x10004729, 8)` | `(unique, 0x10001c61, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2069 | `0x5c4a68` | **PTRSUB** | `(unique, 0x10004731, 8)` | `(unique, 0x10004729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2070 | `0x5c4a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004731, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2071 | `0x5c4a6c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x11, 4)` | Direct function call |
| 2072 | `0x5c4a6c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xbe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5c4a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004741, 8)` | Load value from memory address |
| 2074 | `0x5c4a70` | **PTRSUB** | `(unique, 0x10001c71, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x5c4a70` | **PTRSUB** | `(unique, 0x10001c81, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2076 | `0x5c4a70` | **PTRSUB** | `(unique, 0x10004741, 8)` | `(unique, 0x10001c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2077 | `0x5c4a70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001c71, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2078 | `0x5c4a74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c99, 8)` | Load value from memory address |
| 2079 | `0x5c4a74` | **PTRSUB** | `(unique, 0x10001c89, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2080 | `0x5c4a74` | **PTRSUB** | `(unique, 0x10001c99, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2081 | `0x5c4a74` | **PTRADD** | `(unique, 0x10004751, 8)` | `(unique, 0x10001c89, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2082 | `0x5c4a74` | **PTRSUB** | `(unique, 0x10004759, 8)` | `(unique, 0x10004751, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x5c4a74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004759, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x5c4a78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cb1, 8)` | Load value from memory address |
| 2085 | `0x5c4a78` | **PTRSUB** | `(unique, 0x10001ca1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2086 | `0x5c4a78` | **PTRSUB** | `(unique, 0x10001cb1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x5c4a78` | **PTRADD** | `(unique, 0x10004769, 8)` | `(unique, 0x10001ca1, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2088 | `0x5c4a78` | **PTRSUB** | `(unique, 0x10004771, 8)` | `(unique, 0x10004769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2089 | `0x5c4a78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004771, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2090 | `0x5c4a80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2091 | `0x5c4a88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2092 | `0x5c4a88` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2093 | `0x5c4a88` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c61, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x5c4a88` | **COPY** | `(unique, 0x10006c61, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2095 | `0x5c4a8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2096 | `0x5c4a90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cc9, 8)` | Load value from memory address |
| 2097 | `0x5c4a90` | **PTRSUB** | `(unique, 0x10001cb9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2098 | `0x5c4a90` | **PTRSUB** | `(unique, 0x10001cc9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2099 | `0x5c4a90` | **PTRADD** | `(unique, 0x10004781, 8)` | `(unique, 0x10001cb9, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2100 | `0x5c4a90` | **PTRSUB** | `(unique, 0x10004789, 8)` | `(unique, 0x10004781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x5c4a90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004789, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2102 | `0x5c4a94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2103 | `0x5c4a94` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e39, 4), (unique, 0x10006e3d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2104 | `0x5c4a94` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2105 | `0x5c4a94` | **COPY** | `(unique, 0x10006e39, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2106 | `0x5c4a94` | **COPY** | `(unique, 0x10006e3d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2107 | `0x5c4a98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2108 | `0x5c4a9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2109 | `0x5c4a9c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2110 | `0x5c4a9c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x5c4aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2112 | `0x5c4aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2113 | `0x5c4aa4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2114 | `0x5c4aa4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2115 | `0x5c4aac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2116 | `0x5c4ab4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004799, 8), (const, 0x41b, 4)` | Store value to memory address |
| 2117 | `0x5c4ab4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xc38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5c4ab4` | **PTRSUB** | `(unique, 0x10001cd1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x5c4ab4` | **PTRSUB** | `(unique, 0x10001ce1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x5c4ab4` | **PTRSUB** | `(unique, 0x10004799, 8)` | `(unique, 0x10001ce1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2121 | `0x5c4ab4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001cd1, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2122 | `0x5c4ab8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2123 | `0x5c4ab8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xc3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5c4ab8` | **PTRSUB** | `(unique, 0x10001ce9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x5c4ab8` | **PTRADD** | `(unique, 0x100047a9, 8)` | `(unique, 0x10001ce9, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2126 | `0x5c4ab8` | **PTRSUB** | `(unique, 0x100047b1, 8)` | `(unique, 0x100047a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x5c4ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100047b1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x5c4abc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2d, 4)` | Direct function call |
| 2129 | `0x5c4abc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xc3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5c4ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100047c1, 8)` | Load value from memory address |
| 2131 | `0x5c4ac0` | **PTRSUB** | `(unique, 0x10001cf9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x5c4ac0` | **PTRSUB** | `(unique, 0x10001d09, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x5c4ac0` | **PTRSUB** | `(unique, 0x100047c1, 8)` | `(unique, 0x10001d09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x5c4ac0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001cf9, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2135 | `0x5c4ac4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d21, 8)` | Load value from memory address |
| 2136 | `0x5c4ac4` | **PTRSUB** | `(unique, 0x10001d11, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x5c4ac4` | **PTRSUB** | `(unique, 0x10001d21, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x5c4ac4` | **PTRADD** | `(unique, 0x100047d1, 8)` | `(unique, 0x10001d11, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2139 | `0x5c4ac4` | **PTRSUB** | `(unique, 0x100047d9, 8)` | `(unique, 0x100047d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x5c4ac4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100047d9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2141 | `0x5c4ac8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d39, 8)` | Load value from memory address |
| 2142 | `0x5c4ac8` | **PTRSUB** | `(unique, 0x10001d29, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2143 | `0x5c4ac8` | **PTRSUB** | `(unique, 0x10001d39, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2144 | `0x5c4ac8` | **PTRADD** | `(unique, 0x100047e9, 8)` | `(unique, 0x10001d29, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2145 | `0x5c4ac8` | **PTRSUB** | `(unique, 0x100047f1, 8)` | `(unique, 0x100047e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2146 | `0x5c4ac8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100047f1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2147 | `0x5c4ad0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2148 | `0x5c4ad8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2149 | `0x5c4ad8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2150 | `0x5c4ad8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c5d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5c4ad8` | **COPY** | `(unique, 0x10006c5d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2152 | `0x5c4adc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2153 | `0x5c4ae0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001d51, 8)` | Load value from memory address |
| 2154 | `0x5c4ae0` | **PTRSUB** | `(unique, 0x10001d41, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x5c4ae0` | **PTRSUB** | `(unique, 0x10001d51, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x5c4ae0` | **PTRADD** | `(unique, 0x10004801, 8)` | `(unique, 0x10001d41, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2157 | `0x5c4ae0` | **PTRSUB** | `(unique, 0x10004809, 8)` | `(unique, 0x10004801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2158 | `0x5c4ae0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004809, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2159 | `0x5c4ae4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2160 | `0x5c4ae4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e31, 4), (unique, 0x10006e35, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x5c4ae4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2162 | `0x5c4ae4` | **COPY** | `(unique, 0x10006e31, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2163 | `0x5c4ae4` | **COPY** | `(unique, 0x10006e35, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2164 | `0x5c4ae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2165 | `0x5c4aec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2166 | `0x5c4aec` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2167 | `0x5c4aec` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x5c4af0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2169 | `0x5c4af4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2170 | `0x5c4af4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2171 | `0x5c4af4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x5c4afc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2173 | `0x5c4b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004819, 8), (const, 0x3f6, 4)` | Store value to memory address |
| 2174 | `0x5c4b04` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xc94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5c4b04` | **PTRSUB** | `(unique, 0x10001d59, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x5c4b04` | **PTRSUB** | `(unique, 0x10001d69, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x5c4b04` | **PTRSUB** | `(unique, 0x10004819, 8)` | `(unique, 0x10001d69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x5c4b04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d59, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2179 | `0x5c4b08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2180 | `0x5c4b08` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xc96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5c4b08` | **PTRSUB** | `(unique, 0x10001d71, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x5c4b08` | **PTRADD** | `(unique, 0x10004829, 8)` | `(unique, 0x10001d71, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2183 | `0x5c4b08` | **PTRSUB** | `(unique, 0x10004831, 8)` | `(unique, 0x10004829, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2184 | `0x5c4b08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004831, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2185 | `0x5c4b0c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2d, 4)` | Direct function call |
| 2186 | `0x5c4b0c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xc98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5c4b10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004841, 8)` | Load value from memory address |
| 2188 | `0x5c4b10` | **PTRSUB** | `(unique, 0x10001d81, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x5c4b10` | **PTRSUB** | `(unique, 0x10001d91, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2190 | `0x5c4b10` | **PTRSUB** | `(unique, 0x10004841, 8)` | `(unique, 0x10001d91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2191 | `0x5c4b10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001d81, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2192 | `0x5c4b14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001da9, 8)` | Load value from memory address |
| 2193 | `0x5c4b14` | **PTRSUB** | `(unique, 0x10001d99, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x5c4b14` | **PTRSUB** | `(unique, 0x10001da9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2195 | `0x5c4b14` | **PTRADD** | `(unique, 0x10004851, 8)` | `(unique, 0x10001d99, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2196 | `0x5c4b14` | **PTRSUB** | `(unique, 0x10004859, 8)` | `(unique, 0x10004851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x5c4b14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004859, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2198 | `0x5c4b18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dc1, 8)` | Load value from memory address |
| 2199 | `0x5c4b18` | **PTRSUB** | `(unique, 0x10001db1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x5c4b18` | **PTRSUB** | `(unique, 0x10001dc1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2201 | `0x5c4b18` | **PTRADD** | `(unique, 0x10004869, 8)` | `(unique, 0x10001db1, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2202 | `0x5c4b18` | **PTRSUB** | `(unique, 0x10004871, 8)` | `(unique, 0x10004869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2203 | `0x5c4b18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004871, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2204 | `0x5c4b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2205 | `0x5c4b28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2206 | `0x5c4b28` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2207 | `0x5c4b28` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c59, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2208 | `0x5c4b28` | **COPY** | `(unique, 0x10006c59, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2209 | `0x5c4b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2210 | `0x5c4b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001dd9, 8)` | Load value from memory address |
| 2211 | `0x5c4b30` | **PTRSUB** | `(unique, 0x10001dc9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x5c4b30` | **PTRSUB** | `(unique, 0x10001dd9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x5c4b30` | **PTRADD** | `(unique, 0x10004881, 8)` | `(unique, 0x10001dc9, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2214 | `0x5c4b30` | **PTRSUB** | `(unique, 0x10004889, 8)` | `(unique, 0x10004881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x5c4b30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004889, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2216 | `0x5c4b34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2217 | `0x5c4b34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e29, 4), (unique, 0x10006e2d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2218 | `0x5c4b34` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2219 | `0x5c4b34` | **COPY** | `(unique, 0x10006e29, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2220 | `0x5c4b34` | **COPY** | `(unique, 0x10006e2d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2221 | `0x5c4b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2222 | `0x5c4b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2223 | `0x5c4b3c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2224 | `0x5c4b3c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5c4b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2226 | `0x5c4b44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2227 | `0x5c4b44` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2228 | `0x5c4b44` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5c4b4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2230 | `0x5c4b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001df1, 8), (const, 0x414, 4)` | Store value to memory address |
| 2231 | `0x5c4b54` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xcf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5c4b54` | **PTRSUB** | `(unique, 0x10001de1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2233 | `0x5c4b54` | **PTRSUB** | `(unique, 0x10001df1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2234 | `0x5c4b54` | **PTRADD** | `(unique, 0x10004899, 8)` | `(unique, 0x10001de1, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2235 | `0x5c4b54` | **PTRSUB** | `(unique, 0x100048a1, 8)` | `(unique, 0x10004899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2236 | `0x5c4b54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100048a1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2237 | `0x5c4b58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2238 | `0x5c4b58` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xcf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x5c4b58` | **PTRSUB** | `(unique, 0x10001df9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2240 | `0x5c4b58` | **PTRADD** | `(unique, 0x100048b1, 8)` | `(unique, 0x10001df9, 8), (const, 0x2d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2241 | `0x5c4b58` | **PTRSUB** | `(unique, 0x100048b9, 8)` | `(unique, 0x100048b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x5c4b58` | **PTRADD** | `(unique, 0x10006489, 8)` | `(unique, 0x100048b9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2243 | `0x5c4b58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006489, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2244 | `0x5c4b5c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 2245 | `0x5c4b5c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xcf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5c4b60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100048c9, 8)` | Load value from memory address |
| 2247 | `0x5c4b60` | **PTRSUB** | `(unique, 0x10001e09, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x5c4b60` | **PTRSUB** | `(unique, 0x10001e19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2249 | `0x5c4b60` | **PTRSUB** | `(unique, 0x100048c9, 8)` | `(unique, 0x10001e19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2250 | `0x5c4b60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e09, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2251 | `0x5c4b64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e31, 8)` | Load value from memory address |
| 2252 | `0x5c4b64` | **PTRSUB** | `(unique, 0x10001e21, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2253 | `0x5c4b64` | **PTRSUB** | `(unique, 0x10001e31, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x5c4b64` | **PTRADD** | `(unique, 0x100048d9, 8)` | `(unique, 0x10001e21, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2255 | `0x5c4b64` | **PTRSUB** | `(unique, 0x100048e1, 8)` | `(unique, 0x100048d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x5c4b64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100048e1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2257 | `0x5c4b68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e49, 8)` | Load value from memory address |
| 2258 | `0x5c4b68` | **PTRSUB** | `(unique, 0x10001e39, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2259 | `0x5c4b68` | **PTRSUB** | `(unique, 0x10001e49, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x5c4b68` | **PTRADD** | `(unique, 0x100048f1, 8)` | `(unique, 0x10001e39, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2261 | `0x5c4b68` | **PTRSUB** | `(unique, 0x100048f9, 8)` | `(unique, 0x100048f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x5c4b68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100048f9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2263 | `0x5c4b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2264 | `0x5c4b78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2265 | `0x5c4b78` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2266 | `0x5c4b78` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c55, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x5c4b78` | **COPY** | `(unique, 0x10006c55, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2268 | `0x5c4b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2269 | `0x5c4b80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e61, 8)` | Load value from memory address |
| 2270 | `0x5c4b80` | **PTRSUB** | `(unique, 0x10001e51, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2271 | `0x5c4b80` | **PTRSUB** | `(unique, 0x10001e61, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x5c4b80` | **PTRADD** | `(unique, 0x10004909, 8)` | `(unique, 0x10001e51, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2273 | `0x5c4b80` | **PTRSUB** | `(unique, 0x10004911, 8)` | `(unique, 0x10004909, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2274 | `0x5c4b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004911, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2275 | `0x5c4b84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2276 | `0x5c4b84` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e21, 4), (unique, 0x10006e25, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2277 | `0x5c4b84` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2278 | `0x5c4b84` | **COPY** | `(unique, 0x10006e21, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2279 | `0x5c4b84` | **COPY** | `(unique, 0x10006e25, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2280 | `0x5c4b88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2281 | `0x5c4b8c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2282 | `0x5c4b8c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2283 | `0x5c4b8c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2284 | `0x5c4b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2285 | `0x5c4b94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x5c4b94` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2287 | `0x5c4b94` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x5c4b9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2289 | `0x5c4ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004921, 8), (const, 0x407, 4)` | Store value to memory address |
| 2290 | `0x5c4ba4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xd4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5c4ba4` | **PTRSUB** | `(unique, 0x10001e69, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2292 | `0x5c4ba4` | **PTRSUB** | `(unique, 0x10001e79, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x5c4ba4` | **PTRSUB** | `(unique, 0x10004921, 8)` | `(unique, 0x10001e79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2294 | `0x5c4ba4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e69, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2295 | `0x5c4ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2296 | `0x5c4ba8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xd4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5c4ba8` | **PTRSUB** | `(unique, 0x10001e81, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2298 | `0x5c4ba8` | **PTRADD** | `(unique, 0x10004931, 8)` | `(unique, 0x10001e81, 8), (const, 0x20, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2299 | `0x5c4ba8` | **PTRSUB** | `(unique, 0x10004939, 8)` | `(unique, 0x10004931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x5c4ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004939, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2301 | `0x5c4bac` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x21, 4)` | Direct function call |
| 2302 | `0x5c4bac` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5c4bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004949, 8)` | Load value from memory address |
| 2304 | `0x5c4bb0` | **PTRSUB** | `(unique, 0x10001e91, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x5c4bb0` | **PTRSUB** | `(unique, 0x10001ea1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x5c4bb0` | **PTRSUB** | `(unique, 0x10004949, 8)` | `(unique, 0x10001ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x5c4bb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001e91, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2308 | `0x5c4bb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001eb9, 8)` | Load value from memory address |
| 2309 | `0x5c4bb4` | **PTRSUB** | `(unique, 0x10001ea9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2310 | `0x5c4bb4` | **PTRSUB** | `(unique, 0x10001eb9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2311 | `0x5c4bb4` | **PTRADD** | `(unique, 0x10004959, 8)` | `(unique, 0x10001ea9, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2312 | `0x5c4bb4` | **PTRSUB** | `(unique, 0x10004961, 8)` | `(unique, 0x10004959, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2313 | `0x5c4bb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004961, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2314 | `0x5c4bb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ed1, 8)` | Load value from memory address |
| 2315 | `0x5c4bb8` | **PTRSUB** | `(unique, 0x10001ec1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2316 | `0x5c4bb8` | **PTRSUB** | `(unique, 0x10001ed1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2317 | `0x5c4bb8` | **PTRADD** | `(unique, 0x10004971, 8)` | `(unique, 0x10001ec1, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2318 | `0x5c4bb8` | **PTRSUB** | `(unique, 0x10004979, 8)` | `(unique, 0x10004971, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2319 | `0x5c4bb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004979, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2320 | `0x5c4bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2321 | `0x5c4bc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2322 | `0x5c4bc8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2323 | `0x5c4bc8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c51, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x5c4bc8` | **COPY** | `(unique, 0x10006c51, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2325 | `0x5c4bcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2326 | `0x5c4bd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ee9, 8)` | Load value from memory address |
| 2327 | `0x5c4bd0` | **PTRSUB** | `(unique, 0x10001ed9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x5c4bd0` | **PTRSUB** | `(unique, 0x10001ee9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2329 | `0x5c4bd0` | **PTRADD** | `(unique, 0x10004989, 8)` | `(unique, 0x10001ed9, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2330 | `0x5c4bd0` | **PTRSUB** | `(unique, 0x10004991, 8)` | `(unique, 0x10004989, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2331 | `0x5c4bd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004991, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2332 | `0x5c4bd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2333 | `0x5c4bd4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e19, 4), (unique, 0x10006e1d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x5c4bd4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2335 | `0x5c4bd4` | **COPY** | `(unique, 0x10006e19, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2336 | `0x5c4bd4` | **COPY** | `(unique, 0x10006e1d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2337 | `0x5c4bd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2338 | `0x5c4bdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2339 | `0x5c4bdc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2340 | `0x5c4bdc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x5c4be0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2342 | `0x5c4be4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2343 | `0x5c4be4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2344 | `0x5c4be4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x5c4bec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2346 | `0x5c4bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100049a1, 8), (const, 0x40a, 4)` | Store value to memory address |
| 2347 | `0x5c4bf4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xda8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5c4bf4` | **PTRSUB** | `(unique, 0x10001ef1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x5c4bf4` | **PTRSUB** | `(unique, 0x10001f01, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2350 | `0x5c4bf4` | **PTRSUB** | `(unique, 0x100049a1, 8)` | `(unique, 0x10001f01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x5c4bf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001ef1, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2352 | `0x5c4bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2353 | `0x5c4bf8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xdaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5c4bf8` | **PTRSUB** | `(unique, 0x10001f09, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2355 | `0x5c4bf8` | **PTRADD** | `(unique, 0x100049b1, 8)` | `(unique, 0x10001f09, 8), (const, 0x21, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2356 | `0x5c4bf8` | **PTRSUB** | `(unique, 0x100049b9, 8)` | `(unique, 0x100049b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2357 | `0x5c4bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100049b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2358 | `0x5c4bfc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x33, 4)` | Direct function call |
| 2359 | `0x5c4bfc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xdac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x5c4c00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100049c9, 8)` | Load value from memory address |
| 2361 | `0x5c4c00` | **PTRSUB** | `(unique, 0x10001f19, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x5c4c00` | **PTRSUB** | `(unique, 0x10001f29, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x5c4c00` | **PTRSUB** | `(unique, 0x100049c9, 8)` | `(unique, 0x10001f29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2364 | `0x5c4c00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001f19, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2365 | `0x5c4c04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f41, 8)` | Load value from memory address |
| 2366 | `0x5c4c04` | **PTRSUB** | `(unique, 0x10001f31, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2367 | `0x5c4c04` | **PTRSUB** | `(unique, 0x10001f41, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x5c4c04` | **PTRADD** | `(unique, 0x100049d9, 8)` | `(unique, 0x10001f31, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x5c4c04` | **PTRSUB** | `(unique, 0x100049e1, 8)` | `(unique, 0x100049d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x5c4c04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100049e1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2371 | `0x5c4c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f59, 8)` | Load value from memory address |
| 2372 | `0x5c4c08` | **PTRSUB** | `(unique, 0x10001f49, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x5c4c08` | **PTRSUB** | `(unique, 0x10001f59, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x5c4c08` | **PTRADD** | `(unique, 0x100049f1, 8)` | `(unique, 0x10001f49, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2375 | `0x5c4c08` | **PTRSUB** | `(unique, 0x100049f9, 8)` | `(unique, 0x100049f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x5c4c08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100049f9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2377 | `0x5c4c10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2378 | `0x5c4c18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2379 | `0x5c4c18` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2380 | `0x5c4c18` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c4d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x5c4c18` | **COPY** | `(unique, 0x10006c4d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2382 | `0x5c4c1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2383 | `0x5c4c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f71, 8)` | Load value from memory address |
| 2384 | `0x5c4c20` | **PTRSUB** | `(unique, 0x10001f61, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2385 | `0x5c4c20` | **PTRSUB** | `(unique, 0x10001f71, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2386 | `0x5c4c20` | **PTRADD** | `(unique, 0x10004a09, 8)` | `(unique, 0x10001f61, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2387 | `0x5c4c20` | **PTRSUB** | `(unique, 0x10004a11, 8)` | `(unique, 0x10004a09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2388 | `0x5c4c20` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004a11, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2389 | `0x5c4c24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2390 | `0x5c4c24` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e11, 4), (unique, 0x10006e15, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x5c4c24` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2392 | `0x5c4c24` | **COPY** | `(unique, 0x10006e11, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2393 | `0x5c4c24` | **COPY** | `(unique, 0x10006e15, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2394 | `0x5c4c28` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2395 | `0x5c4c2c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2396 | `0x5c4c2c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2397 | `0x5c4c2c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x5c4c30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2399 | `0x5c4c34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2400 | `0x5c4c34` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2401 | `0x5c4c34` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x5c4c3c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2403 | `0x5c4c44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004a21, 8), (const, 0x405, 4)` | Store value to memory address |
| 2404 | `0x5c4c44` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xe04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5c4c44` | **PTRSUB** | `(unique, 0x10001f79, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x5c4c44` | **PTRSUB** | `(unique, 0x10001f89, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x5c4c44` | **PTRSUB** | `(unique, 0x10004a21, 8)` | `(unique, 0x10001f89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2408 | `0x5c4c44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001f79, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2409 | `0x5c4c48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2410 | `0x5c4c48` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xe06, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5c4c48` | **PTRSUB** | `(unique, 0x10001f91, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2412 | `0x5c4c48` | **PTRADD** | `(unique, 0x10004a31, 8)` | `(unique, 0x10001f91, 8), (const, 0x33, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2413 | `0x5c4c48` | **PTRSUB** | `(unique, 0x10004a39, 8)` | `(unique, 0x10004a31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2414 | `0x5c4c48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004a39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2415 | `0x5c4c50` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x34, 4)` | Direct function call |
| 2416 | `0x5c4c50` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5c4c54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004a49, 8)` | Load value from memory address |
| 2418 | `0x5c4c54` | **PTRSUB** | `(unique, 0x10001fa1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2419 | `0x5c4c54` | **PTRSUB** | `(unique, 0x10001fb1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2420 | `0x5c4c54` | **PTRSUB** | `(unique, 0x10004a49, 8)` | `(unique, 0x10001fb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2421 | `0x5c4c54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001fa1, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2422 | `0x5c4c58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fc9, 8)` | Load value from memory address |
| 2423 | `0x5c4c58` | **PTRSUB** | `(unique, 0x10001fb9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2424 | `0x5c4c58` | **PTRSUB** | `(unique, 0x10001fc9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2425 | `0x5c4c58` | **PTRADD** | `(unique, 0x10004a59, 8)` | `(unique, 0x10001fb9, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2426 | `0x5c4c58` | **PTRSUB** | `(unique, 0x10004a61, 8)` | `(unique, 0x10004a59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2427 | `0x5c4c58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004a61, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2428 | `0x5c4c5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001fe1, 8)` | Load value from memory address |
| 2429 | `0x5c4c5c` | **PTRSUB** | `(unique, 0x10001fd1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2430 | `0x5c4c5c` | **PTRSUB** | `(unique, 0x10001fe1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2431 | `0x5c4c5c` | **PTRADD** | `(unique, 0x10004a71, 8)` | `(unique, 0x10001fd1, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2432 | `0x5c4c5c` | **PTRSUB** | `(unique, 0x10004a79, 8)` | `(unique, 0x10004a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x5c4c5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004a79, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2434 | `0x5c4c64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2435 | `0x5c4c6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2436 | `0x5c4c6c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2437 | `0x5c4c6c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c49, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2438 | `0x5c4c6c` | **COPY** | `(unique, 0x10006c49, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2439 | `0x5c4c70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2440 | `0x5c4c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ff9, 8)` | Load value from memory address |
| 2441 | `0x5c4c74` | **PTRSUB** | `(unique, 0x10001fe9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2442 | `0x5c4c74` | **PTRSUB** | `(unique, 0x10001ff9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x5c4c74` | **PTRADD** | `(unique, 0x10004a89, 8)` | `(unique, 0x10001fe9, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2444 | `0x5c4c74` | **PTRSUB** | `(unique, 0x10004a91, 8)` | `(unique, 0x10004a89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2445 | `0x5c4c74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004a91, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2446 | `0x5c4c78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2447 | `0x5c4c78` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e09, 4), (unique, 0x10006e0d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x5c4c78` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2449 | `0x5c4c78` | **COPY** | `(unique, 0x10006e09, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2450 | `0x5c4c78` | **COPY** | `(unique, 0x10006e0d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2451 | `0x5c4c7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2452 | `0x5c4c80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2453 | `0x5c4c80` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2454 | `0x5c4c80` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x5c4c84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2456 | `0x5c4c88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2457 | `0x5c4c88` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2458 | `0x5c4c88` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2459 | `0x5c4c90` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2460 | `0x5c4c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004aa1, 8), (const, 0x40c, 4)` | Store value to memory address |
| 2461 | `0x5c4c98` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xe61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x5c4c98` | **PTRSUB** | `(unique, 0x10002001, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2463 | `0x5c4c98` | **PTRSUB** | `(unique, 0x10002011, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2464 | `0x5c4c98` | **PTRSUB** | `(unique, 0x10004aa1, 8)` | `(unique, 0x10002011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2465 | `0x5c4c98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002001, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2466 | `0x5c4c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2467 | `0x5c4c9c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xe63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5c4c9c` | **PTRSUB** | `(unique, 0x10002019, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2469 | `0x5c4c9c` | **PTRADD** | `(unique, 0x10004ab1, 8)` | `(unique, 0x10002019, 8), (const, 0x34, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2470 | `0x5c4c9c` | **PTRSUB** | `(unique, 0x10004ab9, 8)` | `(unique, 0x10004ab1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2471 | `0x5c4c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004ab9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2472 | `0x5c4ca0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2c, 4)` | Direct function call |
| 2473 | `0x5c4ca0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xe65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5c4ca4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004ac9, 8)` | Load value from memory address |
| 2475 | `0x5c4ca4` | **PTRSUB** | `(unique, 0x10002029, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2476 | `0x5c4ca4` | **PTRSUB** | `(unique, 0x10002039, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2477 | `0x5c4ca4` | **PTRSUB** | `(unique, 0x10004ac9, 8)` | `(unique, 0x10002039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x5c4ca4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002029, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2479 | `0x5c4ca8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002051, 8)` | Load value from memory address |
| 2480 | `0x5c4ca8` | **PTRSUB** | `(unique, 0x10002041, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x5c4ca8` | **PTRSUB** | `(unique, 0x10002051, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2482 | `0x5c4ca8` | **PTRADD** | `(unique, 0x10004ad9, 8)` | `(unique, 0x10002041, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2483 | `0x5c4ca8` | **PTRSUB** | `(unique, 0x10004ae1, 8)` | `(unique, 0x10004ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2484 | `0x5c4ca8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004ae1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2485 | `0x5c4cac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002069, 8)` | Load value from memory address |
| 2486 | `0x5c4cac` | **PTRSUB** | `(unique, 0x10002059, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2487 | `0x5c4cac` | **PTRSUB** | `(unique, 0x10002069, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2488 | `0x5c4cac` | **PTRADD** | `(unique, 0x10004af1, 8)` | `(unique, 0x10002059, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2489 | `0x5c4cac` | **PTRSUB** | `(unique, 0x10004af9, 8)` | `(unique, 0x10004af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2490 | `0x5c4cac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004af9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2491 | `0x5c4cb4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2492 | `0x5c4cbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2493 | `0x5c4cbc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2494 | `0x5c4cbc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c45, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2495 | `0x5c4cbc` | **COPY** | `(unique, 0x10006c45, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2496 | `0x5c4cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2497 | `0x5c4cc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002081, 8)` | Load value from memory address |
| 2498 | `0x5c4cc4` | **PTRSUB** | `(unique, 0x10002071, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2499 | `0x5c4cc4` | **PTRSUB** | `(unique, 0x10002081, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x5c4cc4` | **PTRADD** | `(unique, 0x10004b09, 8)` | `(unique, 0x10002071, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2501 | `0x5c4cc4` | **PTRSUB** | `(unique, 0x10004b11, 8)` | `(unique, 0x10004b09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2502 | `0x5c4cc4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004b11, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2503 | `0x5c4cc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2504 | `0x5c4cc8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006e01, 4), (unique, 0x10006e05, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2505 | `0x5c4cc8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2506 | `0x5c4cc8` | **COPY** | `(unique, 0x10006e01, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2507 | `0x5c4cc8` | **COPY** | `(unique, 0x10006e05, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2508 | `0x5c4ccc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2509 | `0x5c4cd0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2510 | `0x5c4cd0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2511 | `0x5c4cd0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x5c4cd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2513 | `0x5c4cd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2514 | `0x5c4cd8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2515 | `0x5c4cd8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x5c4ce0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2517 | `0x5c4ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004b21, 8), (const, 0x23, 4)` | Store value to memory address |
| 2518 | `0x5c4ce8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xebf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5c4ce8` | **PTRSUB** | `(unique, 0x10002089, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2520 | `0x5c4ce8` | **PTRSUB** | `(unique, 0x10002099, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2521 | `0x5c4ce8` | **PTRSUB** | `(unique, 0x10004b21, 8)` | `(unique, 0x10002099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2522 | `0x5c4ce8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002089, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2523 | `0x5c4cec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2524 | `0x5c4cec` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xec1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x5c4cec` | **PTRSUB** | `(unique, 0x100020a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2526 | `0x5c4cec` | **PTRADD** | `(unique, 0x10004b31, 8)` | `(unique, 0x100020a1, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2527 | `0x5c4cec` | **PTRSUB** | `(unique, 0x10004b39, 8)` | `(unique, 0x10004b31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2528 | `0x5c4cec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004b39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x5c4cf0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xe, 4)` | Direct function call |
| 2530 | `0x5c4cf0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xec3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5c4cf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004b49, 8)` | Load value from memory address |
| 2532 | `0x5c4cf4` | **PTRSUB** | `(unique, 0x100020b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2533 | `0x5c4cf4` | **PTRSUB** | `(unique, 0x100020c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2534 | `0x5c4cf4` | **PTRSUB** | `(unique, 0x10004b49, 8)` | `(unique, 0x100020c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x5c4cf4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100020b1, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2536 | `0x5c4cf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100020d9, 8)` | Load value from memory address |
| 2537 | `0x5c4cf8` | **PTRSUB** | `(unique, 0x100020c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x5c4cf8` | **PTRSUB** | `(unique, 0x100020d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2539 | `0x5c4cf8` | **PTRADD** | `(unique, 0x10004b59, 8)` | `(unique, 0x100020c9, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2540 | `0x5c4cf8` | **PTRSUB** | `(unique, 0x10004b61, 8)` | `(unique, 0x10004b59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2541 | `0x5c4cf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004b61, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2542 | `0x5c4cfc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100020f1, 8)` | Load value from memory address |
| 2543 | `0x5c4cfc` | **PTRSUB** | `(unique, 0x100020e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x5c4cfc` | **PTRSUB** | `(unique, 0x100020f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x5c4cfc` | **PTRADD** | `(unique, 0x10004b71, 8)` | `(unique, 0x100020e1, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2546 | `0x5c4cfc` | **PTRSUB** | `(unique, 0x10004b79, 8)` | `(unique, 0x10004b71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2547 | `0x5c4cfc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004b79, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2548 | `0x5c4d04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2549 | `0x5c4d0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2550 | `0x5c4d0c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2551 | `0x5c4d0c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2552 | `0x5c4d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2553 | `0x5c4d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002109, 8)` | Load value from memory address |
| 2554 | `0x5c4d14` | **PTRSUB** | `(unique, 0x100020f9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2555 | `0x5c4d14` | **PTRSUB** | `(unique, 0x10002109, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2556 | `0x5c4d14` | **PTRADD** | `(unique, 0x10004b89, 8)` | `(unique, 0x100020f9, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2557 | `0x5c4d14` | **PTRSUB** | `(unique, 0x10004b91, 8)` | `(unique, 0x10004b89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2558 | `0x5c4d14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004b91, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2559 | `0x5c4d18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2560 | `0x5c4d18` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006df9, 4), (unique, 0x10006dfd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2561 | `0x5c4d18` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2562 | `0x5c4d18` | **COPY** | `(unique, 0x10006df9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2563 | `0x5c4d18` | **COPY** | `(unique, 0x10006dfd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2564 | `0x5c4d1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2565 | `0x5c4d20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2566 | `0x5c4d20` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2567 | `0x5c4d20` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2568 | `0x5c4d24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2569 | `0x5c4d28` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2570 | `0x5c4d28` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2571 | `0x5c4d28` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2572 | `0x5c4d30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2573 | `0x5c4d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004ba1, 8), (const, 0x404, 4)` | Store value to memory address |
| 2574 | `0x5c4d38` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xf1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5c4d38` | **PTRSUB** | `(unique, 0x10002111, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2576 | `0x5c4d38` | **PTRSUB** | `(unique, 0x10002121, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2577 | `0x5c4d38` | **PTRSUB** | `(unique, 0x10004ba1, 8)` | `(unique, 0x10002121, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x5c4d38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002111, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2579 | `0x5c4d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2580 | `0x5c4d3c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xf1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5c4d3c` | **PTRSUB** | `(unique, 0x10002129, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x5c4d3c` | **PTRADD** | `(unique, 0x10004bb1, 8)` | `(unique, 0x10002129, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2583 | `0x5c4d3c` | **PTRSUB** | `(unique, 0x10004bb9, 8)` | `(unique, 0x10004bb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x5c4d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004bb9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2585 | `0x5c4d40` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 2586 | `0x5c4d40` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5c4d44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004bc9, 8)` | Load value from memory address |
| 2588 | `0x5c4d44` | **PTRSUB** | `(unique, 0x10002139, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2589 | `0x5c4d44` | **PTRSUB** | `(unique, 0x10002149, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2590 | `0x5c4d44` | **PTRSUB** | `(unique, 0x10004bc9, 8)` | `(unique, 0x10002149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2591 | `0x5c4d44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002139, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2592 | `0x5c4d48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002161, 8)` | Load value from memory address |
| 2593 | `0x5c4d48` | **PTRSUB** | `(unique, 0x10002151, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2594 | `0x5c4d48` | **PTRSUB** | `(unique, 0x10002161, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x5c4d48` | **PTRADD** | `(unique, 0x10004bd9, 8)` | `(unique, 0x10002151, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2596 | `0x5c4d48` | **PTRSUB** | `(unique, 0x10004be1, 8)` | `(unique, 0x10004bd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2597 | `0x5c4d48` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004be1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2598 | `0x5c4d4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002179, 8)` | Load value from memory address |
| 2599 | `0x5c4d4c` | **PTRSUB** | `(unique, 0x10002169, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2600 | `0x5c4d4c` | **PTRSUB** | `(unique, 0x10002179, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x5c4d4c` | **PTRADD** | `(unique, 0x10004bf1, 8)` | `(unique, 0x10002169, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2602 | `0x5c4d4c` | **PTRSUB** | `(unique, 0x10004bf9, 8)` | `(unique, 0x10004bf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x5c4d4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004bf9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2604 | `0x5c4d54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2605 | `0x5c4d5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2606 | `0x5c4d5c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2607 | `0x5c4d5c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c41, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x5c4d5c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 2609 | `0x5c4d5c` | **COPY** | `(unique, 0x10006c41, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2610 | `0x5c4d60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2611 | `0x5c4d64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002191, 8)` | Load value from memory address |
| 2612 | `0x5c4d64` | **PTRSUB** | `(unique, 0x10002181, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2613 | `0x5c4d64` | **PTRSUB** | `(unique, 0x10002191, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x5c4d64` | **PTRADD** | `(unique, 0x10004c09, 8)` | `(unique, 0x10002181, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2615 | `0x5c4d64` | **PTRSUB** | `(unique, 0x10004c11, 8)` | `(unique, 0x10004c09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x5c4d64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004c11, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2617 | `0x5c4d68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2618 | `0x5c4d68` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006df1, 4), (unique, 0x10006df5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2619 | `0x5c4d68` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2620 | `0x5c4d68` | **COPY** | `(unique, 0x10006df1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2621 | `0x5c4d68` | **COPY** | `(unique, 0x10006df5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2622 | `0x5c4d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2623 | `0x5c4d70` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2624 | `0x5c4d70` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2625 | `0x5c4d70` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x5c4d74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2627 | `0x5c4d78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2628 | `0x5c4d78` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2629 | `0x5c4d78` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x5c4d80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2631 | `0x5c4d88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004c21, 8), (const, 0x3fb, 4)` | Store value to memory address |
| 2632 | `0x5c4d88` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xf77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5c4d88` | **PTRSUB** | `(unique, 0x10002199, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2634 | `0x5c4d88` | **PTRSUB** | `(unique, 0x100021a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2635 | `0x5c4d88` | **PTRSUB** | `(unique, 0x10004c21, 8)` | `(unique, 0x100021a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2636 | `0x5c4d88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002199, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2637 | `0x5c4d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2638 | `0x5c4d8c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xf79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5c4d8c` | **PTRSUB** | `(unique, 0x100021b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2640 | `0x5c4d8c` | **PTRADD** | `(unique, 0x10004c31, 8)` | `(unique, 0x100021b1, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2641 | `0x5c4d8c` | **PTRSUB** | `(unique, 0x10004c39, 8)` | `(unique, 0x10004c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x5c4d8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004c39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2643 | `0x5c4d90` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x17, 4)` | Direct function call |
| 2644 | `0x5c4d90` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xf7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5c4d94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004c49, 8)` | Load value from memory address |
| 2646 | `0x5c4d94` | **PTRSUB** | `(unique, 0x100021c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x5c4d94` | **PTRSUB** | `(unique, 0x100021d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x5c4d94` | **PTRSUB** | `(unique, 0x10004c49, 8)` | `(unique, 0x100021d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2649 | `0x5c4d94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100021c1, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2650 | `0x5c4d98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100021e9, 8)` | Load value from memory address |
| 2651 | `0x5c4d98` | **PTRSUB** | `(unique, 0x100021d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x5c4d98` | **PTRSUB** | `(unique, 0x100021e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x5c4d98` | **PTRADD** | `(unique, 0x10004c59, 8)` | `(unique, 0x100021d9, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2654 | `0x5c4d98` | **PTRSUB** | `(unique, 0x10004c61, 8)` | `(unique, 0x10004c59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x5c4d98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004c61, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2656 | `0x5c4d9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002201, 8)` | Load value from memory address |
| 2657 | `0x5c4d9c` | **PTRSUB** | `(unique, 0x100021f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2658 | `0x5c4d9c` | **PTRSUB** | `(unique, 0x10002201, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2659 | `0x5c4d9c` | **PTRADD** | `(unique, 0x10004c71, 8)` | `(unique, 0x100021f1, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2660 | `0x5c4d9c` | **PTRSUB** | `(unique, 0x10004c79, 8)` | `(unique, 0x10004c71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2661 | `0x5c4d9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004c79, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2662 | `0x5c4da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2663 | `0x5c4dac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2664 | `0x5c4dac` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2665 | `0x5c4dac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c3d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x5c4dac` | **COPY** | `(unique, 0x10006c3d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2667 | `0x5c4db0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2668 | `0x5c4db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002219, 8)` | Load value from memory address |
| 2669 | `0x5c4db4` | **PTRSUB** | `(unique, 0x10002209, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x5c4db4` | **PTRSUB** | `(unique, 0x10002219, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2671 | `0x5c4db4` | **PTRADD** | `(unique, 0x10004c89, 8)` | `(unique, 0x10002209, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2672 | `0x5c4db4` | **PTRSUB** | `(unique, 0x10004c91, 8)` | `(unique, 0x10004c89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2673 | `0x5c4db4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004c91, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2674 | `0x5c4db8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2675 | `0x5c4db8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006de9, 4), (unique, 0x10006ded, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x5c4db8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2677 | `0x5c4db8` | **COPY** | `(unique, 0x10006de9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2678 | `0x5c4db8` | **COPY** | `(unique, 0x10006ded, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2679 | `0x5c4dbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2680 | `0x5c4dc0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2681 | `0x5c4dc0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2682 | `0x5c4dc0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2683 | `0x5c4dc4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2684 | `0x5c4dc8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2685 | `0x5c4dc8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2686 | `0x5c4dc8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2687 | `0x5c4dd0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2688 | `0x5c4dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004ca1, 8), (const, 0x3fc, 4)` | Store value to memory address |
| 2689 | `0x5c4dd8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xfd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5c4dd8` | **PTRSUB** | `(unique, 0x10002221, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2691 | `0x5c4dd8` | **PTRSUB** | `(unique, 0x10002231, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2692 | `0x5c4dd8` | **PTRSUB** | `(unique, 0x10004ca1, 8)` | `(unique, 0x10002231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2693 | `0x5c4dd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002221, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2694 | `0x5c4ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2695 | `0x5c4ddc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5c4ddc` | **PTRSUB** | `(unique, 0x10002239, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2697 | `0x5c4ddc` | **PTRADD** | `(unique, 0x10004cb1, 8)` | `(unique, 0x10002239, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2698 | `0x5c4ddc` | **PTRSUB** | `(unique, 0x10004cb9, 8)` | `(unique, 0x10004cb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2699 | `0x5c4ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004cb9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x5c4de0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1a, 4)` | Direct function call |
| 2701 | `0x5c4de0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0xfd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5c4de4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004cc9, 8)` | Load value from memory address |
| 2703 | `0x5c4de4` | **PTRSUB** | `(unique, 0x10002249, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x5c4de4` | **PTRSUB** | `(unique, 0x10002259, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x5c4de4` | **PTRSUB** | `(unique, 0x10004cc9, 8)` | `(unique, 0x10002259, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2706 | `0x5c4de4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002249, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2707 | `0x5c4de8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002271, 8)` | Load value from memory address |
| 2708 | `0x5c4de8` | **PTRSUB** | `(unique, 0x10002261, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x5c4de8` | **PTRSUB** | `(unique, 0x10002271, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x5c4de8` | **PTRADD** | `(unique, 0x10004cd9, 8)` | `(unique, 0x10002261, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2711 | `0x5c4de8` | **PTRSUB** | `(unique, 0x10004ce1, 8)` | `(unique, 0x10004cd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2712 | `0x5c4de8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004ce1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2713 | `0x5c4dec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002289, 8)` | Load value from memory address |
| 2714 | `0x5c4dec` | **PTRSUB** | `(unique, 0x10002279, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2715 | `0x5c4dec` | **PTRSUB** | `(unique, 0x10002289, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2716 | `0x5c4dec` | **PTRADD** | `(unique, 0x10004cf1, 8)` | `(unique, 0x10002279, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2717 | `0x5c4dec` | **PTRSUB** | `(unique, 0x10004cf9, 8)` | `(unique, 0x10004cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2718 | `0x5c4dec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004cf9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2719 | `0x5c4df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2720 | `0x5c4dfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2721 | `0x5c4dfc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2722 | `0x5c4dfc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c39, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2723 | `0x5c4dfc` | **COPY** | `(unique, 0x10006c39, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2724 | `0x5c4e00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2725 | `0x5c4e04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100022a1, 8)` | Load value from memory address |
| 2726 | `0x5c4e04` | **PTRSUB** | `(unique, 0x10002291, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2727 | `0x5c4e04` | **PTRSUB** | `(unique, 0x100022a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2728 | `0x5c4e04` | **PTRADD** | `(unique, 0x10004d09, 8)` | `(unique, 0x10002291, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2729 | `0x5c4e04` | **PTRSUB** | `(unique, 0x10004d11, 8)` | `(unique, 0x10004d09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2730 | `0x5c4e04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004d11, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2731 | `0x5c4e08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2732 | `0x5c4e08` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006de1, 4), (unique, 0x10006de5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x5c4e08` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2734 | `0x5c4e08` | **COPY** | `(unique, 0x10006de1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2735 | `0x5c4e08` | **COPY** | `(unique, 0x10006de5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2736 | `0x5c4e0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2737 | `0x5c4e10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2738 | `0x5c4e10` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2739 | `0x5c4e10` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x5c4e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2741 | `0x5c4e18` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2742 | `0x5c4e18` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2743 | `0x5c4e18` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x5c4e20` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2745 | `0x5c4e24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004d21, 8), (const, 0x3f5, 4)` | Store value to memory address |
| 2746 | `0x5c4e24` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1030, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5c4e24` | **PTRSUB** | `(unique, 0x100022a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2748 | `0x5c4e24` | **PTRSUB** | `(unique, 0x100022b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2749 | `0x5c4e24` | **PTRSUB** | `(unique, 0x10004d21, 8)` | `(unique, 0x100022b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2750 | `0x5c4e24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100022a9, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2751 | `0x5c4e28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2752 | `0x5c4e28` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1032, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5c4e28` | **PTRSUB** | `(unique, 0x100022c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2754 | `0x5c4e28` | **PTRADD** | `(unique, 0x10004d31, 8)` | `(unique, 0x100022c1, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2755 | `0x5c4e28` | **PTRSUB** | `(unique, 0x10004d39, 8)` | `(unique, 0x10004d31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x5c4e28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004d39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x5c4e28` | **COPY** | `(unique, 0x10006bc1, 4)` | `(ram, 0xd1de84, 4)` | Direct copy/assignment of a value |
| 2758 | `0x5c4e34` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x14, 4)` | Direct function call |
| 2759 | `0x5c4e34` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1038, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5c4e38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004d49, 8)` | Load value from memory address |
| 2761 | `0x5c4e38` | **PTRSUB** | `(unique, 0x100022d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2762 | `0x5c4e38` | **PTRSUB** | `(unique, 0x100022e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2763 | `0x5c4e38` | **PTRSUB** | `(unique, 0x10004d49, 8)` | `(unique, 0x100022e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2764 | `0x5c4e38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100022d1, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2765 | `0x5c4e3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100022f9, 8)` | Load value from memory address |
| 2766 | `0x5c4e3c` | **PTRSUB** | `(unique, 0x100022e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2767 | `0x5c4e3c` | **PTRSUB** | `(unique, 0x100022f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2768 | `0x5c4e3c` | **PTRADD** | `(unique, 0x10004d59, 8)` | `(unique, 0x100022e9, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2769 | `0x5c4e3c` | **PTRSUB** | `(unique, 0x10004d61, 8)` | `(unique, 0x10004d59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2770 | `0x5c4e3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004d61, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2771 | `0x5c4e40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002311, 8)` | Load value from memory address |
| 2772 | `0x5c4e40` | **PTRSUB** | `(unique, 0x10002301, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2773 | `0x5c4e40` | **PTRSUB** | `(unique, 0x10002311, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2774 | `0x5c4e40` | **PTRADD** | `(unique, 0x10004d71, 8)` | `(unique, 0x10002301, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2775 | `0x5c4e40` | **PTRSUB** | `(unique, 0x10004d79, 8)` | `(unique, 0x10004d71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2776 | `0x5c4e40` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004d79, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2777 | `0x5c4e44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002329, 8)` | Load value from memory address |
| 2778 | `0x5c4e44` | **PTRSUB** | `(unique, 0x10002319, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x5c4e44` | **PTRSUB** | `(unique, 0x10002329, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2780 | `0x5c4e44` | **PTRADD** | `(unique, 0x10004d89, 8)` | `(unique, 0x10002319, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2781 | `0x5c4e44` | **PTRSUB** | `(unique, 0x10004d91, 8)` | `(unique, 0x10004d89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x5c4e44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004d91, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2783 | `0x5c4e48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2784 | `0x5c4e50` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2785 | `0x5c4e50` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2786 | `0x5c4e50` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c35, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x5c4e50` | **COPY** | `(unique, 0x10006c35, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2788 | `0x5c4e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2789 | `0x5c4e58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2790 | `0x5c4e58` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006dd9, 4), (unique, 0x10006ddd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x5c4e58` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2792 | `0x5c4e58` | **COPY** | `(unique, 0x10006dd9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2793 | `0x5c4e58` | **COPY** | `(unique, 0x10006ddd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2794 | `0x5c4e5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2795 | `0x5c4e60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2796 | `0x5c4e60` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2797 | `0x5c4e60` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2798 | `0x5c4e64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2799 | `0x5c4e68` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2800 | `0x5c4e68` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2801 | `0x5c4e68` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2802 | `0x5c4e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10006bc1, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 2803 | `0x5c4e70` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2804 | `0x5c4e74` | **CBRANCH** | `` | `(ram, 0x5c4fb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2805 | `0x5c4e84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004da1, 8), (const, 0x51, 4)` | Store value to memory address |
| 2806 | `0x5c4e84` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x109c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x5c4e84` | **PTRSUB** | `(unique, 0x10002331, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2808 | `0x5c4e84` | **PTRSUB** | `(unique, 0x10002341, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2809 | `0x5c4e84` | **PTRSUB** | `(unique, 0x10004da1, 8)` | `(unique, 0x10002341, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2810 | `0x5c4e84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002331, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2811 | `0x5c4e88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2812 | `0x5c4e88` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x109e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x5c4e88` | **PTRSUB** | `(unique, 0x10002349, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2814 | `0x5c4e88` | **PTRADD** | `(unique, 0x10004db1, 8)` | `(unique, 0x10002349, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2815 | `0x5c4e88` | **PTRSUB** | `(unique, 0x10004db9, 8)` | `(unique, 0x10004db1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x5c4e88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004db9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2817 | `0x5c4e8c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 2818 | `0x5c4e8c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x10a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x5c4e90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004dc9, 8)` | Load value from memory address |
| 2820 | `0x5c4e90` | **PTRSUB** | `(unique, 0x10002359, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x5c4e90` | **PTRSUB** | `(unique, 0x10002369, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x5c4e90` | **PTRSUB** | `(unique, 0x10004dc9, 8)` | `(unique, 0x10002369, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2823 | `0x5c4e90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002359, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2824 | `0x5c4e94` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002381, 8)` | Load value from memory address |
| 2825 | `0x5c4e94` | **PTRSUB** | `(unique, 0x10002371, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2826 | `0x5c4e94` | **PTRSUB** | `(unique, 0x10002381, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2827 | `0x5c4e94` | **PTRADD** | `(unique, 0x10004dd9, 8)` | `(unique, 0x10002371, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2828 | `0x5c4e94` | **PTRSUB** | `(unique, 0x10004de1, 8)` | `(unique, 0x10004dd9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2829 | `0x5c4e94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004de1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2830 | `0x5c4e98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002399, 8)` | Load value from memory address |
| 2831 | `0x5c4e98` | **PTRSUB** | `(unique, 0x10002389, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2832 | `0x5c4e98` | **PTRSUB** | `(unique, 0x10002399, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2833 | `0x5c4e98` | **PTRADD** | `(unique, 0x10004df1, 8)` | `(unique, 0x10002389, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2834 | `0x5c4e98` | **PTRSUB** | `(unique, 0x10004df9, 8)` | `(unique, 0x10004df1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2835 | `0x5c4e98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004df9, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2836 | `0x5c4ea0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2837 | `0x5c4ea8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2838 | `0x5c4ea8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2839 | `0x5c4ea8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c31, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2840 | `0x5c4ea8` | **COPY** | `(unique, 0x10006c31, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2841 | `0x5c4eac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2842 | `0x5c4eb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100023b1, 8)` | Load value from memory address |
| 2843 | `0x5c4eb0` | **PTRSUB** | `(unique, 0x100023a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2844 | `0x5c4eb0` | **PTRSUB** | `(unique, 0x100023b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x5c4eb0` | **PTRADD** | `(unique, 0x10004e09, 8)` | `(unique, 0x100023a1, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2846 | `0x5c4eb0` | **PTRSUB** | `(unique, 0x10004e11, 8)` | `(unique, 0x10004e09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2847 | `0x5c4eb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004e11, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2848 | `0x5c4eb4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2849 | `0x5c4eb4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006dd1, 4), (unique, 0x10006dd5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x5c4eb4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2851 | `0x5c4eb4` | **COPY** | `(unique, 0x10006dd1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2852 | `0x5c4eb4` | **COPY** | `(unique, 0x10006dd5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2853 | `0x5c4eb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2854 | `0x5c4ebc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2855 | `0x5c4ebc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2856 | `0x5c4ebc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x5c4ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2858 | `0x5c4ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2859 | `0x5c4ec4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2860 | `0x5c4ec4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x5c4ecc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2862 | `0x5c4ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004e21, 8), (const, 0x41, 4)` | Store value to memory address |
| 2863 | `0x5c4ed4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x10f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x5c4ed4` | **PTRSUB** | `(unique, 0x100023b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2865 | `0x5c4ed4` | **PTRSUB** | `(unique, 0x100023c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x5c4ed4` | **PTRSUB** | `(unique, 0x10004e21, 8)` | `(unique, 0x100023c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2867 | `0x5c4ed4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100023b9, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2868 | `0x5c4ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2869 | `0x5c4ed8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x10fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5c4ed8` | **PTRSUB** | `(unique, 0x100023d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2871 | `0x5c4ed8` | **PTRADD** | `(unique, 0x10004e31, 8)` | `(unique, 0x100023d1, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2872 | `0x5c4ed8` | **PTRSUB** | `(unique, 0x10004e39, 8)` | `(unique, 0x10004e31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2873 | `0x5c4ed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004e39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2874 | `0x5c4edc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1a, 4)` | Direct function call |
| 2875 | `0x5c4edc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x10fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5c4ee0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004e49, 8)` | Load value from memory address |
| 2877 | `0x5c4ee0` | **PTRSUB** | `(unique, 0x100023e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2878 | `0x5c4ee0` | **PTRSUB** | `(unique, 0x100023f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2879 | `0x5c4ee0` | **PTRSUB** | `(unique, 0x10004e49, 8)` | `(unique, 0x100023f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2880 | `0x5c4ee0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100023e1, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2881 | `0x5c4ee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002409, 8)` | Load value from memory address |
| 2882 | `0x5c4ee4` | **PTRSUB** | `(unique, 0x100023f9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x5c4ee4` | **PTRSUB** | `(unique, 0x10002409, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2884 | `0x5c4ee4` | **PTRADD** | `(unique, 0x10004e59, 8)` | `(unique, 0x100023f9, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2885 | `0x5c4ee4` | **PTRSUB** | `(unique, 0x10004e61, 8)` | `(unique, 0x10004e59, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2886 | `0x5c4ee4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004e61, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2887 | `0x5c4ee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002421, 8)` | Load value from memory address |
| 2888 | `0x5c4ee8` | **PTRSUB** | `(unique, 0x10002411, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2889 | `0x5c4ee8` | **PTRSUB** | `(unique, 0x10002421, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2890 | `0x5c4ee8` | **PTRADD** | `(unique, 0x10004e71, 8)` | `(unique, 0x10002411, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2891 | `0x5c4ee8` | **PTRSUB** | `(unique, 0x10004e79, 8)` | `(unique, 0x10004e71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2892 | `0x5c4ee8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004e79, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2893 | `0x5c4ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2894 | `0x5c4ef8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2895 | `0x5c4ef8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2896 | `0x5c4ef8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c29, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2897 | `0x5c4ef8` | **COPY** | `(unique, 0x10006c29, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2898 | `0x5c4efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2899 | `0x5c4f00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002439, 8)` | Load value from memory address |
| 2900 | `0x5c4f00` | **PTRSUB** | `(unique, 0x10002429, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2901 | `0x5c4f00` | **PTRSUB** | `(unique, 0x10002439, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2902 | `0x5c4f00` | **PTRADD** | `(unique, 0x10004e89, 8)` | `(unique, 0x10002429, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2903 | `0x5c4f00` | **PTRSUB** | `(unique, 0x10004e91, 8)` | `(unique, 0x10004e89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2904 | `0x5c4f00` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004e91, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2905 | `0x5c4f04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2906 | `0x5c4f04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006db9, 4), (unique, 0x10006dbd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2907 | `0x5c4f04` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2908 | `0x5c4f04` | **COPY** | `(unique, 0x10006db9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2909 | `0x5c4f04` | **COPY** | `(unique, 0x10006dbd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2910 | `0x5c4f08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2911 | `0x5c4f0c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2912 | `0x5c4f0c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2913 | `0x5c4f0c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2914 | `0x5c4f10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2915 | `0x5c4f14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2916 | `0x5c4f14` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2917 | `0x5c4f14` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2918 | `0x5c4f1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2919 | `0x5c4f24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002451, 8), (const, 0x60, 4)` | Store value to memory address |
| 2920 | `0x5c4f24` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5c4f24` | **PTRSUB** | `(unique, 0x10002441, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x5c4f24` | **PTRSUB** | `(unique, 0x10002451, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2923 | `0x5c4f24` | **PTRADD** | `(unique, 0x10004ea1, 8)` | `(unique, 0x10002441, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2924 | `0x5c4f24` | **PTRSUB** | `(unique, 0x10004ea9, 8)` | `(unique, 0x10004ea1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x5c4f24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004ea9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2926 | `0x5c4f28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2927 | `0x5c4f28` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x115a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5c4f28` | **PTRSUB** | `(unique, 0x10002459, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2929 | `0x5c4f28` | **PTRADD** | `(unique, 0x10004eb9, 8)` | `(unique, 0x10002459, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2930 | `0x5c4f28` | **PTRSUB** | `(unique, 0x10004ec1, 8)` | `(unique, 0x10004eb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2931 | `0x5c4f28` | **PTRADD** | `(unique, 0x10006619, 8)` | `(unique, 0x10004ec1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2932 | `0x5c4f28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006619, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2933 | `0x5c4f2c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1e, 4)` | Direct function call |
| 2934 | `0x5c4f2c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x115c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5c4f30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004ed1, 8)` | Load value from memory address |
| 2936 | `0x5c4f30` | **PTRSUB** | `(unique, 0x10002469, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x5c4f30` | **PTRSUB** | `(unique, 0x10002479, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2938 | `0x5c4f30` | **PTRSUB** | `(unique, 0x10004ed1, 8)` | `(unique, 0x10002479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2939 | `0x5c4f30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002469, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2940 | `0x5c4f34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002491, 8)` | Load value from memory address |
| 2941 | `0x5c4f34` | **PTRSUB** | `(unique, 0x10002481, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2942 | `0x5c4f34` | **PTRSUB** | `(unique, 0x10002491, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x5c4f34` | **PTRADD** | `(unique, 0x10004ee1, 8)` | `(unique, 0x10002481, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2944 | `0x5c4f34` | **PTRSUB** | `(unique, 0x10004ee9, 8)` | `(unique, 0x10004ee1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2945 | `0x5c4f34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004ee9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2946 | `0x5c4f38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100024a9, 8)` | Load value from memory address |
| 2947 | `0x5c4f38` | **PTRSUB** | `(unique, 0x10002499, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2948 | `0x5c4f38` | **PTRSUB** | `(unique, 0x100024a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x5c4f38` | **PTRADD** | `(unique, 0x10004ef9, 8)` | `(unique, 0x10002499, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2950 | `0x5c4f38` | **PTRSUB** | `(unique, 0x10004f01, 8)` | `(unique, 0x10004ef9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x5c4f38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004f01, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2952 | `0x5c4f40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2953 | `0x5c4f48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2954 | `0x5c4f48` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2955 | `0x5c4f48` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c1d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x5c4f48` | **COPY** | `(unique, 0x10006c1d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 2957 | `0x5c4f4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 2958 | `0x5c4f50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100024c1, 8)` | Load value from memory address |
| 2959 | `0x5c4f50` | **PTRSUB** | `(unique, 0x100024b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2960 | `0x5c4f50` | **PTRSUB** | `(unique, 0x100024c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2961 | `0x5c4f50` | **PTRADD** | `(unique, 0x10004f11, 8)` | `(unique, 0x100024b1, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2962 | `0x5c4f50` | **PTRSUB** | `(unique, 0x10004f19, 8)` | `(unique, 0x10004f11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2963 | `0x5c4f50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004f19, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2964 | `0x5c4f54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2965 | `0x5c4f54` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006da1, 4), (unique, 0x10006da5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x5c4f54` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 2967 | `0x5c4f54` | **COPY** | `(unique, 0x10006da1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 2968 | `0x5c4f54` | **COPY** | `(unique, 0x10006da5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 2969 | `0x5c4f58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2970 | `0x5c4f5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2971 | `0x5c4f5c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 2972 | `0x5c4f5c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2973 | `0x5c4f60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2974 | `0x5c4f64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2975 | `0x5c4f64` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2976 | `0x5c4f64` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2977 | `0x5c4f6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 2978 | `0x5c4f74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004f29, 8), (const, 0xe9, 4)` | Store value to memory address |
| 2979 | `0x5c4f74` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x11b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5c4f74` | **PTRSUB** | `(unique, 0x100024c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2981 | `0x5c4f74` | **PTRSUB** | `(unique, 0x100024d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x5c4f74` | **PTRSUB** | `(unique, 0x10004f29, 8)` | `(unique, 0x100024d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x5c4f74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100024c9, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2984 | `0x5c4f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 2985 | `0x5c4f78` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x11b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5c4f78` | **PTRSUB** | `(unique, 0x100024e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2987 | `0x5c4f78` | **PTRADD** | `(unique, 0x10004f39, 8)` | `(unique, 0x100024e1, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2988 | `0x5c4f78` | **PTRSUB** | `(unique, 0x10004f41, 8)` | `(unique, 0x10004f39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x5c4f78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004f41, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2990 | `0x5c4f7c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 2991 | `0x5c4f7c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x11ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5c4f80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004f51, 8)` | Load value from memory address |
| 2993 | `0x5c4f80` | **PTRSUB** | `(unique, 0x100024f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2994 | `0x5c4f80` | **PTRSUB** | `(unique, 0x10002501, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2995 | `0x5c4f80` | **PTRSUB** | `(unique, 0x10004f51, 8)` | `(unique, 0x10002501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2996 | `0x5c4f80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100024f1, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2997 | `0x5c4f84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002519, 8)` | Load value from memory address |
| 2998 | `0x5c4f84` | **PTRSUB** | `(unique, 0x10002509, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 2999 | `0x5c4f84` | **PTRSUB** | `(unique, 0x10002519, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3000 | `0x5c4f84` | **PTRADD** | `(unique, 0x10004f61, 8)` | `(unique, 0x10002509, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3001 | `0x5c4f84` | **PTRSUB** | `(unique, 0x10004f69, 8)` | `(unique, 0x10004f61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3002 | `0x5c4f84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004f69, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3003 | `0x5c4f88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002531, 8)` | Load value from memory address |
| 3004 | `0x5c4f88` | **PTRSUB** | `(unique, 0x10002521, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3005 | `0x5c4f88` | **PTRSUB** | `(unique, 0x10002531, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3006 | `0x5c4f88` | **PTRADD** | `(unique, 0x10004f79, 8)` | `(unique, 0x10002521, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3007 | `0x5c4f88` | **PTRSUB** | `(unique, 0x10004f81, 8)` | `(unique, 0x10004f79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x5c4f88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004f81, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3009 | `0x5c4f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3010 | `0x5c4f94` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3011 | `0x5c4f94` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3012 | `0x5c4f94` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x5c4f98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3014 | `0x5c4f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002549, 8)` | Load value from memory address |
| 3015 | `0x5c4f9c` | **PTRSUB** | `(unique, 0x10002539, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3016 | `0x5c4f9c` | **PTRSUB** | `(unique, 0x10002549, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3017 | `0x5c4f9c` | **PTRADD** | `(unique, 0x10004f91, 8)` | `(unique, 0x10002539, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3018 | `0x5c4f9c` | **PTRSUB** | `(unique, 0x10004f99, 8)` | `(unique, 0x10004f91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3019 | `0x5c4f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004f99, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3020 | `0x5c4fa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3021 | `0x5c4fa0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d89, 4), (unique, 0x10006d8d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3022 | `0x5c4fa0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3023 | `0x5c4fa0` | **COPY** | `(unique, 0x10006d89, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3024 | `0x5c4fa0` | **COPY** | `(unique, 0x10006d8d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3025 | `0x5c4fa4` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3026 | `0x5c4fa8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x5a, 4)` | Direct copy/assignment of a value |
| 3027 | `0x5c4fac` | **BRANCH** | `` | `(ram, 0x5c50dc, 1)` | Unconditional jump to target address |
| 3028 | `0x5c4fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10004fa9, 8), (const, 0x41, 4)` | Store value to memory address |
| 3029 | `0x5c4fbc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1bbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5c4fbc` | **PTRSUB** | `(unique, 0x10002551, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x5c4fbc` | **PTRSUB** | `(unique, 0x10002561, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3032 | `0x5c4fbc` | **PTRSUB** | `(unique, 0x10004fa9, 8)` | `(unique, 0x10002561, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3033 | `0x5c4fbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002551, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3034 | `0x5c4fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3035 | `0x5c4fc0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1bbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5c4fc0` | **PTRSUB** | `(unique, 0x10002569, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3037 | `0x5c4fc0` | **PTRADD** | `(unique, 0x10004fb9, 8)` | `(unique, 0x10002569, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3038 | `0x5c4fc0` | **PTRSUB** | `(unique, 0x10004fc1, 8)` | `(unique, 0x10004fb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3039 | `0x5c4fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10004fc1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3040 | `0x5c4fc4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 3041 | `0x5c4fc4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1bc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5c4fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10004fd1, 8)` | Load value from memory address |
| 3043 | `0x5c4fc8` | **PTRSUB** | `(unique, 0x10002579, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x5c4fc8` | **PTRSUB** | `(unique, 0x10002589, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3045 | `0x5c4fc8` | **PTRSUB** | `(unique, 0x10004fd1, 8)` | `(unique, 0x10002589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3046 | `0x5c4fc8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002579, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3047 | `0x5c4fcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100025a1, 8)` | Load value from memory address |
| 3048 | `0x5c4fcc` | **PTRSUB** | `(unique, 0x10002591, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x5c4fcc` | **PTRSUB** | `(unique, 0x100025a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3050 | `0x5c4fcc` | **PTRADD** | `(unique, 0x10004fe1, 8)` | `(unique, 0x10002591, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3051 | `0x5c4fcc` | **PTRSUB** | `(unique, 0x10004fe9, 8)` | `(unique, 0x10004fe1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x5c4fcc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10004fe9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3053 | `0x5c4fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100025b9, 8)` | Load value from memory address |
| 3054 | `0x5c4fd0` | **PTRSUB** | `(unique, 0x100025a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3055 | `0x5c4fd0` | **PTRSUB** | `(unique, 0x100025b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3056 | `0x5c4fd0` | **PTRADD** | `(unique, 0x10004ff9, 8)` | `(unique, 0x100025a9, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3057 | `0x5c4fd0` | **PTRSUB** | `(unique, 0x10005001, 8)` | `(unique, 0x10004ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3058 | `0x5c4fd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005001, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3059 | `0x5c4fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3060 | `0x5c4fe0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3061 | `0x5c4fe0` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3062 | `0x5c4fe0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c2d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x5c4fe0` | **COPY** | `(unique, 0x10006c2d, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 3064 | `0x5c4fe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3065 | `0x5c4fe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100025d1, 8)` | Load value from memory address |
| 3066 | `0x5c4fe8` | **PTRSUB** | `(unique, 0x100025c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3067 | `0x5c4fe8` | **PTRSUB** | `(unique, 0x100025d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3068 | `0x5c4fe8` | **PTRADD** | `(unique, 0x10005011, 8)` | `(unique, 0x100025c1, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3069 | `0x5c4fe8` | **PTRSUB** | `(unique, 0x10005019, 8)` | `(unique, 0x10005011, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3070 | `0x5c4fe8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005019, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3071 | `0x5c4fec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3072 | `0x5c4fec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006dc9, 4), (unique, 0x10006dcd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x5c4fec` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3074 | `0x5c4fec` | **COPY** | `(unique, 0x10006dc9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3075 | `0x5c4fec` | **COPY** | `(unique, 0x10006dcd, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3076 | `0x5c4ff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3077 | `0x5c4ff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3078 | `0x5c4ff4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3079 | `0x5c4ff4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3080 | `0x5c4ff8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3081 | `0x5c4ffc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3082 | `0x5c4ffc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3083 | `0x5c4ffc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x5c5004` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3085 | `0x5c500c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005029, 8), (const, 0x51, 4)` | Store value to memory address |
| 3086 | `0x5c500c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1c18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5c500c` | **PTRSUB** | `(unique, 0x100025d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3088 | `0x5c500c` | **PTRSUB** | `(unique, 0x100025e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3089 | `0x5c500c` | **PTRSUB** | `(unique, 0x10005029, 8)` | `(unique, 0x100025e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x5c500c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100025d9, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3091 | `0x5c5010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3092 | `0x5c5010` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1c1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5c5010` | **PTRSUB** | `(unique, 0x100025f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3094 | `0x5c5010` | **PTRADD** | `(unique, 0x10005039, 8)` | `(unique, 0x100025f1, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3095 | `0x5c5010` | **PTRSUB** | `(unique, 0x10005041, 8)` | `(unique, 0x10005039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3096 | `0x5c5010` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005041, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3097 | `0x5c5014` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1a, 4)` | Direct function call |
| 3098 | `0x5c5014` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1c1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x5c5018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005051, 8)` | Load value from memory address |
| 3100 | `0x5c5018` | **PTRSUB** | `(unique, 0x10002601, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x5c5018` | **PTRSUB** | `(unique, 0x10002611, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3102 | `0x5c5018` | **PTRSUB** | `(unique, 0x10005051, 8)` | `(unique, 0x10002611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3103 | `0x5c5018` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002601, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3104 | `0x5c501c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002629, 8)` | Load value from memory address |
| 3105 | `0x5c501c` | **PTRSUB** | `(unique, 0x10002619, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3106 | `0x5c501c` | **PTRSUB** | `(unique, 0x10002629, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3107 | `0x5c501c` | **PTRADD** | `(unique, 0x10005061, 8)` | `(unique, 0x10002619, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3108 | `0x5c501c` | **PTRSUB** | `(unique, 0x10005069, 8)` | `(unique, 0x10005061, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x5c501c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005069, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3110 | `0x5c5020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002641, 8)` | Load value from memory address |
| 3111 | `0x5c5020` | **PTRSUB** | `(unique, 0x10002631, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3112 | `0x5c5020` | **PTRSUB** | `(unique, 0x10002641, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3113 | `0x5c5020` | **PTRADD** | `(unique, 0x10005079, 8)` | `(unique, 0x10002631, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3114 | `0x5c5020` | **PTRSUB** | `(unique, 0x10005081, 8)` | `(unique, 0x10005079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3115 | `0x5c5020` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005081, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3116 | `0x5c5028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3117 | `0x5c5030` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3118 | `0x5c5030` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3119 | `0x5c5030` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c25, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x5c5030` | **COPY** | `(unique, 0x10006c25, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 3121 | `0x5c5034` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3122 | `0x5c5038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002659, 8)` | Load value from memory address |
| 3123 | `0x5c5038` | **PTRSUB** | `(unique, 0x10002649, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3124 | `0x5c5038` | **PTRSUB** | `(unique, 0x10002659, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3125 | `0x5c5038` | **PTRADD** | `(unique, 0x10005091, 8)` | `(unique, 0x10002649, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3126 | `0x5c5038` | **PTRSUB** | `(unique, 0x10005099, 8)` | `(unique, 0x10005091, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3127 | `0x5c5038` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005099, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3128 | `0x5c503c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3129 | `0x5c503c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006db1, 4), (unique, 0x10006db5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3130 | `0x5c503c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3131 | `0x5c503c` | **COPY** | `(unique, 0x10006db1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3132 | `0x5c503c` | **COPY** | `(unique, 0x10006db5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3133 | `0x5c5040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3134 | `0x5c5044` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3135 | `0x5c5044` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3136 | `0x5c5044` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3137 | `0x5c5048` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3138 | `0x5c504c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3139 | `0x5c504c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3140 | `0x5c504c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3141 | `0x5c5050` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3142 | `0x5c5058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002671, 8), (const, 0x34, 4)` | Store value to memory address |
| 3143 | `0x5c5058` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1c75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x5c5058` | **PTRSUB** | `(unique, 0x10002661, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3145 | `0x5c5058` | **PTRSUB** | `(unique, 0x10002671, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3146 | `0x5c5058` | **PTRADD** | `(unique, 0x100050a9, 8)` | `(unique, 0x10002661, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3147 | `0x5c5058` | **PTRSUB** | `(unique, 0x100050b1, 8)` | `(unique, 0x100050a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3148 | `0x5c5058` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100050b1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3149 | `0x5c505c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3150 | `0x5c505c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1c77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5c505c` | **PTRSUB** | `(unique, 0x10002679, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3152 | `0x5c505c` | **PTRADD** | `(unique, 0x100050c1, 8)` | `(unique, 0x10002679, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3153 | `0x5c505c` | **PTRSUB** | `(unique, 0x100050c9, 8)` | `(unique, 0x100050c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3154 | `0x5c505c` | **PTRADD** | `(unique, 0x100066a9, 8)` | `(unique, 0x100050c9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3155 | `0x5c505c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100066a9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3156 | `0x5c5060` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1e, 4)` | Direct function call |
| 3157 | `0x5c5060` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1c79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5c5064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100050d9, 8)` | Load value from memory address |
| 3159 | `0x5c5064` | **PTRSUB** | `(unique, 0x10002689, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3160 | `0x5c5064` | **PTRSUB** | `(unique, 0x10002699, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3161 | `0x5c5064` | **PTRSUB** | `(unique, 0x100050d9, 8)` | `(unique, 0x10002699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3162 | `0x5c5064` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002689, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3163 | `0x5c5068` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100026b1, 8)` | Load value from memory address |
| 3164 | `0x5c5068` | **PTRSUB** | `(unique, 0x100026a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3165 | `0x5c5068` | **PTRSUB** | `(unique, 0x100026b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3166 | `0x5c5068` | **PTRADD** | `(unique, 0x100050e9, 8)` | `(unique, 0x100026a1, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3167 | `0x5c5068` | **PTRSUB** | `(unique, 0x100050f1, 8)` | `(unique, 0x100050e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3168 | `0x5c5068` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100050f1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3169 | `0x5c506c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100026c9, 8)` | Load value from memory address |
| 3170 | `0x5c506c` | **PTRSUB** | `(unique, 0x100026b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3171 | `0x5c506c` | **PTRSUB** | `(unique, 0x100026c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x5c506c` | **PTRADD** | `(unique, 0x10005101, 8)` | `(unique, 0x100026b9, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3173 | `0x5c506c` | **PTRSUB** | `(unique, 0x10005109, 8)` | `(unique, 0x10005101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3174 | `0x5c506c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005109, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3175 | `0x5c5074` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3176 | `0x5c507c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3177 | `0x5c507c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3178 | `0x5c507c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c19, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3179 | `0x5c507c` | **COPY** | `(unique, 0x10006c19, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 3180 | `0x5c5080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3181 | `0x5c5084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100026e1, 8)` | Load value from memory address |
| 3182 | `0x5c5084` | **PTRSUB** | `(unique, 0x100026d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3183 | `0x5c5084` | **PTRSUB** | `(unique, 0x100026e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3184 | `0x5c5084` | **PTRADD** | `(unique, 0x10005119, 8)` | `(unique, 0x100026d1, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3185 | `0x5c5084` | **PTRSUB** | `(unique, 0x10005121, 8)` | `(unique, 0x10005119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3186 | `0x5c5084` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005121, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3187 | `0x5c5088` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3188 | `0x5c5088` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d99, 4), (unique, 0x10006d9d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3189 | `0x5c5088` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3190 | `0x5c5088` | **COPY** | `(unique, 0x10006d99, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3191 | `0x5c5088` | **COPY** | `(unique, 0x10006d9d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3192 | `0x5c508c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3193 | `0x5c5090` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3194 | `0x5c5090` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3195 | `0x5c5090` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3196 | `0x5c5094` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3197 | `0x5c5098` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3198 | `0x5c5098` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3199 | `0x5c5098` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3200 | `0x5c509c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3201 | `0x5c50a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005131, 8), (const, 0x32, 4)` | Store value to memory address |
| 3202 | `0x5c50a4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1cd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5c50a4` | **PTRSUB** | `(unique, 0x100026e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3204 | `0x5c50a4` | **PTRSUB** | `(unique, 0x100026f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3205 | `0x5c50a4` | **PTRSUB** | `(unique, 0x10005131, 8)` | `(unique, 0x100026f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3206 | `0x5c50a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100026e9, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3207 | `0x5c50a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3208 | `0x5c50a8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1cd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5c50a8` | **PTRSUB** | `(unique, 0x10002701, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3210 | `0x5c50a8` | **PTRADD** | `(unique, 0x10005141, 8)` | `(unique, 0x10002701, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3211 | `0x5c50a8` | **PTRSUB** | `(unique, 0x10005149, 8)` | `(unique, 0x10005141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3212 | `0x5c50a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005149, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3213 | `0x5c50ac` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 3214 | `0x5c50ac` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1cd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x5c50b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005159, 8)` | Load value from memory address |
| 3216 | `0x5c50b0` | **PTRSUB** | `(unique, 0x10002711, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3217 | `0x5c50b0` | **PTRSUB** | `(unique, 0x10002721, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3218 | `0x5c50b0` | **PTRSUB** | `(unique, 0x10005159, 8)` | `(unique, 0x10002721, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3219 | `0x5c50b0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002711, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3220 | `0x5c50b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002739, 8)` | Load value from memory address |
| 3221 | `0x5c50b4` | **PTRSUB** | `(unique, 0x10002729, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3222 | `0x5c50b4` | **PTRSUB** | `(unique, 0x10002739, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3223 | `0x5c50b4` | **PTRADD** | `(unique, 0x10005169, 8)` | `(unique, 0x10002729, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3224 | `0x5c50b4` | **PTRSUB** | `(unique, 0x10005171, 8)` | `(unique, 0x10005169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3225 | `0x5c50b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005171, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3226 | `0x5c50b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002751, 8)` | Load value from memory address |
| 3227 | `0x5c50b8` | **PTRSUB** | `(unique, 0x10002741, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3228 | `0x5c50b8` | **PTRSUB** | `(unique, 0x10002751, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3229 | `0x5c50b8` | **PTRADD** | `(unique, 0x10005181, 8)` | `(unique, 0x10002741, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3230 | `0x5c50b8` | **PTRSUB** | `(unique, 0x10005189, 8)` | `(unique, 0x10005181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3231 | `0x5c50b8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005189, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3232 | `0x5c50bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3233 | `0x5c50c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3234 | `0x5c50c4` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3235 | `0x5c50c4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a8, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3236 | `0x5c50c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3237 | `0x5c50cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002769, 8)` | Load value from memory address |
| 3238 | `0x5c50cc` | **PTRSUB** | `(unique, 0x10002759, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3239 | `0x5c50cc` | **PTRSUB** | `(unique, 0x10002769, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3240 | `0x5c50cc` | **PTRADD** | `(unique, 0x10005199, 8)` | `(unique, 0x10002759, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3241 | `0x5c50cc` | **PTRSUB** | `(unique, 0x100051a1, 8)` | `(unique, 0x10005199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3242 | `0x5c50cc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100051a1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3243 | `0x5c50d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3244 | `0x5c50d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d81, 4), (unique, 0x10006d85, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3245 | `0x5c50d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3246 | `0x5c50d0` | **COPY** | `(unique, 0x10006d81, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3247 | `0x5c50d0` | **COPY** | `(unique, 0x10006d85, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3248 | `0x5c50d8` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x57, 4)` | Direct copy/assignment of a value |
| 3249 | `0x5c50dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 3250 | `0x5c50dc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 3251 | `0x5c50dc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3252 | `0x5c50dc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3253 | `0x5c50dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x3b200, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3254 | `0x5c50dc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3255 | `0x5c50dc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3256 | `0x5c50dc` | **MULTIEQUAL** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (ram, 0xd1de84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3257 | `0x5c50e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3258 | `0x5c50e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3259 | `0x5c50e4` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3260 | `0x5c50e4` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3261 | `0x5c50e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3262 | `0x5c50f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100051b1, 8), (register, 0x4050, 4)` | Store value to memory address |
| 3263 | `0x5c50f4` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5c50f4` | **PTRSUB** | `(unique, 0x10002771, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3265 | `0x5c50f4` | **PTRSUB** | `(unique, 0x10002781, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3266 | `0x5c50f4` | **PTRSUB** | `(unique, 0x100051b1, 8)` | `(unique, 0x10002781, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3267 | `0x5c50f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002771, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3268 | `0x5c50f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3269 | `0x5c50f8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1217, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5c50f8` | **PTRSUB** | `(unique, 0x10002789, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x5c50f8` | **PTRADD** | `(unique, 0x100051c1, 8)` | `(unique, 0x10002789, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3272 | `0x5c50f8` | **PTRSUB** | `(unique, 0x100051c9, 8)` | `(unique, 0x100051c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3273 | `0x5c50f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100051c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x5c50fc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1e, 4)` | Direct function call |
| 3275 | `0x5c50fc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5c5100` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100051d9, 8)` | Load value from memory address |
| 3277 | `0x5c5100` | **PTRSUB** | `(unique, 0x10002799, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3278 | `0x5c5100` | **PTRSUB** | `(unique, 0x100027a9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3279 | `0x5c5100` | **PTRSUB** | `(unique, 0x100051d9, 8)` | `(unique, 0x100027a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3280 | `0x5c5100` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002799, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3281 | `0x5c5104` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100027c1, 8)` | Load value from memory address |
| 3282 | `0x5c5104` | **PTRSUB** | `(unique, 0x100027b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3283 | `0x5c5104` | **PTRSUB** | `(unique, 0x100027c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3284 | `0x5c5104` | **PTRADD** | `(unique, 0x100051e9, 8)` | `(unique, 0x100027b1, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3285 | `0x5c5104` | **PTRSUB** | `(unique, 0x100051f1, 8)` | `(unique, 0x100051e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3286 | `0x5c5104` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100051f1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3287 | `0x5c510c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100027d9, 8)` | Load value from memory address |
| 3288 | `0x5c510c` | **PTRSUB** | `(unique, 0x100027c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3289 | `0x5c510c` | **PTRSUB** | `(unique, 0x100027d9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3290 | `0x5c510c` | **PTRADD** | `(unique, 0x10005201, 8)` | `(unique, 0x100027c9, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3291 | `0x5c510c` | **PTRSUB** | `(unique, 0x10005209, 8)` | `(unique, 0x10005201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3292 | `0x5c510c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005209, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3293 | `0x5c5110` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3294 | `0x5c5118` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3295 | `0x5c5118` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3296 | `0x5c5118` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x5c5118` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3298 | `0x5c511c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3299 | `0x5c5120` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100027f1, 8)` | Load value from memory address |
| 3300 | `0x5c5120` | **PTRSUB** | `(unique, 0x100027e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3301 | `0x5c5120` | **PTRSUB** | `(unique, 0x100027f1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3302 | `0x5c5120` | **PTRADD** | `(unique, 0x10005219, 8)` | `(unique, 0x100027e1, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3303 | `0x5c5120` | **PTRSUB** | `(unique, 0x10005221, 8)` | `(unique, 0x10005219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3304 | `0x5c5120` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005221, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3305 | `0x5c5124` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3306 | `0x5c5124` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006dc1, 4), (unique, 0x10006dc5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x5c5124` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3308 | `0x5c5124` | **COPY** | `(unique, 0x10006dc1, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3309 | `0x5c5124` | **COPY** | `(unique, 0x10006dc5, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3310 | `0x5c5128` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3311 | `0x5c512c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3312 | `0x5c512c` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3313 | `0x5c512c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x5c5130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3315 | `0x5c5134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3316 | `0x5c5134` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3317 | `0x5c5134` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x5c513c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3319 | `0x5c5148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002809, 8), (const, 0x401, 4)` | Store value to memory address |
| 3320 | `0x5c5148` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5c5148` | **PTRSUB** | `(unique, 0x100027f9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3322 | `0x5c5148` | **PTRSUB** | `(unique, 0x10002809, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3323 | `0x5c5148` | **PTRADD** | `(unique, 0x10005231, 8)` | `(unique, 0x100027f9, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3324 | `0x5c5148` | **PTRSUB** | `(unique, 0x10005239, 8)` | `(unique, 0x10005231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3325 | `0x5c5148` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005239, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3326 | `0x5c514c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3327 | `0x5c514c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5c514c` | **PTRSUB** | `(unique, 0x10002811, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3329 | `0x5c514c` | **PTRADD** | `(unique, 0x10005249, 8)` | `(unique, 0x10002811, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3330 | `0x5c514c` | **PTRSUB** | `(unique, 0x10005251, 8)` | `(unique, 0x10005249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3331 | `0x5c514c` | **PTRADD** | `(unique, 0x10006719, 8)` | `(unique, 0x10005251, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3332 | `0x5c514c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006719, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x5c5150` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x12, 4)` | Direct function call |
| 3334 | `0x5c5150` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1276, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5c5154` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005261, 8)` | Load value from memory address |
| 3336 | `0x5c5154` | **PTRSUB** | `(unique, 0x10002821, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x5c5154` | **PTRSUB** | `(unique, 0x10002831, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3338 | `0x5c5154` | **PTRSUB** | `(unique, 0x10005261, 8)` | `(unique, 0x10002831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3339 | `0x5c5154` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002821, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3340 | `0x5c5158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002849, 8)` | Load value from memory address |
| 3341 | `0x5c5158` | **PTRSUB** | `(unique, 0x10002839, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3342 | `0x5c5158` | **PTRSUB** | `(unique, 0x10002849, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3343 | `0x5c5158` | **PTRADD** | `(unique, 0x10005271, 8)` | `(unique, 0x10002839, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3344 | `0x5c5158` | **PTRSUB** | `(unique, 0x10005279, 8)` | `(unique, 0x10005271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x5c5158` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005279, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3346 | `0x5c515c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002861, 8)` | Load value from memory address |
| 3347 | `0x5c515c` | **PTRSUB** | `(unique, 0x10002851, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3348 | `0x5c515c` | **PTRSUB** | `(unique, 0x10002861, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3349 | `0x5c515c` | **PTRADD** | `(unique, 0x10005289, 8)` | `(unique, 0x10002851, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3350 | `0x5c515c` | **PTRSUB** | `(unique, 0x10005291, 8)` | `(unique, 0x10005289, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3351 | `0x5c515c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005291, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3352 | `0x5c5164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3353 | `0x5c516c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3354 | `0x5c516c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3355 | `0x5c516c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c21, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3356 | `0x5c516c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3357 | `0x5c516c` | **COPY** | `(unique, 0x10006c21, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3358 | `0x5c5170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3359 | `0x5c5174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002879, 8)` | Load value from memory address |
| 3360 | `0x5c5174` | **PTRSUB** | `(unique, 0x10002869, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3361 | `0x5c5174` | **PTRSUB** | `(unique, 0x10002879, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3362 | `0x5c5174` | **PTRADD** | `(unique, 0x100052a1, 8)` | `(unique, 0x10002869, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3363 | `0x5c5174` | **PTRSUB** | `(unique, 0x100052a9, 8)` | `(unique, 0x100052a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3364 | `0x5c5174` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100052a9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3365 | `0x5c5178` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3366 | `0x5c5178` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006da9, 4), (unique, 0x10006dad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x5c5178` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3368 | `0x5c5178` | **COPY** | `(unique, 0x10006da9, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3369 | `0x5c5178` | **COPY** | `(unique, 0x10006dad, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3370 | `0x5c517c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3371 | `0x5c5180` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3372 | `0x5c5180` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3373 | `0x5c5180` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x5c5184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3375 | `0x5c5188` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3376 | `0x5c5188` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3377 | `0x5c5188` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x5c518c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3379 | `0x5c5198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100052b9, 8), (const, 0x41a, 4)` | Store value to memory address |
| 3380 | `0x5c5198` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x12ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5c5198` | **PTRSUB** | `(unique, 0x10002881, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x5c5198` | **PTRSUB** | `(unique, 0x10002891, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x5c5198` | **PTRSUB** | `(unique, 0x100052b9, 8)` | `(unique, 0x10002891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3384 | `0x5c5198` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002881, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3385 | `0x5c519c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3386 | `0x5c519c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x12d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5c519c` | **PTRSUB** | `(unique, 0x10002899, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3388 | `0x5c519c` | **PTRADD** | `(unique, 0x100052c9, 8)` | `(unique, 0x10002899, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3389 | `0x5c519c` | **PTRSUB** | `(unique, 0x100052d1, 8)` | `(unique, 0x100052c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3390 | `0x5c519c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100052d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3391 | `0x5c51a0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x12, 4)` | Direct function call |
| 3392 | `0x5c51a0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x12d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5c51a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100052e1, 8)` | Load value from memory address |
| 3394 | `0x5c51a4` | **PTRSUB** | `(unique, 0x100028a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3395 | `0x5c51a4` | **PTRSUB** | `(unique, 0x100028b9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x5c51a4` | **PTRSUB** | `(unique, 0x100052e1, 8)` | `(unique, 0x100028b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x5c51a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100028a9, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3398 | `0x5c51a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100028d1, 8)` | Load value from memory address |
| 3399 | `0x5c51a8` | **PTRSUB** | `(unique, 0x100028c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3400 | `0x5c51a8` | **PTRSUB** | `(unique, 0x100028d1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3401 | `0x5c51a8` | **PTRADD** | `(unique, 0x100052f1, 8)` | `(unique, 0x100028c1, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3402 | `0x5c51a8` | **PTRSUB** | `(unique, 0x100052f9, 8)` | `(unique, 0x100052f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3403 | `0x5c51a8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100052f9, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3404 | `0x5c51ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100028e9, 8)` | Load value from memory address |
| 3405 | `0x5c51ac` | **PTRSUB** | `(unique, 0x100028d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3406 | `0x5c51ac` | **PTRSUB** | `(unique, 0x100028e9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3407 | `0x5c51ac` | **PTRADD** | `(unique, 0x10005309, 8)` | `(unique, 0x100028d9, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3408 | `0x5c51ac` | **PTRSUB** | `(unique, 0x10005311, 8)` | `(unique, 0x10005309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3409 | `0x5c51ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005311, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3410 | `0x5c51b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3411 | `0x5c51bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3412 | `0x5c51bc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3413 | `0x5c51bc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x5c51c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3415 | `0x5c51c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002901, 8)` | Load value from memory address |
| 3416 | `0x5c51c4` | **PTRSUB** | `(unique, 0x100028f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3417 | `0x5c51c4` | **PTRSUB** | `(unique, 0x10002901, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3418 | `0x5c51c4` | **PTRADD** | `(unique, 0x10005321, 8)` | `(unique, 0x100028f1, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3419 | `0x5c51c4` | **PTRSUB** | `(unique, 0x10005329, 8)` | `(unique, 0x10005321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3420 | `0x5c51c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005329, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3421 | `0x5c51c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3422 | `0x5c51c8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d91, 4), (unique, 0x10006d95, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x5c51c8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3424 | `0x5c51c8` | **COPY** | `(unique, 0x10006d91, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3425 | `0x5c51c8` | **COPY** | `(unique, 0x10006d95, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3426 | `0x5c51cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3427 | `0x5c51d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3428 | `0x5c51d0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3429 | `0x5c51d0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x5c51d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3431 | `0x5c51d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3432 | `0x5c51d8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3433 | `0x5c51d8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x5c51e0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3435 | `0x5c51e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002919, 8), (const, 0x41b, 4)` | Store value to memory address |
| 3436 | `0x5c51e8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x5c51e8` | **PTRSUB** | `(unique, 0x10002909, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3438 | `0x5c51e8` | **PTRSUB** | `(unique, 0x10002919, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3439 | `0x5c51e8` | **PTRADD** | `(unique, 0x10005339, 8)` | `(unique, 0x10002909, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3440 | `0x5c51e8` | **PTRSUB** | `(unique, 0x10005341, 8)` | `(unique, 0x10005339, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3441 | `0x5c51e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005341, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3442 | `0x5c51ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3443 | `0x5c51ec` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x132c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x5c51ec` | **PTRSUB** | `(unique, 0x10002921, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3445 | `0x5c51ec` | **PTRADD** | `(unique, 0x10005351, 8)` | `(unique, 0x10002921, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3446 | `0x5c51ec` | **PTRSUB** | `(unique, 0x10005359, 8)` | `(unique, 0x10005351, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3447 | `0x5c51ec` | **PTRADD** | `(unique, 0x10006769, 8)` | `(unique, 0x10005359, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3448 | `0x5c51ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10006769, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3449 | `0x5c51f0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x13, 4)` | Direct function call |
| 3450 | `0x5c51f0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x132e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5c51f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005369, 8)` | Load value from memory address |
| 3452 | `0x5c51f4` | **PTRSUB** | `(unique, 0x10002931, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3453 | `0x5c51f4` | **PTRSUB** | `(unique, 0x10002941, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3454 | `0x5c51f4` | **PTRSUB** | `(unique, 0x10005369, 8)` | `(unique, 0x10002941, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3455 | `0x5c51f4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002931, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3456 | `0x5c51f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002959, 8)` | Load value from memory address |
| 3457 | `0x5c51f8` | **PTRSUB** | `(unique, 0x10002949, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3458 | `0x5c51f8` | **PTRSUB** | `(unique, 0x10002959, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3459 | `0x5c51f8` | **PTRADD** | `(unique, 0x10005379, 8)` | `(unique, 0x10002949, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3460 | `0x5c51f8` | **PTRSUB** | `(unique, 0x10005381, 8)` | `(unique, 0x10005379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3461 | `0x5c51f8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005381, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3462 | `0x5c51fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002971, 8)` | Load value from memory address |
| 3463 | `0x5c51fc` | **PTRSUB** | `(unique, 0x10002961, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3464 | `0x5c51fc` | **PTRSUB** | `(unique, 0x10002971, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3465 | `0x5c51fc` | **PTRADD** | `(unique, 0x10005391, 8)` | `(unique, 0x10002961, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3466 | `0x5c51fc` | **PTRSUB** | `(unique, 0x10005399, 8)` | `(unique, 0x10005391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3467 | `0x5c51fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005399, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3468 | `0x5c5204` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3469 | `0x5c520c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3470 | `0x5c520c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3471 | `0x5c520c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c15, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x5c520c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3473 | `0x5c520c` | **COPY** | `(unique, 0x10006c15, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3474 | `0x5c5210` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3475 | `0x5c5214` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002989, 8)` | Load value from memory address |
| 3476 | `0x5c5214` | **PTRSUB** | `(unique, 0x10002979, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3477 | `0x5c5214` | **PTRSUB** | `(unique, 0x10002989, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3478 | `0x5c5214` | **PTRADD** | `(unique, 0x100053a9, 8)` | `(unique, 0x10002979, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3479 | `0x5c5214` | **PTRSUB** | `(unique, 0x100053b1, 8)` | `(unique, 0x100053a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3480 | `0x5c5214` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100053b1, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3481 | `0x5c5218` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3482 | `0x5c5218` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d79, 4), (unique, 0x10006d7d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x5c5218` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3484 | `0x5c5218` | **COPY** | `(unique, 0x10006d79, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3485 | `0x5c5218` | **COPY** | `(unique, 0x10006d7d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3486 | `0x5c521c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3487 | `0x5c5220` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3488 | `0x5c5220` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3489 | `0x5c5220` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x5c5224` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3491 | `0x5c5228` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3492 | `0x5c5228` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3493 | `0x5c5228` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3494 | `0x5c5230` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3495 | `0x5c5238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100053c1, 8), (const, 0x419, 4)` | Store value to memory address |
| 3496 | `0x5c5238` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5c5238` | **PTRSUB** | `(unique, 0x10002991, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3498 | `0x5c5238` | **PTRSUB** | `(unique, 0x100029a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3499 | `0x5c5238` | **PTRSUB** | `(unique, 0x100053c1, 8)` | `(unique, 0x100029a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3500 | `0x5c5238` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002991, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3501 | `0x5c523c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3502 | `0x5c523c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x5c523c` | **PTRSUB** | `(unique, 0x100029a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3504 | `0x5c523c` | **PTRADD** | `(unique, 0x100053d1, 8)` | `(unique, 0x100029a9, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3505 | `0x5c523c` | **PTRSUB** | `(unique, 0x100053d9, 8)` | `(unique, 0x100053d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3506 | `0x5c523c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100053d9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3507 | `0x5c5240` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x13, 4)` | Direct function call |
| 3508 | `0x5c5240` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5c5244` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100053e9, 8)` | Load value from memory address |
| 3510 | `0x5c5244` | **PTRSUB** | `(unique, 0x100029b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3511 | `0x5c5244` | **PTRSUB** | `(unique, 0x100029c9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3512 | `0x5c5244` | **PTRSUB** | `(unique, 0x100053e9, 8)` | `(unique, 0x100029c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3513 | `0x5c5244` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100029b9, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3514 | `0x5c5248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100029e1, 8)` | Load value from memory address |
| 3515 | `0x5c5248` | **PTRSUB** | `(unique, 0x100029d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3516 | `0x5c5248` | **PTRSUB** | `(unique, 0x100029e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3517 | `0x5c5248` | **PTRADD** | `(unique, 0x100053f9, 8)` | `(unique, 0x100029d1, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3518 | `0x5c5248` | **PTRSUB** | `(unique, 0x10005401, 8)` | `(unique, 0x100053f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3519 | `0x5c5248` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005401, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3520 | `0x5c524c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100029f9, 8)` | Load value from memory address |
| 3521 | `0x5c524c` | **PTRSUB** | `(unique, 0x100029e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3522 | `0x5c524c` | **PTRSUB** | `(unique, 0x100029f9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3523 | `0x5c524c` | **PTRADD** | `(unique, 0x10005411, 8)` | `(unique, 0x100029e9, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3524 | `0x5c524c` | **PTRSUB** | `(unique, 0x10005419, 8)` | `(unique, 0x10005411, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3525 | `0x5c524c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005419, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3526 | `0x5c5254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3527 | `0x5c525c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3528 | `0x5c525c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3529 | `0x5c525c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c11, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x5c525c` | **COPY** | `(unique, 0x10006c11, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3531 | `0x5c5260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3532 | `0x5c5264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a11, 8)` | Load value from memory address |
| 3533 | `0x5c5264` | **PTRSUB** | `(unique, 0x10002a01, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3534 | `0x5c5264` | **PTRSUB** | `(unique, 0x10002a11, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x5c5264` | **PTRADD** | `(unique, 0x10005429, 8)` | `(unique, 0x10002a01, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3536 | `0x5c5264` | **PTRSUB** | `(unique, 0x10005431, 8)` | `(unique, 0x10005429, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3537 | `0x5c5264` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005431, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3538 | `0x5c5268` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3539 | `0x5c5268` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d71, 4), (unique, 0x10006d75, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3540 | `0x5c5268` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3541 | `0x5c5268` | **COPY** | `(unique, 0x10006d71, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3542 | `0x5c5268` | **COPY** | `(unique, 0x10006d75, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3543 | `0x5c526c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3544 | `0x5c5270` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3545 | `0x5c5270` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3546 | `0x5c5270` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3547 | `0x5c5274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3548 | `0x5c5278` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3549 | `0x5c5278` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3550 | `0x5c5278` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3551 | `0x5c5280` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3552 | `0x5c5288` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a29, 8), (const, 0x40e, 4)` | Store value to memory address |
| 3553 | `0x5c5288` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x13e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x5c5288` | **PTRSUB** | `(unique, 0x10002a19, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3555 | `0x5c5288` | **PTRSUB** | `(unique, 0x10002a29, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3556 | `0x5c5288` | **PTRADD** | `(unique, 0x10005441, 8)` | `(unique, 0x10002a19, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3557 | `0x5c5288` | **PTRSUB** | `(unique, 0x10005449, 8)` | `(unique, 0x10005441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3558 | `0x5c5288` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005449, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3559 | `0x5c528c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3560 | `0x5c528c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x13e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x5c528c` | **PTRSUB** | `(unique, 0x10002a31, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3562 | `0x5c528c` | **PTRADD** | `(unique, 0x10005459, 8)` | `(unique, 0x10002a31, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3563 | `0x5c528c` | **PTRSUB** | `(unique, 0x10005461, 8)` | `(unique, 0x10005459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3564 | `0x5c528c` | **PTRADD** | `(unique, 0x100067b9, 8)` | `(unique, 0x10005461, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3565 | `0x5c528c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100067b9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3566 | `0x5c5290` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x19, 4)` | Direct function call |
| 3567 | `0x5c5290` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x13e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x5c5294` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005471, 8)` | Load value from memory address |
| 3569 | `0x5c5294` | **PTRSUB** | `(unique, 0x10002a41, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3570 | `0x5c5294` | **PTRSUB** | `(unique, 0x10002a51, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3571 | `0x5c5294` | **PTRSUB** | `(unique, 0x10005471, 8)` | `(unique, 0x10002a51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3572 | `0x5c5294` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002a41, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3573 | `0x5c5298` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a69, 8)` | Load value from memory address |
| 3574 | `0x5c5298` | **PTRSUB** | `(unique, 0x10002a59, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3575 | `0x5c5298` | **PTRSUB** | `(unique, 0x10002a69, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3576 | `0x5c5298` | **PTRADD** | `(unique, 0x10005481, 8)` | `(unique, 0x10002a59, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3577 | `0x5c5298` | **PTRSUB** | `(unique, 0x10005489, 8)` | `(unique, 0x10005481, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3578 | `0x5c5298` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005489, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3579 | `0x5c529c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a81, 8)` | Load value from memory address |
| 3580 | `0x5c529c` | **PTRSUB** | `(unique, 0x10002a71, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3581 | `0x5c529c` | **PTRSUB** | `(unique, 0x10002a81, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3582 | `0x5c529c` | **PTRADD** | `(unique, 0x10005499, 8)` | `(unique, 0x10002a71, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3583 | `0x5c529c` | **PTRSUB** | `(unique, 0x100054a1, 8)` | `(unique, 0x10005499, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3584 | `0x5c529c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100054a1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3585 | `0x5c52a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3586 | `0x5c52ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3587 | `0x5c52ac` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3588 | `0x5c52ac` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c0d, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3589 | `0x5c52ac` | **COPY** | `(unique, 0x10006c0d, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3590 | `0x5c52b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3591 | `0x5c52b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a99, 8)` | Load value from memory address |
| 3592 | `0x5c52b4` | **PTRSUB** | `(unique, 0x10002a89, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3593 | `0x5c52b4` | **PTRSUB** | `(unique, 0x10002a99, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3594 | `0x5c52b4` | **PTRADD** | `(unique, 0x100054b1, 8)` | `(unique, 0x10002a89, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3595 | `0x5c52b4` | **PTRSUB** | `(unique, 0x100054b9, 8)` | `(unique, 0x100054b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x5c52b4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100054b9, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3597 | `0x5c52b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3598 | `0x5c52b8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d69, 4), (unique, 0x10006d6d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3599 | `0x5c52b8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3600 | `0x5c52b8` | **COPY** | `(unique, 0x10006d69, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3601 | `0x5c52b8` | **COPY** | `(unique, 0x10006d6d, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3602 | `0x5c52bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3603 | `0x5c52c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3604 | `0x5c52c0` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3605 | `0x5c52c0` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3606 | `0x5c52c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3607 | `0x5c52c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3608 | `0x5c52c8` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3609 | `0x5c52c8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3610 | `0x5c52d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3611 | `0x5c52d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100054c9, 8), (const, 0x53, 4)` | Store value to memory address |
| 3612 | `0x5c52d8` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x143e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x5c52d8` | **PTRSUB** | `(unique, 0x10002aa1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3614 | `0x5c52d8` | **PTRSUB** | `(unique, 0x10002ab1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3615 | `0x5c52d8` | **PTRSUB** | `(unique, 0x100054c9, 8)` | `(unique, 0x10002ab1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3616 | `0x5c52d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002aa1, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3617 | `0x5c52dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3618 | `0x5c52dc` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x5c52dc` | **PTRSUB** | `(unique, 0x10002ab9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3620 | `0x5c52dc` | **PTRADD** | `(unique, 0x100054d9, 8)` | `(unique, 0x10002ab9, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3621 | `0x5c52dc` | **PTRSUB** | `(unique, 0x100054e1, 8)` | `(unique, 0x100054d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3622 | `0x5c52dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100054e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3623 | `0x5c52e0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x15, 4)` | Direct function call |
| 3624 | `0x5c52e0` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x5c52e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100054f1, 8)` | Load value from memory address |
| 3626 | `0x5c52e4` | **PTRSUB** | `(unique, 0x10002ac9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3627 | `0x5c52e4` | **PTRSUB** | `(unique, 0x10002ad9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3628 | `0x5c52e4` | **PTRSUB** | `(unique, 0x100054f1, 8)` | `(unique, 0x10002ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3629 | `0x5c52e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002ac9, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3630 | `0x5c52e8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002af1, 8)` | Load value from memory address |
| 3631 | `0x5c52e8` | **PTRSUB** | `(unique, 0x10002ae1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x5c52e8` | **PTRSUB** | `(unique, 0x10002af1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3633 | `0x5c52e8` | **PTRADD** | `(unique, 0x10005501, 8)` | `(unique, 0x10002ae1, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3634 | `0x5c52e8` | **PTRSUB** | `(unique, 0x10005509, 8)` | `(unique, 0x10005501, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3635 | `0x5c52e8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005509, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3636 | `0x5c52ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b09, 8)` | Load value from memory address |
| 3637 | `0x5c52ec` | **PTRSUB** | `(unique, 0x10002af9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3638 | `0x5c52ec` | **PTRSUB** | `(unique, 0x10002b09, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3639 | `0x5c52ec` | **PTRADD** | `(unique, 0x10005519, 8)` | `(unique, 0x10002af9, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3640 | `0x5c52ec` | **PTRSUB** | `(unique, 0x10005521, 8)` | `(unique, 0x10005519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3641 | `0x5c52ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005521, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3642 | `0x5c52f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3643 | `0x5c52fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3644 | `0x5c52fc` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3645 | `0x5c52fc` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x40a0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x5c5300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3647 | `0x5c5304` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b21, 8)` | Load value from memory address |
| 3648 | `0x5c5304` | **PTRSUB** | `(unique, 0x10002b11, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3649 | `0x5c5304` | **PTRSUB** | `(unique, 0x10002b21, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3650 | `0x5c5304` | **PTRADD** | `(unique, 0x10005531, 8)` | `(unique, 0x10002b11, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3651 | `0x5c5304` | **PTRSUB** | `(unique, 0x10005539, 8)` | `(unique, 0x10005531, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3652 | `0x5c5304` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005539, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3653 | `0x5c5308` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3654 | `0x5c5308` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10006d61, 4), (unique, 0x10006d65, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x5c5308` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3656 | `0x5c5308` | **COPY** | `(unique, 0x10006d61, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3657 | `0x5c5308` | **COPY** | `(unique, 0x10006d65, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 3658 | `0x5c530c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3659 | `0x5c5310` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3660 | `0x5c5310` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 3661 | `0x5c5310` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x5c5314` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3663 | `0x5c5318` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3664 | `0x5c5318` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3665 | `0x5c5318` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x34700, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3666 | `0x5c5320` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x34700, 4), (const, 0x1, 4)` | Integer addition |
| 3667 | `0x5c5328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10005549, 8), (const, 0x44, 4)` | Store value to memory address |
| 3668 | `0x5c5328` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x149a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x5c5328` | **PTRSUB** | `(unique, 0x10002b29, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3670 | `0x5c5328` | **PTRSUB** | `(unique, 0x10002b39, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3671 | `0x5c5328` | **PTRSUB** | `(unique, 0x10005549, 8)` | `(unique, 0x10002b39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3672 | `0x5c5328` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002b29, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3673 | `0x5c532c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 3674 | `0x5c532c` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x5c532c` | **PTRSUB** | `(unique, 0x10002b41, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3676 | `0x5c532c` | **PTRADD** | `(unique, 0x10005559, 8)` | `(unique, 0x10002b41, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3677 | `0x5c532c` | **PTRSUB** | `(unique, 0x10005561, 8)` | `(unique, 0x10005559, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3678 | `0x5c532c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10005561, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3679 | `0x5c5330` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x14, 4)` | Direct function call |
| 3680 | `0x5c5330` | **INDIRECT** | `(ram, 0xd1de84, 4)` | `(ram, 0xd1de84, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x5c5334` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10005571, 8)` | Load value from memory address |
| 3682 | `0x5c5334` | **PTRSUB** | `(unique, 0x10002b51, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3683 | `0x5c5334` | **PTRSUB** | `(unique, 0x10002b61, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3684 | `0x5c5334` | **PTRSUB** | `(unique, 0x10005571, 8)` | `(unique, 0x10002b61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3685 | `0x5c5334` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10002b51, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3686 | `0x5c5338` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b79, 8)` | Load value from memory address |
| 3687 | `0x5c5338` | **PTRSUB** | `(unique, 0x10002b69, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3688 | `0x5c5338` | **PTRSUB** | `(unique, 0x10002b79, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3689 | `0x5c5338` | **PTRADD** | `(unique, 0x10005581, 8)` | `(unique, 0x10002b69, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3690 | `0x5c5338` | **PTRSUB** | `(unique, 0x10005589, 8)` | `(unique, 0x10005581, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3691 | `0x5c5338` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10005589, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3692 | `0x5c533c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002b91, 8)` | Load value from memory address |
| 3693 | `0x5c533c` | **PTRSUB** | `(unique, 0x10002b81, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3694 | `0x5c533c` | **PTRSUB** | `(unique, 0x10002b91, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3695 | `0x5c533c` | **PTRADD** | `(unique, 0x10005599, 8)` | `(unique, 0x10002b81, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3696 | `0x5c533c` | **PTRSUB** | `(unique, 0x100055a1, 8)` | `(unique, 0x10005599, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3697 | `0x5c533c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100055a1, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3698 | `0x5c5344` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3699 | `0x5c534c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3700 | `0x5c534c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3701 | `0x5c534c` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x10006c09, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x5c534c` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 3703 | `0x5c534c` | **COPY** | `(unique, 0x10006c09, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 3704 | `0x5c5350` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 3705 | `0x5c5354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002ba9, 8)` | Load value from memory address |
| 3706 | `0x5c5354` | **PTRSUB** | `(unique, 0x10002b99, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 3707 | `0x5c5354` | **PTRSUB** | `(unique, 0x10002ba9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

---

[Next part →](CControllerConfigManager_InitDefaultControlConfiguration_0x5c3ef0_2.md)