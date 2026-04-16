# Function: `DeleteMatchingVehicleControls`

> **Qualified Name:** `CControllerConfigManager::DeleteMatchingVehicleControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8604` |
| **Signature** | `void DeleteMatchingVehicleControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 391 |
| **Body Range** | `0x5c8604` .. `0x5c8c1f` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3565
DWARF DIE: 9970ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteMatchingVehicleControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c8604
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void DeleteMatchingVehicleControls(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: eControllerType | eControllerType
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:3565
   DWARF DIE: 9970ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteMatchingVehicleControls(CControllerConfigManager * this,
   e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */

void __thiscall
CControllerConfigManager::DeleteMatchingVehicleControls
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
  if (this->ConfigurationForAction[0x13][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x13][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x13][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_FIREWEAPON_ALT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x12][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x12][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x12][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_FIREWEAPON);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x14][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x14][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x14][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_STEER_LEFT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x15][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x15][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x15][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_STEER_RIGHT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x16][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x16][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x16][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_STEER_UP);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x17][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x17][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x17][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_STEER_DOWN);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x18][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x18][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x18][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_ACCELERATE);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x19][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x19][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x19][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_BRAKE);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1a][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x1a][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x1a][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_RADIO_STATION_UP);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1b][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x1b][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x1b][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_RADIO_STATION_DOWN);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1c][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x1c][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x1c][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_RADIO_TRACK_SKIP);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1d][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x1d][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x1d][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_HORN);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1e][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x1e][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x1e][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,TOGGLE_SUBMISSIONS);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x1f][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x1f][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x1f][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_HANDBRAKE);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x22][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x22][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x22][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_LOOKLEFT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x23][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x23][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x23][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_LOOKRIGHT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x24][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x24][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x24][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_LOOKBEHIND);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x25][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x25][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x25][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_MOUSELOOK);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x26][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x26][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x26][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_TURRETLEFT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x27][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x27][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x27][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_TURRETRIGHT);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x28][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[0x28][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[0x28][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_TURRETUP);
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[0x29][ControllerTypeToBeChecked].m_uiActionInitiator !=
      KeyToBeChecked) {
    return;
  }
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
  if (ControllerTypeToBeChecked < 4) {
    this->ConfigurationForAction[0x29][ControllerTypeToBeChecked].m_uiActionInitiator =
         *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
    this->ConfigurationForAction[0x29][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
  }
  ResetSettingOrder(this,VEHICLE_TURRETDOWN);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 18 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 19 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 22 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 24 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 26 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 30 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 31 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 34 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 35 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 37 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 44 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 46 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 50 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 51 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 56 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 60 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x5c8618` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x5c8620` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 65 | `0x5c8620` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 66 | `0x5c8628` | **CBRANCH** | `` | `(ram, 0x5c8640, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x5c862c` | **CBRANCH** | `` | `(ram, 0x5c8638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5c8630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 69 | `0x5c8634` | **CBRANCH** | `` | `(ram, 0x5c8c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5c8638` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 71 | `0x5c8638` | **CBRANCH** | `` | `(ram, 0x5c8648, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 72 | `0x5c8640` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 73 | `0x5c8644` | **CBRANCH** | `` | `(ram, 0x5c8c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x5c8648` | **INT_ZEXT** | `(unique, 0x10000280, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 75 | `0x5c8648` | **INT_ZEXT** | `(unique, 0x10000288, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x5c864c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012f0, 8)` | Load value from memory address |
| 77 | `0x5c864c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5c864c` | **PTRADD** | `(unique, 0x10000c10, 8)` | `(unique, 0x10000298, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5c864c` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(unique, 0x10000c10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c864c` | **PTRSUB** | `(unique, 0x100012f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c864c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c18, 8), (unique, 0x10000280, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5c8654` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 83 | `0x5c8658` | **CBRANCH** | `` | `(ram, 0x5c8690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x5c8660` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 85 | `0x5c8660` | **CBRANCH** | `` | `(ram, 0x5c8684, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5c866c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001711, 4)` | Sign-extend integer to a larger bit-width |
| 87 | `0x5c866c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 88 | `0x5c866c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5c866c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001715, 8)` | Load value from memory address |
| 90 | `0x5c866c` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c866c` | **CAST** | `(unique, 0x10001711, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 92 | `0x5c866c` | **CAST** | `(unique, 0x10001715, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 93 | `0x5c8678` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5c8678` | **PTRADD** | `(unique, 0x10000c28, 8)` | `(unique, 0x100002b8, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5c8678` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(unique, 0x10000c28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5c8678` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c30, 8), (unique, 0x10000288, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x5c867c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001308, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 98 | `0x5c867c` | **PTRSUB** | `(unique, 0x10001308, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5c8680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 100 | `0x5c8680` | **PTRSUB** | `(unique, 0x100002d0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5c8680` | **PTRADD** | `(unique, 0x10000c48, 8)` | `(unique, 0x100002d0, 8), (const, 0x13, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x5c8680` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(unique, 0x10000c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5c8680` | **PTRADD** | `(unique, 0x10001310, 8)` | `(unique, 0x10000c50, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5c8680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001310, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5c868c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x13, 4)` | Direct function call |
| 106 | `0x5c8694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001320, 8)` | Load value from memory address |
| 107 | `0x5c8694` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5c8694` | **PTRADD** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000328, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x5c8694` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000c60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5c8694` | **PTRSUB** | `(unique, 0x10001320, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5c8694` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c68, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x5c8698` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 113 | `0x5c869c` | **CBRANCH** | `` | `(ram, 0x5c86d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5c86a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 115 | `0x5c86a4` | **CBRANCH** | `` | `(ram, 0x5c86c8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x5c86b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000171d, 4)` | Sign-extend integer to a larger bit-width |
| 117 | `0x5c86b0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 118 | `0x5c86b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x5c86b0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001721, 8)` | Load value from memory address |
| 120 | `0x5c86b0` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5c86b0` | **CAST** | `(unique, 0x1000171d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 122 | `0x5c86b0` | **CAST** | `(unique, 0x10001721, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 123 | `0x5c86bc` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5c86bc` | **PTRADD** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000348, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5c86bc` | **PTRSUB** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000c78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x5c86bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000c80, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x5c86c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001338, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 128 | `0x5c86c0` | **PTRSUB** | `(unique, 0x10001338, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5c86c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 130 | `0x5c86c4` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5c86c4` | **PTRADD** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000360, 8), (const, 0x12, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5c86c4` | **PTRSUB** | `(unique, 0x10000ca0, 8)` | `(unique, 0x10000c98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5c86c4` | **PTRADD** | `(unique, 0x10001340, 8)` | `(unique, 0x10000ca0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x5c86c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001340, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5c86d0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x12, 4)` | Direct function call |
| 136 | `0x5c86d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001350, 8)` | Load value from memory address |
| 137 | `0x5c86d4` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5c86d4` | **PTRADD** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000378, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x5c86d4` | **PTRSUB** | `(unique, 0x10000cb8, 8)` | `(unique, 0x10000cb0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5c86d4` | **PTRSUB** | `(unique, 0x10001350, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5c86d4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cb8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x5c86d8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 143 | `0x5c86dc` | **CBRANCH** | `` | `(ram, 0x5c8714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5c86e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 145 | `0x5c86e4` | **CBRANCH** | `` | `(ram, 0x5c8708, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x5c86f0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001729, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x5c86f0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 148 | `0x5c86f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x5c86f0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000172d, 8)` | Load value from memory address |
| 150 | `0x5c86f0` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5c86f0` | **CAST** | `(unique, 0x10001729, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 152 | `0x5c86f0` | **CAST** | `(unique, 0x1000172d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 153 | `0x5c86fc` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5c86fc` | **PTRADD** | `(unique, 0x10000cc8, 8)` | `(unique, 0x10000398, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5c86fc` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000cc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5c86fc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000cd0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5c8700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001368, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 158 | `0x5c8700` | **PTRSUB** | `(unique, 0x10001368, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5c8704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 160 | `0x5c8704` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5c8704` | **PTRADD** | `(unique, 0x10000ce8, 8)` | `(unique, 0x100003b0, 8), (const, 0x14, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5c8704` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(unique, 0x10000ce8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c8704` | **PTRADD** | `(unique, 0x10001370, 8)` | `(unique, 0x10000cf0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5c8704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001370, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5c8710` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x14, 4)` | Direct function call |
| 166 | `0x5c8718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001380, 8)` | Load value from memory address |
| 167 | `0x5c8718` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5c8718` | **PTRADD** | `(unique, 0x10000d00, 8)` | `(unique, 0x10000408, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x5c8718` | **PTRSUB** | `(unique, 0x10000d08, 8)` | `(unique, 0x10000d00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5c8718` | **PTRSUB** | `(unique, 0x10001380, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x5c8718` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d08, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x5c871c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 173 | `0x5c8720` | **CBRANCH** | `` | `(ram, 0x5c8758, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x5c8728` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 175 | `0x5c8728` | **CBRANCH** | `` | `(ram, 0x5c874c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 176 | `0x5c8734` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001735, 4)` | Sign-extend integer to a larger bit-width |
| 177 | `0x5c8734` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 178 | `0x5c8734` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001c8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x5c8734` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001739, 8)` | Load value from memory address |
| 180 | `0x5c8734` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5c8734` | **CAST** | `(unique, 0x10001735, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 182 | `0x5c8734` | **CAST** | `(unique, 0x10001739, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 183 | `0x5c8740` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x5c8740` | **PTRADD** | `(unique, 0x10000d18, 8)` | `(unique, 0x10000428, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x5c8740` | **PTRSUB** | `(unique, 0x10000d20, 8)` | `(unique, 0x10000d18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5c8740` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000d20, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 187 | `0x5c8744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001398, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 188 | `0x5c8744` | **PTRSUB** | `(unique, 0x10001398, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5c8748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 190 | `0x5c8748` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x5c8748` | **PTRADD** | `(unique, 0x10000d38, 8)` | `(unique, 0x10000440, 8), (const, 0x15, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x5c8748` | **PTRSUB** | `(unique, 0x10000d40, 8)` | `(unique, 0x10000d38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5c8748` | **PTRADD** | `(unique, 0x100013a0, 8)` | `(unique, 0x10000d40, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x5c8748` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5c8754` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x15, 4)` | Direct function call |
| 196 | `0x5c8758` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b0, 8)` | Load value from memory address |
| 197 | `0x5c8758` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5c8758` | **PTRADD** | `(unique, 0x10000d50, 8)` | `(unique, 0x10000458, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x5c8758` | **PTRSUB** | `(unique, 0x10000d58, 8)` | `(unique, 0x10000d50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5c8758` | **PTRSUB** | `(unique, 0x100013b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x5c8758` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d58, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x5c875c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 203 | `0x5c8760` | **CBRANCH** | `` | `(ram, 0x5c8798, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x5c8768` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 205 | `0x5c8768` | **CBRANCH** | `` | `(ram, 0x5c878c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 206 | `0x5c8774` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001741, 4)` | Sign-extend integer to a larger bit-width |
| 207 | `0x5c8774` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 208 | `0x5c8774` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x5c8774` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001745, 8)` | Load value from memory address |
| 210 | `0x5c8774` | **PTRSUB** | `(unique, 0x100001d0, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5c8774` | **CAST** | `(unique, 0x10001741, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 212 | `0x5c8774` | **CAST** | `(unique, 0x10001745, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 213 | `0x5c8780` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5c8780` | **PTRADD** | `(unique, 0x10000d68, 8)` | `(unique, 0x10000478, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 215 | `0x5c8780` | **PTRSUB** | `(unique, 0x10000d70, 8)` | `(unique, 0x10000d68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5c8780` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000d70, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 217 | `0x5c8784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013c8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 218 | `0x5c8784` | **PTRSUB** | `(unique, 0x100013c8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5c8788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 220 | `0x5c8788` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x5c8788` | **PTRADD** | `(unique, 0x10000d88, 8)` | `(unique, 0x10000490, 8), (const, 0x16, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x5c8788` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(unique, 0x10000d88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5c8788` | **PTRADD** | `(unique, 0x100013d0, 8)` | `(unique, 0x10000d90, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5c8788` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5c8794` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x16, 4)` | Direct function call |
| 226 | `0x5c879c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100013e0, 8)` | Load value from memory address |
| 227 | `0x5c879c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5c879c` | **PTRADD** | `(unique, 0x10000da0, 8)` | `(unique, 0x100004e8, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x5c879c` | **PTRSUB** | `(unique, 0x10000da8, 8)` | `(unique, 0x10000da0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5c879c` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5c879c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000da8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x5c87a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 233 | `0x5c87a4` | **CBRANCH** | `` | `(ram, 0x5c87dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x5c87ac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 235 | `0x5c87ac` | **CBRANCH** | `` | `(ram, 0x5c87d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 236 | `0x5c87b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000174d, 4)` | Sign-extend integer to a larger bit-width |
| 237 | `0x5c87b8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 238 | `0x5c87b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001d8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x5c87b8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001751, 8)` | Load value from memory address |
| 240 | `0x5c87b8` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5c87b8` | **CAST** | `(unique, 0x1000174d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 242 | `0x5c87b8` | **CAST** | `(unique, 0x10001751, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 243 | `0x5c87c4` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5c87c4` | **PTRADD** | `(unique, 0x10000db8, 8)` | `(unique, 0x10000508, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x5c87c4` | **PTRSUB** | `(unique, 0x10000dc0, 8)` | `(unique, 0x10000db8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5c87c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000dc0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x5c87c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 248 | `0x5c87c8` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5c87cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 250 | `0x5c87cc` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5c87cc` | **PTRADD** | `(unique, 0x10000dd8, 8)` | `(unique, 0x10000520, 8), (const, 0x17, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 252 | `0x5c87cc` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(unique, 0x10000dd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x5c87cc` | **PTRADD** | `(unique, 0x10001400, 8)` | `(unique, 0x10000de0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x5c87cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001400, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x5c87d8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x17, 4)` | Direct function call |
| 256 | `0x5c87dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001410, 8)` | Load value from memory address |
| 257 | `0x5c87dc` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5c87dc` | **PTRADD** | `(unique, 0x10000df0, 8)` | `(unique, 0x10000538, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 259 | `0x5c87dc` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(unique, 0x10000df0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5c87dc` | **PTRSUB** | `(unique, 0x10001410, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5c87dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000df8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 262 | `0x5c87e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 263 | `0x5c87e4` | **CBRANCH** | `` | `(ram, 0x5c881c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 264 | `0x5c87ec` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 265 | `0x5c87ec` | **CBRANCH** | `` | `(ram, 0x5c8810, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x5c87f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001759, 4)` | Sign-extend integer to a larger bit-width |
| 267 | `0x5c87f8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 268 | `0x5c87f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x5c87f8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000175d, 8)` | Load value from memory address |
| 270 | `0x5c87f8` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x5c87f8` | **CAST** | `(unique, 0x10001759, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 272 | `0x5c87f8` | **CAST** | `(unique, 0x1000175d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 273 | `0x5c8804` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x5c8804` | **PTRADD** | `(unique, 0x10000e08, 8)` | `(unique, 0x10000558, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x5c8804` | **PTRSUB** | `(unique, 0x10000e10, 8)` | `(unique, 0x10000e08, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5c8804` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000e10, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x5c8808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001428, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 278 | `0x5c8808` | **PTRSUB** | `(unique, 0x10001428, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x5c880c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 280 | `0x5c880c` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x5c880c` | **PTRADD** | `(unique, 0x10000e28, 8)` | `(unique, 0x10000570, 8), (const, 0x18, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x5c880c` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(unique, 0x10000e28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5c880c` | **PTRADD** | `(unique, 0x10001430, 8)` | `(unique, 0x10000e30, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 284 | `0x5c880c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001430, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5c8818` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x18, 4)` | Direct function call |
| 286 | `0x5c8820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001440, 8)` | Load value from memory address |
| 287 | `0x5c8820` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5c8820` | **PTRADD** | `(unique, 0x10000e40, 8)` | `(unique, 0x100005c8, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x5c8820` | **PTRSUB** | `(unique, 0x10000e48, 8)` | `(unique, 0x10000e40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5c8820` | **PTRSUB** | `(unique, 0x10001440, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5c8820` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e48, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 292 | `0x5c8824` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 293 | `0x5c8828` | **CBRANCH** | `` | `(ram, 0x5c8860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 294 | `0x5c8830` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 295 | `0x5c8830` | **CBRANCH** | `` | `(ram, 0x5c8854, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 296 | `0x5c883c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001765, 4)` | Sign-extend integer to a larger bit-width |
| 297 | `0x5c883c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 298 | `0x5c883c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x5c883c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001769, 8)` | Load value from memory address |
| 300 | `0x5c883c` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5c883c` | **CAST** | `(unique, 0x10001765, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 302 | `0x5c883c` | **CAST** | `(unique, 0x10001769, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 303 | `0x5c8848` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5c8848` | **PTRADD** | `(unique, 0x10000e58, 8)` | `(unique, 0x100005e8, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x5c8848` | **PTRSUB** | `(unique, 0x10000e60, 8)` | `(unique, 0x10000e58, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5c8848` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000e60, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x5c884c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001458, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 308 | `0x5c884c` | **PTRSUB** | `(unique, 0x10001458, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5c8850` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 310 | `0x5c8850` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x5c8850` | **PTRADD** | `(unique, 0x10000e78, 8)` | `(unique, 0x10000600, 8), (const, 0x19, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x5c8850` | **PTRSUB** | `(unique, 0x10000e80, 8)` | `(unique, 0x10000e78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x5c8850` | **PTRADD** | `(unique, 0x10001460, 8)` | `(unique, 0x10000e80, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x5c8850` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001460, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5c885c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x19, 4)` | Direct function call |
| 316 | `0x5c8860` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001470, 8)` | Load value from memory address |
| 317 | `0x5c8860` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5c8860` | **PTRADD** | `(unique, 0x10000e90, 8)` | `(unique, 0x10000618, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x5c8860` | **PTRSUB** | `(unique, 0x10000e98, 8)` | `(unique, 0x10000e90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5c8860` | **PTRSUB** | `(unique, 0x10001470, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5c8860` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e98, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x5c8864` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 323 | `0x5c8868` | **CBRANCH** | `` | `(ram, 0x5c88a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x5c8870` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 325 | `0x5c8870` | **CBRANCH** | `` | `(ram, 0x5c8894, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 326 | `0x5c887c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001771, 4)` | Sign-extend integer to a larger bit-width |
| 327 | `0x5c887c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 328 | `0x5c887c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x5c887c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001775, 8)` | Load value from memory address |
| 330 | `0x5c887c` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x5c887c` | **CAST** | `(unique, 0x10001771, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 332 | `0x5c887c` | **CAST** | `(unique, 0x10001775, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 333 | `0x5c8888` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5c8888` | **PTRADD** | `(unique, 0x10000ea8, 8)` | `(unique, 0x10000638, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x5c8888` | **PTRSUB** | `(unique, 0x10000eb0, 8)` | `(unique, 0x10000ea8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5c8888` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000eb0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x5c888c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001488, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 338 | `0x5c888c` | **PTRSUB** | `(unique, 0x10001488, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5c8890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 340 | `0x5c8890` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x5c8890` | **PTRADD** | `(unique, 0x10000ec8, 8)` | `(unique, 0x10000650, 8), (const, 0x1a, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x5c8890` | **PTRSUB** | `(unique, 0x10000ed0, 8)` | `(unique, 0x10000ec8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5c8890` | **PTRADD** | `(unique, 0x10001490, 8)` | `(unique, 0x10000ed0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x5c8890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001490, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5c889c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1a, 4)` | Direct function call |
| 346 | `0x5c88a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014a0, 8)` | Load value from memory address |
| 347 | `0x5c88a4` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5c88a4` | **PTRADD** | `(unique, 0x10000ee0, 8)` | `(unique, 0x100006a8, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x5c88a4` | **PTRSUB** | `(unique, 0x10000ee8, 8)` | `(unique, 0x10000ee0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5c88a4` | **PTRSUB** | `(unique, 0x100014a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5c88a4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x5c88a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 353 | `0x5c88ac` | **CBRANCH** | `` | `(ram, 0x5c88e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 354 | `0x5c88b4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 355 | `0x5c88b4` | **CBRANCH** | `` | `(ram, 0x5c88d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x5c88c0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000177d, 4)` | Sign-extend integer to a larger bit-width |
| 357 | `0x5c88c0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 358 | `0x5c88c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 359 | `0x5c88c0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001781, 8)` | Load value from memory address |
| 360 | `0x5c88c0` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5c88c0` | **CAST** | `(unique, 0x1000177d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 362 | `0x5c88c0` | **CAST** | `(unique, 0x10001781, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 363 | `0x5c88cc` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5c88cc` | **PTRADD** | `(unique, 0x10000ef8, 8)` | `(unique, 0x100006c8, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5c88cc` | **PTRSUB** | `(unique, 0x10000f00, 8)` | `(unique, 0x10000ef8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5c88cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f00, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x5c88d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014b8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 368 | `0x5c88d0` | **PTRSUB** | `(unique, 0x100014b8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5c88d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 370 | `0x5c88d4` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5c88d4` | **PTRADD** | `(unique, 0x10000f18, 8)` | `(unique, 0x100006e0, 8), (const, 0x1b, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x5c88d4` | **PTRSUB** | `(unique, 0x10000f20, 8)` | `(unique, 0x10000f18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5c88d4` | **PTRADD** | `(unique, 0x100014c0, 8)` | `(unique, 0x10000f20, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x5c88d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5c88e0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1b, 4)` | Direct function call |
| 376 | `0x5c88e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100014d0, 8)` | Load value from memory address |
| 377 | `0x5c88e4` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5c88e4` | **PTRADD** | `(unique, 0x10000f30, 8)` | `(unique, 0x100006f8, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x5c88e4` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(unique, 0x10000f30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5c88e4` | **PTRSUB** | `(unique, 0x100014d0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5c88e4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f38, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 382 | `0x5c88e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 383 | `0x5c88ec` | **CBRANCH** | `` | `(ram, 0x5c8924, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 384 | `0x5c88f4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 385 | `0x5c88f4` | **CBRANCH** | `` | `(ram, 0x5c8918, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 386 | `0x5c8900` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001789, 4)` | Sign-extend integer to a larger bit-width |
| 387 | `0x5c8900` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 388 | `0x5c8900` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000200, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5c8900` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000178d, 8)` | Load value from memory address |
| 390 | `0x5c8900` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5c8900` | **CAST** | `(unique, 0x10001789, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 392 | `0x5c8900` | **CAST** | `(unique, 0x1000178d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 393 | `0x5c890c` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5c890c` | **PTRADD** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000718, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 395 | `0x5c890c` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(unique, 0x10000f48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5c890c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f50, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 397 | `0x5c8910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014e8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 398 | `0x5c8910` | **PTRSUB** | `(unique, 0x100014e8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5c8914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 400 | `0x5c8914` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5c8914` | **PTRADD** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000730, 8), (const, 0x1c, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 402 | `0x5c8914` | **PTRSUB** | `(unique, 0x10000f70, 8)` | `(unique, 0x10000f68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x5c8914` | **PTRADD** | `(unique, 0x100014f0, 8)` | `(unique, 0x10000f70, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 404 | `0x5c8914` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014f0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5c8920` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1c, 4)` | Direct function call |
| 406 | `0x5c8928` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001500, 8)` | Load value from memory address |
| 407 | `0x5c8928` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5c8928` | **PTRADD** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000788, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x5c8928` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x5c8928` | **PTRSUB** | `(unique, 0x10001500, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5c8928` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f88, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5c892c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 413 | `0x5c8930` | **CBRANCH** | `` | `(ram, 0x5c8968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 414 | `0x5c8938` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 415 | `0x5c8938` | **CBRANCH** | `` | `(ram, 0x5c895c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 416 | `0x5c8944` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001795, 4)` | Sign-extend integer to a larger bit-width |
| 417 | `0x5c8944` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 418 | `0x5c8944` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000208, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x5c8944` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001799, 8)` | Load value from memory address |
| 420 | `0x5c8944` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5c8944` | **CAST** | `(unique, 0x10001795, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 422 | `0x5c8944` | **CAST** | `(unique, 0x10001799, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 423 | `0x5c8950` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5c8950` | **PTRADD** | `(unique, 0x10000f98, 8)` | `(unique, 0x100007a8, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x5c8950` | **PTRSUB** | `(unique, 0x10000fa0, 8)` | `(unique, 0x10000f98, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x5c8950` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000fa0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x5c8954` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001518, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 428 | `0x5c8954` | **PTRSUB** | `(unique, 0x10001518, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5c8958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 430 | `0x5c8958` | **PTRSUB** | `(unique, 0x100007c0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5c8958` | **PTRADD** | `(unique, 0x10000fb8, 8)` | `(unique, 0x100007c0, 8), (const, 0x1d, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x5c8958` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(unique, 0x10000fb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x5c8958` | **PTRADD** | `(unique, 0x10001520, 8)` | `(unique, 0x10000fc0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 434 | `0x5c8958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001520, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5c8964` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1d, 4)` | Direct function call |
| 436 | `0x5c8968` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001530, 8)` | Load value from memory address |
| 437 | `0x5c8968` | **PTRSUB** | `(unique, 0x100007d8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5c8968` | **PTRADD** | `(unique, 0x10000fd0, 8)` | `(unique, 0x100007d8, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 439 | `0x5c8968` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(unique, 0x10000fd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5c8968` | **PTRSUB** | `(unique, 0x10001530, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5c8968` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fd8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x5c896c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 443 | `0x5c8970` | **CBRANCH** | `` | `(ram, 0x5c89a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 444 | `0x5c8978` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 445 | `0x5c8978` | **CBRANCH** | `` | `(ram, 0x5c899c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 446 | `0x5c8984` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100017a1, 4)` | Sign-extend integer to a larger bit-width |
| 447 | `0x5c8984` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 448 | `0x5c8984` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000210, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x5c8984` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017a5, 8)` | Load value from memory address |
| 450 | `0x5c8984` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x5c8984` | **CAST** | `(unique, 0x100017a1, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 452 | `0x5c8984` | **CAST** | `(unique, 0x100017a5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 453 | `0x5c8990` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x5c8990` | **PTRADD** | `(unique, 0x10000fe8, 8)` | `(unique, 0x100007f8, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x5c8990` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000fe8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x5c8990` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ff0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x5c8994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001548, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 458 | `0x5c8994` | **PTRSUB** | `(unique, 0x10001548, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5c8998` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 460 | `0x5c8998` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5c8998` | **PTRADD** | `(unique, 0x10001008, 8)` | `(unique, 0x10000810, 8), (const, 0x1e, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x5c8998` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(unique, 0x10001008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x5c8998` | **PTRADD** | `(unique, 0x10001550, 8)` | `(unique, 0x10001010, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x5c8998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001550, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5c89a4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1e, 4)` | Direct function call |
| 466 | `0x5c89ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001560, 8)` | Load value from memory address |
| 467 | `0x5c89ac` | **PTRSUB** | `(unique, 0x10000868, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5c89ac` | **PTRADD** | `(unique, 0x10001020, 8)` | `(unique, 0x10000868, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x5c89ac` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0x10001020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5c89ac` | **PTRSUB** | `(unique, 0x10001560, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5c89ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001028, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x5c89b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 473 | `0x5c89b4` | **CBRANCH** | `` | `(ram, 0x5c89ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x5c89bc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 475 | `0x5c89bc` | **CBRANCH** | `` | `(ram, 0x5c89e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x5c89c8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100017ad, 4)` | Sign-extend integer to a larger bit-width |
| 477 | `0x5c89c8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 478 | `0x5c89c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000218, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 479 | `0x5c89c8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017b1, 8)` | Load value from memory address |
| 480 | `0x5c89c8` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5c89c8` | **CAST** | `(unique, 0x100017ad, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 482 | `0x5c89c8` | **CAST** | `(unique, 0x100017b1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 483 | `0x5c89d4` | **PTRSUB** | `(unique, 0x10000888, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x5c89d4` | **PTRADD** | `(unique, 0x10001038, 8)` | `(unique, 0x10000888, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x5c89d4` | **PTRSUB** | `(unique, 0x10001040, 8)` | `(unique, 0x10001038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x5c89d4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001040, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 487 | `0x5c89d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001578, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 488 | `0x5c89d8` | **PTRSUB** | `(unique, 0x10001578, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5c89dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 490 | `0x5c89dc` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5c89dc` | **PTRADD** | `(unique, 0x10001058, 8)` | `(unique, 0x100008a0, 8), (const, 0x1f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 492 | `0x5c89dc` | **PTRSUB** | `(unique, 0x10001060, 8)` | `(unique, 0x10001058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5c89dc` | **PTRADD** | `(unique, 0x10001580, 8)` | `(unique, 0x10001060, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x5c89dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001580, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5c89e8` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1f, 4)` | Direct function call |
| 496 | `0x5c89ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001590, 8)` | Load value from memory address |
| 497 | `0x5c89ec` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5c89ec` | **PTRADD** | `(unique, 0x10001070, 8)` | `(unique, 0x100008b8, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 499 | `0x5c89ec` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(unique, 0x10001070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5c89ec` | **PTRSUB** | `(unique, 0x10001590, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5c89ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001078, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 502 | `0x5c89f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 503 | `0x5c89f4` | **CBRANCH** | `` | `(ram, 0x5c8a2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 504 | `0x5c89fc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 505 | `0x5c89fc` | **CBRANCH** | `` | `(ram, 0x5c8a20, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 506 | `0x5c8a08` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100017b9, 4)` | Sign-extend integer to a larger bit-width |
| 507 | `0x5c8a08` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 508 | `0x5c8a08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000220, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x5c8a08` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017bd, 8)` | Load value from memory address |
| 510 | `0x5c8a08` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x5c8a08` | **CAST** | `(unique, 0x100017b9, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 512 | `0x5c8a08` | **CAST** | `(unique, 0x100017bd, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 513 | `0x5c8a14` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5c8a14` | **PTRADD** | `(unique, 0x10001088, 8)` | `(unique, 0x100008d8, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x5c8a14` | **PTRSUB** | `(unique, 0x10001090, 8)` | `(unique, 0x10001088, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5c8a14` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001090, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x5c8a18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 518 | `0x5c8a18` | **PTRSUB** | `(unique, 0x100015a8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x5c8a1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 520 | `0x5c8a1c` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x5c8a1c` | **PTRADD** | `(unique, 0x100010a8, 8)` | `(unique, 0x100008f0, 8), (const, 0x22, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 522 | `0x5c8a1c` | **PTRSUB** | `(unique, 0x100010b0, 8)` | `(unique, 0x100010a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x5c8a1c` | **PTRADD** | `(unique, 0x100015b0, 8)` | `(unique, 0x100010b0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 524 | `0x5c8a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015b0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5c8a28` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x22, 4)` | Direct function call |
| 526 | `0x5c8a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015c0, 8)` | Load value from memory address |
| 527 | `0x5c8a30` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5c8a30` | **PTRADD** | `(unique, 0x100010c0, 8)` | `(unique, 0x10000948, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 529 | `0x5c8a30` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(unique, 0x100010c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5c8a30` | **PTRSUB** | `(unique, 0x100015c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x5c8a30` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010c8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x5c8a34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 533 | `0x5c8a38` | **CBRANCH** | `` | `(ram, 0x5c8a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x5c8a40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 535 | `0x5c8a40` | **CBRANCH** | `` | `(ram, 0x5c8a64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 536 | `0x5c8a4c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100017c5, 4)` | Sign-extend integer to a larger bit-width |
| 537 | `0x5c8a4c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 538 | `0x5c8a4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000228, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 539 | `0x5c8a4c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017c9, 8)` | Load value from memory address |
| 540 | `0x5c8a4c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5c8a4c` | **CAST** | `(unique, 0x100017c5, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 542 | `0x5c8a4c` | **CAST** | `(unique, 0x100017c9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 543 | `0x5c8a58` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x5c8a58` | **PTRADD** | `(unique, 0x100010d8, 8)` | `(unique, 0x10000968, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x5c8a58` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(unique, 0x100010d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5c8a58` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100010e0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x5c8a5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015d8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 548 | `0x5c8a5c` | **PTRSUB** | `(unique, 0x100015d8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x5c8a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 550 | `0x5c8a60` | **PTRSUB** | `(unique, 0x10000980, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5c8a60` | **PTRADD** | `(unique, 0x100010f8, 8)` | `(unique, 0x10000980, 8), (const, 0x23, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x5c8a60` | **PTRSUB** | `(unique, 0x10001100, 8)` | `(unique, 0x100010f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x5c8a60` | **PTRADD** | `(unique, 0x100015e0, 8)` | `(unique, 0x10001100, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 554 | `0x5c8a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015e0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x5c8a6c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x23, 4)` | Direct function call |
| 556 | `0x5c8a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100015f0, 8)` | Load value from memory address |
| 557 | `0x5c8a70` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x5c8a70` | **PTRADD** | `(unique, 0x10001110, 8)` | `(unique, 0x10000998, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 559 | `0x5c8a70` | **PTRSUB** | `(unique, 0x10001118, 8)` | `(unique, 0x10001110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5c8a70` | **PTRSUB** | `(unique, 0x100015f0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5c8a70` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001118, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x5c8a74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 563 | `0x5c8a78` | **CBRANCH** | `` | `(ram, 0x5c8ab0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 564 | `0x5c8a80` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 565 | `0x5c8a80` | **CBRANCH** | `` | `(ram, 0x5c8aa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 566 | `0x5c8a8c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100017d1, 4)` | Sign-extend integer to a larger bit-width |
| 567 | `0x5c8a8c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 568 | `0x5c8a8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000230, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 569 | `0x5c8a8c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d5, 8)` | Load value from memory address |
| 570 | `0x5c8a8c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x5c8a8c` | **CAST** | `(unique, 0x100017d1, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 572 | `0x5c8a8c` | **CAST** | `(unique, 0x100017d5, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 573 | `0x5c8a98` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x5c8a98` | **PTRADD** | `(unique, 0x10001128, 8)` | `(unique, 0x100009b8, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x5c8a98` | **PTRSUB** | `(unique, 0x10001130, 8)` | `(unique, 0x10001128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x5c8a98` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001130, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x5c8a9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001608, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 578 | `0x5c8a9c` | **PTRSUB** | `(unique, 0x10001608, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x5c8aa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 580 | `0x5c8aa0` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x5c8aa0` | **PTRADD** | `(unique, 0x10001148, 8)` | `(unique, 0x100009d0, 8), (const, 0x24, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x5c8aa0` | **PTRSUB** | `(unique, 0x10001150, 8)` | `(unique, 0x10001148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5c8aa0` | **PTRADD** | `(unique, 0x10001610, 8)` | `(unique, 0x10001150, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x5c8aa0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001610, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x5c8aac` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x24, 4)` | Direct function call |
| 586 | `0x5c8ab4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001620, 8)` | Load value from memory address |
| 587 | `0x5c8ab4` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x5c8ab4` | **PTRADD** | `(unique, 0x10001160, 8)` | `(unique, 0x10000a28, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 589 | `0x5c8ab4` | **PTRSUB** | `(unique, 0x10001168, 8)` | `(unique, 0x10001160, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5c8ab4` | **PTRSUB** | `(unique, 0x10001620, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x5c8ab4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001168, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 592 | `0x5c8ab8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 593 | `0x5c8abc` | **CBRANCH** | `` | `(ram, 0x5c8af4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 594 | `0x5c8ac4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 595 | `0x5c8ac4` | **CBRANCH** | `` | `(ram, 0x5c8ae8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 596 | `0x5c8ad0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100017dd, 4)` | Sign-extend integer to a larger bit-width |
| 597 | `0x5c8ad0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 598 | `0x5c8ad0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000238, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x5c8ad0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017e1, 8)` | Load value from memory address |
| 600 | `0x5c8ad0` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x5c8ad0` | **CAST** | `(unique, 0x100017dd, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 602 | `0x5c8ad0` | **CAST** | `(unique, 0x100017e1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 603 | `0x5c8adc` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x5c8adc` | **PTRADD** | `(unique, 0x10001178, 8)` | `(unique, 0x10000a48, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 605 | `0x5c8adc` | **PTRSUB** | `(unique, 0x10001180, 8)` | `(unique, 0x10001178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x5c8adc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001180, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x5c8ae0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001638, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 608 | `0x5c8ae0` | **PTRSUB** | `(unique, 0x10001638, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x5c8ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 610 | `0x5c8ae4` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x5c8ae4` | **PTRADD** | `(unique, 0x10001198, 8)` | `(unique, 0x10000a60, 8), (const, 0x25, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 612 | `0x5c8ae4` | **PTRSUB** | `(unique, 0x100011a0, 8)` | `(unique, 0x10001198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x5c8ae4` | **PTRADD** | `(unique, 0x10001640, 8)` | `(unique, 0x100011a0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 614 | `0x5c8ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001640, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x5c8af0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x25, 4)` | Direct function call |
| 616 | `0x5c8af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001650, 8)` | Load value from memory address |
| 617 | `0x5c8af4` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x5c8af4` | **PTRADD** | `(unique, 0x100011b0, 8)` | `(unique, 0x10000a78, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x5c8af4` | **PTRSUB** | `(unique, 0x100011b8, 8)` | `(unique, 0x100011b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x5c8af4` | **PTRSUB** | `(unique, 0x10001650, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x5c8af4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100011b8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 622 | `0x5c8af8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 623 | `0x5c8afc` | **CBRANCH** | `` | `(ram, 0x5c8b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 624 | `0x5c8b04` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 625 | `0x5c8b04` | **CBRANCH** | `` | `(ram, 0x5c8b28, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 626 | `0x5c8b10` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100017e9, 4)` | Sign-extend integer to a larger bit-width |
| 627 | `0x5c8b10` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 628 | `0x5c8b10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000240, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 629 | `0x5c8b10` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ed, 8)` | Load value from memory address |
| 630 | `0x5c8b10` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5c8b10` | **CAST** | `(unique, 0x100017e9, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 632 | `0x5c8b10` | **CAST** | `(unique, 0x100017ed, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 633 | `0x5c8b1c` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x5c8b1c` | **PTRADD** | `(unique, 0x100011c8, 8)` | `(unique, 0x10000a98, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 635 | `0x5c8b1c` | **PTRSUB** | `(unique, 0x100011d0, 8)` | `(unique, 0x100011c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x5c8b1c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100011d0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 637 | `0x5c8b20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001668, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 638 | `0x5c8b20` | **PTRSUB** | `(unique, 0x10001668, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x5c8b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 640 | `0x5c8b24` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x5c8b24` | **PTRADD** | `(unique, 0x100011e8, 8)` | `(unique, 0x10000ab0, 8), (const, 0x26, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 642 | `0x5c8b24` | **PTRSUB** | `(unique, 0x100011f0, 8)` | `(unique, 0x100011e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x5c8b24` | **PTRADD** | `(unique, 0x10001670, 8)` | `(unique, 0x100011f0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 644 | `0x5c8b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001670, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x5c8b30` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x26, 4)` | Direct function call |
| 646 | `0x5c8b38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001680, 8)` | Load value from memory address |
| 647 | `0x5c8b38` | **PTRSUB** | `(unique, 0x10000b08, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5c8b38` | **PTRADD** | `(unique, 0x10001200, 8)` | `(unique, 0x10000b08, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 649 | `0x5c8b38` | **PTRSUB** | `(unique, 0x10001208, 8)` | `(unique, 0x10001200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x5c8b38` | **PTRSUB** | `(unique, 0x10001680, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x5c8b38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001208, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 652 | `0x5c8b3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 653 | `0x5c8b40` | **CBRANCH** | `` | `(ram, 0x5c8b78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 654 | `0x5c8b48` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 655 | `0x5c8b48` | **CBRANCH** | `` | `(ram, 0x5c8b6c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 656 | `0x5c8b54` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100017f5, 4)` | Sign-extend integer to a larger bit-width |
| 657 | `0x5c8b54` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 658 | `0x5c8b54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000248, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x5c8b54` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100017f9, 8)` | Load value from memory address |
| 660 | `0x5c8b54` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x5c8b54` | **CAST** | `(unique, 0x100017f5, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 662 | `0x5c8b54` | **CAST** | `(unique, 0x100017f9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 663 | `0x5c8b60` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x5c8b60` | **PTRADD** | `(unique, 0x10001218, 8)` | `(unique, 0x10000b28, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 665 | `0x5c8b60` | **PTRSUB** | `(unique, 0x10001220, 8)` | `(unique, 0x10001218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x5c8b60` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001220, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x5c8b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001698, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 668 | `0x5c8b64` | **PTRSUB** | `(unique, 0x10001698, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x5c8b68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 670 | `0x5c8b68` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x5c8b68` | **PTRADD** | `(unique, 0x10001238, 8)` | `(unique, 0x10000b40, 8), (const, 0x27, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 672 | `0x5c8b68` | **PTRSUB** | `(unique, 0x10001240, 8)` | `(unique, 0x10001238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5c8b68` | **PTRADD** | `(unique, 0x100016a0, 8)` | `(unique, 0x10001240, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 674 | `0x5c8b68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x5c8b74` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x27, 4)` | Direct function call |
| 676 | `0x5c8b78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016b0, 8)` | Load value from memory address |
| 677 | `0x5c8b78` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x5c8b78` | **PTRADD** | `(unique, 0x10001250, 8)` | `(unique, 0x10000b58, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 679 | `0x5c8b78` | **PTRSUB** | `(unique, 0x10001258, 8)` | `(unique, 0x10001250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x5c8b78` | **PTRSUB** | `(unique, 0x100016b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x5c8b78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001258, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 682 | `0x5c8b7c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 683 | `0x5c8b80` | **CBRANCH** | `` | `(ram, 0x5c8bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 684 | `0x5c8b88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 685 | `0x5c8b88` | **CBRANCH** | `` | `(ram, 0x5c8bac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 686 | `0x5c8b94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10001801, 4)` | Sign-extend integer to a larger bit-width |
| 687 | `0x5c8b94` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 688 | `0x5c8b94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000250, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x5c8b94` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001805, 8)` | Load value from memory address |
| 690 | `0x5c8b94` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x5c8b94` | **CAST** | `(unique, 0x10001801, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 692 | `0x5c8b94` | **CAST** | `(unique, 0x10001805, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 693 | `0x5c8ba0` | **PTRSUB** | `(unique, 0x10000b78, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x5c8ba0` | **PTRADD** | `(unique, 0x10001268, 8)` | `(unique, 0x10000b78, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x5c8ba0` | **PTRSUB** | `(unique, 0x10001270, 8)` | `(unique, 0x10001268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5c8ba0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10001270, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 697 | `0x5c8ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016c8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 698 | `0x5c8ba4` | **PTRSUB** | `(unique, 0x100016c8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x5c8ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 700 | `0x5c8ba8` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x5c8ba8` | **PTRADD** | `(unique, 0x10001288, 8)` | `(unique, 0x10000b90, 8), (const, 0x28, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 702 | `0x5c8ba8` | **PTRSUB** | `(unique, 0x10001290, 8)` | `(unique, 0x10001288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x5c8ba8` | **PTRADD** | `(unique, 0x100016d0, 8)` | `(unique, 0x10001290, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x5c8ba8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016d0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x5c8bb4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x28, 4)` | Direct function call |
| 706 | `0x5c8bbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016e0, 8)` | Load value from memory address |
| 707 | `0x5c8bbc` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x5c8bbc` | **PTRADD** | `(unique, 0x100012a0, 8)` | `(unique, 0x10000bc8, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x5c8bbc` | **PTRSUB** | `(unique, 0x100012a8, 8)` | `(unique, 0x100012a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x5c8bbc` | **PTRSUB** | `(unique, 0x100016e0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x5c8bbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012a8, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x5c8bc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer inequality comparison (!=) |
| 713 | `0x5c8bc4` | **CBRANCH** | `` | `(ram, 0x5c8c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 714 | `0x5c8bcc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 715 | `0x5c8bcc` | **CBRANCH** | `` | `(ram, 0x5c8bf0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 716 | `0x5c8bd8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000180d, 4)` | Sign-extend integer to a larger bit-width |
| 717 | `0x5c8bd8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 718 | `0x5c8bd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000258, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 719 | `0x5c8bd8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001811, 8)` | Load value from memory address |
| 720 | `0x5c8bd8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x5c8bd8` | **CAST** | `(unique, 0x1000180d, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 722 | `0x5c8bd8` | **CAST** | `(unique, 0x10001811, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 723 | `0x5c8be4` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x5c8be4` | **PTRADD** | `(unique, 0x100012b8, 8)` | `(unique, 0x10000be8, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x5c8be4` | **PTRSUB** | `(unique, 0x100012c0, 8)` | `(unique, 0x100012b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x5c8be4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100012c0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 727 | `0x5c8be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f8, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 728 | `0x5c8be8` | **PTRSUB** | `(unique, 0x100016f8, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x5c8bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 730 | `0x5c8bec` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x5c8bec` | **PTRADD** | `(unique, 0x100012d8, 8)` | `(unique, 0x10000c00, 8), (const, 0x29, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 732 | `0x5c8bec` | **PTRSUB** | `(unique, 0x100012e0, 8)` | `(unique, 0x100012d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x5c8bec` | **PTRADD** | `(unique, 0x10001700, 8)` | `(unique, 0x100012e0, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x5c8bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001700, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x5c8c08` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x29, 4)` | Direct function call |
| 736 | `0x5c8c08` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 737 | `0x5c8c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 738 | `0x5c8c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 739 | `0x5c8c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 740 | `0x5c8c1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Action | (register, 0x4008, 4) | ? | — | — | — | — |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 31 | 4854 | 4823 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 56 | 1667 | 1611 |
| this | (register, 0x4000, 8) | ? | — | 158 | 4390 | 4232 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Action | e_ControllerAction | 1 |
| ControllerTypeToBeChecked | eControllerType | 1 |
| KeyToBeChecked | typedef RwInt32 sdword | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 225

## Decompiler AST

Nodes: 1580 | Edges: 1579

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c8604 | — |
| block_1 | BlockNode | B1 | 0x5c8640 | — |
| block_2 | BlockNode | B2 | 0x5c8c0c | — |
| block_3 | BlockNode | B3 | 0x5c862c | — |
| block_4 | BlockNode | B4 | 0x5c8630 | — |
| block_5 | BlockNode | B5 | 0x5c8c0c | — |
| block_6 | BlockNode | B6 | 0x5c8638 | — |
| block_7 | BlockNode | B7 | 0x5c8c0c | — |
| block_8 | BlockNode | B8 | 0x5c8648 | — |
| block_9 | BlockNode | B9 | 0x5c865c | — |
| block_10 | BlockNode | B10 | 0x5c8664 | — |
| block_11 | BlockNode | B11 | 0x5c8684 | — |
| block_12 | BlockNode | B12 | 0x5c8690 | — |
| block_13 | BlockNode | B13 | 0x5c86a0 | — |
| block_14 | BlockNode | B14 | 0x5c86a8 | — |
| block_15 | BlockNode | B15 | 0x5c86c8 | — |
| block_16 | BlockNode | B16 | 0x5c86d4 | — |
| block_17 | BlockNode | B17 | 0x5c86e0 | — |
| block_18 | BlockNode | B18 | 0x5c86e8 | — |
| block_19 | BlockNode | B19 | 0x5c8708 | — |
| block_20 | BlockNode | B20 | 0x5c8714 | — |
| block_21 | BlockNode | B21 | 0x5c8724 | — |
| block_22 | BlockNode | B22 | 0x5c872c | — |
| block_23 | BlockNode | B23 | 0x5c874c | — |
| block_24 | BlockNode | B24 | 0x5c8758 | — |
| block_25 | BlockNode | B25 | 0x5c8764 | — |
| block_26 | BlockNode | B26 | 0x5c876c | — |
| block_27 | BlockNode | B27 | 0x5c878c | — |
| block_28 | BlockNode | B28 | 0x5c8798 | — |
| block_29 | BlockNode | B29 | 0x5c87a8 | — |
| block_30 | BlockNode | B30 | 0x5c87b0 | — |
| block_31 | BlockNode | B31 | 0x5c87d0 | — |
| block_32 | BlockNode | B32 | 0x5c87dc | — |
| block_33 | BlockNode | B33 | 0x5c87e8 | — |
| block_34 | BlockNode | B34 | 0x5c87f0 | — |
| block_35 | BlockNode | B35 | 0x5c8810 | — |
| block_36 | BlockNode | B36 | 0x5c881c | — |
| block_37 | BlockNode | B37 | 0x5c882c | — |
| block_38 | BlockNode | B38 | 0x5c8834 | — |
| block_39 | BlockNode | B39 | 0x5c8854 | — |
| block_40 | BlockNode | B40 | 0x5c8860 | — |
| block_41 | BlockNode | B41 | 0x5c886c | — |
| block_42 | BlockNode | B42 | 0x5c8874 | — |
| block_43 | BlockNode | B43 | 0x5c8894 | — |
| block_44 | BlockNode | B44 | 0x5c88a0 | — |
| block_45 | BlockNode | B45 | 0x5c88b0 | — |
| block_46 | BlockNode | B46 | 0x5c88b8 | — |
| block_47 | BlockNode | B47 | 0x5c88d8 | — |
| block_48 | BlockNode | B48 | 0x5c88e4 | — |
| block_49 | BlockNode | B49 | 0x5c88f0 | — |
| block_50 | BlockNode | B50 | 0x5c88f8 | — |
| block_51 | BlockNode | B51 | 0x5c8918 | — |
| block_52 | BlockNode | B52 | 0x5c8924 | — |
| block_53 | BlockNode | B53 | 0x5c8934 | — |
| block_54 | BlockNode | B54 | 0x5c893c | — |
| block_55 | BlockNode | B55 | 0x5c895c | — |
| block_56 | BlockNode | B56 | 0x5c8968 | — |
| block_57 | BlockNode | B57 | 0x5c8974 | — |
| block_58 | BlockNode | B58 | 0x5c897c | — |
| block_59 | BlockNode | B59 | 0x5c899c | — |
| block_60 | BlockNode | B60 | 0x5c89a8 | — |
| block_61 | BlockNode | B61 | 0x5c89b8 | — |
| block_62 | BlockNode | B62 | 0x5c89c0 | — |
| block_63 | BlockNode | B63 | 0x5c89e0 | — |
| block_64 | BlockNode | B64 | 0x5c89ec | — |
| block_65 | BlockNode | B65 | 0x5c89f8 | — |
| block_66 | BlockNode | B66 | 0x5c8a00 | — |
| block_67 | BlockNode | B67 | 0x5c8a20 | — |
| block_68 | BlockNode | B68 | 0x5c8a2c | — |
| block_69 | BlockNode | B69 | 0x5c8a3c | — |
| block_70 | BlockNode | B70 | 0x5c8a44 | — |
| block_71 | BlockNode | B71 | 0x5c8a64 | — |
| block_72 | BlockNode | B72 | 0x5c8a70 | — |
| block_73 | BlockNode | B73 | 0x5c8a7c | — |
| block_74 | BlockNode | B74 | 0x5c8a84 | — |
| block_75 | BlockNode | B75 | 0x5c8aa4 | — |
| block_76 | BlockNode | B76 | 0x5c8ab0 | — |
| block_77 | BlockNode | B77 | 0x5c8ac0 | — |
| block_78 | BlockNode | B78 | 0x5c8ac8 | — |
| block_79 | BlockNode | B79 | 0x5c8ae8 | — |
| block_80 | BlockNode | B80 | 0x5c8af4 | — |
| block_81 | BlockNode | B81 | 0x5c8b00 | — |
| block_82 | BlockNode | B82 | 0x5c8b08 | — |
| block_83 | BlockNode | B83 | 0x5c8b28 | — |
| block_84 | BlockNode | B84 | 0x5c8b34 | — |
| block_85 | BlockNode | B85 | 0x5c8b44 | — |
| block_86 | BlockNode | B86 | 0x5c8b4c | — |
| block_87 | BlockNode | B87 | 0x5c8b6c | — |
| block_88 | BlockNode | B88 | 0x5c8b78 | — |
| block_89 | BlockNode | B89 | 0x5c8b84 | — |
| block_90 | BlockNode | B90 | 0x5c8b8c | — |
| block_91 | BlockNode | B91 | 0x5c8bac | — |
| block_92 | BlockNode | B92 | 0x5c8bb8 | — |
| block_93 | BlockNode | B93 | 0x5c8bc8 | — |
| block_94 | BlockNode | B94 | 0x5c8bd0 | — |
| block_95 | BlockNode | B95 | 0x5c8bf0 | — |
| block_96 | BlockNode | B96 | 0x5c8c0c | — |
| stmt_0 | StmtNode | assignment | 0x5c8618 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c8618 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c8618 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c8618 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c8618 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c8618 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c8618 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c8618 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c8618 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c8618 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c8618 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c8618 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c8618 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c8618 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c8618 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c8618 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c8618 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c8618 | 17 |
| expr_35 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c8618 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c8618 | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c8618 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c8618 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c8618 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c8618 | 23 |
| expr_47 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c8618 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c8618 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c8618 | 26 |
| expr_53 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c8618 | 27 |
| expr_55 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c8618 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c8618 | 29 |
| expr_59 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c8618 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c8618 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c8618 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c8618 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c8618 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c8618 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c8618 | 36 |
| expr_73 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c8618 | 37 |
| expr_75 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c8618 | 38 |
| expr_77 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c8618 | 39 |
| expr_79 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c8618 | 40 |
| expr_81 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c8618 | 41 |
| expr_83 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c8618 | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c8618 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c8618 | 44 |
| expr_89 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c8618 | 45 |
| expr_91 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c8618 | 46 |
| expr_93 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c8618 | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c8618 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c8618 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c8618 | 50 |
| expr_101 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c8618 | 51 |
| expr_103 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c8618 | 52 |
| expr_105 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c8618 | 53 |
| expr_107 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c8618 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c8618 | 55 |
| expr_111 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c8618 | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c8618 | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c8618 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c8618 | 59 |
| expr_119 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c8618 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c8618 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c8618 | 62 |
| expr_125 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c8618 | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 8) (register, 0x4018, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c8620 | 64 |
| expr_129 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c8620 | 65 |
| expr_131 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x5c8628 | 66 |
| expr_133 | ExprNode | None (ram, 0x5c8640, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x5c862c | 67 |
| expr_135 | ExprNode | None (ram, 0x5c8638, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c8630 | 68 |
| expr_137 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5c8634 | 69 |
| expr_139 | ExprNode | None (ram, 0x5c8c0c, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c8638 | 70 |
| expr_141 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x5c8638 | 71 |
| expr_143 | ExprNode | None (ram, 0x5c8648, 1), (unique, 0x31300, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c8640 | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x5c8644 | 73 |
| expr_147 | ExprNode | None (ram, 0x5c8c0c, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c8648 | 74 |
| expr_149 | ExprNode | (unique, 0x10000280, 8) (register, 0x4018, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c8648 | 75 |
| expr_151 | ExprNode | (unique, 0x10000288, 8) (register, 0x4018, 4) | — | — |
| stmt_152 | StmtNode | load | 0x5c864c | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100012f0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c864c | 77 |
| expr_155 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c864c | 78 |
| expr_157 | ExprNode | (unique, 0x10000c10, 8) (unique, 0x10000298, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x5c864c | 79 |
| expr_159 | ExprNode | (unique, 0x10000c18, 8) (unique, 0x10000c10, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c864c | 80 |
| expr_161 | ExprNode | (unique, 0x100012f0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c864c | 81 |
| expr_163 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c18, 8), (unique, 0x10000280, 8), (const,... | — | — |
| stmt_164 | StmtNode | assignment | 0x5c8654 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_166 | StmtNode | branch | 0x5c8658 | 83 |
| expr_167 | ExprNode | None (ram, 0x5c8690, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c8660 | 84 |
| expr_169 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x5c8660 | 85 |
| expr_171 | ExprNode | None (ram, 0x5c8684, 1), (unique, 0x1d00, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c866c | 86 |
| expr_173 | ExprNode | (unique, 0xb700, 8) (unique, 0x10001711, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c866c | 87 |
| expr_175 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c866c | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b0, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_178 | StmtNode | load | 0x5c866c | 89 |
| expr_179 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001715, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c866c | 90 |
| expr_181 | ExprNode | (unique, 0x100001b0, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c866c | 91 |
| expr_183 | ExprNode | (unique, 0x10001711, 4) (register, 0x4018, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c866c | 92 |
| expr_185 | ExprNode | (unique, 0x10001715, 8) (unique, 0xe300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c8678 | 93 |
| expr_187 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c8678 | 94 |
| expr_189 | ExprNode | (unique, 0x10000c28, 8) (unique, 0x100002b8, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x5c8678 | 95 |
| expr_191 | ExprNode | (unique, 0x10000c30, 8) (unique, 0x10000c28, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c8678 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000c30, 8), (unique, 0x10000288, 8), (const... | — | — |
| stmt_194 | StmtNode | store | 0x5c867c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001308, 8), (unique, 0x49a00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c867c | 98 |
| expr_197 | ExprNode | (unique, 0x10001308, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x5c8680 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c8680 | 100 |
| expr_201 | ExprNode | (unique, 0x100002d0, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c8680 | 101 |
| expr_203 | ExprNode | (unique, 0x10000c48, 8) (unique, 0x100002d0, 8), (const, 0x13, 8), (const, 0x... | — | — |
| stmt_204 | StmtNode | assignment | 0x5c8680 | 102 |
| expr_205 | ExprNode | (unique, 0x10000c50, 8) (unique, 0x10000c48, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c8680 | 103 |
| expr_207 | ExprNode | (unique, 0x10001310, 8) (unique, 0x10000c50, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_208 | StmtNode | assignment | 0x5c8680 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001310, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | call | 0x5c868c | 105 |
| expr_211 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x13, 4) | — | — |
| stmt_212 | StmtNode | load | 0x5c8694 | 106 |
| expr_213 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10001320, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c8694 | 107 |
| expr_215 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c8694 | 108 |
| expr_217 | ExprNode | (unique, 0x10000c60, 8) (unique, 0x10000328, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x5c8694 | 109 |
| expr_219 | ExprNode | (unique, 0x10000c68, 8) (unique, 0x10000c60, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c8694 | 110 |
| expr_221 | ExprNode | (unique, 0x10001320, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c8694 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c68, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x5c8698 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5c869c | 113 |
| expr_227 | ExprNode | None (ram, 0x5c86d4, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c86a4 | 114 |
| expr_229 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x5c86a4 | 115 |
| expr_231 | ExprNode | None (ram, 0x5c86c8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c86b0 | 116 |
| expr_233 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000171d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c86b0 | 117 |
| expr_235 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c86b0 | 118 |
| expr_237 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b8, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_238 | StmtNode | load | 0x5c86b0 | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001721, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c86b0 | 120 |
| expr_241 | ExprNode | (unique, 0x100001b8, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c86b0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000171d, 4) (register, 0x4018, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c86b0 | 122 |
| expr_245 | ExprNode | (unique, 0x10001721, 8) (unique, 0xe300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5c86bc | 123 |
| expr_247 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c86bc | 124 |
| expr_249 | ExprNode | (unique, 0x10000c78, 8) (unique, 0x10000348, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x5c86bc | 125 |
| expr_251 | ExprNode | (unique, 0x10000c80, 8) (unique, 0x10000c78, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c86bc | 126 |
| expr_253 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000c80, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_254 | StmtNode | store | 0x5c86c0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001338, 8), (unique, 0x49a00, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c86c0 | 128 |
| expr_257 | ExprNode | (unique, 0x10001338, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x5c86c4 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5c86c4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c86c4 | 131 |
| expr_263 | ExprNode | (unique, 0x10000c98, 8) (unique, 0x10000360, 8), (const, 0x12, 8), (const, 0x... | — | — |
| stmt_264 | StmtNode | assignment | 0x5c86c4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000ca0, 8) (unique, 0x10000c98, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c86c4 | 133 |
| expr_267 | ExprNode | (unique, 0x10001340, 8) (unique, 0x10000ca0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_268 | StmtNode | assignment | 0x5c86c4 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001340, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | call | 0x5c86d0 | 135 |
| expr_271 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x12, 4) | — | — |
| stmt_272 | StmtNode | load | 0x5c86d4 | 136 |
| expr_273 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10001350, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5c86d4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000378, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c86d4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000cb0, 8) (unique, 0x10000378, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x5c86d4 | 139 |
| expr_279 | ExprNode | (unique, 0x10000cb8, 8) (unique, 0x10000cb0, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c86d4 | 140 |
| expr_281 | ExprNode | (unique, 0x10001350, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c86d4 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000cb8, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_284 | StmtNode | assignment | 0x5c86d8 | 142 |
| expr_285 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x5c86dc | 143 |
| expr_287 | ExprNode | None (ram, 0x5c8714, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c86e4 | 144 |
| expr_289 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x5c86e4 | 145 |
| expr_291 | ExprNode | None (ram, 0x5c8708, 1), (unique, 0x1d00, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c86f0 | 146 |
| expr_293 | ExprNode | (unique, 0xb700, 8) (unique, 0x10001729, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c86f0 | 147 |
| expr_295 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c86f0 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c0, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_298 | StmtNode | load | 0x5c86f0 | 149 |
| expr_299 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000172d, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c86f0 | 150 |
| expr_301 | ExprNode | (unique, 0x100001c0, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c86f0 | 151 |
| expr_303 | ExprNode | (unique, 0x10001729, 4) (register, 0x4018, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c86f0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000172d, 8) (unique, 0xe300, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c86fc | 153 |
| expr_307 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c86fc | 154 |
| expr_309 | ExprNode | (unique, 0x10000cc8, 8) (unique, 0x10000398, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x5c86fc | 155 |
| expr_311 | ExprNode | (unique, 0x10000cd0, 8) (unique, 0x10000cc8, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c86fc | 156 |
| expr_313 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000cd0, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_314 | StmtNode | store | 0x5c8700 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001368, 8), (unique, 0x49a00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c8700 | 158 |
| expr_317 | ExprNode | (unique, 0x10001368, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | store | 0x5c8704 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c8704 | 160 |
| expr_321 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c8704 | 161 |
| expr_323 | ExprNode | (unique, 0x10000ce8, 8) (unique, 0x100003b0, 8), (const, 0x14, 8), (const, 0x... | — | — |
| stmt_324 | StmtNode | assignment | 0x5c8704 | 162 |
| expr_325 | ExprNode | (unique, 0x10000cf0, 8) (unique, 0x10000ce8, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c8704 | 163 |
| expr_327 | ExprNode | (unique, 0x10001370, 8) (unique, 0x10000cf0, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_328 | StmtNode | assignment | 0x5c8704 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x10001370, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | call | 0x5c8710 | 165 |
| expr_331 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x14, 4) | — | — |
| stmt_332 | StmtNode | load | 0x5c8718 | 166 |
| expr_333 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10001380, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c8718 | 167 |
| expr_335 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c8718 | 168 |
| expr_337 | ExprNode | (unique, 0x10000d00, 8) (unique, 0x10000408, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x5c8718 | 169 |
| expr_339 | ExprNode | (unique, 0x10000d08, 8) (unique, 0x10000d00, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c8718 | 170 |
| expr_341 | ExprNode | (unique, 0x10001380, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x5c8718 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000d08, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_344 | StmtNode | assignment | 0x5c871c | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x5c8720 | 173 |
| expr_347 | ExprNode | None (ram, 0x5c8758, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c8728 | 174 |
| expr_349 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x5c8728 | 175 |
| expr_351 | ExprNode | None (ram, 0x5c874c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c8734 | 176 |
| expr_353 | ExprNode | (unique, 0xb700, 8) (unique, 0x10001735, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c8734 | 177 |
| expr_355 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c8734 | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001c8, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_358 | StmtNode | load | 0x5c8734 | 179 |
| expr_359 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10001739, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c8734 | 180 |
| expr_361 | ExprNode | (unique, 0x100001c8, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c8734 | 181 |
| expr_363 | ExprNode | (unique, 0x10001735, 4) (register, 0x4018, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c8734 | 182 |
| expr_365 | ExprNode | (unique, 0x10001739, 8) (unique, 0xe300, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c8740 | 183 |
| expr_367 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5c8740 | 184 |
| expr_369 | ExprNode | (unique, 0x10000d18, 8) (unique, 0x10000428, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_370 | StmtNode | assignment | 0x5c8740 | 185 |
| expr_371 | ExprNode | (unique, 0x10000d20, 8) (unique, 0x10000d18, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c8740 | 186 |
| expr_373 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000d20, 8), (register, 0x40a0, 8), (const, ... | — | — |
| stmt_374 | StmtNode | store | 0x5c8744 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001398, 8), (unique, 0x49a00, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c8744 | 188 |
| expr_377 | ExprNode | (unique, 0x10001398, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | store | 0x5c8748 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c8748 | 190 |
| expr_381 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c8748 | 191 |
| expr_383 | ExprNode | (unique, 0x10000d38, 8) (unique, 0x10000440, 8), (const, 0x15, 8), (const, 0x... | — | — |
| stmt_384 | StmtNode | assignment | 0x5c8748 | 192 |
| expr_385 | ExprNode | (unique, 0x10000d40, 8) (unique, 0x10000d38, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c8748 | 193 |
| expr_387 | ExprNode | (unique, 0x100013a0, 8) (unique, 0x10000d40, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_388 | StmtNode | assignment | 0x5c8748 | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x100013a0, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | call | 0x5c8754 | 195 |
| expr_391 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x15, 4) | — | — |
| stmt_392 | StmtNode | load | 0x5c8758 | 196 |
| expr_393 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100013b0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c8758 | 197 |
| expr_395 | ExprNode | (unique, 0x10000458, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5c8758 | 198 |
| expr_397 | ExprNode | (unique, 0x10000d50, 8) (unique, 0x10000458, 8), (const, 0x16, 8), (const, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x5c8758 | 199 |
| expr_399 | ExprNode | (unique, 0x10000d58, 8) (unique, 0x10000d50, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c8758 | 200 |
| expr_401 | ExprNode | (unique, 0x100013b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 1 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 2 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 3 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 4 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 5 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 6 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 7 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 8 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 9 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 10 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 11 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 12 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 13 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 14 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 15 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 16 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 17 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 18 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 19 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 20 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 21 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 22 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 23 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 24 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 25 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 26 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 27 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 28 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 29 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 30 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 31 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 32 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 33 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 34 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 35 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 36 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 37 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 38 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 39 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 40 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 41 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 42 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 43 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 44 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 45 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 46 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 47 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 48 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 49 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 50 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 51 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 52 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 53 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 54 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 55 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 56 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 57 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 58 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 59 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 60 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 61 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 62 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 63 | 0x5c8618 | (register, 0x40a0, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40a0, 8) | (register, 0x4018, 4) | inferred |
| 64 | 0x5c8620 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 65 | 0x5c8620 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 66 | 0x5c8628 | if ((register, 0x105, 1)) goto (ram, 0x5c8640, 1) |  | (ram, 0x5c8640, 1), (register, 0x105, 1) | inferred |
| 67 | 0x5c862c | if ((register, 0x108, 1)) goto (ram, 0x5c8638, 1) |  | (ram, 0x5c8638, 1), (register, 0x108, 1) | inferred |
| 68 | 0x5c8630 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 69 | 0x5c8634 | if ((register, 0x108, 1)) goto (ram, 0x5c8c0c, 1) |  | (ram, 0x5c8c0c, 1), (register, 0x108, 1) | inferred |
| 70 | 0x5c8638 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 71 | 0x5c8638 | if ((unique, 0x31300, 1)) goto (ram, 0x5c8648, 1) |  | (ram, 0x5c8648, 1), (unique, 0x31300, 1) | inferred |
| 72 | 0x5c8640 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 73 | 0x5c8644 | if ((register, 0x108, 1)) goto (ram, 0x5c8c0c, 1) |  | (ram, 0x5c8c0c, 1), (register, 0x108, 1) | inferred |
| 74 | 0x5c8648 | (unique, 0x10000280, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x10000280, 8) | (register, 0x4018, 4) | inferred |
| 75 | 0x5c8648 | (unique, 0x10000288, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x10000288, 8) | (register, 0x4018, 4) | inferred |
| 76 | 0x5c864c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100012f0, 8) | exact |
| 77 | 0x5c864c | (unique, 0x10000298, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 78 | 0x5c864c | (unique, 0x10000c10, 8) = ptradd((unique, 0x10000298, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0x10000c10, 8) | (unique, 0x10000298, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 79 | 0x5c864c | (unique, 0x10000c18, 8) = ptrsub((unique, 0x10000c10, 8), (const, 0x0, 8)) | (unique, 0x10000c18, 8) | (unique, 0x10000c10, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5c864c | (unique, 0x100012f0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100012f0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5c864c | (unique, 0xc000, 8) = ptradd((unique, 0x10000c18, 8), (unique, 0x10000280, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c18, 8), (unique, 0x10000280, 8), (const, 0x8, 8) | inferred |
| 82 | 0x5c8654 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 83 | 0x5c8658 | if ((register, 0x108, 1)) goto (ram, 0x5c8690, 1) |  | (ram, 0x5c8690, 1), (register, 0x108, 1) | inferred |
| 84 | 0x5c8660 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 85 | 0x5c8660 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8684, 1) |  | (ram, 0x5c8684, 1), (unique, 0x1d00, 1) | inferred |
| 86 | 0x5c866c | (unique, 0xb700, 8) = int_sext((unique, 0x10001711, 4)) | (unique, 0xb700, 8) | (unique, 0x10001711, 4) | inferred |
| 87 | 0x5c866c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 88 | 0x5c866c | (unique, 0xe300, 8) = ptradd((unique, 0x100001b0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b0, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 89 | 0x5c866c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001715, 8) | exact |
| 90 | 0x5c866c | (unique, 0x100001b0, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001b0, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 91 | 0x5c866c | (unique, 0x10001711, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001711, 4) | (register, 0x4018, 4) | inferred |
| 92 | 0x5c866c | (unique, 0x10001715, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001715, 8) | (unique, 0xe300, 8) | inferred |
| 93 | 0x5c8678 | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 94 | 0x5c8678 | (unique, 0x10000c28, 8) = ptradd((unique, 0x100002b8, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0x10000c28, 8) | (unique, 0x100002b8, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 95 | 0x5c8678 | (unique, 0x10000c30, 8) = ptrsub((unique, 0x10000c28, 8), (const, 0x0, 8)) | (unique, 0x10000c30, 8) | (unique, 0x10000c28, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5c8678 | (unique, 0x24100, 8) = ptradd((unique, 0x10000c30, 8), (unique, 0x10000288, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c30, 8), (unique, 0x10000288, 8), (const, 0x8, 8) | inferred |
| 97 | 0x5c867c | *((unique, 0x10001308, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001308, 8), (unique, 0x49a00, 4) | exact |
| 98 | 0x5c867c | (unique, 0x10001308, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001308, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5c8680 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 100 | 0x5c8680 | (unique, 0x100002d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002d0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 101 | 0x5c8680 | (unique, 0x10000c48, 8) = ptradd((unique, 0x100002d0, 8), (const, 0x13, 8), (const, 0x20, 8)) | (unique, 0x10000c48, 8) | (unique, 0x100002d0, 8), (const, 0x13, 8), (const, 0x20, 8) | inferred |
| 102 | 0x5c8680 | (unique, 0x10000c50, 8) = ptrsub((unique, 0x10000c48, 8), (const, 0x0, 8)) | (unique, 0x10000c50, 8) | (unique, 0x10000c48, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5c8680 | (unique, 0x10001310, 8) = ptradd((unique, 0x10000c50, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001310, 8) | (unique, 0x10000c50, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 104 | 0x5c8680 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001310, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001310, 8), (const, 0x4, 8) | inferred |
| 105 | 0x5c868c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x13, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x13, 4) | inferred |
| 106 | 0x5c8694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001320, 8) | exact |
| 107 | 0x5c8694 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 108 | 0x5c8694 | (unique, 0x10000c60, 8) = ptradd((unique, 0x10000328, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x10000c60, 8) | (unique, 0x10000328, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 109 | 0x5c8694 | (unique, 0x10000c68, 8) = ptrsub((unique, 0x10000c60, 8), (const, 0x0, 8)) | (unique, 0x10000c68, 8) | (unique, 0x10000c60, 8), (const, 0x0, 8) | inferred |
| 110 | 0x5c8694 | (unique, 0x10001320, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001320, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x5c8694 | (unique, 0xc000, 8) = ptradd((unique, 0x10000c68, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c68, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 112 | 0x5c8698 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 113 | 0x5c869c | if ((register, 0x108, 1)) goto (ram, 0x5c86d4, 1) |  | (ram, 0x5c86d4, 1), (register, 0x108, 1) | inferred |
| 114 | 0x5c86a4 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 115 | 0x5c86a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c86c8, 1) |  | (ram, 0x5c86c8, 1), (unique, 0x1d00, 1) | inferred |
| 116 | 0x5c86b0 | (unique, 0xb700, 8) = int_sext((unique, 0x1000171d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000171d, 4) | inferred |
| 117 | 0x5c86b0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 118 | 0x5c86b0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b8, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 119 | 0x5c86b0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001721, 8) | exact |
| 120 | 0x5c86b0 | (unique, 0x100001b8, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001b8, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 121 | 0x5c86b0 | (unique, 0x1000171d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000171d, 4) | (register, 0x4018, 4) | inferred |
| 122 | 0x5c86b0 | (unique, 0x10001721, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001721, 8) | (unique, 0xe300, 8) | inferred |
| 123 | 0x5c86bc | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 124 | 0x5c86bc | (unique, 0x10000c78, 8) = ptradd((unique, 0x10000348, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x10000c78, 8) | (unique, 0x10000348, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 125 | 0x5c86bc | (unique, 0x10000c80, 8) = ptrsub((unique, 0x10000c78, 8), (const, 0x0, 8)) | (unique, 0x10000c80, 8) | (unique, 0x10000c78, 8), (const, 0x0, 8) | inferred |
| 126 | 0x5c86bc | (unique, 0x24100, 8) = ptradd((unique, 0x10000c80, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000c80, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 127 | 0x5c86c0 | *((unique, 0x10001338, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001338, 8), (unique, 0x49a00, 4) | exact |
| 128 | 0x5c86c0 | (unique, 0x10001338, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001338, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 129 | 0x5c86c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 130 | 0x5c86c4 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 131 | 0x5c86c4 | (unique, 0x10000c98, 8) = ptradd((unique, 0x10000360, 8), (const, 0x12, 8), (const, 0x20, 8)) | (unique, 0x10000c98, 8) | (unique, 0x10000360, 8), (const, 0x12, 8), (const, 0x20, 8) | inferred |
| 132 | 0x5c86c4 | (unique, 0x10000ca0, 8) = ptrsub((unique, 0x10000c98, 8), (const, 0x0, 8)) | (unique, 0x10000ca0, 8) | (unique, 0x10000c98, 8), (const, 0x0, 8) | inferred |
| 133 | 0x5c86c4 | (unique, 0x10001340, 8) = ptradd((unique, 0x10000ca0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001340, 8) | (unique, 0x10000ca0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 134 | 0x5c86c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001340, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001340, 8), (const, 0x4, 8) | inferred |
| 135 | 0x5c86d0 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x12, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x12, 4) | inferred |
| 136 | 0x5c86d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001350, 8) | exact |
| 137 | 0x5c86d4 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 138 | 0x5c86d4 | (unique, 0x10000cb0, 8) = ptradd((unique, 0x10000378, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000cb0, 8) | (unique, 0x10000378, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 139 | 0x5c86d4 | (unique, 0x10000cb8, 8) = ptrsub((unique, 0x10000cb0, 8), (const, 0x0, 8)) | (unique, 0x10000cb8, 8) | (unique, 0x10000cb0, 8), (const, 0x0, 8) | inferred |
| 140 | 0x5c86d4 | (unique, 0x10001350, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001350, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5c86d4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000cb8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000cb8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 142 | 0x5c86d8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 143 | 0x5c86dc | if ((register, 0x108, 1)) goto (ram, 0x5c8714, 1) |  | (ram, 0x5c8714, 1), (register, 0x108, 1) | inferred |
| 144 | 0x5c86e4 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 145 | 0x5c86e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8708, 1) |  | (ram, 0x5c8708, 1), (unique, 0x1d00, 1) | inferred |
| 146 | 0x5c86f0 | (unique, 0xb700, 8) = int_sext((unique, 0x10001729, 4)) | (unique, 0xb700, 8) | (unique, 0x10001729, 4) | inferred |
| 147 | 0x5c86f0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 148 | 0x5c86f0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c0, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 149 | 0x5c86f0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000172d, 8) | exact |
| 150 | 0x5c86f0 | (unique, 0x100001c0, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001c0, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 151 | 0x5c86f0 | (unique, 0x10001729, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001729, 4) | (register, 0x4018, 4) | inferred |
| 152 | 0x5c86f0 | (unique, 0x1000172d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000172d, 8) | (unique, 0xe300, 8) | inferred |
| 153 | 0x5c86fc | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 154 | 0x5c86fc | (unique, 0x10000cc8, 8) = ptradd((unique, 0x10000398, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000cc8, 8) | (unique, 0x10000398, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 155 | 0x5c86fc | (unique, 0x10000cd0, 8) = ptrsub((unique, 0x10000cc8, 8), (const, 0x0, 8)) | (unique, 0x10000cd0, 8) | (unique, 0x10000cc8, 8), (const, 0x0, 8) | inferred |
| 156 | 0x5c86fc | (unique, 0x24100, 8) = ptradd((unique, 0x10000cd0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000cd0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 157 | 0x5c8700 | *((unique, 0x10001368, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001368, 8), (unique, 0x49a00, 4) | exact |
| 158 | 0x5c8700 | (unique, 0x10001368, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001368, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 159 | 0x5c8704 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 160 | 0x5c8704 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 161 | 0x5c8704 | (unique, 0x10000ce8, 8) = ptradd((unique, 0x100003b0, 8), (const, 0x14, 8), (const, 0x20, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x100003b0, 8), (const, 0x14, 8), (const, 0x20, 8) | inferred |
| 162 | 0x5c8704 | (unique, 0x10000cf0, 8) = ptrsub((unique, 0x10000ce8, 8), (const, 0x0, 8)) | (unique, 0x10000cf0, 8) | (unique, 0x10000ce8, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5c8704 | (unique, 0x10001370, 8) = ptradd((unique, 0x10000cf0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001370, 8) | (unique, 0x10000cf0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 164 | 0x5c8704 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001370, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001370, 8), (const, 0x4, 8) | inferred |
| 165 | 0x5c8710 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x14, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x14, 4) | inferred |
| 166 | 0x5c8718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001380, 8) | exact |
| 167 | 0x5c8718 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 168 | 0x5c8718 | (unique, 0x10000d00, 8) = ptradd((unique, 0x10000408, 8), (const, 0x15, 8), (const, 0x20, 8)) | (unique, 0x10000d00, 8) | (unique, 0x10000408, 8), (const, 0x15, 8), (const, 0x20, 8) | inferred |
| 169 | 0x5c8718 | (unique, 0x10000d08, 8) = ptrsub((unique, 0x10000d00, 8), (const, 0x0, 8)) | (unique, 0x10000d08, 8) | (unique, 0x10000d00, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5c8718 | (unique, 0x10001380, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001380, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 171 | 0x5c8718 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d08, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d08, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 172 | 0x5c871c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 173 | 0x5c8720 | if ((register, 0x108, 1)) goto (ram, 0x5c8758, 1) |  | (ram, 0x5c8758, 1), (register, 0x108, 1) | inferred |
| 174 | 0x5c8728 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 175 | 0x5c8728 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c874c, 1) |  | (ram, 0x5c874c, 1), (unique, 0x1d00, 1) | inferred |
| 176 | 0x5c8734 | (unique, 0xb700, 8) = int_sext((unique, 0x10001735, 4)) | (unique, 0xb700, 8) | (unique, 0x10001735, 4) | inferred |
| 177 | 0x5c8734 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 178 | 0x5c8734 | (unique, 0xe300, 8) = ptradd((unique, 0x100001c8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001c8, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 179 | 0x5c8734 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001739, 8) | exact |
| 180 | 0x5c8734 | (unique, 0x100001c8, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001c8, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 181 | 0x5c8734 | (unique, 0x10001735, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001735, 4) | (register, 0x4018, 4) | inferred |
| 182 | 0x5c8734 | (unique, 0x10001739, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001739, 8) | (unique, 0xe300, 8) | inferred |
| 183 | 0x5c8740 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 184 | 0x5c8740 | (unique, 0x10000d18, 8) = ptradd((unique, 0x10000428, 8), (const, 0x15, 8), (const, 0x20, 8)) | (unique, 0x10000d18, 8) | (unique, 0x10000428, 8), (const, 0x15, 8), (const, 0x20, 8) | inferred |
| 185 | 0x5c8740 | (unique, 0x10000d20, 8) = ptrsub((unique, 0x10000d18, 8), (const, 0x0, 8)) | (unique, 0x10000d20, 8) | (unique, 0x10000d18, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5c8740 | (unique, 0x24100, 8) = ptradd((unique, 0x10000d20, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d20, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 187 | 0x5c8744 | *((unique, 0x10001398, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001398, 8), (unique, 0x49a00, 4) | exact |
| 188 | 0x5c8744 | (unique, 0x10001398, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001398, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 189 | 0x5c8748 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 190 | 0x5c8748 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 191 | 0x5c8748 | (unique, 0x10000d38, 8) = ptradd((unique, 0x10000440, 8), (const, 0x15, 8), (const, 0x20, 8)) | (unique, 0x10000d38, 8) | (unique, 0x10000440, 8), (const, 0x15, 8), (const, 0x20, 8) | inferred |
| 192 | 0x5c8748 | (unique, 0x10000d40, 8) = ptrsub((unique, 0x10000d38, 8), (const, 0x0, 8)) | (unique, 0x10000d40, 8) | (unique, 0x10000d38, 8), (const, 0x0, 8) | inferred |
| 193 | 0x5c8748 | (unique, 0x100013a0, 8) = ptradd((unique, 0x10000d40, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100013a0, 8) | (unique, 0x10000d40, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 194 | 0x5c8748 | (unique, 0xc000, 8) = ptrsub((unique, 0x100013a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100013a0, 8), (const, 0x4, 8) | inferred |
| 195 | 0x5c8754 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x15, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x15, 4) | inferred |
| 196 | 0x5c8758 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100013b0, 8) | exact |
| 197 | 0x5c8758 | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 198 | 0x5c8758 | (unique, 0x10000d50, 8) = ptradd((unique, 0x10000458, 8), (const, 0x16, 8), (const, 0x20, 8)) | (unique, 0x10000d50, 8) | (unique, 0x10000458, 8), (const, 0x16, 8), (const, 0x20, 8) | inferred |
| 199 | 0x5c8758 | (unique, 0x10000d58, 8) = ptrsub((unique, 0x10000d50, 8), (const, 0x0, 8)) | (unique, 0x10000d58, 8) | (unique, 0x10000d50, 8), (const, 0x0, 8) | inferred |
| 200 | 0x5c8758 | (unique, 0x100013b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100013b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x5c8758 | (unique, 0xc000, 8) = ptradd((unique, 0x10000d58, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000d58, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 202 | 0x5c875c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 203 | 0x5c8760 | if ((register, 0x108, 1)) goto (ram, 0x5c8798, 1) |  | (ram, 0x5c8798, 1), (register, 0x108, 1) | inferred |
| 204 | 0x5c8768 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 205 | 0x5c8768 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c878c, 1) |  | (ram, 0x5c878c, 1), (unique, 0x1d00, 1) | inferred |
| 206 | 0x5c8774 | (unique, 0xb700, 8) = int_sext((unique, 0x10001741, 4)) | (unique, 0xb700, 8) | (unique, 0x10001741, 4) | inferred |
| 207 | 0x5c8774 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 208 | 0x5c8774 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d0, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 209 | 0x5c8774 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001745, 8) | exact |
| 210 | 0x5c8774 | (unique, 0x100001d0, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001d0, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 211 | 0x5c8774 | (unique, 0x10001741, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001741, 4) | (register, 0x4018, 4) | inferred |
| 212 | 0x5c8774 | (unique, 0x10001745, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001745, 8) | (unique, 0xe300, 8) | inferred |
| 213 | 0x5c8780 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 214 | 0x5c8780 | (unique, 0x10000d68, 8) = ptradd((unique, 0x10000478, 8), (const, 0x16, 8), (const, 0x20, 8)) | (unique, 0x10000d68, 8) | (unique, 0x10000478, 8), (const, 0x16, 8), (const, 0x20, 8) | inferred |
| 215 | 0x5c8780 | (unique, 0x10000d70, 8) = ptrsub((unique, 0x10000d68, 8), (const, 0x0, 8)) | (unique, 0x10000d70, 8) | (unique, 0x10000d68, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5c8780 | (unique, 0x24100, 8) = ptradd((unique, 0x10000d70, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000d70, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 217 | 0x5c8784 | *((unique, 0x100013c8, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100013c8, 8), (unique, 0x49a00, 4) | exact |
| 218 | 0x5c8784 | (unique, 0x100013c8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100013c8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 219 | 0x5c8788 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 220 | 0x5c8788 | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 221 | 0x5c8788 | (unique, 0x10000d88, 8) = ptradd((unique, 0x10000490, 8), (const, 0x16, 8), (const, 0x20, 8)) | (unique, 0x10000d88, 8) | (unique, 0x10000490, 8), (const, 0x16, 8), (const, 0x20, 8) | inferred |
| 222 | 0x5c8788 | (unique, 0x10000d90, 8) = ptrsub((unique, 0x10000d88, 8), (const, 0x0, 8)) | (unique, 0x10000d90, 8) | (unique, 0x10000d88, 8), (const, 0x0, 8) | inferred |
| 223 | 0x5c8788 | (unique, 0x100013d0, 8) = ptradd((unique, 0x10000d90, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100013d0, 8) | (unique, 0x10000d90, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 224 | 0x5c8788 | (unique, 0xc000, 8) = ptrsub((unique, 0x100013d0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100013d0, 8), (const, 0x4, 8) | inferred |
| 225 | 0x5c8794 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x16, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x16, 4) | inferred |
| 226 | 0x5c879c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100013e0, 8) | exact |
| 227 | 0x5c879c | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 228 | 0x5c879c | (unique, 0x10000da0, 8) = ptradd((unique, 0x100004e8, 8), (const, 0x17, 8), (const, 0x20, 8)) | (unique, 0x10000da0, 8) | (unique, 0x100004e8, 8), (const, 0x17, 8), (const, 0x20, 8) | inferred |
| 229 | 0x5c879c | (unique, 0x10000da8, 8) = ptrsub((unique, 0x10000da0, 8), (const, 0x0, 8)) | (unique, 0x10000da8, 8) | (unique, 0x10000da0, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5c879c | (unique, 0x100013e0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100013e0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5c879c | (unique, 0xc000, 8) = ptradd((unique, 0x10000da8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000da8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5c87a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 233 | 0x5c87a4 | if ((register, 0x108, 1)) goto (ram, 0x5c87dc, 1) |  | (ram, 0x5c87dc, 1), (register, 0x108, 1) | inferred |
| 234 | 0x5c87ac | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 235 | 0x5c87ac | if ((unique, 0x1d00, 1)) goto (ram, 0x5c87d0, 1) |  | (ram, 0x5c87d0, 1), (unique, 0x1d00, 1) | inferred |
| 236 | 0x5c87b8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000174d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000174d, 4) | inferred |
| 237 | 0x5c87b8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 238 | 0x5c87b8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001d8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001d8, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 239 | 0x5c87b8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001751, 8) | exact |
| 240 | 0x5c87b8 | (unique, 0x100001d8, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001d8, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 241 | 0x5c87b8 | (unique, 0x1000174d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000174d, 4) | (register, 0x4018, 4) | inferred |
| 242 | 0x5c87b8 | (unique, 0x10001751, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001751, 8) | (unique, 0xe300, 8) | inferred |
| 243 | 0x5c87c4 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 244 | 0x5c87c4 | (unique, 0x10000db8, 8) = ptradd((unique, 0x10000508, 8), (const, 0x17, 8), (const, 0x20, 8)) | (unique, 0x10000db8, 8) | (unique, 0x10000508, 8), (const, 0x17, 8), (const, 0x20, 8) | inferred |
| 245 | 0x5c87c4 | (unique, 0x10000dc0, 8) = ptrsub((unique, 0x10000db8, 8), (const, 0x0, 8)) | (unique, 0x10000dc0, 8) | (unique, 0x10000db8, 8), (const, 0x0, 8) | inferred |
| 246 | 0x5c87c4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000dc0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000dc0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 247 | 0x5c87c8 | *((unique, 0x100013f8, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100013f8, 8), (unique, 0x49a00, 4) | exact |
| 248 | 0x5c87c8 | (unique, 0x100013f8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100013f8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 249 | 0x5c87cc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 250 | 0x5c87cc | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 251 | 0x5c87cc | (unique, 0x10000dd8, 8) = ptradd((unique, 0x10000520, 8), (const, 0x17, 8), (const, 0x20, 8)) | (unique, 0x10000dd8, 8) | (unique, 0x10000520, 8), (const, 0x17, 8), (const, 0x20, 8) | inferred |
| 252 | 0x5c87cc | (unique, 0x10000de0, 8) = ptrsub((unique, 0x10000dd8, 8), (const, 0x0, 8)) | (unique, 0x10000de0, 8) | (unique, 0x10000dd8, 8), (const, 0x0, 8) | inferred |
| 253 | 0x5c87cc | (unique, 0x10001400, 8) = ptradd((unique, 0x10000de0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001400, 8) | (unique, 0x10000de0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 254 | 0x5c87cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10001400, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001400, 8), (const, 0x4, 8) | inferred |
| 255 | 0x5c87d8 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x17, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x17, 4) | inferred |
| 256 | 0x5c87dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001410, 8) | exact |
| 257 | 0x5c87dc | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 258 | 0x5c87dc | (unique, 0x10000df0, 8) = ptradd((unique, 0x10000538, 8), (const, 0x18, 8), (const, 0x20, 8)) | (unique, 0x10000df0, 8) | (unique, 0x10000538, 8), (const, 0x18, 8), (const, 0x20, 8) | inferred |
| 259 | 0x5c87dc | (unique, 0x10000df8, 8) = ptrsub((unique, 0x10000df0, 8), (const, 0x0, 8)) | (unique, 0x10000df8, 8) | (unique, 0x10000df0, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5c87dc | (unique, 0x10001410, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001410, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x5c87dc | (unique, 0xc000, 8) = ptradd((unique, 0x10000df8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000df8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 262 | 0x5c87e0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 263 | 0x5c87e4 | if ((register, 0x108, 1)) goto (ram, 0x5c881c, 1) |  | (ram, 0x5c881c, 1), (register, 0x108, 1) | inferred |
| 264 | 0x5c87ec | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 265 | 0x5c87ec | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8810, 1) |  | (ram, 0x5c8810, 1), (unique, 0x1d00, 1) | inferred |
| 266 | 0x5c87f8 | (unique, 0xb700, 8) = int_sext((unique, 0x10001759, 4)) | (unique, 0xb700, 8) | (unique, 0x10001759, 4) | inferred |
| 267 | 0x5c87f8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 268 | 0x5c87f8 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e0, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 269 | 0x5c87f8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000175d, 8) | exact |
| 270 | 0x5c87f8 | (unique, 0x100001e0, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001e0, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 271 | 0x5c87f8 | (unique, 0x10001759, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001759, 4) | (register, 0x4018, 4) | inferred |
| 272 | 0x5c87f8 | (unique, 0x1000175d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000175d, 8) | (unique, 0xe300, 8) | inferred |
| 273 | 0x5c8804 | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 274 | 0x5c8804 | (unique, 0x10000e08, 8) = ptradd((unique, 0x10000558, 8), (const, 0x18, 8), (const, 0x20, 8)) | (unique, 0x10000e08, 8) | (unique, 0x10000558, 8), (const, 0x18, 8), (const, 0x20, 8) | inferred |
| 275 | 0x5c8804 | (unique, 0x10000e10, 8) = ptrsub((unique, 0x10000e08, 8), (const, 0x0, 8)) | (unique, 0x10000e10, 8) | (unique, 0x10000e08, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5c8804 | (unique, 0x24100, 8) = ptradd((unique, 0x10000e10, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000e10, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 277 | 0x5c8808 | *((unique, 0x10001428, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001428, 8), (unique, 0x49a00, 4) | exact |
| 278 | 0x5c8808 | (unique, 0x10001428, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001428, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 279 | 0x5c880c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 280 | 0x5c880c | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 281 | 0x5c880c | (unique, 0x10000e28, 8) = ptradd((unique, 0x10000570, 8), (const, 0x18, 8), (const, 0x20, 8)) | (unique, 0x10000e28, 8) | (unique, 0x10000570, 8), (const, 0x18, 8), (const, 0x20, 8) | inferred |
| 282 | 0x5c880c | (unique, 0x10000e30, 8) = ptrsub((unique, 0x10000e28, 8), (const, 0x0, 8)) | (unique, 0x10000e30, 8) | (unique, 0x10000e28, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5c880c | (unique, 0x10001430, 8) = ptradd((unique, 0x10000e30, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001430, 8) | (unique, 0x10000e30, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 284 | 0x5c880c | (unique, 0xc000, 8) = ptrsub((unique, 0x10001430, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001430, 8), (const, 0x4, 8) | inferred |
| 285 | 0x5c8818 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x18, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x18, 4) | inferred |
| 286 | 0x5c8820 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001440, 8) | exact |
| 287 | 0x5c8820 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 288 | 0x5c8820 | (unique, 0x10000e40, 8) = ptradd((unique, 0x100005c8, 8), (const, 0x19, 8), (const, 0x20, 8)) | (unique, 0x10000e40, 8) | (unique, 0x100005c8, 8), (const, 0x19, 8), (const, 0x20, 8) | inferred |
| 289 | 0x5c8820 | (unique, 0x10000e48, 8) = ptrsub((unique, 0x10000e40, 8), (const, 0x0, 8)) | (unique, 0x10000e48, 8) | (unique, 0x10000e40, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5c8820 | (unique, 0x10001440, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001440, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5c8820 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e48, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e48, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 292 | 0x5c8824 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 293 | 0x5c8828 | if ((register, 0x108, 1)) goto (ram, 0x5c8860, 1) |  | (ram, 0x5c8860, 1), (register, 0x108, 1) | inferred |
| 294 | 0x5c8830 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 295 | 0x5c8830 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8854, 1) |  | (ram, 0x5c8854, 1), (unique, 0x1d00, 1) | inferred |
| 296 | 0x5c883c | (unique, 0xb700, 8) = int_sext((unique, 0x10001765, 4)) | (unique, 0xb700, 8) | (unique, 0x10001765, 4) | inferred |
| 297 | 0x5c883c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 298 | 0x5c883c | (unique, 0xe300, 8) = ptradd((unique, 0x100001e8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e8, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 299 | 0x5c883c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001769, 8) | exact |
| 300 | 0x5c883c | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 301 | 0x5c883c | (unique, 0x10001765, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001765, 4) | (register, 0x4018, 4) | inferred |
| 302 | 0x5c883c | (unique, 0x10001769, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001769, 8) | (unique, 0xe300, 8) | inferred |
| 303 | 0x5c8848 | (unique, 0x100005e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100005e8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 304 | 0x5c8848 | (unique, 0x10000e58, 8) = ptradd((unique, 0x100005e8, 8), (const, 0x19, 8), (const, 0x20, 8)) | (unique, 0x10000e58, 8) | (unique, 0x100005e8, 8), (const, 0x19, 8), (const, 0x20, 8) | inferred |
| 305 | 0x5c8848 | (unique, 0x10000e60, 8) = ptrsub((unique, 0x10000e58, 8), (const, 0x0, 8)) | (unique, 0x10000e60, 8) | (unique, 0x10000e58, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5c8848 | (unique, 0x24100, 8) = ptradd((unique, 0x10000e60, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000e60, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 307 | 0x5c884c | *((unique, 0x10001458, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001458, 8), (unique, 0x49a00, 4) | exact |
| 308 | 0x5c884c | (unique, 0x10001458, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001458, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 309 | 0x5c8850 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 310 | 0x5c8850 | (unique, 0x10000600, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000600, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 311 | 0x5c8850 | (unique, 0x10000e78, 8) = ptradd((unique, 0x10000600, 8), (const, 0x19, 8), (const, 0x20, 8)) | (unique, 0x10000e78, 8) | (unique, 0x10000600, 8), (const, 0x19, 8), (const, 0x20, 8) | inferred |
| 312 | 0x5c8850 | (unique, 0x10000e80, 8) = ptrsub((unique, 0x10000e78, 8), (const, 0x0, 8)) | (unique, 0x10000e80, 8) | (unique, 0x10000e78, 8), (const, 0x0, 8) | inferred |
| 313 | 0x5c8850 | (unique, 0x10001460, 8) = ptradd((unique, 0x10000e80, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001460, 8) | (unique, 0x10000e80, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 314 | 0x5c8850 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001460, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001460, 8), (const, 0x4, 8) | inferred |
| 315 | 0x5c885c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x19, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x19, 4) | inferred |
| 316 | 0x5c8860 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001470, 8) | exact |
| 317 | 0x5c8860 | (unique, 0x10000618, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000618, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 318 | 0x5c8860 | (unique, 0x10000e90, 8) = ptradd((unique, 0x10000618, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0x10000e90, 8) | (unique, 0x10000618, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 319 | 0x5c8860 | (unique, 0x10000e98, 8) = ptrsub((unique, 0x10000e90, 8), (const, 0x0, 8)) | (unique, 0x10000e98, 8) | (unique, 0x10000e90, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5c8860 | (unique, 0x10001470, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001470, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5c8860 | (unique, 0xc000, 8) = ptradd((unique, 0x10000e98, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e98, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 322 | 0x5c8864 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 323 | 0x5c8868 | if ((register, 0x108, 1)) goto (ram, 0x5c88a0, 1) |  | (ram, 0x5c88a0, 1), (register, 0x108, 1) | inferred |
| 324 | 0x5c8870 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 325 | 0x5c8870 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8894, 1) |  | (ram, 0x5c8894, 1), (unique, 0x1d00, 1) | inferred |
| 326 | 0x5c887c | (unique, 0xb700, 8) = int_sext((unique, 0x10001771, 4)) | (unique, 0xb700, 8) | (unique, 0x10001771, 4) | inferred |
| 327 | 0x5c887c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 328 | 0x5c887c | (unique, 0xe300, 8) = ptradd((unique, 0x100001f0, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f0, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 329 | 0x5c887c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001775, 8) | exact |
| 330 | 0x5c887c | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 331 | 0x5c887c | (unique, 0x10001771, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001771, 4) | (register, 0x4018, 4) | inferred |
| 332 | 0x5c887c | (unique, 0x10001775, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001775, 8) | (unique, 0xe300, 8) | inferred |
| 333 | 0x5c8888 | (unique, 0x10000638, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000638, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 334 | 0x5c8888 | (unique, 0x10000ea8, 8) = ptradd((unique, 0x10000638, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0x10000ea8, 8) | (unique, 0x10000638, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 335 | 0x5c8888 | (unique, 0x10000eb0, 8) = ptrsub((unique, 0x10000ea8, 8), (const, 0x0, 8)) | (unique, 0x10000eb0, 8) | (unique, 0x10000ea8, 8), (const, 0x0, 8) | inferred |
| 336 | 0x5c8888 | (unique, 0x24100, 8) = ptradd((unique, 0x10000eb0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000eb0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 337 | 0x5c888c | *((unique, 0x10001488, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001488, 8), (unique, 0x49a00, 4) | exact |
| 338 | 0x5c888c | (unique, 0x10001488, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001488, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5c8890 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 340 | 0x5c8890 | (unique, 0x10000650, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000650, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 341 | 0x5c8890 | (unique, 0x10000ec8, 8) = ptradd((unique, 0x10000650, 8), (const, 0x1a, 8), (const, 0x20, 8)) | (unique, 0x10000ec8, 8) | (unique, 0x10000650, 8), (const, 0x1a, 8), (const, 0x20, 8) | inferred |
| 342 | 0x5c8890 | (unique, 0x10000ed0, 8) = ptrsub((unique, 0x10000ec8, 8), (const, 0x0, 8)) | (unique, 0x10000ed0, 8) | (unique, 0x10000ec8, 8), (const, 0x0, 8) | inferred |
| 343 | 0x5c8890 | (unique, 0x10001490, 8) = ptradd((unique, 0x10000ed0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001490, 8) | (unique, 0x10000ed0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 344 | 0x5c8890 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001490, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001490, 8), (const, 0x4, 8) | inferred |
| 345 | 0x5c889c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x1a, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1a, 4) | inferred |
| 346 | 0x5c88a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100014a0, 8) | exact |
| 347 | 0x5c88a4 | (unique, 0x100006a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100006a8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 348 | 0x5c88a4 | (unique, 0x10000ee0, 8) = ptradd((unique, 0x100006a8, 8), (const, 0x1b, 8), (const, 0x20, 8)) | (unique, 0x10000ee0, 8) | (unique, 0x100006a8, 8), (const, 0x1b, 8), (const, 0x20, 8) | inferred |
| 349 | 0x5c88a4 | (unique, 0x10000ee8, 8) = ptrsub((unique, 0x10000ee0, 8), (const, 0x0, 8)) | (unique, 0x10000ee8, 8) | (unique, 0x10000ee0, 8), (const, 0x0, 8) | inferred |
| 350 | 0x5c88a4 | (unique, 0x100014a0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100014a0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5c88a4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000ee8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000ee8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 352 | 0x5c88a8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 353 | 0x5c88ac | if ((register, 0x108, 1)) goto (ram, 0x5c88e4, 1) |  | (ram, 0x5c88e4, 1), (register, 0x108, 1) | inferred |
| 354 | 0x5c88b4 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 355 | 0x5c88b4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c88d8, 1) |  | (ram, 0x5c88d8, 1), (unique, 0x1d00, 1) | inferred |
| 356 | 0x5c88c0 | (unique, 0xb700, 8) = int_sext((unique, 0x1000177d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000177d, 4) | inferred |
| 357 | 0x5c88c0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 358 | 0x5c88c0 | (unique, 0xe300, 8) = ptradd((unique, 0x100001f8, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001f8, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 359 | 0x5c88c0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001781, 8) | exact |
| 360 | 0x5c88c0 | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 361 | 0x5c88c0 | (unique, 0x1000177d, 4) = cast((register, 0x4018, 4)) | (unique, 0x1000177d, 4) | (register, 0x4018, 4) | inferred |
| 362 | 0x5c88c0 | (unique, 0x10001781, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001781, 8) | (unique, 0xe300, 8) | inferred |
| 363 | 0x5c88cc | (unique, 0x100006c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100006c8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 364 | 0x5c88cc | (unique, 0x10000ef8, 8) = ptradd((unique, 0x100006c8, 8), (const, 0x1b, 8), (const, 0x20, 8)) | (unique, 0x10000ef8, 8) | (unique, 0x100006c8, 8), (const, 0x1b, 8), (const, 0x20, 8) | inferred |
| 365 | 0x5c88cc | (unique, 0x10000f00, 8) = ptrsub((unique, 0x10000ef8, 8), (const, 0x0, 8)) | (unique, 0x10000f00, 8) | (unique, 0x10000ef8, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5c88cc | (unique, 0x24100, 8) = ptradd((unique, 0x10000f00, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f00, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 367 | 0x5c88d0 | *((unique, 0x100014b8, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100014b8, 8), (unique, 0x49a00, 4) | exact |
| 368 | 0x5c88d0 | (unique, 0x100014b8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100014b8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5c88d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 370 | 0x5c88d4 | (unique, 0x100006e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100006e0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 371 | 0x5c88d4 | (unique, 0x10000f18, 8) = ptradd((unique, 0x100006e0, 8), (const, 0x1b, 8), (const, 0x20, 8)) | (unique, 0x10000f18, 8) | (unique, 0x100006e0, 8), (const, 0x1b, 8), (const, 0x20, 8) | inferred |
| 372 | 0x5c88d4 | (unique, 0x10000f20, 8) = ptrsub((unique, 0x10000f18, 8), (const, 0x0, 8)) | (unique, 0x10000f20, 8) | (unique, 0x10000f18, 8), (const, 0x0, 8) | inferred |
| 373 | 0x5c88d4 | (unique, 0x100014c0, 8) = ptradd((unique, 0x10000f20, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100014c0, 8) | (unique, 0x10000f20, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 374 | 0x5c88d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100014c0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100014c0, 8), (const, 0x4, 8) | inferred |
| 375 | 0x5c88e0 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x1b, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1b, 4) | inferred |
| 376 | 0x5c88e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100014d0, 8) | exact |
| 377 | 0x5c88e4 | (unique, 0x100006f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100006f8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 378 | 0x5c88e4 | (unique, 0x10000f30, 8) = ptradd((unique, 0x100006f8, 8), (const, 0x1c, 8), (const, 0x20, 8)) | (unique, 0x10000f30, 8) | (unique, 0x100006f8, 8), (const, 0x1c, 8), (const, 0x20, 8) | inferred |
| 379 | 0x5c88e4 | (unique, 0x10000f38, 8) = ptrsub((unique, 0x10000f30, 8), (const, 0x0, 8)) | (unique, 0x10000f38, 8) | (unique, 0x10000f30, 8), (const, 0x0, 8) | inferred |
| 380 | 0x5c88e4 | (unique, 0x100014d0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100014d0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5c88e4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000f38, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f38, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 382 | 0x5c88e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 383 | 0x5c88ec | if ((register, 0x108, 1)) goto (ram, 0x5c8924, 1) |  | (ram, 0x5c8924, 1), (register, 0x108, 1) | inferred |
| 384 | 0x5c88f4 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 385 | 0x5c88f4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8918, 1) |  | (ram, 0x5c8918, 1), (unique, 0x1d00, 1) | inferred |
| 386 | 0x5c8900 | (unique, 0xb700, 8) = int_sext((unique, 0x10001789, 4)) | (unique, 0xb700, 8) | (unique, 0x10001789, 4) | inferred |
| 387 | 0x5c8900 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 388 | 0x5c8900 | (unique, 0xe300, 8) = ptradd((unique, 0x10000200, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000200, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 389 | 0x5c8900 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000178d, 8) | exact |
| 390 | 0x5c8900 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 391 | 0x5c8900 | (unique, 0x10001789, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001789, 4) | (register, 0x4018, 4) | inferred |
| 392 | 0x5c8900 | (unique, 0x1000178d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000178d, 8) | (unique, 0xe300, 8) | inferred |
| 393 | 0x5c890c | (unique, 0x10000718, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000718, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 394 | 0x5c890c | (unique, 0x10000f48, 8) = ptradd((unique, 0x10000718, 8), (const, 0x1c, 8), (const, 0x20, 8)) | (unique, 0x10000f48, 8) | (unique, 0x10000718, 8), (const, 0x1c, 8), (const, 0x20, 8) | inferred |
| 395 | 0x5c890c | (unique, 0x10000f50, 8) = ptrsub((unique, 0x10000f48, 8), (const, 0x0, 8)) | (unique, 0x10000f50, 8) | (unique, 0x10000f48, 8), (const, 0x0, 8) | inferred |
| 396 | 0x5c890c | (unique, 0x24100, 8) = ptradd((unique, 0x10000f50, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000f50, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 397 | 0x5c8910 | *((unique, 0x100014e8, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100014e8, 8), (unique, 0x49a00, 4) | exact |
| 398 | 0x5c8910 | (unique, 0x100014e8, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100014e8, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 399 | 0x5c8914 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 400 | 0x5c8914 | (unique, 0x10000730, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000730, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 401 | 0x5c8914 | (unique, 0x10000f68, 8) = ptradd((unique, 0x10000730, 8), (const, 0x1c, 8), (const, 0x20, 8)) | (unique, 0x10000f68, 8) | (unique, 0x10000730, 8), (const, 0x1c, 8), (const, 0x20, 8) | inferred |
| 402 | 0x5c8914 | (unique, 0x10000f70, 8) = ptrsub((unique, 0x10000f68, 8), (const, 0x0, 8)) | (unique, 0x10000f70, 8) | (unique, 0x10000f68, 8), (const, 0x0, 8) | inferred |
| 403 | 0x5c8914 | (unique, 0x100014f0, 8) = ptradd((unique, 0x10000f70, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x100014f0, 8) | (unique, 0x10000f70, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 404 | 0x5c8914 | (unique, 0xc000, 8) = ptrsub((unique, 0x100014f0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100014f0, 8), (const, 0x4, 8) | inferred |
| 405 | 0x5c8920 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x1c, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1c, 4) | inferred |
| 406 | 0x5c8928 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001500, 8) | exact |
| 407 | 0x5c8928 | (unique, 0x10000788, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000788, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 408 | 0x5c8928 | (unique, 0x10000f80, 8) = ptradd((unique, 0x10000788, 8), (const, 0x1d, 8), (const, 0x20, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000788, 8), (const, 0x1d, 8), (const, 0x20, 8) | inferred |
| 409 | 0x5c8928 | (unique, 0x10000f88, 8) = ptrsub((unique, 0x10000f80, 8), (const, 0x0, 8)) | (unique, 0x10000f88, 8) | (unique, 0x10000f80, 8), (const, 0x0, 8) | inferred |
| 410 | 0x5c8928 | (unique, 0x10001500, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001500, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 411 | 0x5c8928 | (unique, 0xc000, 8) = ptradd((unique, 0x10000f88, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000f88, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 412 | 0x5c892c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 413 | 0x5c8930 | if ((register, 0x108, 1)) goto (ram, 0x5c8968, 1) |  | (ram, 0x5c8968, 1), (register, 0x108, 1) | inferred |
| 414 | 0x5c8938 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 415 | 0x5c8938 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c895c, 1) |  | (ram, 0x5c895c, 1), (unique, 0x1d00, 1) | inferred |
| 416 | 0x5c8944 | (unique, 0xb700, 8) = int_sext((unique, 0x10001795, 4)) | (unique, 0xb700, 8) | (unique, 0x10001795, 4) | inferred |
| 417 | 0x5c8944 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 418 | 0x5c8944 | (unique, 0xe300, 8) = ptradd((unique, 0x10000208, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000208, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 419 | 0x5c8944 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10001799, 8) | exact |
| 420 | 0x5c8944 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 421 | 0x5c8944 | (unique, 0x10001795, 4) = cast((register, 0x4018, 4)) | (unique, 0x10001795, 4) | (register, 0x4018, 4) | inferred |
| 422 | 0x5c8944 | (unique, 0x10001799, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10001799, 8) | (unique, 0xe300, 8) | inferred |
| 423 | 0x5c8950 | (unique, 0x100007a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100007a8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 424 | 0x5c8950 | (unique, 0x10000f98, 8) = ptradd((unique, 0x100007a8, 8), (const, 0x1d, 8), (const, 0x20, 8)) | (unique, 0x10000f98, 8) | (unique, 0x100007a8, 8), (const, 0x1d, 8), (const, 0x20, 8) | inferred |
| 425 | 0x5c8950 | (unique, 0x10000fa0, 8) = ptrsub((unique, 0x10000f98, 8), (const, 0x0, 8)) | (unique, 0x10000fa0, 8) | (unique, 0x10000f98, 8), (const, 0x0, 8) | inferred |
| 426 | 0x5c8950 | (unique, 0x24100, 8) = ptradd((unique, 0x10000fa0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000fa0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 427 | 0x5c8954 | *((unique, 0x10001518, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001518, 8), (unique, 0x49a00, 4) | exact |
| 428 | 0x5c8954 | (unique, 0x10001518, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001518, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5c8958 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 430 | 0x5c8958 | (unique, 0x100007c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100007c0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 431 | 0x5c8958 | (unique, 0x10000fb8, 8) = ptradd((unique, 0x100007c0, 8), (const, 0x1d, 8), (const, 0x20, 8)) | (unique, 0x10000fb8, 8) | (unique, 0x100007c0, 8), (const, 0x1d, 8), (const, 0x20, 8) | inferred |
| 432 | 0x5c8958 | (unique, 0x10000fc0, 8) = ptrsub((unique, 0x10000fb8, 8), (const, 0x0, 8)) | (unique, 0x10000fc0, 8) | (unique, 0x10000fb8, 8), (const, 0x0, 8) | inferred |
| 433 | 0x5c8958 | (unique, 0x10001520, 8) = ptradd((unique, 0x10000fc0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001520, 8) | (unique, 0x10000fc0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 434 | 0x5c8958 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001520, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001520, 8), (const, 0x4, 8) | inferred |
| 435 | 0x5c8964 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x1d, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1d, 4) | inferred |
| 436 | 0x5c8968 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001530, 8) | exact |
| 437 | 0x5c8968 | (unique, 0x100007d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100007d8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 438 | 0x5c8968 | (unique, 0x10000fd0, 8) = ptradd((unique, 0x100007d8, 8), (const, 0x1e, 8), (const, 0x20, 8)) | (unique, 0x10000fd0, 8) | (unique, 0x100007d8, 8), (const, 0x1e, 8), (const, 0x20, 8) | inferred |
| 439 | 0x5c8968 | (unique, 0x10000fd8, 8) = ptrsub((unique, 0x10000fd0, 8), (const, 0x0, 8)) | (unique, 0x10000fd8, 8) | (unique, 0x10000fd0, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5c8968 | (unique, 0x10001530, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001530, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 441 | 0x5c8968 | (unique, 0xc000, 8) = ptradd((unique, 0x10000fd8, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000fd8, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 442 | 0x5c896c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 443 | 0x5c8970 | if ((register, 0x108, 1)) goto (ram, 0x5c89a8, 1) |  | (ram, 0x5c89a8, 1), (register, 0x108, 1) | inferred |
| 444 | 0x5c8978 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 445 | 0x5c8978 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c899c, 1) |  | (ram, 0x5c899c, 1), (unique, 0x1d00, 1) | inferred |
| 446 | 0x5c8984 | (unique, 0xb700, 8) = int_sext((unique, 0x100017a1, 4)) | (unique, 0xb700, 8) | (unique, 0x100017a1, 4) | inferred |
| 447 | 0x5c8984 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 448 | 0x5c8984 | (unique, 0xe300, 8) = ptradd((unique, 0x10000210, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000210, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 449 | 0x5c8984 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100017a5, 8) | exact |
| 450 | 0x5c8984 | (unique, 0x10000210, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000210, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 451 | 0x5c8984 | (unique, 0x100017a1, 4) = cast((register, 0x4018, 4)) | (unique, 0x100017a1, 4) | (register, 0x4018, 4) | inferred |
| 452 | 0x5c8984 | (unique, 0x100017a5, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100017a5, 8) | (unique, 0xe300, 8) | inferred |
| 453 | 0x5c8990 | (unique, 0x100007f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100007f8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 454 | 0x5c8990 | (unique, 0x10000fe8, 8) = ptradd((unique, 0x100007f8, 8), (const, 0x1e, 8), (const, 0x20, 8)) | (unique, 0x10000fe8, 8) | (unique, 0x100007f8, 8), (const, 0x1e, 8), (const, 0x20, 8) | inferred |
| 455 | 0x5c8990 | (unique, 0x10000ff0, 8) = ptrsub((unique, 0x10000fe8, 8), (const, 0x0, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000fe8, 8), (const, 0x0, 8) | inferred |
| 456 | 0x5c8990 | (unique, 0x24100, 8) = ptradd((unique, 0x10000ff0, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000ff0, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 457 | 0x5c8994 | *((unique, 0x10001548, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001548, 8), (unique, 0x49a00, 4) | exact |
| 458 | 0x5c8994 | (unique, 0x10001548, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001548, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 459 | 0x5c8998 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 460 | 0x5c8998 | (unique, 0x10000810, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000810, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 461 | 0x5c8998 | (unique, 0x10001008, 8) = ptradd((unique, 0x10000810, 8), (const, 0x1e, 8), (const, 0x20, 8)) | (unique, 0x10001008, 8) | (unique, 0x10000810, 8), (const, 0x1e, 8), (const, 0x20, 8) | inferred |
| 462 | 0x5c8998 | (unique, 0x10001010, 8) = ptrsub((unique, 0x10001008, 8), (const, 0x0, 8)) | (unique, 0x10001010, 8) | (unique, 0x10001008, 8), (const, 0x0, 8) | inferred |
| 463 | 0x5c8998 | (unique, 0x10001550, 8) = ptradd((unique, 0x10001010, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001550, 8) | (unique, 0x10001010, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 464 | 0x5c8998 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001550, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001550, 8), (const, 0x4, 8) | inferred |
| 465 | 0x5c89a4 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x1e, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1e, 4) | inferred |
| 466 | 0x5c89ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001560, 8) | exact |
| 467 | 0x5c89ac | (unique, 0x10000868, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000868, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 468 | 0x5c89ac | (unique, 0x10001020, 8) = ptradd((unique, 0x10000868, 8), (const, 0x1f, 8), (const, 0x20, 8)) | (unique, 0x10001020, 8) | (unique, 0x10000868, 8), (const, 0x1f, 8), (const, 0x20, 8) | inferred |
| 469 | 0x5c89ac | (unique, 0x10001028, 8) = ptrsub((unique, 0x10001020, 8), (const, 0x0, 8)) | (unique, 0x10001028, 8) | (unique, 0x10001020, 8), (const, 0x0, 8) | inferred |
| 470 | 0x5c89ac | (unique, 0x10001560, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10001560, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 471 | 0x5c89ac | (unique, 0xc000, 8) = ptradd((unique, 0x10001028, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001028, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 472 | 0x5c89b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 473 | 0x5c89b4 | if ((register, 0x108, 1)) goto (ram, 0x5c89ec, 1) |  | (ram, 0x5c89ec, 1), (register, 0x108, 1) | inferred |
| 474 | 0x5c89bc | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 475 | 0x5c89bc | if ((unique, 0x1d00, 1)) goto (ram, 0x5c89e0, 1) |  | (ram, 0x5c89e0, 1), (unique, 0x1d00, 1) | inferred |
| 476 | 0x5c89c8 | (unique, 0xb700, 8) = int_sext((unique, 0x100017ad, 4)) | (unique, 0xb700, 8) | (unique, 0x100017ad, 4) | inferred |
| 477 | 0x5c89c8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 478 | 0x5c89c8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000218, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000218, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 479 | 0x5c89c8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100017b1, 8) | exact |
| 480 | 0x5c89c8 | (unique, 0x10000218, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000218, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 481 | 0x5c89c8 | (unique, 0x100017ad, 4) = cast((register, 0x4018, 4)) | (unique, 0x100017ad, 4) | (register, 0x4018, 4) | inferred |
| 482 | 0x5c89c8 | (unique, 0x100017b1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100017b1, 8) | (unique, 0xe300, 8) | inferred |
| 483 | 0x5c89d4 | (unique, 0x10000888, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000888, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 484 | 0x5c89d4 | (unique, 0x10001038, 8) = ptradd((unique, 0x10000888, 8), (const, 0x1f, 8), (const, 0x20, 8)) | (unique, 0x10001038, 8) | (unique, 0x10000888, 8), (const, 0x1f, 8), (const, 0x20, 8) | inferred |
| 485 | 0x5c89d4 | (unique, 0x10001040, 8) = ptrsub((unique, 0x10001038, 8), (const, 0x0, 8)) | (unique, 0x10001040, 8) | (unique, 0x10001038, 8), (const, 0x0, 8) | inferred |
| 486 | 0x5c89d4 | (unique, 0x24100, 8) = ptradd((unique, 0x10001040, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10001040, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 487 | 0x5c89d8 | *((unique, 0x10001578, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001578, 8), (unique, 0x49a00, 4) | exact |
| 488 | 0x5c89d8 | (unique, 0x10001578, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10001578, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 489 | 0x5c89dc | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 490 | 0x5c89dc | (unique, 0x100008a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100008a0, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 491 | 0x5c89dc | (unique, 0x10001058, 8) = ptradd((unique, 0x100008a0, 8), (const, 0x1f, 8), (const, 0x20, 8)) | (unique, 0x10001058, 8) | (unique, 0x100008a0, 8), (const, 0x1f, 8), (const, 0x20, 8) | inferred |
| 492 | 0x5c89dc | (unique, 0x10001060, 8) = ptrsub((unique, 0x10001058, 8), (const, 0x0, 8)) | (unique, 0x10001060, 8) | (unique, 0x10001058, 8), (const, 0x0, 8) | inferred |
| 493 | 0x5c89dc | (unique, 0x10001580, 8) = ptradd((unique, 0x10001060, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0x10001580, 8) | (unique, 0x10001060, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 494 | 0x5c89dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10001580, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10001580, 8), (const, 0x4, 8) | inferred |
| 495 | 0x5c89e8 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x1f, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x1f, 4) | inferred |
| 496 | 0x5c89ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10001590, 8) | exact |
| 497 | 0x5c89ec | (unique, 0x100008b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100008b8, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 498 | 0x5c89ec | (unique, 0x10001070, 8) = ptradd((unique, 0x100008b8, 8), (const, 0x22, 8), (const, 0x20, 8)) | (unique, 0x10001070, 8) | (unique, 0x100008b8, 8), (const, 0x22, 8), (const, 0x20, 8) | inferred |
| 499 | 0x5c89ec | (unique, 0x10001078, 8) = ptrsub((unique, 0x10001070, 8), (const, 0x0, 8)) | (unique, 0x10001078, 8) | (unique, 0x10001070, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 97 | **Edges:** 141

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8604\n0x5c8628"]
    BB1["Block 1\n0x5c8640\n0x5c8644"]
    BB2["Block 2\n0x5c8c0c\n0x5c8c1c"]
    BB3["Block 3\n0x5c862c\n0x5c862c"]
    BB4["Block 4\n0x5c8630\n0x5c8634"]
    BB5["Block 5\n0x5c8c0c\n0x5c8c1c"]
    BB6["Block 6\n0x5c8638\n0x5c8638"]
    BB7["Block 7\n0x5c8c0c\n0x5c8c1c"]
    BB8["Block 8\n0x5c8648\n0x5c8658"]
    BB9["Block 9\n0x5c865c\n0x5c8660"]
    BB10["Block 10\n0x5c8664\n0x5c8680"]
    BB11["Block 11\n0x5c8684\n0x5c868c"]
    BB12["Block 12\n0x5c8690\n0x5c869c"]
    BB13["Block 13\n0x5c86a0\n0x5c86a4"]
    BB14["Block 14\n0x5c86a8\n0x5c86c4"]
    BB15["Block 15\n0x5c86c8\n0x5c86d0"]
    BB16["Block 16\n0x5c86d4\n0x5c86dc"]
    BB17["Block 17\n0x5c86e0\n0x5c86e4"]
    BB18["Block 18\n0x5c86e8\n0x5c8704"]
    BB19["Block 19\n0x5c8708\n0x5c8710"]
    BB20["Block 20\n0x5c8714\n0x5c8720"]
    BB21["Block 21\n0x5c8724\n0x5c8728"]
    BB22["Block 22\n0x5c872c\n0x5c8748"]
    BB23["Block 23\n0x5c874c\n0x5c8754"]
    BB24["Block 24\n0x5c8758\n0x5c8760"]
    BB25["Block 25\n0x5c8764\n0x5c8768"]
    BB26["Block 26\n0x5c876c\n0x5c8788"]
    BB27["Block 27\n0x5c878c\n0x5c8794"]
    BB28["Block 28\n0x5c8798\n0x5c87a4"]
    BB29["Block 29\n0x5c87a8\n0x5c87ac"]
    BB30["Block 30\n0x5c87b0\n0x5c87cc"]
    BB31["Block 31\n0x5c87d0\n0x5c87d8"]
    BB32["Block 32\n0x5c87dc\n0x5c87e4"]
    BB33["Block 33\n0x5c87e8\n0x5c87ec"]
    BB34["Block 34\n0x5c87f0\n0x5c880c"]
    BB35["Block 35\n0x5c8810\n0x5c8818"]
    BB36["Block 36\n0x5c881c\n0x5c8828"]
    BB37["Block 37\n0x5c882c\n0x5c8830"]
    BB38["Block 38\n0x5c8834\n0x5c8850"]
    BB39["Block 39\n0x5c8854\n0x5c885c"]
    BB40["Block 40\n0x5c8860\n0x5c8868"]
    BB41["Block 41\n0x5c886c\n0x5c8870"]
    BB42["Block 42\n0x5c8874\n0x5c8890"]
    BB43["Block 43\n0x5c8894\n0x5c889c"]
    BB44["Block 44\n0x5c88a0\n0x5c88ac"]
    BB45["Block 45\n0x5c88b0\n0x5c88b4"]
    BB46["Block 46\n0x5c88b8\n0x5c88d4"]
    BB47["Block 47\n0x5c88d8\n0x5c88e0"]
    BB48["Block 48\n0x5c88e4\n0x5c88ec"]
    BB49["Block 49\n0x5c88f0\n0x5c88f4"]
    BB50["Block 50\n0x5c88f8\n0x5c8914"]
    BB51["Block 51\n0x5c8918\n0x5c8920"]
    BB52["Block 52\n0x5c8924\n0x5c8930"]
    BB53["Block 53\n0x5c8934\n0x5c8938"]
    BB54["Block 54\n0x5c893c\n0x5c8958"]
    BB55["Block 55\n0x5c895c\n0x5c8964"]
    BB56["Block 56\n0x5c8968\n0x5c8970"]
    BB57["Block 57\n0x5c8974\n0x5c8978"]
    BB58["Block 58\n0x5c897c\n0x5c8998"]
    BB59["Block 59\n0x5c899c\n0x5c89a4"]
    BB60["Block 60\n0x5c89a8\n0x5c89b4"]
    BB61["Block 61\n0x5c89b8\n0x5c89bc"]
    BB62["Block 62\n0x5c89c0\n0x5c89dc"]
    BB63["Block 63\n0x5c89e0\n0x5c89e8"]
    BB64["Block 64\n0x5c89ec\n0x5c89f4"]
    BB65["Block 65\n0x5c89f8\n0x5c89fc"]
    BB66["Block 66\n0x5c8a00\n0x5c8a1c"]
    BB67["Block 67\n0x5c8a20\n0x5c8a28"]
    BB68["Block 68\n0x5c8a2c\n0x5c8a38"]
    BB69["Block 69\n0x5c8a3c\n0x5c8a40"]
    BB70["Block 70\n0x5c8a44\n0x5c8a60"]
    BB71["Block 71\n0x5c8a64\n0x5c8a6c"]
    BB72["Block 72\n0x5c8a70\n0x5c8a78"]
    BB73["Block 73\n0x5c8a7c\n0x5c8a80"]
    BB74["Block 74\n0x5c8a84\n0x5c8aa0"]
    BB75["Block 75\n0x5c8aa4\n0x5c8aac"]
    BB76["Block 76\n0x5c8ab0\n0x5c8abc"]
    BB77["Block 77\n0x5c8ac0\n0x5c8ac4"]
    BB78["Block 78\n0x5c8ac8\n0x5c8ae4"]
    BB79["Block 79\n0x5c8ae8\n0x5c8af0"]
    BB80["Block 80\n0x5c8af4\n0x5c8afc"]
    BB81["Block 81\n0x5c8b00\n0x5c8b04"]
    BB82["Block 82\n0x5c8b08\n0x5c8b24"]
    BB83["Block 83\n0x5c8b28\n0x5c8b30"]
    BB84["Block 84\n0x5c8b34\n0x5c8b40"]
    BB85["Block 85\n0x5c8b44\n0x5c8b48"]
    BB86["Block 86\n0x5c8b4c\n0x5c8b68"]
    BB87["Block 87\n0x5c8b6c\n0x5c8b74"]
    BB88["Block 88\n0x5c8b78\n0x5c8b80"]
    BB89["Block 89\n0x5c8b84\n0x5c8b88"]
    BB90["Block 90\n0x5c8b8c\n0x5c8ba8"]
    BB91["Block 91\n0x5c8bac\n0x5c8bb4"]
    BB92["Block 92\n0x5c8bb8\n0x5c8bc4"]
    BB93["Block 93\n0x5c8bc8\n0x5c8bcc"]
    BB94["Block 94\n0x5c8bd0\n0x5c8bec"]
    BB95["Block 95\n0x5c8bf0\n0x5c8c08"]
    BB96["Block 96\n0x5c8c0c\n0x5c8c1c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB96
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB96
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB96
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
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB68
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"fallthrough"| BB68
    BB68 -->|"branch false"| BB72
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB76
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB84
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB92
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB96
    BB93 -->|"branch false"| BB95
    BB93 -->|"branch true"| BB94
    BB94 -->|"fallthrough"| BB95
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c8604 | 0x5c8628 | 0 | 2 |
| 1 | 0x5c8640 | 0x5c8644 | 1 | 2 |
| 2 | 0x5c8c0c | 0x5c8c1c | 1 | 0 |
| 3 | 0x5c862c | 0x5c862c | 1 | 2 |
| 4 | 0x5c8630 | 0x5c8634 | 1 | 2 |
| 5 | 0x5c8c0c | 0x5c8c1c | 1 | 0 |
| 6 | 0x5c8638 | 0x5c8638 | 2 | 2 |
| 7 | 0x5c8c0c | 0x5c8c1c | 1 | 0 |
| 8 | 0x5c8648 | 0x5c8658 | 2 | 2 |
| 9 | 0x5c865c | 0x5c8660 | 1 | 2 |
| 10 | 0x5c8664 | 0x5c8680 | 1 | 1 |
| 11 | 0x5c8684 | 0x5c868c | 2 | 1 |
| 12 | 0x5c8690 | 0x5c869c | 2 | 2 |
| 13 | 0x5c86a0 | 0x5c86a4 | 1 | 2 |
| 14 | 0x5c86a8 | 0x5c86c4 | 1 | 1 |
| 15 | 0x5c86c8 | 0x5c86d0 | 2 | 1 |
| 16 | 0x5c86d4 | 0x5c86dc | 2 | 2 |
| 17 | 0x5c86e0 | 0x5c86e4 | 1 | 2 |
| 18 | 0x5c86e8 | 0x5c8704 | 1 | 1 |
| 19 | 0x5c8708 | 0x5c8710 | 2 | 1 |
| 20 | 0x5c8714 | 0x5c8720 | 2 | 2 |
| 21 | 0x5c8724 | 0x5c8728 | 1 | 2 |
| 22 | 0x5c872c | 0x5c8748 | 1 | 1 |
| 23 | 0x5c874c | 0x5c8754 | 2 | 1 |
| 24 | 0x5c8758 | 0x5c8760 | 2 | 2 |
| 25 | 0x5c8764 | 0x5c8768 | 1 | 2 |
| 26 | 0x5c876c | 0x5c8788 | 1 | 1 |
| 27 | 0x5c878c | 0x5c8794 | 2 | 1 |
| 28 | 0x5c8798 | 0x5c87a4 | 2 | 2 |
| 29 | 0x5c87a8 | 0x5c87ac | 1 | 2 |
| 30 | 0x5c87b0 | 0x5c87cc | 1 | 1 |
| 31 | 0x5c87d0 | 0x5c87d8 | 2 | 1 |
| 32 | 0x5c87dc | 0x5c87e4 | 2 | 2 |
| 33 | 0x5c87e8 | 0x5c87ec | 1 | 2 |
| 34 | 0x5c87f0 | 0x5c880c | 1 | 1 |
| 35 | 0x5c8810 | 0x5c8818 | 2 | 1 |
| 36 | 0x5c881c | 0x5c8828 | 2 | 2 |
| 37 | 0x5c882c | 0x5c8830 | 1 | 2 |
| 38 | 0x5c8834 | 0x5c8850 | 1 | 1 |
| 39 | 0x5c8854 | 0x5c885c | 2 | 1 |
| 40 | 0x5c8860 | 0x5c8868 | 2 | 2 |
| 41 | 0x5c886c | 0x5c8870 | 1 | 2 |
| 42 | 0x5c8874 | 0x5c8890 | 1 | 1 |
| 43 | 0x5c8894 | 0x5c889c | 2 | 1 |
| 44 | 0x5c88a0 | 0x5c88ac | 2 | 2 |
| 45 | 0x5c88b0 | 0x5c88b4 | 1 | 2 |
| 46 | 0x5c88b8 | 0x5c88d4 | 1 | 1 |
| 47 | 0x5c88d8 | 0x5c88e0 | 2 | 1 |
| 48 | 0x5c88e4 | 0x5c88ec | 2 | 2 |
| 49 | 0x5c88f0 | 0x5c88f4 | 1 | 2 |
| 50 | 0x5c88f8 | 0x5c8914 | 1 | 1 |
| 51 | 0x5c8918 | 0x5c8920 | 2 | 1 |
| 52 | 0x5c8924 | 0x5c8930 | 2 | 2 |
| 53 | 0x5c8934 | 0x5c8938 | 1 | 2 |
| 54 | 0x5c893c | 0x5c8958 | 1 | 1 |
| 55 | 0x5c895c | 0x5c8964 | 2 | 1 |
| 56 | 0x5c8968 | 0x5c8970 | 2 | 2 |
| 57 | 0x5c8974 | 0x5c8978 | 1 | 2 |
| 58 | 0x5c897c | 0x5c8998 | 1 | 1 |
| 59 | 0x5c899c | 0x5c89a4 | 2 | 1 |
| 60 | 0x5c89a8 | 0x5c89b4 | 2 | 2 |
| 61 | 0x5c89b8 | 0x5c89bc | 1 | 2 |
| 62 | 0x5c89c0 | 0x5c89dc | 1 | 1 |
| 63 | 0x5c89e0 | 0x5c89e8 | 2 | 1 |
| 64 | 0x5c89ec | 0x5c89f4 | 2 | 2 |
| 65 | 0x5c89f8 | 0x5c89fc | 1 | 2 |
| 66 | 0x5c8a00 | 0x5c8a1c | 1 | 1 |
| 67 | 0x5c8a20 | 0x5c8a28 | 2 | 1 |
| 68 | 0x5c8a2c | 0x5c8a38 | 2 | 2 |
| 69 | 0x5c8a3c | 0x5c8a40 | 1 | 2 |
| 70 | 0x5c8a44 | 0x5c8a60 | 1 | 1 |
| 71 | 0x5c8a64 | 0x5c8a6c | 2 | 1 |
| 72 | 0x5c8a70 | 0x5c8a78 | 2 | 2 |
| 73 | 0x5c8a7c | 0x5c8a80 | 1 | 2 |
| 74 | 0x5c8a84 | 0x5c8aa0 | 1 | 1 |
| 75 | 0x5c8aa4 | 0x5c8aac | 2 | 1 |
| 76 | 0x5c8ab0 | 0x5c8abc | 2 | 2 |
| 77 | 0x5c8ac0 | 0x5c8ac4 | 1 | 2 |
| 78 | 0x5c8ac8 | 0x5c8ae4 | 1 | 1 |
| 79 | 0x5c8ae8 | 0x5c8af0 | 2 | 1 |
| 80 | 0x5c8af4 | 0x5c8afc | 2 | 2 |
| 81 | 0x5c8b00 | 0x5c8b04 | 1 | 2 |
| 82 | 0x5c8b08 | 0x5c8b24 | 1 | 1 |
| 83 | 0x5c8b28 | 0x5c8b30 | 2 | 1 |
| 84 | 0x5c8b34 | 0x5c8b40 | 2 | 2 |
| 85 | 0x5c8b44 | 0x5c8b48 | 1 | 2 |
| 86 | 0x5c8b4c | 0x5c8b68 | 1 | 1 |
| 87 | 0x5c8b6c | 0x5c8b74 | 2 | 1 |
| 88 | 0x5c8b78 | 0x5c8b80 | 2 | 2 |
| 89 | 0x5c8b84 | 0x5c8b88 | 1 | 2 |
| 90 | 0x5c8b8c | 0x5c8ba8 | 1 | 1 |
| 91 | 0x5c8bac | 0x5c8bb4 | 2 | 1 |
| 92 | 0x5c8bb8 | 0x5c8bc4 | 2 | 2 |
| 93 | 0x5c8bc8 | 0x5c8bcc | 1 | 2 |
| 94 | 0x5c8bd0 | 0x5c8bec | 1 | 1 |
| 95 | 0x5c8bf0 | 0x5c8c08 | 2 | 0 |
| 96 | 0x5c8c0c | 0x5c8c1c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 95 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8604\n0x5c862b"]
    BB1["Block 1\n0x5c862c\n0x5c862f"]
    BB2["Block 2\n0x5c8630\n0x5c8637"]
    BB3["Block 3\n0x5c8638\n0x5c863b"]
    BB4["Block 4\n0x5c863c\n0x5c863f"]
    BB5["Block 5\n0x5c8640\n0x5c8647"]
    BB6["Block 6\n0x5c8648\n0x5c865b"]
    BB7["Block 7\n0x5c865c\n0x5c8663"]
    BB8["Block 8\n0x5c8664\n0x5c8683"]
    BB9["Block 9\n0x5c8684\n0x5c868f"]
    BB10["Block 10\n0x5c8690\n0x5c869f"]
    BB11["Block 11\n0x5c86a0\n0x5c86a7"]
    BB12["Block 12\n0x5c86a8\n0x5c86c7"]
    BB13["Block 13\n0x5c86c8\n0x5c86d3"]
    BB14["Block 14\n0x5c86d4\n0x5c86df"]
    BB15["Block 15\n0x5c86e0\n0x5c86e7"]
    BB16["Block 16\n0x5c86e8\n0x5c8707"]
    BB17["Block 17\n0x5c8708\n0x5c8713"]
    BB18["Block 18\n0x5c8714\n0x5c8723"]
    BB19["Block 19\n0x5c8724\n0x5c872b"]
    BB20["Block 20\n0x5c872c\n0x5c874b"]
    BB21["Block 21\n0x5c874c\n0x5c8757"]
    BB22["Block 22\n0x5c8758\n0x5c8763"]
    BB23["Block 23\n0x5c8764\n0x5c876b"]
    BB24["Block 24\n0x5c876c\n0x5c878b"]
    BB25["Block 25\n0x5c878c\n0x5c8797"]
    BB26["Block 26\n0x5c8798\n0x5c87a7"]
    BB27["Block 27\n0x5c87a8\n0x5c87af"]
    BB28["Block 28\n0x5c87b0\n0x5c87cf"]
    BB29["Block 29\n0x5c87d0\n0x5c87db"]
    BB30["Block 30\n0x5c87dc\n0x5c87e7"]
    BB31["Block 31\n0x5c87e8\n0x5c87ef"]
    BB32["Block 32\n0x5c87f0\n0x5c880f"]
    BB33["Block 33\n0x5c8810\n0x5c881b"]
    BB34["Block 34\n0x5c881c\n0x5c882b"]
    BB35["Block 35\n0x5c882c\n0x5c8833"]
    BB36["Block 36\n0x5c8834\n0x5c8853"]
    BB37["Block 37\n0x5c8854\n0x5c885f"]
    BB38["Block 38\n0x5c8860\n0x5c886b"]
    BB39["Block 39\n0x5c886c\n0x5c8873"]
    BB40["Block 40\n0x5c8874\n0x5c8893"]
    BB41["Block 41\n0x5c8894\n0x5c889f"]
    BB42["Block 42\n0x5c88a0\n0x5c88af"]
    BB43["Block 43\n0x5c88b0\n0x5c88b7"]
    BB44["Block 44\n0x5c88b8\n0x5c88d7"]
    BB45["Block 45\n0x5c88d8\n0x5c88e3"]
    BB46["Block 46\n0x5c88e4\n0x5c88ef"]
    BB47["Block 47\n0x5c88f0\n0x5c88f7"]
    BB48["Block 48\n0x5c88f8\n0x5c8917"]
    BB49["Block 49\n0x5c8918\n0x5c8923"]
    BB50["Block 50\n0x5c8924\n0x5c8933"]
    BB51["Block 51\n0x5c8934\n0x5c893b"]
    BB52["Block 52\n0x5c893c\n0x5c895b"]
    BB53["Block 53\n0x5c895c\n0x5c8967"]
    BB54["Block 54\n0x5c8968\n0x5c8973"]
    BB55["Block 55\n0x5c8974\n0x5c897b"]
    BB56["Block 56\n0x5c897c\n0x5c899b"]
    BB57["Block 57\n0x5c899c\n0x5c89a7"]
    BB58["Block 58\n0x5c89a8\n0x5c89b7"]
    BB59["Block 59\n0x5c89b8\n0x5c89bf"]
    BB60["Block 60\n0x5c89c0\n0x5c89df"]
    BB61["Block 61\n0x5c89e0\n0x5c89eb"]
    BB62["Block 62\n0x5c89ec\n0x5c89f7"]
    BB63["Block 63\n0x5c89f8\n0x5c89ff"]
    BB64["Block 64\n0x5c8a00\n0x5c8a1f"]
    BB65["Block 65\n0x5c8a20\n0x5c8a2b"]
    BB66["Block 66\n0x5c8a2c\n0x5c8a3b"]
    BB67["Block 67\n0x5c8a3c\n0x5c8a43"]
    BB68["Block 68\n0x5c8a44\n0x5c8a63"]
    BB69["Block 69\n0x5c8a64\n0x5c8a6f"]
    BB70["Block 70\n0x5c8a70\n0x5c8a7b"]
    BB71["Block 71\n0x5c8a7c\n0x5c8a83"]
    BB72["Block 72\n0x5c8a84\n0x5c8aa3"]
    BB73["Block 73\n0x5c8aa4\n0x5c8aaf"]
    BB74["Block 74\n0x5c8ab0\n0x5c8abf"]
    BB75["Block 75\n0x5c8ac0\n0x5c8ac7"]
    BB76["Block 76\n0x5c8ac8\n0x5c8ae7"]
    BB77["Block 77\n0x5c8ae8\n0x5c8af3"]
    BB78["Block 78\n0x5c8af4\n0x5c8aff"]
    BB79["Block 79\n0x5c8b00\n0x5c8b07"]
    BB80["Block 80\n0x5c8b08\n0x5c8b27"]
    BB81["Block 81\n0x5c8b28\n0x5c8b33"]
    BB82["Block 82\n0x5c8b34\n0x5c8b43"]
    BB83["Block 83\n0x5c8b44\n0x5c8b4b"]
    BB84["Block 84\n0x5c8b4c\n0x5c8b6b"]
    BB85["Block 85\n0x5c8b6c\n0x5c8b77"]
    BB86["Block 86\n0x5c8b78\n0x5c8b83"]
    BB87["Block 87\n0x5c8b84\n0x5c8b8b"]
    BB88["Block 88\n0x5c8b8c\n0x5c8bab"]
    BB89["Block 89\n0x5c8bac\n0x5c8bb7"]
    BB90["Block 90\n0x5c8bb8\n0x5c8bc7"]
    BB91["Block 91\n0x5c8bc8\n0x5c8bcf"]
    BB92["Block 92\n0x5c8bd0\n0x5c8bef"]
    BB93["Block 93\n0x5c8bf0\n0x5c8c0b"]
    BB94["Block 94\n0x5c8c0c\n0x5c8c1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB94
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB94
    BB5 -->|"CONDITIONAL JUMP"| BB94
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
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB70
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB74
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB82
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB86
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB90
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB89
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c8604 | 0x5c862b | 10 |
| 1 | 0x5c862c | 0x5c862f | 1 |
| 2 | 0x5c8630 | 0x5c8637 | 2 |
| 3 | 0x5c8638 | 0x5c863b | 1 |
| 4 | 0x5c863c | 0x5c863f | 1 |
| 5 | 0x5c8640 | 0x5c8647 | 2 |
| 6 | 0x5c8648 | 0x5c865b | 5 |
| 7 | 0x5c865c | 0x5c8663 | 2 |
| 8 | 0x5c8664 | 0x5c8683 | 8 |
| 9 | 0x5c8684 | 0x5c868f | 3 |
| 10 | 0x5c8690 | 0x5c869f | 4 |
| 11 | 0x5c86a0 | 0x5c86a7 | 2 |
| 12 | 0x5c86a8 | 0x5c86c7 | 8 |
| 13 | 0x5c86c8 | 0x5c86d3 | 3 |
| 14 | 0x5c86d4 | 0x5c86df | 3 |
| 15 | 0x5c86e0 | 0x5c86e7 | 2 |
| 16 | 0x5c86e8 | 0x5c8707 | 8 |
| 17 | 0x5c8708 | 0x5c8713 | 3 |
| 18 | 0x5c8714 | 0x5c8723 | 4 |
| 19 | 0x5c8724 | 0x5c872b | 2 |
| 20 | 0x5c872c | 0x5c874b | 8 |
| 21 | 0x5c874c | 0x5c8757 | 3 |
| 22 | 0x5c8758 | 0x5c8763 | 3 |
| 23 | 0x5c8764 | 0x5c876b | 2 |
| 24 | 0x5c876c | 0x5c878b | 8 |
| 25 | 0x5c878c | 0x5c8797 | 3 |
| 26 | 0x5c8798 | 0x5c87a7 | 4 |
| 27 | 0x5c87a8 | 0x5c87af | 2 |
| 28 | 0x5c87b0 | 0x5c87cf | 8 |
| 29 | 0x5c87d0 | 0x5c87db | 3 |
| 30 | 0x5c87dc | 0x5c87e7 | 3 |
| 31 | 0x5c87e8 | 0x5c87ef | 2 |
| 32 | 0x5c87f0 | 0x5c880f | 8 |
| 33 | 0x5c8810 | 0x5c881b | 3 |
| 34 | 0x5c881c | 0x5c882b | 4 |
| 35 | 0x5c882c | 0x5c8833 | 2 |
| 36 | 0x5c8834 | 0x5c8853 | 8 |
| 37 | 0x5c8854 | 0x5c885f | 3 |
| 38 | 0x5c8860 | 0x5c886b | 3 |
| 39 | 0x5c886c | 0x5c8873 | 2 |
| 40 | 0x5c8874 | 0x5c8893 | 8 |
| 41 | 0x5c8894 | 0x5c889f | 3 |
| 42 | 0x5c88a0 | 0x5c88af | 4 |
| 43 | 0x5c88b0 | 0x5c88b7 | 2 |
| 44 | 0x5c88b8 | 0x5c88d7 | 8 |
| 45 | 0x5c88d8 | 0x5c88e3 | 3 |
| 46 | 0x5c88e4 | 0x5c88ef | 3 |
| 47 | 0x5c88f0 | 0x5c88f7 | 2 |
| 48 | 0x5c88f8 | 0x5c8917 | 8 |
| 49 | 0x5c8918 | 0x5c8923 | 3 |
| 50 | 0x5c8924 | 0x5c8933 | 4 |
| 51 | 0x5c8934 | 0x5c893b | 2 |
| 52 | 0x5c893c | 0x5c895b | 8 |
| 53 | 0x5c895c | 0x5c8967 | 3 |
| 54 | 0x5c8968 | 0x5c8973 | 3 |
| 55 | 0x5c8974 | 0x5c897b | 2 |
| 56 | 0x5c897c | 0x5c899b | 8 |
| 57 | 0x5c899c | 0x5c89a7 | 3 |
| 58 | 0x5c89a8 | 0x5c89b7 | 4 |
| 59 | 0x5c89b8 | 0x5c89bf | 2 |
| 60 | 0x5c89c0 | 0x5c89df | 8 |
| 61 | 0x5c89e0 | 0x5c89eb | 3 |
| 62 | 0x5c89ec | 0x5c89f7 | 3 |
| 63 | 0x5c89f8 | 0x5c89ff | 2 |
| 64 | 0x5c8a00 | 0x5c8a1f | 8 |
| 65 | 0x5c8a20 | 0x5c8a2b | 3 |
| 66 | 0x5c8a2c | 0x5c8a3b | 4 |
| 67 | 0x5c8a3c | 0x5c8a43 | 2 |
| 68 | 0x5c8a44 | 0x5c8a63 | 8 |
| 69 | 0x5c8a64 | 0x5c8a6f | 3 |
| 70 | 0x5c8a70 | 0x5c8a7b | 3 |
| 71 | 0x5c8a7c | 0x5c8a83 | 2 |
| 72 | 0x5c8a84 | 0x5c8aa3 | 8 |
| 73 | 0x5c8aa4 | 0x5c8aaf | 3 |
| 74 | 0x5c8ab0 | 0x5c8abf | 4 |
| 75 | 0x5c8ac0 | 0x5c8ac7 | 2 |
| 76 | 0x5c8ac8 | 0x5c8ae7 | 8 |
| 77 | 0x5c8ae8 | 0x5c8af3 | 3 |
| 78 | 0x5c8af4 | 0x5c8aff | 3 |
| 79 | 0x5c8b00 | 0x5c8b07 | 2 |
| 80 | 0x5c8b08 | 0x5c8b27 | 8 |
| 81 | 0x5c8b28 | 0x5c8b33 | 3 |
| 82 | 0x5c8b34 | 0x5c8b43 | 4 |
| 83 | 0x5c8b44 | 0x5c8b4b | 2 |
| 84 | 0x5c8b4c | 0x5c8b6b | 8 |
| 85 | 0x5c8b6c | 0x5c8b77 | 3 |
| 86 | 0x5c8b78 | 0x5c8b83 | 3 |
| 87 | 0x5c8b84 | 0x5c8b8b | 2 |
| 88 | 0x5c8b8c | 0x5c8bab | 8 |
| 89 | 0x5c8bac | 0x5c8bb7 | 3 |
| 90 | 0x5c8bb8 | 0x5c8bc7 | 4 |
| 91 | 0x5c8bc8 | 0x5c8bcf | 2 |
| 92 | 0x5c8bd0 | 0x5c8bef | 8 |
| 93 | 0x5c8bf0 | 0x5c8c0b | 7 |
| 94 | 0x5c8c0c | 0x5c8c1f | 5 |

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
| 56 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 60 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 64 | 68 |
| 68 | 69 |
| 69 | 70 |
| 69 | 71 |
| 68 | 72 |
| 72 | 73 |
| 73 | 74 |
| 73 | 75 |
| 72 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 76 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 80 | 84 |
| 84 | 85 |
| 85 | 86 |
| 85 | 87 |
| 84 | 88 |
| 88 | 89 |
| 89 | 90 |
| 89 | 91 |
| 88 | 92 |
| 92 | 93 |
| 93 | 94 |
| 93 | 95 |
| 0 | 96 |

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
| global_write | addr: (unique, 0x10001308, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10001338, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10001368, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10001398, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x100013c8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x100013f8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10001428, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10001458, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x10001488, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x100014b8, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |

## Call Graph

```mermaid
flowchart LR
    DeleteMatchingVehicleControls["DeleteMatchingVehicleControls"]
    DeleteMatchingActionInitiators_caller["DeleteMatchingActionInitiators"]
    DeleteMatchingActionInitiators_caller --> DeleteMatchingVehicleControls
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingVehicleControls -->|"call"| ResetSettingOrder_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x5c8d74` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c868c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c86d0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8710` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8754` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8794` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c87d8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8818` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c885c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c889c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c88e0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8920` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8964` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c89a4` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c89e8` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8a28` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8a6c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8aac` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8af0` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8b30` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8b74` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8bb4` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8c08` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878110` | — | — | INDIRECTION | No | Yes |
| `0x8ce500` | — | — | DATA | No | Yes |
| `0x5c8dec` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c8f6c` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5c91b4` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::DeleteMatchingVehicleControls | CControllerConfigManager | WRITE | Yes | Yes |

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

