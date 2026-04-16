# Function: `DeleteMatching3rdPersonControls`

> **Qualified Name:** `CControllerConfigManager::DeleteMatching3rdPersonControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7e78` |
| **Signature** | `void DeleteMatching3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 292 |
| **Body Range** | `0x5c7e78` .. `0x5c8307` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3434
DWARF DIE: 9969d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteMatching3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c7e78
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void DeleteMatching3rdPersonControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:3434
   DWARF DIE: 9969d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteMatching3rdPersonControls(CControllerConfigManager * this,
   e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */

void __thiscall
CControllerConfigManager::DeleteMatching3rdPersonControls
          (CControllerConfigManager *this,e_ControllerAction Action,RwInt32 KeyToBeChecked,
          eControllerType ControllerTypeToBeChecked)

{
                    /* Begin: inline bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
                       KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */
  if (ControllerTypeToBeChecked < MOUSE) {
    if (KeyToBeChecked == 0x420) {
      return;
    }
  }
  else {
    if ((ControllerTypeToBeChecked != MOUSE) && (ControllerTypeToBeChecked != JOY_STICK)) {
      return;
    }
    if (KeyToBeChecked == 0) {
      return;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[6][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[6][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[6][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,GO_LEFT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[7][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[7][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[7][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,GO_RIGHT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x31][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x31][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x31][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,GROUP_CONTROL_FWD);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x32][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x32][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x32][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,GROUP_CONTROL_BWD);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x30][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x30][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x30][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,CONVERSATION_NO);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x2f][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x2f][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x2f][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,CONVERSATION_YES);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[3][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[3][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[3][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_CYCLE_WEAPON_LEFT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[2][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[2][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[2][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_CYCLE_WEAPON_RIGHT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xc][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0xc][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0xc][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_JUMPING);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xd][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0xd][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0xd][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_SPRINT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xe][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0xe][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0xe][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_LOOKBEHIND);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0xf][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0xf][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0xf][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_DUCK);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x10][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
    if ((FrontEndMenuManager.m_ControlMethod == '\0') ||
       (Action != PED_FIREWEAPON_ALT && FrontEndMenuManager.m_ControlMethod == '\x01')) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
      if (ControllerTypeToBeChecked < 4) {
        this->ConfigurationForAction[0x10][ControllerTypeToBeChecked].m_uiActionInitiator =
             *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
        this->ConfigurationForAction[0x10][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
      }
      ResetSettingOrder(this,PED_ANSWER_PHONE);
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x11][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x11][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x11][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_WALK);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if ((FrontEndMenuManager.m_ControlMethod == '\x01') &&
     (this->ConfigurationForAction[0x2c][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked)) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x2c][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x2c][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,PED_CENTER_CAMERA_BEHIND_PLAYER);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x5c7e8c` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x5c7e98` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 44 | `0x5c7e98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 45 | `0x5c7ea0` | **CBRANCH** | `` | `(ram, 0x5c7eb8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 46 | `0x5c7ea4` | **CBRANCH** | `` | `(ram, 0x5c7eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5c7ea8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 48 | `0x5c7eac` | **CBRANCH** | `` | `(ram, 0x5c82f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5c7eb0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 50 | `0x5c7eb0` | **CBRANCH** | `` | `(ram, 0x5c7ec0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5c7eb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 52 | `0x5c7ebc` | **CBRANCH** | `` | `(ram, 0x5c82f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5c7ec0` | **INT_ZEXT** | `(unique, 0x100001d9, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x5c7ec0` | **INT_ZEXT** | `(unique, 0x100001e1, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x5c7ec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d09, 8)` | Load value from memory address |
| 56 | `0x5c7ec4` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c7ec4` | **PTRADD** | `(unique, 0x10000859, 8)` | `(unique, 0x100001f1, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5c7ec4` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000859, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c7ec4` | **PTRSUB** | `(unique, 0x10000d09, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c7ec4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000861, 8), (unique, 0x100001d9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x5c7ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 62 | `0x5c7ed0` | **CBRANCH** | `` | `(ram, 0x5c7f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5c7ed8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 64 | `0x5c7ed8` | **CBRANCH** | `` | `(ram, 0x5c7efc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5c7ee4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000fd9, 4)` | Sign-extend integer to a larger bit-width |
| 66 | `0x5c7ee4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 67 | `0x5c7ee4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000141, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x5c7ee4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fdd, 8)` | Load value from memory address |
| 69 | `0x5c7ee4` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c7ee4` | **CAST** | `(unique, 0x10000fd9, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 71 | `0x5c7ee4` | **CAST** | `(unique, 0x10000fdd, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 72 | `0x5c7ef0` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c7ef0` | **PTRADD** | `(unique, 0x10000871, 8)` | `(unique, 0x10000211, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x5c7ef0` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000871, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5c7ef0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000879, 8), (unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x5c7ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d21, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 77 | `0x5c7ef4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5c7ef4` | **PTRSUB** | `(unique, 0x10000d21, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c7ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 80 | `0x5c7ef8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5c7ef8` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c7ef8` | **PTRADD** | `(unique, 0x10000891, 8)` | `(unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5c7ef8` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000891, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5c7ef8` | **PTRADD** | `(unique, 0x10000d29, 8)` | `(unique, 0x10000899, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x5c7ef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d29, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5c7efc` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5c7f04` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 88 | `0x5c7f04` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5c7f08` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5c7f0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d39, 8)` | Load value from memory address |
| 91 | `0x5c7f0c` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5c7f0c` | **PTRADD** | `(unique, 0x100008a9, 8)` | `(unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5c7f0c` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x100008a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5c7f0c` | **PTRSUB** | `(unique, 0x10000d39, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5c7f0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100008b1, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x5c7f10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 97 | `0x5c7f14` | **CBRANCH** | `` | `(ram, 0x5c7f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5c7f1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 99 | `0x5c7f1c` | **CBRANCH** | `` | `(ram, 0x5c7f40, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5c7f28` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000fe5, 4)` | Sign-extend integer to a larger bit-width |
| 101 | `0x5c7f28` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 102 | `0x5c7f28` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000149, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5c7f28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fe9, 8)` | Load value from memory address |
| 104 | `0x5c7f28` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5c7f28` | **CAST** | `(unique, 0x10000fe5, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 106 | `0x5c7f28` | **CAST** | `(unique, 0x10000fe9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 107 | `0x5c7f34` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5c7f34` | **PTRADD** | `(unique, 0x100008c1, 8)` | `(unique, 0x100002a1, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5c7f34` | **PTRSUB** | `(unique, 0x100008c9, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5c7f34` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100008c9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x5c7f38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d51, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 112 | `0x5c7f38` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5c7f38` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5c7f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 115 | `0x5c7f3c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5c7f3c` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5c7f3c` | **PTRADD** | `(unique, 0x100008e1, 8)` | `(unique, 0x100002b9, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x5c7f3c` | **PTRSUB** | `(unique, 0x100008e9, 8)` | `(unique, 0x100008e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5c7f3c` | **PTRADD** | `(unique, 0x10000d59, 8)` | `(unique, 0x100008e9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 120 | `0x5c7f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d59, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5c7f40` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5c7f48` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x7, 4)` | Direct function call |
| 123 | `0x5c7f48` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5c7f4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d69, 8)` | Load value from memory address |
| 125 | `0x5c7f4c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5c7f4c` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c7f4c` | **PTRADD** | `(unique, 0x100008f9, 8)` | `(unique, 0x100002d1, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 128 | `0x5c7f4c` | **PTRSUB** | `(unique, 0x10000901, 8)` | `(unique, 0x100008f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5c7f4c` | **PTRSUB** | `(unique, 0x10000d69, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5c7f4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000901, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x5c7f50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 132 | `0x5c7f54` | **CBRANCH** | `` | `(ram, 0x5c7f8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5c7f5c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 134 | `0x5c7f5c` | **CBRANCH** | `` | `(ram, 0x5c7f80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x5c7f68` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000ff1, 4)` | Sign-extend integer to a larger bit-width |
| 136 | `0x5c7f68` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 137 | `0x5c7f68` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000151, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x5c7f68` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ff5, 8)` | Load value from memory address |
| 139 | `0x5c7f68` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5c7f68` | **CAST** | `(unique, 0x10000ff1, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 141 | `0x5c7f68` | **CAST** | `(unique, 0x10000ff5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 142 | `0x5c7f74` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x5c7f74` | **PTRADD** | `(unique, 0x10000911, 8)` | `(unique, 0x100002f1, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x5c7f74` | **PTRSUB** | `(unique, 0x10000919, 8)` | `(unique, 0x10000911, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x5c7f74` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000919, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x5c7f78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d81, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 147 | `0x5c7f78` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5c7f78` | **PTRSUB** | `(unique, 0x10000d81, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c7f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 150 | `0x5c7f7c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5c7f7c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c7f7c` | **PTRADD** | `(unique, 0x10000931, 8)` | `(unique, 0x10000309, 8), (const, 0x31, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5c7f7c` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(unique, 0x10000931, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5c7f7c` | **PTRADD** | `(unique, 0x10000d89, 8)` | `(unique, 0x10000939, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5c7f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d89, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5c7f80` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x5c7f88` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x31, 4)` | Direct function call |
| 158 | `0x5c7f88` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5c7f8c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x5c7f90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d99, 8)` | Load value from memory address |
| 161 | `0x5c7f90` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5c7f90` | **PTRADD** | `(unique, 0x10000949, 8)` | `(unique, 0x10000361, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x5c7f90` | **PTRSUB** | `(unique, 0x10000951, 8)` | `(unique, 0x10000949, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5c7f90` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5c7f90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000951, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 166 | `0x5c7f94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 167 | `0x5c7f98` | **CBRANCH** | `` | `(ram, 0x5c7fd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5c7fa0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 169 | `0x5c7fa0` | **CBRANCH** | `` | `(ram, 0x5c7fc4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x5c7fac` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000ffd, 4)` | Sign-extend integer to a larger bit-width |
| 171 | `0x5c7fac` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 172 | `0x5c7fac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000159, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x5c7fac` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001001, 8)` | Load value from memory address |
| 174 | `0x5c7fac` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c7fac` | **CAST** | `(unique, 0x10000ffd, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 176 | `0x5c7fac` | **CAST** | `(unique, 0x10001001, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 177 | `0x5c7fb8` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x5c7fb8` | **PTRADD** | `(unique, 0x10000961, 8)` | `(unique, 0x10000381, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5c7fb8` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000961, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5c7fb8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000969, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x5c7fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db1, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 182 | `0x5c7fbc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5c7fbc` | **PTRSUB** | `(unique, 0x10000db1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5c7fc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 185 | `0x5c7fc0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5c7fc0` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5c7fc0` | **PTRADD** | `(unique, 0x10000981, 8)` | `(unique, 0x10000399, 8), (const, 0x32, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5c7fc0` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000981, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5c7fc0` | **PTRADD** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000989, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5c7fc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000db9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5c7fc4` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5c7fcc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x32, 4)` | Direct function call |
| 193 | `0x5c7fcc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5c7fd0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dc9, 8)` | Load value from memory address |
| 195 | `0x5c7fd0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x5c7fd0` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x5c7fd0` | **PTRADD** | `(unique, 0x10000999, 8)` | `(unique, 0x100003b1, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x5c7fd0` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(unique, 0x10000999, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5c7fd0` | **PTRSUB** | `(unique, 0x10000dc9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5c7fd0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009a1, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5c7fd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 202 | `0x5c7fd8` | **CBRANCH** | `` | `(ram, 0x5c8010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x5c7fe0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 204 | `0x5c7fe0` | **CBRANCH** | `` | `(ram, 0x5c8004, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5c7fec` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001009, 4)` | Sign-extend integer to a larger bit-width |
| 206 | `0x5c7fec` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 207 | `0x5c7fec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000161, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5c7fec` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000100d, 8)` | Load value from memory address |
| 209 | `0x5c7fec` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5c7fec` | **CAST** | `(unique, 0x10001009, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 211 | `0x5c7fec` | **CAST** | `(unique, 0x1000100d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 212 | `0x5c7ff8` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5c7ff8` | **PTRADD** | `(unique, 0x100009b1, 8)` | `(unique, 0x100003d1, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x5c7ff8` | **PTRSUB** | `(unique, 0x100009b9, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5c7ff8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100009b9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x5c7ffc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000de1, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 217 | `0x5c7ffc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5c7ffc` | **PTRSUB** | `(unique, 0x10000de1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5c8000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x5c8000` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5c8000` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5c8000` | **PTRADD** | `(unique, 0x100009d1, 8)` | `(unique, 0x100003e9, 8), (const, 0x30, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 223 | `0x5c8000` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(unique, 0x100009d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5c8000` | **PTRADD** | `(unique, 0x10000de9, 8)` | `(unique, 0x100009d9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5c8000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000de9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5c8004` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x5c800c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x30, 4)` | Direct function call |
| 228 | `0x5c800c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5c8010` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5c8014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000df9, 8)` | Load value from memory address |
| 231 | `0x5c8014` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5c8014` | **PTRADD** | `(unique, 0x100009e9, 8)` | `(unique, 0x10000441, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5c8014` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5c8014` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x5c8014` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009f1, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x5c8018` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 237 | `0x5c801c` | **CBRANCH** | `` | `(ram, 0x5c8054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 238 | `0x5c8024` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 239 | `0x5c8024` | **CBRANCH** | `` | `(ram, 0x5c8048, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 240 | `0x5c8030` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001015, 4)` | Sign-extend integer to a larger bit-width |
| 241 | `0x5c8030` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 242 | `0x5c8030` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000169, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 243 | `0x5c8030` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001019, 8)` | Load value from memory address |
| 244 | `0x5c8030` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5c8030` | **CAST** | `(unique, 0x10001015, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 246 | `0x5c8030` | **CAST** | `(unique, 0x10001019, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 247 | `0x5c803c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5c803c` | **PTRADD** | `(unique, 0x10000a01, 8)` | `(unique, 0x10000461, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 249 | `0x5c803c` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0x10000a01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x5c803c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a09, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x5c8040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e11, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 252 | `0x5c8040` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5c8040` | **PTRSUB** | `(unique, 0x10000e11, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x5c8044` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 255 | `0x5c8044` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5c8044` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x5c8044` | **PTRADD** | `(unique, 0x10000a21, 8)` | `(unique, 0x10000479, 8), (const, 0x2f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x5c8044` | **PTRSUB** | `(unique, 0x10000a29, 8)` | `(unique, 0x10000a21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5c8044` | **PTRADD** | `(unique, 0x10000e19, 8)` | `(unique, 0x10000a29, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x5c8044` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e19, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5c8048` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5c8050` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2f, 4)` | Direct function call |
| 263 | `0x5c8050` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5c8054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e29, 8)` | Load value from memory address |
| 265 | `0x5c8054` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x5c8054` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5c8054` | **PTRADD** | `(unique, 0x10000a39, 8)` | `(unique, 0x10000491, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x5c8054` | **PTRSUB** | `(unique, 0x10000a41, 8)` | `(unique, 0x10000a39, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x5c8054` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x5c8054` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a41, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x5c8058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 272 | `0x5c805c` | **CBRANCH** | `` | `(ram, 0x5c8094, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5c8064` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 274 | `0x5c8064` | **CBRANCH** | `` | `(ram, 0x5c8088, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 275 | `0x5c8070` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001021, 4)` | Sign-extend integer to a larger bit-width |
| 276 | `0x5c8070` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 277 | `0x5c8070` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000171, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x5c8070` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001025, 8)` | Load value from memory address |
| 279 | `0x5c8070` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5c8070` | **CAST** | `(unique, 0x10001021, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 281 | `0x5c8070` | **CAST** | `(unique, 0x10001025, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 282 | `0x5c807c` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5c807c` | **PTRADD** | `(unique, 0x10000a51, 8)` | `(unique, 0x100004b1, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5c807c` | **PTRSUB** | `(unique, 0x10000a59, 8)` | `(unique, 0x10000a51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5c807c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a59, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 286 | `0x5c8080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e41, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 287 | `0x5c8080` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5c8080` | **PTRSUB** | `(unique, 0x10000e41, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5c8084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 290 | `0x5c8084` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5c8084` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5c8084` | **PTRADD** | `(unique, 0x10000a71, 8)` | `(unique, 0x100004c9, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x5c8084` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(unique, 0x10000a71, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5c8084` | **PTRADD** | `(unique, 0x10000e49, 8)` | `(unique, 0x10000a79, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x5c8084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e49, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5c8088` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x5c8090` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 298 | `0x5c8090` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x252, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5c8094` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x5c8098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8)` | Load value from memory address |
| 301 | `0x5c8098` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5c8098` | **PTRADD** | `(unique, 0x10000a89, 8)` | `(unique, 0x10000521, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x5c8098` | **PTRSUB** | `(unique, 0x10000a91, 8)` | `(unique, 0x10000a89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5c8098` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5c8098` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a91, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x5c809c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 307 | `0x5c80a0` | **CBRANCH** | `` | `(ram, 0x5c80d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x5c80a8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 309 | `0x5c80a8` | **CBRANCH** | `` | `(ram, 0x5c80cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 310 | `0x5c80b4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000102d, 4)` | Sign-extend integer to a larger bit-width |
| 311 | `0x5c80b4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 312 | `0x5c80b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000179, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x5c80b4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001031, 8)` | Load value from memory address |
| 314 | `0x5c80b4` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5c80b4` | **CAST** | `(unique, 0x1000102d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 316 | `0x5c80b4` | **CAST** | `(unique, 0x10001031, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 317 | `0x5c80c0` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5c80c0` | **PTRADD** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000541, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x5c80c0` | **PTRSUB** | `(unique, 0x10000aa9, 8)` | `(unique, 0x10000aa1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5c80c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000aa9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x5c80c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e71, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 322 | `0x5c80c4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5c80c4` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x5c80c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 325 | `0x5c80c8` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5c80c8` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x5c80c8` | **PTRADD** | `(unique, 0x10000ac1, 8)` | `(unique, 0x10000559, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x5c80c8` | **PTRSUB** | `(unique, 0x10000ac9, 8)` | `(unique, 0x10000ac1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5c80c8` | **PTRADD** | `(unique, 0x10000e79, 8)` | `(unique, 0x10000ac9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5c80c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e79, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5c80cc` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x5c80d4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 333 | `0x5c80d4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5c80d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e89, 8)` | Load value from memory address |
| 335 | `0x5c80d8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x5c80d8` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5c80d8` | **PTRADD** | `(unique, 0x10000ad9, 8)` | `(unique, 0x10000571, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 338 | `0x5c80d8` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5c80d8` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5c80d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae1, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 341 | `0x5c80dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 342 | `0x5c80e0` | **CBRANCH** | `` | `(ram, 0x5c8118, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x5c80e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 344 | `0x5c80e8` | **CBRANCH** | `` | `(ram, 0x5c810c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 345 | `0x5c80f4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001039, 4)` | Sign-extend integer to a larger bit-width |
| 346 | `0x5c80f4` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 347 | `0x5c80f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000181, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x5c80f4` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000103d, 8)` | Load value from memory address |
| 349 | `0x5c80f4` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5c80f4` | **CAST** | `(unique, 0x10001039, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 351 | `0x5c80f4` | **CAST** | `(unique, 0x1000103d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 352 | `0x5c8100` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5c8100` | **PTRADD** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000591, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 354 | `0x5c8100` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000af1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5c8100` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000af9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x5c8104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea1, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 357 | `0x5c8104` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5c8104` | **PTRSUB** | `(unique, 0x10000ea1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5c8108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 360 | `0x5c8108` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5c8108` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5c8108` | **PTRADD** | `(unique, 0x10000b11, 8)` | `(unique, 0x100005a9, 8), (const, 0xc, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x5c8108` | **PTRSUB** | `(unique, 0x10000b19, 8)` | `(unique, 0x10000b11, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5c8108` | **PTRADD** | `(unique, 0x10000ea9, 8)` | `(unique, 0x10000b19, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5c8108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ea9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5c810c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5c8114` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 368 | `0x5c8114` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5c8118` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5c811c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000eb9, 8)` | Load value from memory address |
| 371 | `0x5c811c` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5c811c` | **PTRADD** | `(unique, 0x10000b29, 8)` | `(unique, 0x10000601, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x5c811c` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(unique, 0x10000b29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5c811c` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5c811c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b31, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 376 | `0x5c8120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 377 | `0x5c8124` | **CBRANCH** | `` | `(ram, 0x5c815c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 378 | `0x5c812c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 379 | `0x5c812c` | **CBRANCH** | `` | `(ram, 0x5c8150, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 380 | `0x5c8138` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001045, 4)` | Sign-extend integer to a larger bit-width |
| 381 | `0x5c8138` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 382 | `0x5c8138` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000189, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 383 | `0x5c8138` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001049, 8)` | Load value from memory address |
| 384 | `0x5c8138` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5c8138` | **CAST** | `(unique, 0x10001045, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 386 | `0x5c8138` | **CAST** | `(unique, 0x10001049, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 387 | `0x5c8144` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5c8144` | **PTRADD** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000621, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5c8144` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(unique, 0x10000b41, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5c8144` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b49, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x5c8148` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ed1, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 392 | `0x5c8148` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5c8148` | **PTRSUB** | `(unique, 0x10000ed1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5c814c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 395 | `0x5c814c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5c814c` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5c814c` | **PTRADD** | `(unique, 0x10000b61, 8)` | `(unique, 0x10000639, 8), (const, 0xd, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x5c814c` | **PTRSUB** | `(unique, 0x10000b69, 8)` | `(unique, 0x10000b61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5c814c` | **PTRADD** | `(unique, 0x10000ed9, 8)` | `(unique, 0x10000b69, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 400 | `0x5c814c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ed9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5c8150` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x5c8158` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xd, 4)` | Direct function call |
| 403 | `0x5c8158` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x32a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5c815c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ee9, 8)` | Load value from memory address |
| 405 | `0x5c815c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x5c815c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5c815c` | **PTRADD** | `(unique, 0x10000b79, 8)` | `(unique, 0x10000651, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x5c815c` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(unique, 0x10000b79, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x5c815c` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5c815c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b81, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x5c8160` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 412 | `0x5c8164` | **CBRANCH** | `` | `(ram, 0x5c819c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 413 | `0x5c816c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 414 | `0x5c816c` | **CBRANCH** | `` | `(ram, 0x5c8190, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x5c8178` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001051, 4)` | Sign-extend integer to a larger bit-width |
| 416 | `0x5c8178` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 417 | `0x5c8178` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000191, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 418 | `0x5c8178` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001055, 8)` | Load value from memory address |
| 419 | `0x5c8178` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5c8178` | **CAST** | `(unique, 0x10001051, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 421 | `0x5c8178` | **CAST** | `(unique, 0x10001055, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 422 | `0x5c8184` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5c8184` | **PTRADD** | `(unique, 0x10000b91, 8)` | `(unique, 0x10000671, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 424 | `0x5c8184` | **PTRSUB** | `(unique, 0x10000b99, 8)` | `(unique, 0x10000b91, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5c8184` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b99, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x5c8188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f01, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 427 | `0x5c8188` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5c8188` | **PTRSUB** | `(unique, 0x10000f01, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5c818c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 430 | `0x5c818c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x368, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5c818c` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5c818c` | **PTRADD** | `(unique, 0x10000bb1, 8)` | `(unique, 0x10000689, 8), (const, 0xe, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x5c818c` | **PTRSUB** | `(unique, 0x10000bb9, 8)` | `(unique, 0x10000bb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x5c818c` | **PTRADD** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000bb9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 435 | `0x5c818c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f09, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5c8190` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5c8198` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xe, 4)` | Direct function call |
| 438 | `0x5c8198` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5c819c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5c81a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f19, 8)` | Load value from memory address |
| 441 | `0x5c81a0` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5c81a0` | **PTRADD** | `(unique, 0x10000bc9, 8)` | `(unique, 0x100006e1, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x5c81a0` | **PTRSUB** | `(unique, 0x10000bd1, 8)` | `(unique, 0x10000bc9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5c81a0` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5c81a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bd1, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x5c81a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 447 | `0x5c81a8` | **CBRANCH** | `` | `(ram, 0x5c81e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 448 | `0x5c81b0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 449 | `0x5c81b0` | **CBRANCH** | `` | `(ram, 0x5c81d4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 450 | `0x5c81bc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000105d, 4)` | Sign-extend integer to a larger bit-width |
| 451 | `0x5c81bc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 452 | `0x5c81bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000199, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x5c81bc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001061, 8)` | Load value from memory address |
| 454 | `0x5c81bc` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x5c81bc` | **CAST** | `(unique, 0x1000105d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 456 | `0x5c81bc` | **CAST** | `(unique, 0x10001061, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 457 | `0x5c81c8` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x5c81c8` | **PTRADD** | `(unique, 0x10000be1, 8)` | `(unique, 0x10000701, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 459 | `0x5c81c8` | **PTRSUB** | `(unique, 0x10000be9, 8)` | `(unique, 0x10000be1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5c81c8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000be9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x5c81cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f31, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 462 | `0x5c81cc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x3b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5c81cc` | **PTRSUB** | `(unique, 0x10000f31, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5c81d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 465 | `0x5c81d0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x3b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5c81d0` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5c81d0` | **PTRADD** | `(unique, 0x10000c01, 8)` | `(unique, 0x10000719, 8), (const, 0xf, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x5c81d0` | **PTRSUB** | `(unique, 0x10000c09, 8)` | `(unique, 0x10000c01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5c81d0` | **PTRADD** | `(unique, 0x10000f39, 8)` | `(unique, 0x10000c09, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x5c81d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f39, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5c81d4` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5c81dc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xf, 4)` | Direct function call |
| 473 | `0x5c81dc` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x3ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5c81e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f49, 8)` | Load value from memory address |
| 475 | `0x5c81e0` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5c81e0` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5c81e0` | **PTRADD** | `(unique, 0x10000c19, 8)` | `(unique, 0x10000731, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x5c81e0` | **PTRSUB** | `(unique, 0x10000c21, 8)` | `(unique, 0x10000c19, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5c81e0` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5c81e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c21, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x5c81e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 482 | `0x5c81e8` | **CBRANCH** | `` | `(ram, 0x5c8248, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 483 | `0x5c81f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 484 | `0x5c8200` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 485 | `0x5c8208` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1dee0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 486 | `0x5c8208` | **CBRANCH** | `` | `(ram, 0x5c8214, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 487 | `0x5c8210` | **CBRANCH** | `` | `(ram, 0x5c8248, 1), (unique, 0x10000138, 1)` | Conditional branch based on boolean condition |
| 488 | `0x5c8210` | **BOOL_AND** | `(unique, 0x10000138, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 489 | `0x5c8218` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 490 | `0x5c8218` | **CBRANCH** | `` | `(ram, 0x5c823c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 491 | `0x5c8224` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001069, 4)` | Sign-extend integer to a larger bit-width |
| 492 | `0x5c8224` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 493 | `0x5c8224` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a1, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x5c8224` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000106d, 8)` | Load value from memory address |
| 495 | `0x5c8224` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5c8224` | **CAST** | `(unique, 0x10001069, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 497 | `0x5c8224` | **CAST** | `(unique, 0x1000106d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 498 | `0x5c8230` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5c8230` | **PTRADD** | `(unique, 0x10000c31, 8)` | `(unique, 0x10000751, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x5c8230` | **PTRSUB** | `(unique, 0x10000c39, 8)` | `(unique, 0x10000c31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5c8230` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c39, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x5c8234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f61, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 503 | `0x5c8234` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x418, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5c8234` | **PTRSUB** | `(unique, 0x10000f61, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5c8238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 506 | `0x5c8238` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x41b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5c8238` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x5c8238` | **PTRADD** | `(unique, 0x10000c51, 8)` | `(unique, 0x10000769, 8), (const, 0x10, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x5c8238` | **PTRSUB** | `(unique, 0x10000c59, 8)` | `(unique, 0x10000c51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5c8238` | **PTRADD** | `(unique, 0x10000f69, 8)` | `(unique, 0x10000c59, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 511 | `0x5c8238` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f69, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x5c823c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x5c8244` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x10, 4)` | Direct function call |
| 514 | `0x5c8244` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x41f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5c8248` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x5c824c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f79, 8)` | Load value from memory address |
| 517 | `0x5c824c` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x5c824c` | **PTRADD** | `(unique, 0x10000c69, 8)` | `(unique, 0x100007a1, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x5c824c` | **PTRSUB** | `(unique, 0x10000c71, 8)` | `(unique, 0x10000c69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5c824c` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5c824c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c71, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x5c8250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 523 | `0x5c8254` | **CBRANCH** | `` | `(ram, 0x5c828c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 524 | `0x5c825c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 525 | `0x5c825c` | **CBRANCH** | `` | `(ram, 0x5c8280, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 526 | `0x5c8268` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001075, 4)` | Sign-extend integer to a larger bit-width |
| 527 | `0x5c8268` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 528 | `0x5c8268` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001a9, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x5c8268` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001079, 8)` | Load value from memory address |
| 530 | `0x5c8268` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5c8268` | **CAST** | `(unique, 0x10001075, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 532 | `0x5c8268` | **CAST** | `(unique, 0x10001079, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 533 | `0x5c8274` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x5c8274` | **PTRADD** | `(unique, 0x10000c81, 8)` | `(unique, 0x100007c1, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 535 | `0x5c8274` | **PTRSUB** | `(unique, 0x10000c89, 8)` | `(unique, 0x10000c81, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x5c8274` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c89, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x5c8278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f91, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 538 | `0x5c8278` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x462, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5c8278` | **PTRSUB** | `(unique, 0x10000f91, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x5c827c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 541 | `0x5c827c` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5c827c` | **PTRSUB** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x5c827c` | **PTRADD** | `(unique, 0x10000ca1, 8)` | `(unique, 0x100007d9, 8), (const, 0x11, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x5c827c` | **PTRSUB** | `(unique, 0x10000ca9, 8)` | `(unique, 0x10000ca1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5c827c` | **PTRADD** | `(unique, 0x10000f99, 8)` | `(unique, 0x10000ca9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 546 | `0x5c827c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f99, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x5c8280` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x5c8288` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x11, 4)` | Direct function call |
| 549 | `0x5c8288` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x469, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5c828c` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x5c8298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd1dee0, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 552 | `0x5c829c` | **CBRANCH** | `` | `(ram, 0x5c82f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 553 | `0x5c82a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fa9, 8)` | Load value from memory address |
| 554 | `0x5c82a4` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5c82a4` | **PTRADD** | `(unique, 0x10000cb9, 8)` | `(unique, 0x10000811, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x5c82a4` | **PTRSUB** | `(unique, 0x10000cc1, 8)` | `(unique, 0x10000cb9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x5c82a4` | **PTRSUB** | `(unique, 0x10000fa9, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5c82a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc1, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x5c82a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 560 | `0x5c82ac` | **CBRANCH** | `` | `(ram, 0x5c82f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 561 | `0x5c82b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 562 | `0x5c82b4` | **CBRANCH** | `` | `(ram, 0x5c82d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 563 | `0x5c82c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001081, 4)` | Sign-extend integer to a larger bit-width |
| 564 | `0x5c82c0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 565 | `0x5c82c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b1, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 566 | `0x5c82c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001085, 8)` | Load value from memory address |
| 567 | `0x5c82c0` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x5c82c0` | **CAST** | `(unique, 0x10001081, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 569 | `0x5c82c0` | **CAST** | `(unique, 0x10001085, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 570 | `0x5c82cc` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5c82cc` | **PTRADD** | `(unique, 0x10000cd1, 8)` | `(unique, 0x10000831, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x5c82cc` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(unique, 0x10000cd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x5c82cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000cd9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x5c82d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fc1, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 575 | `0x5c82d0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x4be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5c82d0` | **PTRSUB** | `(unique, 0x10000fc1, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x5c82d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 578 | `0x5c82d4` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x4c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5c82d4` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x5c82d4` | **PTRADD** | `(unique, 0x10000cf1, 8)` | `(unique, 0x10000849, 8), (const, 0x2c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 581 | `0x5c82d4` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(unique, 0x10000cf1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x5c82d4` | **PTRADD** | `(unique, 0x10000fc9, 8)` | `(unique, 0x10000cf9, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 583 | `0x5c82d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fc9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x5c82d8` | **MULTIEQUAL** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5c82f0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2c, 4)` | Direct function call |
| 586 | `0x5c82f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 587 | `0x5c82f0` | **INDIRECT** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1), (const, 0x4dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5c82f0` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 589 | `0x5c8304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 590 | `0x5c8304` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 591 | `0x5c8304` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 592 | `0x5c8304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 593 | `0x5c8304` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 594 | `0x5c8304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 595 | `0x5c8304` | **COPY** | `(ram, 0xd1dee0, 1)` | `(ram, 0xd1dee0, 1)` | Direct copy/assignment of a value |
| 596 | `0x5c8304` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| BOOL_AND | Boolean AND |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Action | (register, 0x4008, 4) | ? | — | 977 | 977 | 0 |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 35 | 3620 | 3585 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 60 | 1252 | 1192 |
| this | (register, 0x4000, 8) | ? | — | 168 | 3298 | 3130 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| ControllerTypeToBeChecked | eControllerType | 1 |
| KeyToBeChecked | typedef RwInt32 sdword | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 156

## Decompiler AST

Nodes: 1267 | Edges: 1266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c7e78 | — |
| block_1 | BlockNode | B1 | 0x5c7eb8 | — |
| block_2 | BlockNode | B2 | 0x5c82f4 | — |
| block_3 | BlockNode | B3 | 0x5c7ea4 | — |
| block_4 | BlockNode | B4 | 0x5c7ea8 | — |
| block_5 | BlockNode | B5 | 0x5c82f4 | — |
| block_6 | BlockNode | B6 | 0x5c7eb0 | — |
| block_7 | BlockNode | B7 | 0x5c82f4 | — |
| block_8 | BlockNode | B8 | 0x5c7ec0 | — |
| block_9 | BlockNode | B9 | 0x5c7ed4 | — |
| block_10 | BlockNode | B10 | 0x5c7edc | — |
| block_11 | BlockNode | B11 | 0x5c7efc | — |
| block_12 | BlockNode | B12 | 0x5c7f08 | — |
| block_13 | BlockNode | B13 | 0x5c7f18 | — |
| block_14 | BlockNode | B14 | 0x5c7f20 | — |
| block_15 | BlockNode | B15 | 0x5c7f40 | — |
| block_16 | BlockNode | B16 | 0x5c7f4c | — |
| block_17 | BlockNode | B17 | 0x5c7f58 | — |
| block_18 | BlockNode | B18 | 0x5c7f60 | — |
| block_19 | BlockNode | B19 | 0x5c7f80 | — |
| block_20 | BlockNode | B20 | 0x5c7f8c | — |
| block_21 | BlockNode | B21 | 0x5c7f9c | — |
| block_22 | BlockNode | B22 | 0x5c7fa4 | — |
| block_23 | BlockNode | B23 | 0x5c7fc4 | — |
| block_24 | BlockNode | B24 | 0x5c7fd0 | — |
| block_25 | BlockNode | B25 | 0x5c7fdc | — |
| block_26 | BlockNode | B26 | 0x5c7fe4 | — |
| block_27 | BlockNode | B27 | 0x5c8004 | — |
| block_28 | BlockNode | B28 | 0x5c8010 | — |
| block_29 | BlockNode | B29 | 0x5c8020 | — |
| block_30 | BlockNode | B30 | 0x5c8028 | — |
| block_31 | BlockNode | B31 | 0x5c8048 | — |
| block_32 | BlockNode | B32 | 0x5c8054 | — |
| block_33 | BlockNode | B33 | 0x5c8060 | — |
| block_34 | BlockNode | B34 | 0x5c8068 | — |
| block_35 | BlockNode | B35 | 0x5c8088 | — |
| block_36 | BlockNode | B36 | 0x5c8094 | — |
| block_37 | BlockNode | B37 | 0x5c80a4 | — |
| block_38 | BlockNode | B38 | 0x5c80ac | — |
| block_39 | BlockNode | B39 | 0x5c80cc | — |
| block_40 | BlockNode | B40 | 0x5c80d8 | — |
| block_41 | BlockNode | B41 | 0x5c80e4 | — |
| block_42 | BlockNode | B42 | 0x5c80ec | — |
| block_43 | BlockNode | B43 | 0x5c810c | — |
| block_44 | BlockNode | B44 | 0x5c8118 | — |
| block_45 | BlockNode | B45 | 0x5c8128 | — |
| block_46 | BlockNode | B46 | 0x5c8130 | — |
| block_47 | BlockNode | B47 | 0x5c8150 | — |
| block_48 | BlockNode | B48 | 0x5c815c | — |
| block_49 | BlockNode | B49 | 0x5c8168 | — |
| block_50 | BlockNode | B50 | 0x5c8170 | — |
| block_51 | BlockNode | B51 | 0x5c8190 | — |
| block_52 | BlockNode | B52 | 0x5c819c | — |
| block_53 | BlockNode | B53 | 0x5c81ac | — |
| block_54 | BlockNode | B54 | 0x5c81b4 | — |
| block_55 | BlockNode | B55 | 0x5c81d4 | — |
| block_56 | BlockNode | B56 | 0x5c81e0 | — |
| block_57 | BlockNode | B57 | 0x5c81ec | — |
| block_58 | BlockNode | B58 | 0x5c820c | — |
| block_59 | BlockNode | B59 | 0x5c8214 | — |
| block_60 | BlockNode | B60 | 0x5c821c | — |
| block_61 | BlockNode | B61 | 0x5c823c | — |
| block_62 | BlockNode | B62 | 0x5c8248 | — |
| block_63 | BlockNode | B63 | 0x5c8258 | — |
| block_64 | BlockNode | B64 | 0x5c8260 | — |
| block_65 | BlockNode | B65 | 0x5c8280 | — |
| block_66 | BlockNode | B66 | 0x5c828c | — |
| block_67 | BlockNode | B67 | 0x5c82a0 | — |
| block_68 | BlockNode | B68 | 0x5c82b0 | — |
| block_69 | BlockNode | B69 | 0x5c82b8 | — |
| block_70 | BlockNode | B70 | 0x5c82d8 | — |
| block_71 | BlockNode | B71 | 0x5c82f4 | — |
| stmt_0 | StmtNode | assignment | 0x5c7e8c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c7e8c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c7e8c | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c7e8c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7e8c | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c7e8c | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7e8c | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c7e8c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7e8c | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c7e8c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c7e8c | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c7e8c | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c7e8c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c7e8c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c7e8c | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c7e8c | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c7e8c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c7e8c | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c7e8c | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c7e8c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c7e8c | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c7e8c | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c7e8c | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c7e8c | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c7e8c | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c7e8c | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c7e8c | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c7e8c | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c7e8c | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c7e8c | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c7e8c | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c7e8c | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c7e8c | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c7e8c | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c7e8c | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c7e8c | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c7e8c | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c7e8c | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c7e8c | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c7e8c | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c7e8c | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c7e8c | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c7e8c | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c7e98 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c7e98 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x5c7ea0 | 45 |
| expr_91 | ExprNode | None (ram, 0x5c7eb8, 1), (register, 0x105, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x5c7ea4 | 46 |
| expr_93 | ExprNode | None (ram, 0x5c7eb0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c7ea8 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5c7eac | 48 |
| expr_97 | ExprNode | None (ram, 0x5c82f4, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c7eb0 | 49 |
| expr_99 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5c7eb0 | 50 |
| expr_101 | ExprNode | None (ram, 0x5c7ec0, 1), (unique, 0x31300, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c7eb8 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5c7ebc | 52 |
| expr_105 | ExprNode | None (ram, 0x5c82f4, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c7ec0 | 53 |
| expr_107 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4018, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c7ec0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4018, 4) | — | — |
| stmt_110 | StmtNode | load | 0x5c7ec4 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d09, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c7ec4 | 56 |
| expr_113 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c7ec4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000859, 8) (unique, 0x100001f1, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_116 | StmtNode | assignment | 0x5c7ec4 | 58 |
| expr_117 | ExprNode | (unique, 0x10000861, 8) (unique, 0x10000859, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c7ec4 | 59 |
| expr_119 | ExprNode | (unique, 0x10000d09, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c7ec4 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000861, 8), (unique, 0x100001d9, 8), (const,... | — | — |
| stmt_122 | StmtNode | assignment | 0x5c7ecc | 61 |
| expr_123 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x5c7ed0 | 62 |
| expr_125 | ExprNode | None (ram, 0x5c7f08, 1), (register, 0x108, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c7ed8 | 63 |
| expr_127 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5c7ed8 | 64 |
| expr_129 | ExprNode | None (ram, 0x5c7efc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c7ee4 | 65 |
| expr_131 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000fd9, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c7ee4 | 66 |
| expr_133 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c7ee4 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000141, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_136 | StmtNode | load | 0x5c7ee4 | 68 |
| expr_137 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000fdd, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c7ee4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000141, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c7ee4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000fd9, 4) (register, 0x4018, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c7ee4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000fdd, 8) (unique, 0xe300, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c7ef0 | 72 |
| expr_145 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c7ef0 | 73 |
| expr_147 | ExprNode | (unique, 0x10000871, 8) (unique, 0x10000211, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_148 | StmtNode | assignment | 0x5c7ef0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000879, 8) (unique, 0x10000871, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c7ef0 | 75 |
| expr_151 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000879, 8), (unique, 0x100001e1, 8), (const... | — | — |
| stmt_152 | StmtNode | store | 0x5c7ef4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d21, 8), (unique, 0x49a00, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c7ef4 | 77 |
| expr_155 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x9f, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c7ef4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000d21, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | store | 0x5c7ef8 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c7ef8 | 80 |
| expr_161 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xa2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c7ef8 | 81 |
| expr_163 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c7ef8 | 82 |
| expr_165 | ExprNode | (unique, 0x10000891, 8) (unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_166 | StmtNode | assignment | 0x5c7ef8 | 83 |
| expr_167 | ExprNode | (unique, 0x10000899, 8) (unique, 0x10000891, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c7ef8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000d29, 8) (unique, 0x10000899, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_170 | StmtNode | assignment | 0x5c7ef8 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d29, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c7efc | 86 |
| expr_173 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_174 | StmtNode | call | 0x5c7f04 | 87 |
| expr_175 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c7f04 | 88 |
| expr_177 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c7f08 | 89 |
| expr_179 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_180 | StmtNode | load | 0x5c7f0c | 90 |
| expr_181 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d39, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c7f0c | 91 |
| expr_183 | ExprNode | (unique, 0x10000281, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c7f0c | 92 |
| expr_185 | ExprNode | (unique, 0x100008a9, 8) (unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_186 | StmtNode | assignment | 0x5c7f0c | 93 |
| expr_187 | ExprNode | (unique, 0x100008b1, 8) (unique, 0x100008a9, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c7f0c | 94 |
| expr_189 | ExprNode | (unique, 0x10000d39, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c7f0c | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x100008b1, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x5c7f10 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5c7f14 | 97 |
| expr_195 | ExprNode | None (ram, 0x5c7f4c, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c7f1c | 98 |
| expr_197 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x5c7f1c | 99 |
| expr_199 | ExprNode | None (ram, 0x5c7f40, 1), (unique, 0x1d00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c7f28 | 100 |
| expr_201 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000fe5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c7f28 | 101 |
| expr_203 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c7f28 | 102 |
| expr_205 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000149, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_206 | StmtNode | load | 0x5c7f28 | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000fe9, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c7f28 | 104 |
| expr_209 | ExprNode | (unique, 0x10000149, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c7f28 | 105 |
| expr_211 | ExprNode | (unique, 0x10000fe5, 4) (register, 0x4018, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c7f28 | 106 |
| expr_213 | ExprNode | (unique, 0x10000fe9, 8) (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c7f34 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c7f34 | 108 |
| expr_217 | ExprNode | (unique, 0x100008c1, 8) (unique, 0x100002a1, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_218 | StmtNode | assignment | 0x5c7f34 | 109 |
| expr_219 | ExprNode | (unique, 0x100008c9, 8) (unique, 0x100008c1, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c7f34 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (unique, 0x100008c9, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_222 | StmtNode | store | 0x5c7f38 | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d51, 8), (unique, 0x49a00, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c7f38 | 112 |
| expr_225 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xeb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c7f38 | 113 |
| expr_227 | ExprNode | (unique, 0x10000d51, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5c7f3c | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c7f3c | 115 |
| expr_231 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xee, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c7f3c | 116 |
| expr_233 | ExprNode | (unique, 0x100002b9, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c7f3c | 117 |
| expr_235 | ExprNode | (unique, 0x100008e1, 8) (unique, 0x100002b9, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_236 | StmtNode | assignment | 0x5c7f3c | 118 |
| expr_237 | ExprNode | (unique, 0x100008e9, 8) (unique, 0x100008e1, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c7f3c | 119 |
| expr_239 | ExprNode | (unique, 0x10000d59, 8) (unique, 0x100008e9, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_240 | StmtNode | assignment | 0x5c7f3c | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d59, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c7f40 | 121 |
| expr_243 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_244 | StmtNode | call | 0x5c7f48 | 122 |
| expr_245 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x7, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c7f48 | 123 |
| expr_247 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0xf4, 4) | — | — |
| stmt_248 | StmtNode | load | 0x5c7f4c | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d69, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c7f4c | 125 |
| expr_251 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c7f4c | 126 |
| expr_253 | ExprNode | (unique, 0x100002d1, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c7f4c | 127 |
| expr_255 | ExprNode | (unique, 0x100008f9, 8) (unique, 0x100002d1, 8), (const, 0x31, 8), (const, 0x... | — | — |
| stmt_256 | StmtNode | assignment | 0x5c7f4c | 128 |
| expr_257 | ExprNode | (unique, 0x10000901, 8) (unique, 0x100008f9, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c7f4c | 129 |
| expr_259 | ExprNode | (unique, 0x10000d69, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c7f4c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000901, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x5c7f50 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5c7f54 | 132 |
| expr_265 | ExprNode | None (ram, 0x5c7f8c, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c7f5c | 133 |
| expr_267 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x5c7f5c | 134 |
| expr_269 | ExprNode | None (ram, 0x5c7f80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c7f68 | 135 |
| expr_271 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000ff1, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c7f68 | 136 |
| expr_273 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c7f68 | 137 |
| expr_275 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000151, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_276 | StmtNode | load | 0x5c7f68 | 138 |
| expr_277 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000ff5, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c7f68 | 139 |
| expr_279 | ExprNode | (unique, 0x10000151, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c7f68 | 140 |
| expr_281 | ExprNode | (unique, 0x10000ff1, 4) (register, 0x4018, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c7f68 | 141 |
| expr_283 | ExprNode | (unique, 0x10000ff5, 8) (unique, 0xe300, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c7f74 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f1, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x5c7f74 | 143 |
| expr_287 | ExprNode | (unique, 0x10000911, 8) (unique, 0x100002f1, 8), (const, 0x31, 8), (const, 0x... | — | — |
| stmt_288 | StmtNode | assignment | 0x5c7f74 | 144 |
| expr_289 | ExprNode | (unique, 0x10000919, 8) (unique, 0x10000911, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c7f74 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000919, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_292 | StmtNode | store | 0x5c7f78 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d81, 8), (unique, 0x49a00, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c7f78 | 147 |
| expr_295 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x12f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c7f78 | 148 |
| expr_297 | ExprNode | (unique, 0x10000d81, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | store | 0x5c7f7c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c7f7c | 150 |
| expr_301 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x132, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c7f7c | 151 |
| expr_303 | ExprNode | (unique, 0x10000309, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c7f7c | 152 |
| expr_305 | ExprNode | (unique, 0x10000931, 8) (unique, 0x10000309, 8), (const, 0x31, 8), (const, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x5c7f7c | 153 |
| expr_307 | ExprNode | (unique, 0x10000939, 8) (unique, 0x10000931, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c7f7c | 154 |
| expr_309 | ExprNode | (unique, 0x10000d89, 8) (unique, 0x10000939, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_310 | StmtNode | assignment | 0x5c7f7c | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d89, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c7f80 | 156 |
| expr_313 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_314 | StmtNode | call | 0x5c7f88 | 157 |
| expr_315 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x31, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c7f88 | 158 |
| expr_317 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x136, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c7f8c | 159 |
| expr_319 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_320 | StmtNode | load | 0x5c7f90 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000d99, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c7f90 | 161 |
| expr_323 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c7f90 | 162 |
| expr_325 | ExprNode | (unique, 0x10000949, 8) (unique, 0x10000361, 8), (const, 0x32, 8), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x5c7f90 | 163 |
| expr_327 | ExprNode | (unique, 0x10000951, 8) (unique, 0x10000949, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5c7f90 | 164 |
| expr_329 | ExprNode | (unique, 0x10000d99, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c7f90 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000951, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_332 | StmtNode | assignment | 0x5c7f94 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x5c7f98 | 167 |
| expr_335 | ExprNode | None (ram, 0x5c7fd0, 1), (register, 0x108, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c7fa0 | 168 |
| expr_337 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x5c7fa0 | 169 |
| expr_339 | ExprNode | None (ram, 0x5c7fc4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c7fac | 170 |
| expr_341 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000ffd, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c7fac | 171 |
| expr_343 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c7fac | 172 |
| expr_345 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000159, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_346 | StmtNode | load | 0x5c7fac | 173 |
| expr_347 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001001, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c7fac | 174 |
| expr_349 | ExprNode | (unique, 0x10000159, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c7fac | 175 |
| expr_351 | ExprNode | (unique, 0x10000ffd, 4) (register, 0x4018, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c7fac | 176 |
| expr_353 | ExprNode | (unique, 0x10001001, 8) (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c7fb8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c7fb8 | 178 |
| expr_357 | ExprNode | (unique, 0x10000961, 8) (unique, 0x10000381, 8), (const, 0x32, 8), (const, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x5c7fb8 | 179 |
| expr_359 | ExprNode | (unique, 0x10000969, 8) (unique, 0x10000961, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c7fb8 | 180 |
| expr_361 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000969, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_362 | StmtNode | store | 0x5c7fbc | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000db1, 8), (unique, 0x49a00, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c7fbc | 182 |
| expr_365 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x179, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c7fbc | 183 |
| expr_367 | ExprNode | (unique, 0x10000db1, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | store | 0x5c7fc0 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c7fc0 | 185 |
| expr_371 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x17c, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c7fc0 | 186 |
| expr_373 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c7fc0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000981, 8) (unique, 0x10000399, 8), (const, 0x32, 8), (const, 0x... | — | — |
| stmt_376 | StmtNode | assignment | 0x5c7fc0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000989, 8) (unique, 0x10000981, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c7fc0 | 189 |
| expr_379 | ExprNode | (unique, 0x10000db9, 8) (unique, 0x10000989, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x5c7fc0 | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000db9, 8), (const, 0x4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c7fc4 | 191 |
| expr_383 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_384 | StmtNode | call | 0x5c7fcc | 192 |
| expr_385 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x32, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c7fcc | 193 |
| expr_387 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (const, 0x180, 4) | — | — |
| stmt_388 | StmtNode | load | 0x5c7fd0 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000dc9, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c7fd0 | 195 |
| expr_391 | ExprNode | (ram, 0xd1dee0, 1) (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c7fd0 | 196 |
| expr_393 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c7fd0 | 197 |
| expr_395 | ExprNode | (unique, 0x10000999, 8) (unique, 0x100003b1, 8), (const, 0x30, 8), (const, 0x... | — | — |
| stmt_396 | StmtNode | assignment | 0x5c7fd0 | 198 |
| expr_397 | ExprNode | (unique, 0x100009a1, 8) (unique, 0x10000999, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c7fd0 | 199 |
| expr_399 | ExprNode | (unique, 0x10000dc9, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c7fd0 | 200 |
| expr_401 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009a1, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_402 | StmtNode | assignment | 0x5c7fd4 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x5c7fd8 | 202 |
| expr_405 | ExprNode | None (ram, 0x5c8010, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c7fe0 | 203 |
| expr_407 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_408 | StmtNode | branch | 0x5c7fe0 | 204 |
| expr_409 | ExprNode | None (ram, 0x5c8004, 1), (unique, 0x1d00, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5c7fec | 205 |
| expr_411 | ExprNode | (unique, 0xb700, 8) (unique, 0x10001009, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c7fec | 206 |
| expr_413 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c7fec | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000161, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_416 | StmtNode | load | 0x5c7fec | 208 |
| expr_417 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000100d, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c7fec | 209 |
| expr_419 | ExprNode | (unique, 0x10000161, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c7fec | 210 |
| expr_421 | ExprNode | (unique, 0x10001009, 4) (register, 0x4018, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5c7fec | 211 |
| expr_423 | ExprNode | (unique, 0x1000100d, 8) (unique, 0xe300, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5c7ff8 | 212 |
| expr_425 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c7ff8 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 3 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 4 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 5 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 6 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 7 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 8 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 10 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 11 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 12 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 13 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 14 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 15 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 16 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 17 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 18 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 19 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 20 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 21 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 22 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 23 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 24 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 25 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 26 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 27 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 28 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 29 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 30 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 31 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 32 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 33 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 34 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 35 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 36 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 37 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 38 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 39 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 40 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 41 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 42 | 0x5c7e8c | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 43 | 0x5c7e98 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 44 | 0x5c7e98 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 45 | 0x5c7ea0 | if ((register, 0x105, 1)) goto (ram, 0x5c7eb8, 1) |  | (ram, 0x5c7eb8, 1), (register, 0x105, 1) | inferred |
| 46 | 0x5c7ea4 | if ((register, 0x108, 1)) goto (ram, 0x5c7eb0, 1) |  | (ram, 0x5c7eb0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x5c7ea8 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 48 | 0x5c7eac | if ((register, 0x108, 1)) goto (ram, 0x5c82f4, 1) |  | (ram, 0x5c82f4, 1), (register, 0x108, 1) | inferred |
| 49 | 0x5c7eb0 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 50 | 0x5c7eb0 | if ((unique, 0x31300, 1)) goto (ram, 0x5c7ec0, 1) |  | (ram, 0x5c7ec0, 1), (unique, 0x31300, 1) | inferred |
| 51 | 0x5c7eb8 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 52 | 0x5c7ebc | if ((register, 0x108, 1)) goto (ram, 0x5c82f4, 1) |  | (ram, 0x5c82f4, 1), (register, 0x108, 1) | inferred |
| 53 | 0x5c7ec0 | (unique, 0x100001d9, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x100001d9, 8) | (register, 0x4018, 4) | inferred |
| 54 | 0x5c7ec0 | (unique, 0x100001e1, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x100001e1, 8) | (register, 0x4018, 4) | inferred |
| 55 | 0x5c7ec4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d09, 8) | exact |
| 56 | 0x5c7ec4 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 57 | 0x5c7ec4 | (unique, 0x10000859, 8) = ptradd((unique, 0x100001f1, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000859, 8) | (unique, 0x100001f1, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 58 | 0x5c7ec4 | (unique, 0x10000861, 8) = ptrsub((unique, 0x10000859, 8), (const, 0x0, 8)) | (unique, 0x10000861, 8) | (unique, 0x10000859, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5c7ec4 | (unique, 0x10000d09, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d09, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 60 | 0x5c7ec4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000861, 8), (unique, 0x100001d9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000861, 8), (unique, 0x100001d9, 8), (const, 0x8, 8) | inferred |
| 61 | 0x5c7ecc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 62 | 0x5c7ed0 | if ((register, 0x108, 1)) goto (ram, 0x5c7f08, 1) |  | (ram, 0x5c7f08, 1), (register, 0x108, 1) | inferred |
| 63 | 0x5c7ed8 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 64 | 0x5c7ed8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7efc, 1) |  | (ram, 0x5c7efc, 1), (unique, 0x1d00, 1) | inferred |
| 65 | 0x5c7ee4 | (unique, 0xb700, 8) = int_sext((unique, 0x10000fd9, 4)) | (unique, 0xb700, 8) | (unique, 0x10000fd9, 4) | inferred |
| 66 | 0x5c7ee4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 67 | 0x5c7ee4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000141, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000141, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 68 | 0x5c7ee4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000fdd, 8) | exact |
| 69 | 0x5c7ee4 | (unique, 0x10000141, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000141, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 70 | 0x5c7ee4 | (unique, 0x10000fd9, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000fd9, 4) | (register, 0x4018, 4) | inferred |
| 71 | 0x5c7ee4 | (unique, 0x10000fdd, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000fdd, 8) | (unique, 0xe300, 8) | inferred |
| 72 | 0x5c7ef0 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 73 | 0x5c7ef0 | (unique, 0x10000871, 8) = ptradd((unique, 0x10000211, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000871, 8) | (unique, 0x10000211, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 74 | 0x5c7ef0 | (unique, 0x10000879, 8) = ptrsub((unique, 0x10000871, 8), (const, 0x0, 8)) | (unique, 0x10000879, 8) | (unique, 0x10000871, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5c7ef0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000879, 8), (unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000879, 8), (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5c7ef4 | *((unique, 0x10000d21, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d21, 8), (unique, 0x49a00, 4) | exact |
| 77 | 0x5c7ef4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x9f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x9f, 4) | inferred |
| 78 | 0x5c7ef4 | (unique, 0x10000d21, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000d21, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5c7ef8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 80 | 0x5c7ef8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xa2, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xa2, 4) | inferred |
| 81 | 0x5c7ef8 | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 82 | 0x5c7ef8 | (unique, 0x10000891, 8) = ptradd((unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x10000891, 8) | (unique, 0x10000229, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 83 | 0x5c7ef8 | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000891, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000891, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5c7ef8 | (unique, 0x10000d29, 8) = ptradd((unique, 0x10000899, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000d29, 8) | (unique, 0x10000899, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5c7ef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d29, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d29, 8), (const, 0x4, 8) | inferred |
| 86 | 0x5c7efc | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 87 | 0x5c7f04 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 88 | 0x5c7f04 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xa8, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xa8, 4) | inferred |
| 89 | 0x5c7f08 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 90 | 0x5c7f0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d39, 8) | exact |
| 91 | 0x5c7f0c | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 92 | 0x5c7f0c | (unique, 0x100008a9, 8) = ptradd((unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100008a9, 8) | (unique, 0x10000281, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 93 | 0x5c7f0c | (unique, 0x100008b1, 8) = ptrsub((unique, 0x100008a9, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x100008a9, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5c7f0c | (unique, 0x10000d39, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d39, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5c7f0c | (unique, 0xc000, 8) = ptradd((unique, 0x100008b1, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008b1, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 96 | 0x5c7f10 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 97 | 0x5c7f14 | if ((register, 0x108, 1)) goto (ram, 0x5c7f4c, 1) |  | (ram, 0x5c7f4c, 1), (register, 0x108, 1) | inferred |
| 98 | 0x5c7f1c | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 99 | 0x5c7f1c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7f40, 1) |  | (ram, 0x5c7f40, 1), (unique, 0x1d00, 1) | inferred |
| 100 | 0x5c7f28 | (unique, 0xb700, 8) = int_sext((unique, 0x10000fe5, 4)) | (unique, 0xb700, 8) | (unique, 0x10000fe5, 4) | inferred |
| 101 | 0x5c7f28 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 102 | 0x5c7f28 | (unique, 0xe300, 8) = ptradd((unique, 0x10000149, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000149, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 103 | 0x5c7f28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000fe9, 8) | exact |
| 104 | 0x5c7f28 | (unique, 0x10000149, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000149, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 105 | 0x5c7f28 | (unique, 0x10000fe5, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000fe5, 4) | (register, 0x4018, 4) | inferred |
| 106 | 0x5c7f28 | (unique, 0x10000fe9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000fe9, 8) | (unique, 0xe300, 8) | inferred |
| 107 | 0x5c7f34 | (unique, 0x100002a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002a1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 108 | 0x5c7f34 | (unique, 0x100008c1, 8) = ptradd((unique, 0x100002a1, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100008c1, 8) | (unique, 0x100002a1, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 109 | 0x5c7f34 | (unique, 0x100008c9, 8) = ptrsub((unique, 0x100008c1, 8), (const, 0x0, 8)) | (unique, 0x100008c9, 8) | (unique, 0x100008c1, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5c7f34 | (unique, 0x24100, 8) = ptradd((unique, 0x100008c9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100008c9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 111 | 0x5c7f38 | *((unique, 0x10000d51, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d51, 8), (unique, 0x49a00, 4) | exact |
| 112 | 0x5c7f38 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xeb, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xeb, 4) | inferred |
| 113 | 0x5c7f38 | (unique, 0x10000d51, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000d51, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 114 | 0x5c7f3c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 115 | 0x5c7f3c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xee, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xee, 4) | inferred |
| 116 | 0x5c7f3c | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 117 | 0x5c7f3c | (unique, 0x100008e1, 8) = ptradd((unique, 0x100002b9, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100008e1, 8) | (unique, 0x100002b9, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 118 | 0x5c7f3c | (unique, 0x100008e9, 8) = ptrsub((unique, 0x100008e1, 8), (const, 0x0, 8)) | (unique, 0x100008e9, 8) | (unique, 0x100008e1, 8), (const, 0x0, 8) | inferred |
| 119 | 0x5c7f3c | (unique, 0x10000d59, 8) = ptradd((unique, 0x100008e9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000d59, 8) | (unique, 0x100008e9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 120 | 0x5c7f3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d59, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d59, 8), (const, 0x4, 8) | inferred |
| 121 | 0x5c7f40 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 122 | 0x5c7f48 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x7, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x7, 4) | inferred |
| 123 | 0x5c7f48 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0xf4, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0xf4, 4) | inferred |
| 124 | 0x5c7f4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d69, 8) | exact |
| 125 | 0x5c7f4c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 126 | 0x5c7f4c | (unique, 0x100002d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002d1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 127 | 0x5c7f4c | (unique, 0x100008f9, 8) = ptradd((unique, 0x100002d1, 8), (const, 0x31, 8), (const, 0x20, 8)) | (unique, 0x100008f9, 8) | (unique, 0x100002d1, 8), (const, 0x31, 8), (const, 0x20, 8) | inferred |
| 128 | 0x5c7f4c | (unique, 0x10000901, 8) = ptrsub((unique, 0x100008f9, 8), (const, 0x0, 8)) | (unique, 0x10000901, 8) | (unique, 0x100008f9, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5c7f4c | (unique, 0x10000d69, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d69, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x5c7f4c | (unique, 0xc000, 8) = ptradd((unique, 0x10000901, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000901, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 131 | 0x5c7f50 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 132 | 0x5c7f54 | if ((register, 0x108, 1)) goto (ram, 0x5c7f8c, 1) |  | (ram, 0x5c7f8c, 1), (register, 0x108, 1) | inferred |
| 133 | 0x5c7f5c | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 134 | 0x5c7f5c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7f80, 1) |  | (ram, 0x5c7f80, 1), (unique, 0x1d00, 1) | inferred |
| 135 | 0x5c7f68 | (unique, 0xb700, 8) = int_sext((unique, 0x10000ff1, 4)) | (unique, 0xb700, 8) | (unique, 0x10000ff1, 4) | inferred |
| 136 | 0x5c7f68 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 137 | 0x5c7f68 | (unique, 0xe300, 8) = ptradd((unique, 0x10000151, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000151, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 138 | 0x5c7f68 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000ff5, 8) | exact |
| 139 | 0x5c7f68 | (unique, 0x10000151, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000151, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 140 | 0x5c7f68 | (unique, 0x10000ff1, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000ff1, 4) | (register, 0x4018, 4) | inferred |
| 141 | 0x5c7f68 | (unique, 0x10000ff5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000ff5, 8) | (unique, 0xe300, 8) | inferred |
| 142 | 0x5c7f74 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 143 | 0x5c7f74 | (unique, 0x10000911, 8) = ptradd((unique, 0x100002f1, 8), (const, 0x31, 8), (const, 0x20, 8)) | (unique, 0x10000911, 8) | (unique, 0x100002f1, 8), (const, 0x31, 8), (const, 0x20, 8) | inferred |
| 144 | 0x5c7f74 | (unique, 0x10000919, 8) = ptrsub((unique, 0x10000911, 8), (const, 0x0, 8)) | (unique, 0x10000919, 8) | (unique, 0x10000911, 8), (const, 0x0, 8) | inferred |
| 145 | 0x5c7f74 | (unique, 0x24100, 8) = ptradd((unique, 0x10000919, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000919, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 146 | 0x5c7f78 | *((unique, 0x10000d81, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d81, 8), (unique, 0x49a00, 4) | exact |
| 147 | 0x5c7f78 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x12f, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x12f, 4) | inferred |
| 148 | 0x5c7f78 | (unique, 0x10000d81, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000d81, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5c7f7c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 150 | 0x5c7f7c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x132, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x132, 4) | inferred |
| 151 | 0x5c7f7c | (unique, 0x10000309, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000309, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 152 | 0x5c7f7c | (unique, 0x10000931, 8) = ptradd((unique, 0x10000309, 8), (const, 0x31, 8), (const, 0x20, 8)) | (unique, 0x10000931, 8) | (unique, 0x10000309, 8), (const, 0x31, 8), (const, 0x20, 8) | inferred |
| 153 | 0x5c7f7c | (unique, 0x10000939, 8) = ptrsub((unique, 0x10000931, 8), (const, 0x0, 8)) | (unique, 0x10000939, 8) | (unique, 0x10000931, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5c7f7c | (unique, 0x10000d89, 8) = ptradd((unique, 0x10000939, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000d89, 8) | (unique, 0x10000939, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5c7f7c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000d89, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d89, 8), (const, 0x4, 8) | inferred |
| 156 | 0x5c7f80 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 157 | 0x5c7f88 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x31, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x31, 4) | inferred |
| 158 | 0x5c7f88 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x136, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x136, 4) | inferred |
| 159 | 0x5c7f8c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 160 | 0x5c7f90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000d99, 8) | exact |
| 161 | 0x5c7f90 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 162 | 0x5c7f90 | (unique, 0x10000949, 8) = ptradd((unique, 0x10000361, 8), (const, 0x32, 8), (const, 0x20, 8)) | (unique, 0x10000949, 8) | (unique, 0x10000361, 8), (const, 0x32, 8), (const, 0x20, 8) | inferred |
| 163 | 0x5c7f90 | (unique, 0x10000951, 8) = ptrsub((unique, 0x10000949, 8), (const, 0x0, 8)) | (unique, 0x10000951, 8) | (unique, 0x10000949, 8), (const, 0x0, 8) | inferred |
| 164 | 0x5c7f90 | (unique, 0x10000d99, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000d99, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5c7f90 | (unique, 0xc000, 8) = ptradd((unique, 0x10000951, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000951, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 166 | 0x5c7f94 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 167 | 0x5c7f98 | if ((register, 0x108, 1)) goto (ram, 0x5c7fd0, 1) |  | (ram, 0x5c7fd0, 1), (register, 0x108, 1) | inferred |
| 168 | 0x5c7fa0 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 169 | 0x5c7fa0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c7fc4, 1) |  | (ram, 0x5c7fc4, 1), (unique, 0x1d00, 1) | inferred |
| 170 | 0x5c7fac | (unique, 0xb700, 8) = int_sext((unique, 0x10000ffd, 4)) | (unique, 0xb700, 8) | (unique, 0x10000ffd, 4) | inferred |
| 171 | 0x5c7fac | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 172 | 0x5c7fac | (unique, 0xe300, 8) = ptradd((unique, 0x10000159, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000159, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 173 | 0x5c7fac | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001001, 8) | exact |
| 174 | 0x5c7fac | (unique, 0x10000159, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000159, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 175 | 0x5c7fac | (unique, 0x10000ffd, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000ffd, 4) | (register, 0x4018, 4) | inferred |
| 176 | 0x5c7fac | (unique, 0x10001001, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001001, 8) | (unique, 0xe300, 8) | inferred |
| 177 | 0x5c7fb8 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 178 | 0x5c7fb8 | (unique, 0x10000961, 8) = ptradd((unique, 0x10000381, 8), (const, 0x32, 8), (const, 0x20, 8)) | (unique, 0x10000961, 8) | (unique, 0x10000381, 8), (const, 0x32, 8), (const, 0x20, 8) | inferred |
| 179 | 0x5c7fb8 | (unique, 0x10000969, 8) = ptrsub((unique, 0x10000961, 8), (const, 0x0, 8)) | (unique, 0x10000969, 8) | (unique, 0x10000961, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5c7fb8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000969, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000969, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 181 | 0x5c7fbc | *((unique, 0x10000db1, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000db1, 8), (unique, 0x49a00, 4) | exact |
| 182 | 0x5c7fbc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x179, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x179, 4) | inferred |
| 183 | 0x5c7fbc | (unique, 0x10000db1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000db1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 184 | 0x5c7fc0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 185 | 0x5c7fc0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x17c, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x17c, 4) | inferred |
| 186 | 0x5c7fc0 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 187 | 0x5c7fc0 | (unique, 0x10000981, 8) = ptradd((unique, 0x10000399, 8), (const, 0x32, 8), (const, 0x20, 8)) | (unique, 0x10000981, 8) | (unique, 0x10000399, 8), (const, 0x32, 8), (const, 0x20, 8) | inferred |
| 188 | 0x5c7fc0 | (unique, 0x10000989, 8) = ptrsub((unique, 0x10000981, 8), (const, 0x0, 8)) | (unique, 0x10000989, 8) | (unique, 0x10000981, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5c7fc0 | (unique, 0x10000db9, 8) = ptradd((unique, 0x10000989, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000db9, 8) | (unique, 0x10000989, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5c7fc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000db9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000db9, 8), (const, 0x4, 8) | inferred |
| 191 | 0x5c7fc4 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 192 | 0x5c7fcc | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x32, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x32, 4) | inferred |
| 193 | 0x5c7fcc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x180, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x180, 4) | inferred |
| 194 | 0x5c7fd0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dc9, 8) | exact |
| 195 | 0x5c7fd0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 196 | 0x5c7fd0 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 197 | 0x5c7fd0 | (unique, 0x10000999, 8) = ptradd((unique, 0x100003b1, 8), (const, 0x30, 8), (const, 0x20, 8)) | (unique, 0x10000999, 8) | (unique, 0x100003b1, 8), (const, 0x30, 8), (const, 0x20, 8) | inferred |
| 198 | 0x5c7fd0 | (unique, 0x100009a1, 8) = ptrsub((unique, 0x10000999, 8), (const, 0x0, 8)) | (unique, 0x100009a1, 8) | (unique, 0x10000999, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5c7fd0 | (unique, 0x10000dc9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000dc9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5c7fd0 | (unique, 0xc000, 8) = ptradd((unique, 0x100009a1, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009a1, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 201 | 0x5c7fd4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 202 | 0x5c7fd8 | if ((register, 0x108, 1)) goto (ram, 0x5c8010, 1) |  | (ram, 0x5c8010, 1), (register, 0x108, 1) | inferred |
| 203 | 0x5c7fe0 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 204 | 0x5c7fe0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8004, 1) |  | (ram, 0x5c8004, 1), (unique, 0x1d00, 1) | inferred |
| 205 | 0x5c7fec | (unique, 0xb700, 8) = int_sext((unique, 0x10001009, 4)) | (unique, 0xb700, 8) | (unique, 0x10001009, 4) | inferred |
| 206 | 0x5c7fec | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 207 | 0x5c7fec | (unique, 0xe300, 8) = ptradd((unique, 0x10000161, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000161, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 208 | 0x5c7fec | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000100d, 8) | exact |
| 209 | 0x5c7fec | (unique, 0x10000161, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000161, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 210 | 0x5c7fec | (unique, 0x10001009, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001009, 4) | (register, 0x4018, 4) | inferred |
| 211 | 0x5c7fec | (unique, 0x1000100d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000100d, 8) | (unique, 0xe300, 8) | inferred |
| 212 | 0x5c7ff8 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 213 | 0x5c7ff8 | (unique, 0x100009b1, 8) = ptradd((unique, 0x100003d1, 8), (const, 0x30, 8), (const, 0x20, 8)) | (unique, 0x100009b1, 8) | (unique, 0x100003d1, 8), (const, 0x30, 8), (const, 0x20, 8) | inferred |
| 214 | 0x5c7ff8 | (unique, 0x100009b9, 8) = ptrsub((unique, 0x100009b1, 8), (const, 0x0, 8)) | (unique, 0x100009b9, 8) | (unique, 0x100009b1, 8), (const, 0x0, 8) | inferred |
| 215 | 0x5c7ff8 | (unique, 0x24100, 8) = ptradd((unique, 0x100009b9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100009b9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 216 | 0x5c7ffc | *((unique, 0x10000de1, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000de1, 8), (unique, 0x49a00, 4) | exact |
| 217 | 0x5c7ffc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1bb, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1bb, 4) | inferred |
| 218 | 0x5c7ffc | (unique, 0x10000de1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000de1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5c8000 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 220 | 0x5c8000 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1be, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1be, 4) | inferred |
| 221 | 0x5c8000 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 222 | 0x5c8000 | (unique, 0x100009d1, 8) = ptradd((unique, 0x100003e9, 8), (const, 0x30, 8), (const, 0x20, 8)) | (unique, 0x100009d1, 8) | (unique, 0x100003e9, 8), (const, 0x30, 8), (const, 0x20, 8) | inferred |
| 223 | 0x5c8000 | (unique, 0x100009d9, 8) = ptrsub((unique, 0x100009d1, 8), (const, 0x0, 8)) | (unique, 0x100009d9, 8) | (unique, 0x100009d1, 8), (const, 0x0, 8) | inferred |
| 224 | 0x5c8000 | (unique, 0x10000de9, 8) = ptradd((unique, 0x100009d9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000de9, 8) | (unique, 0x100009d9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 225 | 0x5c8000 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000de9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000de9, 8), (const, 0x4, 8) | inferred |
| 226 | 0x5c8004 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 227 | 0x5c800c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x30, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x30, 4) | inferred |
| 228 | 0x5c800c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x1c4, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x1c4, 4) | inferred |
| 229 | 0x5c8010 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 230 | 0x5c8014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000df9, 8) | exact |
| 231 | 0x5c8014 | (unique, 0x10000441, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 232 | 0x5c8014 | (unique, 0x100009e9, 8) = ptradd((unique, 0x10000441, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x100009e9, 8) | (unique, 0x10000441, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 233 | 0x5c8014 | (unique, 0x100009f1, 8) = ptrsub((unique, 0x100009e9, 8), (const, 0x0, 8)) | (unique, 0x100009f1, 8) | (unique, 0x100009e9, 8), (const, 0x0, 8) | inferred |
| 234 | 0x5c8014 | (unique, 0x10000df9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000df9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x5c8014 | (unique, 0xc000, 8) = ptradd((unique, 0x100009f1, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009f1, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 236 | 0x5c8018 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 237 | 0x5c801c | if ((register, 0x108, 1)) goto (ram, 0x5c8054, 1) |  | (ram, 0x5c8054, 1), (register, 0x108, 1) | inferred |
| 238 | 0x5c8024 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 239 | 0x5c8024 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8048, 1) |  | (ram, 0x5c8048, 1), (unique, 0x1d00, 1) | inferred |
| 240 | 0x5c8030 | (unique, 0xb700, 8) = int_sext((unique, 0x10001015, 4)) | (unique, 0xb700, 8) | (unique, 0x10001015, 4) | inferred |
| 241 | 0x5c8030 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 242 | 0x5c8030 | (unique, 0xe300, 8) = ptradd((unique, 0x10000169, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000169, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 243 | 0x5c8030 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001019, 8) | exact |
| 244 | 0x5c8030 | (unique, 0x10000169, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000169, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 245 | 0x5c8030 | (unique, 0x10001015, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001015, 4) | (register, 0x4018, 4) | inferred |
| 246 | 0x5c8030 | (unique, 0x10001019, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001019, 8) | (unique, 0xe300, 8) | inferred |
| 247 | 0x5c803c | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 248 | 0x5c803c | (unique, 0x10000a01, 8) = ptradd((unique, 0x10000461, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10000a01, 8) | (unique, 0x10000461, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 249 | 0x5c803c | (unique, 0x10000a09, 8) = ptrsub((unique, 0x10000a01, 8), (const, 0x0, 8)) | (unique, 0x10000a09, 8) | (unique, 0x10000a01, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5c803c | (unique, 0x24100, 8) = ptradd((unique, 0x10000a09, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a09, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 251 | 0x5c8040 | *((unique, 0x10000e11, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e11, 8), (unique, 0x49a00, 4) | exact |
| 252 | 0x5c8040 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x207, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x207, 4) | inferred |
| 253 | 0x5c8040 | (unique, 0x10000e11, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e11, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 254 | 0x5c8044 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 255 | 0x5c8044 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x20a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x20a, 4) | inferred |
| 256 | 0x5c8044 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 257 | 0x5c8044 | (unique, 0x10000a21, 8) = ptradd((unique, 0x10000479, 8), (const, 0x2f, 8), (const, 0x20, 8)) | (unique, 0x10000a21, 8) | (unique, 0x10000479, 8), (const, 0x2f, 8), (const, 0x20, 8) | inferred |
| 258 | 0x5c8044 | (unique, 0x10000a29, 8) = ptrsub((unique, 0x10000a21, 8), (const, 0x0, 8)) | (unique, 0x10000a29, 8) | (unique, 0x10000a21, 8), (const, 0x0, 8) | inferred |
| 259 | 0x5c8044 | (unique, 0x10000e19, 8) = ptradd((unique, 0x10000a29, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000e19, 8) | (unique, 0x10000a29, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 260 | 0x5c8044 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e19, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e19, 8), (const, 0x4, 8) | inferred |
| 261 | 0x5c8048 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 262 | 0x5c8050 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x2f, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2f, 4) | inferred |
| 263 | 0x5c8050 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x20e, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x20e, 4) | inferred |
| 264 | 0x5c8054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e29, 8) | exact |
| 265 | 0x5c8054 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 266 | 0x5c8054 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 267 | 0x5c8054 | (unique, 0x10000a39, 8) = ptradd((unique, 0x10000491, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a39, 8) | (unique, 0x10000491, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 268 | 0x5c8054 | (unique, 0x10000a41, 8) = ptrsub((unique, 0x10000a39, 8), (const, 0x0, 8)) | (unique, 0x10000a41, 8) | (unique, 0x10000a39, 8), (const, 0x0, 8) | inferred |
| 269 | 0x5c8054 | (unique, 0x10000e29, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e29, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 270 | 0x5c8054 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a41, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a41, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 271 | 0x5c8058 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 272 | 0x5c805c | if ((register, 0x108, 1)) goto (ram, 0x5c8094, 1) |  | (ram, 0x5c8094, 1), (register, 0x108, 1) | inferred |
| 273 | 0x5c8064 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 274 | 0x5c8064 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8088, 1) |  | (ram, 0x5c8088, 1), (unique, 0x1d00, 1) | inferred |
| 275 | 0x5c8070 | (unique, 0xb700, 8) = int_sext((unique, 0x10001021, 4)) | (unique, 0xb700, 8) | (unique, 0x10001021, 4) | inferred |
| 276 | 0x5c8070 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 277 | 0x5c8070 | (unique, 0xe300, 8) = ptradd((unique, 0x10000171, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000171, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 278 | 0x5c8070 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001025, 8) | exact |
| 279 | 0x5c8070 | (unique, 0x10000171, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000171, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 280 | 0x5c8070 | (unique, 0x10001021, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001021, 4) | (register, 0x4018, 4) | inferred |
| 281 | 0x5c8070 | (unique, 0x10001025, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001025, 8) | (unique, 0xe300, 8) | inferred |
| 282 | 0x5c807c | (unique, 0x100004b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004b1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 283 | 0x5c807c | (unique, 0x10000a51, 8) = ptradd((unique, 0x100004b1, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a51, 8) | (unique, 0x100004b1, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 284 | 0x5c807c | (unique, 0x10000a59, 8) = ptrsub((unique, 0x10000a51, 8), (const, 0x0, 8)) | (unique, 0x10000a59, 8) | (unique, 0x10000a51, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5c807c | (unique, 0x24100, 8) = ptradd((unique, 0x10000a59, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000a59, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 286 | 0x5c8080 | *((unique, 0x10000e41, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e41, 8), (unique, 0x49a00, 4) | exact |
| 287 | 0x5c8080 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x249, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x249, 4) | inferred |
| 288 | 0x5c8080 | (unique, 0x10000e41, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e41, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 289 | 0x5c8084 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 290 | 0x5c8084 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x24c, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x24c, 4) | inferred |
| 291 | 0x5c8084 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 292 | 0x5c8084 | (unique, 0x10000a71, 8) = ptradd((unique, 0x100004c9, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x10000a71, 8) | (unique, 0x100004c9, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 293 | 0x5c8084 | (unique, 0x10000a79, 8) = ptrsub((unique, 0x10000a71, 8), (const, 0x0, 8)) | (unique, 0x10000a79, 8) | (unique, 0x10000a71, 8), (const, 0x0, 8) | inferred |
| 294 | 0x5c8084 | (unique, 0x10000e49, 8) = ptradd((unique, 0x10000a79, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000e49, 8) | (unique, 0x10000a79, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 295 | 0x5c8084 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e49, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e49, 8), (const, 0x4, 8) | inferred |
| 296 | 0x5c8088 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 297 | 0x5c8090 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 298 | 0x5c8090 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x252, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x252, 4) | inferred |
| 299 | 0x5c8094 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 300 | 0x5c8098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e59, 8) | exact |
| 301 | 0x5c8098 | (unique, 0x10000521, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000521, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 302 | 0x5c8098 | (unique, 0x10000a89, 8) = ptradd((unique, 0x10000521, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000a89, 8) | (unique, 0x10000521, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 303 | 0x5c8098 | (unique, 0x10000a91, 8) = ptrsub((unique, 0x10000a89, 8), (const, 0x0, 8)) | (unique, 0x10000a91, 8) | (unique, 0x10000a89, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5c8098 | (unique, 0x10000e59, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e59, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5c8098 | (unique, 0xc000, 8) = ptradd((unique, 0x10000a91, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a91, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 306 | 0x5c809c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 307 | 0x5c80a0 | if ((register, 0x108, 1)) goto (ram, 0x5c80d8, 1) |  | (ram, 0x5c80d8, 1), (register, 0x108, 1) | inferred |
| 308 | 0x5c80a8 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 309 | 0x5c80a8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c80cc, 1) |  | (ram, 0x5c80cc, 1), (unique, 0x1d00, 1) | inferred |
| 310 | 0x5c80b4 | (unique, 0xb700, 8) = int_sext((unique, 0x1000102d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000102d, 4) | inferred |
| 311 | 0x5c80b4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 312 | 0x5c80b4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000179, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000179, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 313 | 0x5c80b4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001031, 8) | exact |
| 314 | 0x5c80b4 | (unique, 0x10000179, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000179, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 315 | 0x5c80b4 | (unique, 0x1000102d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000102d, 4) | (register, 0x4018, 4) | inferred |
| 316 | 0x5c80b4 | (unique, 0x10001031, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001031, 8) | (unique, 0xe300, 8) | inferred |
| 317 | 0x5c80c0 | (unique, 0x10000541, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000541, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 318 | 0x5c80c0 | (unique, 0x10000aa1, 8) = ptradd((unique, 0x10000541, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000aa1, 8) | (unique, 0x10000541, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 319 | 0x5c80c0 | (unique, 0x10000aa9, 8) = ptrsub((unique, 0x10000aa1, 8), (const, 0x0, 8)) | (unique, 0x10000aa9, 8) | (unique, 0x10000aa1, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5c80c0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000aa9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000aa9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 321 | 0x5c80c4 | *((unique, 0x10000e71, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e71, 8), (unique, 0x49a00, 4) | exact |
| 322 | 0x5c80c4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x295, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x295, 4) | inferred |
| 323 | 0x5c80c4 | (unique, 0x10000e71, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000e71, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 324 | 0x5c80c8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 325 | 0x5c80c8 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x298, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x298, 4) | inferred |
| 326 | 0x5c80c8 | (unique, 0x10000559, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 327 | 0x5c80c8 | (unique, 0x10000ac1, 8) = ptradd((unique, 0x10000559, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x10000ac1, 8) | (unique, 0x10000559, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 328 | 0x5c80c8 | (unique, 0x10000ac9, 8) = ptrsub((unique, 0x10000ac1, 8), (const, 0x0, 8)) | (unique, 0x10000ac9, 8) | (unique, 0x10000ac1, 8), (const, 0x0, 8) | inferred |
| 329 | 0x5c80c8 | (unique, 0x10000e79, 8) = ptradd((unique, 0x10000ac9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000e79, 8) | (unique, 0x10000ac9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 330 | 0x5c80c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e79, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e79, 8), (const, 0x4, 8) | inferred |
| 331 | 0x5c80cc | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 332 | 0x5c80d4 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 333 | 0x5c80d4 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x29c, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x29c, 4) | inferred |
| 334 | 0x5c80d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000e89, 8) | exact |
| 335 | 0x5c80d8 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 336 | 0x5c80d8 | (unique, 0x10000571, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000571, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 337 | 0x5c80d8 | (unique, 0x10000ad9, 8) = ptradd((unique, 0x10000571, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x10000ad9, 8) | (unique, 0x10000571, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 338 | 0x5c80d8 | (unique, 0x10000ae1, 8) = ptrsub((unique, 0x10000ad9, 8), (const, 0x0, 8)) | (unique, 0x10000ae1, 8) | (unique, 0x10000ad9, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5c80d8 | (unique, 0x10000e89, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000e89, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x5c80d8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ae1, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ae1, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 341 | 0x5c80dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 342 | 0x5c80e0 | if ((register, 0x108, 1)) goto (ram, 0x5c8118, 1) |  | (ram, 0x5c8118, 1), (register, 0x108, 1) | inferred |
| 343 | 0x5c80e8 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 344 | 0x5c80e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c810c, 1) |  | (ram, 0x5c810c, 1), (unique, 0x1d00, 1) | inferred |
| 345 | 0x5c80f4 | (unique, 0xb700, 8) = int_sext((unique, 0x10001039, 4)) | (unique, 0xb700, 8) | (unique, 0x10001039, 4) | inferred |
| 346 | 0x5c80f4 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 347 | 0x5c80f4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000181, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000181, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 348 | 0x5c80f4 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000103d, 8) | exact |
| 349 | 0x5c80f4 | (unique, 0x10000181, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000181, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 350 | 0x5c80f4 | (unique, 0x10001039, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001039, 4) | (register, 0x4018, 4) | inferred |
| 351 | 0x5c80f4 | (unique, 0x1000103d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000103d, 8) | (unique, 0xe300, 8) | inferred |
| 352 | 0x5c8100 | (unique, 0x10000591, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000591, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 353 | 0x5c8100 | (unique, 0x10000af1, 8) = ptradd((unique, 0x10000591, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x10000af1, 8) | (unique, 0x10000591, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 354 | 0x5c8100 | (unique, 0x10000af9, 8) = ptrsub((unique, 0x10000af1, 8), (const, 0x0, 8)) | (unique, 0x10000af9, 8) | (unique, 0x10000af1, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5c8100 | (unique, 0x24100, 8) = ptradd((unique, 0x10000af9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000af9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 356 | 0x5c8104 | *((unique, 0x10000ea1, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ea1, 8), (unique, 0x49a00, 4) | exact |
| 357 | 0x5c8104 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2d7, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2d7, 4) | inferred |
| 358 | 0x5c8104 | (unique, 0x10000ea1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000ea1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5c8108 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 360 | 0x5c8108 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2da, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2da, 4) | inferred |
| 361 | 0x5c8108 | (unique, 0x100005a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100005a9, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 362 | 0x5c8108 | (unique, 0x10000b11, 8) = ptradd((unique, 0x100005a9, 8), (const, 0xc, 8), (const, 0x20, 8)) | (unique, 0x10000b11, 8) | (unique, 0x100005a9, 8), (const, 0xc, 8), (const, 0x20, 8) | inferred |
| 363 | 0x5c8108 | (unique, 0x10000b19, 8) = ptrsub((unique, 0x10000b11, 8), (const, 0x0, 8)) | (unique, 0x10000b19, 8) | (unique, 0x10000b11, 8), (const, 0x0, 8) | inferred |
| 364 | 0x5c8108 | (unique, 0x10000ea9, 8) = ptradd((unique, 0x10000b19, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000ea9, 8) | (unique, 0x10000b19, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 365 | 0x5c8108 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ea9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ea9, 8), (const, 0x4, 8) | inferred |
| 366 | 0x5c810c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 367 | 0x5c8114 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 368 | 0x5c8114 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x2e0, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x2e0, 4) | inferred |
| 369 | 0x5c8118 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 370 | 0x5c811c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000eb9, 8) | exact |
| 371 | 0x5c811c | (unique, 0x10000601, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000601, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 372 | 0x5c811c | (unique, 0x10000b29, 8) = ptradd((unique, 0x10000601, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x10000b29, 8) | (unique, 0x10000601, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 373 | 0x5c811c | (unique, 0x10000b31, 8) = ptrsub((unique, 0x10000b29, 8), (const, 0x0, 8)) | (unique, 0x10000b31, 8) | (unique, 0x10000b29, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5c811c | (unique, 0x10000eb9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000eb9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x5c811c | (unique, 0xc000, 8) = ptradd((unique, 0x10000b31, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b31, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 376 | 0x5c8120 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 377 | 0x5c8124 | if ((register, 0x108, 1)) goto (ram, 0x5c815c, 1) |  | (ram, 0x5c815c, 1), (register, 0x108, 1) | inferred |
| 378 | 0x5c812c | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 379 | 0x5c812c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8150, 1) |  | (ram, 0x5c8150, 1), (unique, 0x1d00, 1) | inferred |
| 380 | 0x5c8138 | (unique, 0xb700, 8) = int_sext((unique, 0x10001045, 4)) | (unique, 0xb700, 8) | (unique, 0x10001045, 4) | inferred |
| 381 | 0x5c8138 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 382 | 0x5c8138 | (unique, 0xe300, 8) = ptradd((unique, 0x10000189, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000189, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 383 | 0x5c8138 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001049, 8) | exact |
| 384 | 0x5c8138 | (unique, 0x10000189, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000189, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 385 | 0x5c8138 | (unique, 0x10001045, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001045, 4) | (register, 0x4018, 4) | inferred |
| 386 | 0x5c8138 | (unique, 0x10001049, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001049, 8) | (unique, 0xe300, 8) | inferred |
| 387 | 0x5c8144 | (unique, 0x10000621, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000621, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 388 | 0x5c8144 | (unique, 0x10000b41, 8) = ptradd((unique, 0x10000621, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x10000b41, 8) | (unique, 0x10000621, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 389 | 0x5c8144 | (unique, 0x10000b49, 8) = ptrsub((unique, 0x10000b41, 8), (const, 0x0, 8)) | (unique, 0x10000b49, 8) | (unique, 0x10000b41, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5c8144 | (unique, 0x24100, 8) = ptradd((unique, 0x10000b49, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b49, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 391 | 0x5c8148 | *((unique, 0x10000ed1, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ed1, 8), (unique, 0x49a00, 4) | exact |
| 392 | 0x5c8148 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x323, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x323, 4) | inferred |
| 393 | 0x5c8148 | (unique, 0x10000ed1, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000ed1, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 394 | 0x5c814c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 395 | 0x5c814c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x326, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x326, 4) | inferred |
| 396 | 0x5c814c | (unique, 0x10000639, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000639, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 397 | 0x5c814c | (unique, 0x10000b61, 8) = ptradd((unique, 0x10000639, 8), (const, 0xd, 8), (const, 0x20, 8)) | (unique, 0x10000b61, 8) | (unique, 0x10000639, 8), (const, 0xd, 8), (const, 0x20, 8) | inferred |
| 398 | 0x5c814c | (unique, 0x10000b69, 8) = ptrsub((unique, 0x10000b61, 8), (const, 0x0, 8)) | (unique, 0x10000b69, 8) | (unique, 0x10000b61, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5c814c | (unique, 0x10000ed9, 8) = ptradd((unique, 0x10000b69, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000ed9, 8) | (unique, 0x10000b69, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 400 | 0x5c814c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000ed9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ed9, 8), (const, 0x4, 8) | inferred |
| 401 | 0x5c8150 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 402 | 0x5c8158 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0xd, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xd, 4) | inferred |
| 403 | 0x5c8158 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x32a, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x32a, 4) | inferred |
| 404 | 0x5c815c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000ee9, 8) | exact |
| 405 | 0x5c815c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 406 | 0x5c815c | (unique, 0x10000651, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000651, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 407 | 0x5c815c | (unique, 0x10000b79, 8) = ptradd((unique, 0x10000651, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x10000b79, 8) | (unique, 0x10000651, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 408 | 0x5c815c | (unique, 0x10000b81, 8) = ptrsub((unique, 0x10000b79, 8), (const, 0x0, 8)) | (unique, 0x10000b81, 8) | (unique, 0x10000b79, 8), (const, 0x0, 8) | inferred |
| 409 | 0x5c815c | (unique, 0x10000ee9, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000ee9, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5c815c | (unique, 0xc000, 8) = ptradd((unique, 0x10000b81, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000b81, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 411 | 0x5c8160 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 412 | 0x5c8164 | if ((register, 0x108, 1)) goto (ram, 0x5c819c, 1) |  | (ram, 0x5c819c, 1), (register, 0x108, 1) | inferred |
| 413 | 0x5c816c | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 414 | 0x5c816c | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8190, 1) |  | (ram, 0x5c8190, 1), (unique, 0x1d00, 1) | inferred |
| 415 | 0x5c8178 | (unique, 0xb700, 8) = int_sext((unique, 0x10001051, 4)) | (unique, 0xb700, 8) | (unique, 0x10001051, 4) | inferred |
| 416 | 0x5c8178 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 417 | 0x5c8178 | (unique, 0xe300, 8) = ptradd((unique, 0x10000191, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000191, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 418 | 0x5c8178 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001055, 8) | exact |
| 419 | 0x5c8178 | (unique, 0x10000191, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000191, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 420 | 0x5c8178 | (unique, 0x10001051, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001051, 4) | (register, 0x4018, 4) | inferred |
| 421 | 0x5c8178 | (unique, 0x10001055, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001055, 8) | (unique, 0xe300, 8) | inferred |
| 422 | 0x5c8184 | (unique, 0x10000671, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000671, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 423 | 0x5c8184 | (unique, 0x10000b91, 8) = ptradd((unique, 0x10000671, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x10000b91, 8) | (unique, 0x10000671, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 424 | 0x5c8184 | (unique, 0x10000b99, 8) = ptrsub((unique, 0x10000b91, 8), (const, 0x0, 8)) | (unique, 0x10000b99, 8) | (unique, 0x10000b91, 8), (const, 0x0, 8) | inferred |
| 425 | 0x5c8184 | (unique, 0x24100, 8) = ptradd((unique, 0x10000b99, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b99, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 426 | 0x5c8188 | *((unique, 0x10000f01, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f01, 8), (unique, 0x49a00, 4) | exact |
| 427 | 0x5c8188 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x365, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x365, 4) | inferred |
| 428 | 0x5c8188 | (unique, 0x10000f01, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000f01, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5c818c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 430 | 0x5c818c | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x368, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x368, 4) | inferred |
| 431 | 0x5c818c | (unique, 0x10000689, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000689, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 432 | 0x5c818c | (unique, 0x10000bb1, 8) = ptradd((unique, 0x10000689, 8), (const, 0xe, 8), (const, 0x20, 8)) | (unique, 0x10000bb1, 8) | (unique, 0x10000689, 8), (const, 0xe, 8), (const, 0x20, 8) | inferred |
| 433 | 0x5c818c | (unique, 0x10000bb9, 8) = ptrsub((unique, 0x10000bb1, 8), (const, 0x0, 8)) | (unique, 0x10000bb9, 8) | (unique, 0x10000bb1, 8), (const, 0x0, 8) | inferred |
| 434 | 0x5c818c | (unique, 0x10000f09, 8) = ptradd((unique, 0x10000bb9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000f09, 8) | (unique, 0x10000bb9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 435 | 0x5c818c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f09, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f09, 8), (const, 0x4, 8) | inferred |
| 436 | 0x5c8190 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 437 | 0x5c8198 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0xe, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xe, 4) | inferred |
| 438 | 0x5c8198 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x36e, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x36e, 4) | inferred |
| 439 | 0x5c819c | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 440 | 0x5c81a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000f19, 8) | exact |
| 441 | 0x5c81a0 | (unique, 0x100006e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100006e1, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 442 | 0x5c81a0 | (unique, 0x10000bc9, 8) = ptradd((unique, 0x100006e1, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x10000bc9, 8) | (unique, 0x100006e1, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 443 | 0x5c81a0 | (unique, 0x10000bd1, 8) = ptrsub((unique, 0x10000bc9, 8), (const, 0x0, 8)) | (unique, 0x10000bd1, 8) | (unique, 0x10000bc9, 8), (const, 0x0, 8) | inferred |
| 444 | 0x5c81a0 | (unique, 0x10000f19, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000f19, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5c81a0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000bd1, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bd1, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 446 | 0x5c81a4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 447 | 0x5c81a8 | if ((register, 0x108, 1)) goto (ram, 0x5c81e0, 1) |  | (ram, 0x5c81e0, 1), (register, 0x108, 1) | inferred |
| 448 | 0x5c81b0 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 449 | 0x5c81b0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c81d4, 1) |  | (ram, 0x5c81d4, 1), (unique, 0x1d00, 1) | inferred |
| 450 | 0x5c81bc | (unique, 0xb700, 8) = int_sext((unique, 0x1000105d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000105d, 4) | inferred |
| 451 | 0x5c81bc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 452 | 0x5c81bc | (unique, 0xe300, 8) = ptradd((unique, 0x10000199, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000199, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 453 | 0x5c81bc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001061, 8) | exact |
| 454 | 0x5c81bc | (unique, 0x10000199, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000199, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 455 | 0x5c81bc | (unique, 0x1000105d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000105d, 4) | (register, 0x4018, 4) | inferred |
| 456 | 0x5c81bc | (unique, 0x10001061, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001061, 8) | (unique, 0xe300, 8) | inferred |
| 457 | 0x5c81c8 | (unique, 0x10000701, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000701, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 458 | 0x5c81c8 | (unique, 0x10000be1, 8) = ptradd((unique, 0x10000701, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x10000be1, 8) | (unique, 0x10000701, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 459 | 0x5c81c8 | (unique, 0x10000be9, 8) = ptrsub((unique, 0x10000be1, 8), (const, 0x0, 8)) | (unique, 0x10000be9, 8) | (unique, 0x10000be1, 8), (const, 0x0, 8) | inferred |
| 460 | 0x5c81c8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000be9, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000be9, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 461 | 0x5c81cc | *((unique, 0x10000f31, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f31, 8), (unique, 0x49a00, 4) | exact |
| 462 | 0x5c81cc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x3b1, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x3b1, 4) | inferred |
| 463 | 0x5c81cc | (unique, 0x10000f31, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000f31, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 464 | 0x5c81d0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 465 | 0x5c81d0 | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x3b4, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x3b4, 4) | inferred |
| 466 | 0x5c81d0 | (unique, 0x10000719, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000719, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 467 | 0x5c81d0 | (unique, 0x10000c01, 8) = ptradd((unique, 0x10000719, 8), (const, 0xf, 8), (const, 0x20, 8)) | (unique, 0x10000c01, 8) | (unique, 0x10000719, 8), (const, 0xf, 8), (const, 0x20, 8) | inferred |
| 468 | 0x5c81d0 | (unique, 0x10000c09, 8) = ptrsub((unique, 0x10000c01, 8), (const, 0x0, 8)) | (unique, 0x10000c09, 8) | (unique, 0x10000c01, 8), (const, 0x0, 8) | inferred |
| 469 | 0x5c81d0 | (unique, 0x10000f39, 8) = ptradd((unique, 0x10000c09, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10000f39, 8) | (unique, 0x10000c09, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 470 | 0x5c81d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000f39, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f39, 8), (const, 0x4, 8) | inferred |
| 471 | 0x5c81d4 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 472 | 0x5c81dc | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0xf, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xf, 4) | inferred |
| 473 | 0x5c81dc | (ram, 0xd1dee0, 1) = indirect((ram, 0xd1dee0, 1), (const, 0x3ba, 4)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (const, 0x3ba, 4) | inferred |
| 474 | 0x5c81e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000f49, 8) | exact |
| 475 | 0x5c81e0 | (ram, 0xd1dee0, 1) = phi((ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1)) | (ram, 0xd1dee0, 1) | (ram, 0xd1dee0, 1), (ram, 0xd1dee0, 1) | inferred |
| 476 | 0x5c81e0 | (unique, 0x10000731, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000731, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 477 | 0x5c81e0 | (unique, 0x10000c19, 8) = ptradd((unique, 0x10000731, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x10000c19, 8) | (unique, 0x10000731, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |
| 478 | 0x5c81e0 | (unique, 0x10000c21, 8) = ptrsub((unique, 0x10000c19, 8), (const, 0x0, 8)) | (unique, 0x10000c21, 8) | (unique, 0x10000c19, 8), (const, 0x0, 8) | inferred |
| 479 | 0x5c81e0 | (unique, 0x10000f49, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000f49, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x5c81e0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c21, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c21, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 481 | 0x5c81e4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 482 | 0x5c81e8 | if ((register, 0x108, 1)) goto (ram, 0x5c8248, 1) |  | (ram, 0x5c8248, 1), (register, 0x108, 1) | inferred |
| 483 | 0x5c81f4 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 484 | 0x5c8200 | (register, 0x108, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (ram, 0xd1dee0, 1), (const, 0x1, 1) | inferred |
| 485 | 0x5c8208 | (unique, 0x31500, 1) = int_equal((ram, 0xd1dee0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd1dee0, 1), (const, 0x0, 1) | inferred |
| 486 | 0x5c8208 | if ((unique, 0x31500, 1)) goto (ram, 0x5c8214, 1) |  | (ram, 0x5c8214, 1), (unique, 0x31500, 1) | inferred |
| 487 | 0x5c8210 | if ((unique, 0x10000138, 1)) goto (ram, 0x5c8248, 1) |  | (ram, 0x5c8248, 1), (unique, 0x10000138, 1) | inferred |
| 488 | 0x5c8210 | (unique, 0x10000138, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000138, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 489 | 0x5c8218 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 490 | 0x5c8218 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c823c, 1) |  | (ram, 0x5c823c, 1), (unique, 0x1d00, 1) | inferred |
| 491 | 0x5c8224 | (unique, 0xb700, 8) = int_sext((unique, 0x10001069, 4)) | (unique, 0xb700, 8) | (unique, 0x10001069, 4) | inferred |
| 492 | 0x5c8224 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 493 | 0x5c8224 | (unique, 0xe300, 8) = ptradd((unique, 0x100001a1, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001a1, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 494 | 0x5c8224 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000106d, 8) | exact |
| 495 | 0x5c8224 | (unique, 0x100001a1, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001a1, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 496 | 0x5c8224 | (unique, 0x10001069, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001069, 4) | (register, 0x4018, 4) | inferred |
| 497 | 0x5c8224 | (unique, 0x1000106d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000106d, 8) | (unique, 0xe300, 8) | inferred |
| 498 | 0x5c8230 | (unique, 0x10000751, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000751, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 499 | 0x5c8230 | (unique, 0x10000c31, 8) = ptradd((unique, 0x10000751, 8), (const, 0x10, 8), (const, 0x20, 8)) | (unique, 0x10000c31, 8) | (unique, 0x10000751, 8), (const, 0x10, 8), (const, 0x20, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7e78\n0x5c7ea0"]
    BB1["Block 1\n0x5c7eb8\n0x5c7ebc"]
    BB2["Block 2\n0x5c82f4\n0x5c8304"]
    BB3["Block 3\n0x5c7ea4\n0x5c7ea4"]
    BB4["Block 4\n0x5c7ea8\n0x5c7eac"]
    BB5["Block 5\n0x5c82f4\n0x5c8304"]
    BB6["Block 6\n0x5c7eb0\n0x5c7eb0"]
    BB7["Block 7\n0x5c82f4\n0x5c8304"]
    BB8["Block 8\n0x5c7ec0\n0x5c7ed0"]
    BB9["Block 9\n0x5c7ed4\n0x5c7ed8"]
    BB10["Block 10\n0x5c7edc\n0x5c7ef8"]
    BB11["Block 11\n0x5c7efc\n0x5c7f04"]
    BB12["Block 12\n0x5c7f08\n0x5c7f14"]
    BB13["Block 13\n0x5c7f18\n0x5c7f1c"]
    BB14["Block 14\n0x5c7f20\n0x5c7f3c"]
    BB15["Block 15\n0x5c7f40\n0x5c7f48"]
    BB16["Block 16\n0x5c7f4c\n0x5c7f54"]
    BB17["Block 17\n0x5c7f58\n0x5c7f5c"]
    BB18["Block 18\n0x5c7f60\n0x5c7f7c"]
    BB19["Block 19\n0x5c7f80\n0x5c7f88"]
    BB20["Block 20\n0x5c7f8c\n0x5c7f98"]
    BB21["Block 21\n0x5c7f9c\n0x5c7fa0"]
    BB22["Block 22\n0x5c7fa4\n0x5c7fc0"]
    BB23["Block 23\n0x5c7fc4\n0x5c7fcc"]
    BB24["Block 24\n0x5c7fd0\n0x5c7fd8"]
    BB25["Block 25\n0x5c7fdc\n0x5c7fe0"]
    BB26["Block 26\n0x5c7fe4\n0x5c8000"]
    BB27["Block 27\n0x5c8004\n0x5c800c"]
    BB28["Block 28\n0x5c8010\n0x5c801c"]
    BB29["Block 29\n0x5c8020\n0x5c8024"]
    BB30["Block 30\n0x5c8028\n0x5c8044"]
    BB31["Block 31\n0x5c8048\n0x5c8050"]
    BB32["Block 32\n0x5c8054\n0x5c805c"]
    BB33["Block 33\n0x5c8060\n0x5c8064"]
    BB34["Block 34\n0x5c8068\n0x5c8084"]
    BB35["Block 35\n0x5c8088\n0x5c8090"]
    BB36["Block 36\n0x5c8094\n0x5c80a0"]
    BB37["Block 37\n0x5c80a4\n0x5c80a8"]
    BB38["Block 38\n0x5c80ac\n0x5c80c8"]
    BB39["Block 39\n0x5c80cc\n0x5c80d4"]
    BB40["Block 40\n0x5c80d8\n0x5c80e0"]
    BB41["Block 41\n0x5c80e4\n0x5c80e8"]
    BB42["Block 42\n0x5c80ec\n0x5c8108"]
    BB43["Block 43\n0x5c810c\n0x5c8114"]
    BB44["Block 44\n0x5c8118\n0x5c8124"]
    BB45["Block 45\n0x5c8128\n0x5c812c"]
    BB46["Block 46\n0x5c8130\n0x5c814c"]
    BB47["Block 47\n0x5c8150\n0x5c8158"]
    BB48["Block 48\n0x5c815c\n0x5c8164"]
    BB49["Block 49\n0x5c8168\n0x5c816c"]
    BB50["Block 50\n0x5c8170\n0x5c818c"]
    BB51["Block 51\n0x5c8190\n0x5c8198"]
    BB52["Block 52\n0x5c819c\n0x5c81a8"]
    BB53["Block 53\n0x5c81ac\n0x5c81b0"]
    BB54["Block 54\n0x5c81b4\n0x5c81d0"]
    BB55["Block 55\n0x5c81d4\n0x5c81dc"]
    BB56["Block 56\n0x5c81e0\n0x5c81e8"]
    BB57["Block 57\n0x5c81ec\n0x5c8208"]
    BB58["Block 58\n0x5c820c\n0x5c8210"]
    BB59["Block 59\n0x5c8214\n0x5c8218"]
    BB60["Block 60\n0x5c821c\n0x5c8238"]
    BB61["Block 61\n0x5c823c\n0x5c8244"]
    BB62["Block 62\n0x5c8248\n0x5c8254"]
    BB63["Block 63\n0x5c8258\n0x5c825c"]
    BB64["Block 64\n0x5c8260\n0x5c827c"]
    BB65["Block 65\n0x5c8280\n0x5c8288"]
    BB66["Block 66\n0x5c828c\n0x5c829c"]
    BB67["Block 67\n0x5c82a0\n0x5c82ac"]
    BB68["Block 68\n0x5c82b0\n0x5c82b4"]
    BB69["Block 69\n0x5c82b8\n0x5c82d4"]
    BB70["Block 70\n0x5c82d8\n0x5c82f0"]
    BB71["Block 71\n0x5c82f4\n0x5c8304"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB71
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB71
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB71
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB52
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB71
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7e78 | 0x5c7ea0 | 0 | 2 |
| 1 | 0x5c7eb8 | 0x5c7ebc | 1 | 2 |
| 2 | 0x5c82f4 | 0x5c8304 | 1 | 0 |
| 3 | 0x5c7ea4 | 0x5c7ea4 | 1 | 2 |
| 4 | 0x5c7ea8 | 0x5c7eac | 1 | 2 |
| 5 | 0x5c82f4 | 0x5c8304 | 1 | 0 |
| 6 | 0x5c7eb0 | 0x5c7eb0 | 2 | 2 |
| 7 | 0x5c82f4 | 0x5c8304 | 1 | 0 |
| 8 | 0x5c7ec0 | 0x5c7ed0 | 2 | 2 |
| 9 | 0x5c7ed4 | 0x5c7ed8 | 1 | 2 |
| 10 | 0x5c7edc | 0x5c7ef8 | 1 | 1 |
| 11 | 0x5c7efc | 0x5c7f04 | 2 | 1 |
| 12 | 0x5c7f08 | 0x5c7f14 | 2 | 2 |
| 13 | 0x5c7f18 | 0x5c7f1c | 1 | 2 |
| 14 | 0x5c7f20 | 0x5c7f3c | 1 | 1 |
| 15 | 0x5c7f40 | 0x5c7f48 | 2 | 1 |
| 16 | 0x5c7f4c | 0x5c7f54 | 2 | 2 |
| 17 | 0x5c7f58 | 0x5c7f5c | 1 | 2 |
| 18 | 0x5c7f60 | 0x5c7f7c | 1 | 1 |
| 19 | 0x5c7f80 | 0x5c7f88 | 2 | 1 |
| 20 | 0x5c7f8c | 0x5c7f98 | 2 | 2 |
| 21 | 0x5c7f9c | 0x5c7fa0 | 1 | 2 |
| 22 | 0x5c7fa4 | 0x5c7fc0 | 1 | 1 |
| 23 | 0x5c7fc4 | 0x5c7fcc | 2 | 1 |
| 24 | 0x5c7fd0 | 0x5c7fd8 | 2 | 2 |
| 25 | 0x5c7fdc | 0x5c7fe0 | 1 | 2 |
| 26 | 0x5c7fe4 | 0x5c8000 | 1 | 1 |
| 27 | 0x5c8004 | 0x5c800c | 2 | 1 |
| 28 | 0x5c8010 | 0x5c801c | 2 | 2 |
| 29 | 0x5c8020 | 0x5c8024 | 1 | 2 |
| 30 | 0x5c8028 | 0x5c8044 | 1 | 1 |
| 31 | 0x5c8048 | 0x5c8050 | 2 | 1 |
| 32 | 0x5c8054 | 0x5c805c | 2 | 2 |
| 33 | 0x5c8060 | 0x5c8064 | 1 | 2 |
| 34 | 0x5c8068 | 0x5c8084 | 1 | 1 |
| 35 | 0x5c8088 | 0x5c8090 | 2 | 1 |
| 36 | 0x5c8094 | 0x5c80a0 | 2 | 2 |
| 37 | 0x5c80a4 | 0x5c80a8 | 1 | 2 |
| 38 | 0x5c80ac | 0x5c80c8 | 1 | 1 |
| 39 | 0x5c80cc | 0x5c80d4 | 2 | 1 |
| 40 | 0x5c80d8 | 0x5c80e0 | 2 | 2 |
| 41 | 0x5c80e4 | 0x5c80e8 | 1 | 2 |
| 42 | 0x5c80ec | 0x5c8108 | 1 | 1 |
| 43 | 0x5c810c | 0x5c8114 | 2 | 1 |
| 44 | 0x5c8118 | 0x5c8124 | 2 | 2 |
| 45 | 0x5c8128 | 0x5c812c | 1 | 2 |
| 46 | 0x5c8130 | 0x5c814c | 1 | 1 |
| 47 | 0x5c8150 | 0x5c8158 | 2 | 1 |
| 48 | 0x5c815c | 0x5c8164 | 2 | 2 |
| 49 | 0x5c8168 | 0x5c816c | 1 | 2 |
| 50 | 0x5c8170 | 0x5c818c | 1 | 1 |
| 51 | 0x5c8190 | 0x5c8198 | 2 | 1 |
| 52 | 0x5c819c | 0x5c81a8 | 2 | 2 |
| 53 | 0x5c81ac | 0x5c81b0 | 1 | 2 |
| 54 | 0x5c81b4 | 0x5c81d0 | 1 | 1 |
| 55 | 0x5c81d4 | 0x5c81dc | 2 | 1 |
| 56 | 0x5c81e0 | 0x5c81e8 | 2 | 2 |
| 57 | 0x5c81ec | 0x5c8208 | 1 | 2 |
| 58 | 0x5c820c | 0x5c8210 | 1 | 2 |
| 59 | 0x5c8214 | 0x5c8218 | 2 | 2 |
| 60 | 0x5c821c | 0x5c8238 | 1 | 1 |
| 61 | 0x5c823c | 0x5c8244 | 2 | 1 |
| 62 | 0x5c8248 | 0x5c8254 | 3 | 2 |
| 63 | 0x5c8258 | 0x5c825c | 1 | 2 |
| 64 | 0x5c8260 | 0x5c827c | 1 | 1 |
| 65 | 0x5c8280 | 0x5c8288 | 2 | 1 |
| 66 | 0x5c828c | 0x5c829c | 2 | 2 |
| 67 | 0x5c82a0 | 0x5c82ac | 1 | 2 |
| 68 | 0x5c82b0 | 0x5c82b4 | 1 | 2 |
| 69 | 0x5c82b8 | 0x5c82d4 | 1 | 1 |
| 70 | 0x5c82d8 | 0x5c82f0 | 2 | 0 |
| 71 | 0x5c82f4 | 0x5c8304 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7e78\n0x5c7ea3"]
    BB1["Block 1\n0x5c7ea4\n0x5c7ea7"]
    BB2["Block 2\n0x5c7ea8\n0x5c7eaf"]
    BB3["Block 3\n0x5c7eb0\n0x5c7eb3"]
    BB4["Block 4\n0x5c7eb4\n0x5c7eb7"]
    BB5["Block 5\n0x5c7eb8\n0x5c7ebf"]
    BB6["Block 6\n0x5c7ec0\n0x5c7ed3"]
    BB7["Block 7\n0x5c7ed4\n0x5c7edb"]
    BB8["Block 8\n0x5c7edc\n0x5c7efb"]
    BB9["Block 9\n0x5c7efc\n0x5c7f07"]
    BB10["Block 10\n0x5c7f08\n0x5c7f17"]
    BB11["Block 11\n0x5c7f18\n0x5c7f1f"]
    BB12["Block 12\n0x5c7f20\n0x5c7f3f"]
    BB13["Block 13\n0x5c7f40\n0x5c7f4b"]
    BB14["Block 14\n0x5c7f4c\n0x5c7f57"]
    BB15["Block 15\n0x5c7f58\n0x5c7f5f"]
    BB16["Block 16\n0x5c7f60\n0x5c7f7f"]
    BB17["Block 17\n0x5c7f80\n0x5c7f8b"]
    BB18["Block 18\n0x5c7f8c\n0x5c7f9b"]
    BB19["Block 19\n0x5c7f9c\n0x5c7fa3"]
    BB20["Block 20\n0x5c7fa4\n0x5c7fc3"]
    BB21["Block 21\n0x5c7fc4\n0x5c7fcf"]
    BB22["Block 22\n0x5c7fd0\n0x5c7fdb"]
    BB23["Block 23\n0x5c7fdc\n0x5c7fe3"]
    BB24["Block 24\n0x5c7fe4\n0x5c8003"]
    BB25["Block 25\n0x5c8004\n0x5c800f"]
    BB26["Block 26\n0x5c8010\n0x5c801f"]
    BB27["Block 27\n0x5c8020\n0x5c8027"]
    BB28["Block 28\n0x5c8028\n0x5c8047"]
    BB29["Block 29\n0x5c8048\n0x5c8053"]
    BB30["Block 30\n0x5c8054\n0x5c805f"]
    BB31["Block 31\n0x5c8060\n0x5c8067"]
    BB32["Block 32\n0x5c8068\n0x5c8087"]
    BB33["Block 33\n0x5c8088\n0x5c8093"]
    BB34["Block 34\n0x5c8094\n0x5c80a3"]
    BB35["Block 35\n0x5c80a4\n0x5c80ab"]
    BB36["Block 36\n0x5c80ac\n0x5c80cb"]
    BB37["Block 37\n0x5c80cc\n0x5c80d7"]
    BB38["Block 38\n0x5c80d8\n0x5c80e3"]
    BB39["Block 39\n0x5c80e4\n0x5c80eb"]
    BB40["Block 40\n0x5c80ec\n0x5c810b"]
    BB41["Block 41\n0x5c810c\n0x5c8117"]
    BB42["Block 42\n0x5c8118\n0x5c8127"]
    BB43["Block 43\n0x5c8128\n0x5c812f"]
    BB44["Block 44\n0x5c8130\n0x5c814f"]
    BB45["Block 45\n0x5c8150\n0x5c815b"]
    BB46["Block 46\n0x5c815c\n0x5c8167"]
    BB47["Block 47\n0x5c8168\n0x5c816f"]
    BB48["Block 48\n0x5c8170\n0x5c818f"]
    BB49["Block 49\n0x5c8190\n0x5c819b"]
    BB50["Block 50\n0x5c819c\n0x5c81ab"]
    BB51["Block 51\n0x5c81ac\n0x5c81b3"]
    BB52["Block 52\n0x5c81b4\n0x5c81d3"]
    BB53["Block 53\n0x5c81d4\n0x5c81df"]
    BB54["Block 54\n0x5c81e0\n0x5c81eb"]
    BB55["Block 55\n0x5c81ec\n0x5c820b"]
    BB56["Block 56\n0x5c820c\n0x5c8213"]
    BB57["Block 57\n0x5c8214\n0x5c821b"]
    BB58["Block 58\n0x5c821c\n0x5c823b"]
    BB59["Block 59\n0x5c823c\n0x5c8247"]
    BB60["Block 60\n0x5c8248\n0x5c8257"]
    BB61["Block 61\n0x5c8258\n0x5c825f"]
    BB62["Block 62\n0x5c8260\n0x5c827f"]
    BB63["Block 63\n0x5c8280\n0x5c828b"]
    BB64["Block 64\n0x5c828c\n0x5c829f"]
    BB65["Block 65\n0x5c82a0\n0x5c82af"]
    BB66["Block 66\n0x5c82b0\n0x5c82b7"]
    BB67["Block 67\n0x5c82b8\n0x5c82d7"]
    BB68["Block 68\n0x5c82d8\n0x5c82f3"]
    BB69["Block 69\n0x5c82f4\n0x5c8307"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB69
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB69
    BB5 -->|"CONDITIONAL JUMP"| BB69
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB60
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB64
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB69
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB69
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c7e78 | 0x5c7ea3 | 11 |
| 1 | 0x5c7ea4 | 0x5c7ea7 | 1 |
| 2 | 0x5c7ea8 | 0x5c7eaf | 2 |
| 3 | 0x5c7eb0 | 0x5c7eb3 | 1 |
| 4 | 0x5c7eb4 | 0x5c7eb7 | 1 |
| 5 | 0x5c7eb8 | 0x5c7ebf | 2 |
| 6 | 0x5c7ec0 | 0x5c7ed3 | 5 |
| 7 | 0x5c7ed4 | 0x5c7edb | 2 |
| 8 | 0x5c7edc | 0x5c7efb | 8 |
| 9 | 0x5c7efc | 0x5c7f07 | 3 |
| 10 | 0x5c7f08 | 0x5c7f17 | 4 |
| 11 | 0x5c7f18 | 0x5c7f1f | 2 |
| 12 | 0x5c7f20 | 0x5c7f3f | 8 |
| 13 | 0x5c7f40 | 0x5c7f4b | 3 |
| 14 | 0x5c7f4c | 0x5c7f57 | 3 |
| 15 | 0x5c7f58 | 0x5c7f5f | 2 |
| 16 | 0x5c7f60 | 0x5c7f7f | 8 |
| 17 | 0x5c7f80 | 0x5c7f8b | 3 |
| 18 | 0x5c7f8c | 0x5c7f9b | 4 |
| 19 | 0x5c7f9c | 0x5c7fa3 | 2 |
| 20 | 0x5c7fa4 | 0x5c7fc3 | 8 |
| 21 | 0x5c7fc4 | 0x5c7fcf | 3 |
| 22 | 0x5c7fd0 | 0x5c7fdb | 3 |
| 23 | 0x5c7fdc | 0x5c7fe3 | 2 |
| 24 | 0x5c7fe4 | 0x5c8003 | 8 |
| 25 | 0x5c8004 | 0x5c800f | 3 |
| 26 | 0x5c8010 | 0x5c801f | 4 |
| 27 | 0x5c8020 | 0x5c8027 | 2 |
| 28 | 0x5c8028 | 0x5c8047 | 8 |
| 29 | 0x5c8048 | 0x5c8053 | 3 |
| 30 | 0x5c8054 | 0x5c805f | 3 |
| 31 | 0x5c8060 | 0x5c8067 | 2 |
| 32 | 0x5c8068 | 0x5c8087 | 8 |
| 33 | 0x5c8088 | 0x5c8093 | 3 |
| 34 | 0x5c8094 | 0x5c80a3 | 4 |
| 35 | 0x5c80a4 | 0x5c80ab | 2 |
| 36 | 0x5c80ac | 0x5c80cb | 8 |
| 37 | 0x5c80cc | 0x5c80d7 | 3 |
| 38 | 0x5c80d8 | 0x5c80e3 | 3 |
| 39 | 0x5c80e4 | 0x5c80eb | 2 |
| 40 | 0x5c80ec | 0x5c810b | 8 |
| 41 | 0x5c810c | 0x5c8117 | 3 |
| 42 | 0x5c8118 | 0x5c8127 | 4 |
| 43 | 0x5c8128 | 0x5c812f | 2 |
| 44 | 0x5c8130 | 0x5c814f | 8 |
| 45 | 0x5c8150 | 0x5c815b | 3 |
| 46 | 0x5c815c | 0x5c8167 | 3 |
| 47 | 0x5c8168 | 0x5c816f | 2 |
| 48 | 0x5c8170 | 0x5c818f | 8 |
| 49 | 0x5c8190 | 0x5c819b | 3 |
| 50 | 0x5c819c | 0x5c81ab | 4 |
| 51 | 0x5c81ac | 0x5c81b3 | 2 |
| 52 | 0x5c81b4 | 0x5c81d3 | 8 |
| 53 | 0x5c81d4 | 0x5c81df | 3 |
| 54 | 0x5c81e0 | 0x5c81eb | 3 |
| 55 | 0x5c81ec | 0x5c820b | 8 |
| 56 | 0x5c820c | 0x5c8213 | 2 |
| 57 | 0x5c8214 | 0x5c821b | 2 |
| 58 | 0x5c821c | 0x5c823b | 8 |
| 59 | 0x5c823c | 0x5c8247 | 3 |
| 60 | 0x5c8248 | 0x5c8257 | 4 |
| 61 | 0x5c8258 | 0x5c825f | 2 |
| 62 | 0x5c8260 | 0x5c827f | 8 |
| 63 | 0x5c8280 | 0x5c828b | 3 |
| 64 | 0x5c828c | 0x5c829f | 5 |
| 65 | 0x5c82a0 | 0x5c82af | 4 |
| 66 | 0x5c82b0 | 0x5c82b7 | 2 |
| 67 | 0x5c82b8 | 0x5c82d7 | 8 |
| 68 | 0x5c82d8 | 0x5c82f3 | 7 |
| 69 | 0x5c82f4 | 0x5c8307 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 3 | 6 |
| 0 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 21 | 23 |
| 20 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 40 | 44 |
| 44 | 45 |
| 45 | 46 |
| 45 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 48 | 52 |
| 52 | 53 |
| 53 | 54 |
| 53 | 55 |
| 52 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 56 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 62 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 0 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Action | e_ControllerAction |
| parameter | ControllerTypeToBeChecked | eControllerType |
| parameter | KeyToBeChecked | typedef RwInt32 sdword |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000d21, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000d51, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000d81, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000db1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000de1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000e11, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000e41, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000e71, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000ea1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10000ed1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |

## Call Graph

```mermaid
flowchart LR
    DeleteMatching3rdPersonControls["DeleteMatching3rdPersonControls"]
    DeleteMatchingActionInitiators_caller["DeleteMatchingActionInitiators"]
    DeleteMatchingActionInitiators_caller --> DeleteMatching3rdPersonControls
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatching3rdPersonControls -->|"call"| ResetSettingOrder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x5c8d74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7f04` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7f48` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7f88` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c7fcc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c800c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8050` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8090` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c80d4` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8114` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8158` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8198` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c81dc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8244` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8288` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c82f0` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878100` | — | — | INDIRECTION | No | Yes |
| `0x8ce4b0` | — | — | DATA | No | Yes |
| `0x5c8e4c` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8f04` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8f5c` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c90e8` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9194` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c9124` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c916c` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::DeleteMatching3rdPersonControls | CControllerConfigManager | WRITE | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

