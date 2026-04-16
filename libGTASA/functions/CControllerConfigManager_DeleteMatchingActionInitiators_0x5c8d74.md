# Function: `DeleteMatchingActionInitiators`

> **Qualified Name:** `CControllerConfigManager::DeleteMatchingActionInitiators`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c8d74` |
| **Signature** | `void DeleteMatchingActionInitiators(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 273 |
| **Body Range** | `0x5c8d74` .. `0x5c91b7` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:3694
DWARF DIE: 99791b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeleteMatchingActionInitiators(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c8d74
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void DeleteMatchingActionInitiators(CControllerConfigManager * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteMatchingCommonControls @ 0x5c7c30 | CControllerConfigManager
 * CALLEE: DeleteMatchingVehicleControls @ 0x5c8604 | CControllerConfigManager
 * CALLEE: DeleteMatching1rst3rdPersonControls @ 0x5c8308 | CControllerConfigManager
 * CALLEE: DeleteMatching3rdPersonControls @ 0x5c7e78 | CControllerConfigManager
 * CALLEE: ResetSettingOrder @ 0x5c91d8 | CControllerConfigManager
 * TYPE: e_ControllerAction | e_ControllerAction
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: eControllerType | eControllerType
 */

/* ControllerConfig.cpp:3694
   DWARF DIE: 99791b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeleteMatchingActionInitiators(CControllerConfigManager * this,
   e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */

void __thiscall
CControllerConfigManager::DeleteMatchingActionInitiators
          (CControllerConfigManager *this,e_ControllerAction Action,RwInt32 KeyToBeChecked,
          eControllerType ControllerTypeToBeChecked)

{
  e_ControllerAction extraout_w1;
  e_ControllerAction eVar1;
  e_ControllerAction Action_00;
  e_ControllerAction extraout_w1_00;
  e_ControllerAction extraout_w1_01;
  e_ControllerAction extraout_w1_02;
  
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
                    /* Begin: inline eACTION_TYPE GetActionType(CControllerConfigManager * this,
                       e_ControllerAction Action) */
  switch(Action) {
  case PED_FIREWEAPON:
  case PED_FIREWEAPON_ALT:
  case GO_FORWARD:
  case GO_BACK:
  case GO_LEFT:
  case GO_RIGHT:
  case PED_SNIPER_ZOOM_IN:
  case PED_SNIPER_ZOOM_OUT:
  case PED_1RST_PERSON_LOOK_LEFT:
  case PED_1RST_PERSON_LOOK_RIGHT:
  case PED_LOCK_TARGET:
  case PED_1RST_PERSON_LOOK_UP:
  case PED_1RST_PERSON_LOOK_DOWN:
    DeleteMatchingCommonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
                    /* Begin: inline void DeleteMatching1rstPersonControls(CControllerConfigManager
                       * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType
                       ControllerTypeToBeChecked)
                       Begin: inline bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
                       KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */
    if (ControllerTypeToBeChecked < MOUSE) {
      if (KeyToBeChecked != 0x420) goto LAB_005c8f98;
      goto LAB_005c8e28;
    }
    if (ControllerTypeToBeChecked == MOUSE) {
      if (KeyToBeChecked == 0) {
        DeleteMatching1rst3rdPersonControls(this,Action,0,MOUSE);
        DeleteMatching3rdPersonControls(this,Action,0,MOUSE);
        return;
      }
LAB_005c8f98:
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
      if (this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiActionInitiator ==
          KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
        if (ControllerTypeToBeChecked < 4) {
          this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiActionInitiator =
               *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
          this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
        }
        ResetSettingOrder(this,PED_SNIPER_ZOOM_IN);
      }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
      if (this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiActionInitiator ==
          KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
        if (ControllerTypeToBeChecked < 4) {
          this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiActionInitiator =
               *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
          this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
        }
        ResetSettingOrder(this,PED_SNIPER_ZOOM_OUT);
      }
      goto LAB_005c8e28;
    }
    if ((ControllerTypeToBeChecked == JOY_STICK) && (KeyToBeChecked != 0)) goto LAB_005c8f98;
    DeleteMatching1rst3rdPersonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
    DeleteMatching3rdPersonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
    goto joined_r0x005c8f70;
  case PED_CYCLE_WEAPON_RIGHT:
  case PED_CYCLE_WEAPON_LEFT:
  case PED_JUMPING:
  case PED_SPRINT:
  case PED_LOOKBEHIND:
  case PED_DUCK:
  case PED_ANSWER_PHONE:
  case PED_WALK:
  case PED_CYCLE_TARGET_LEFT:
  case PED_CYCLE_TARGET_RIGHT:
  case PED_CENTER_CAMERA_BEHIND_PLAYER:
  case CONVERSATION_YES:
  case CONVERSATION_NO:
  case GROUP_CONTROL_FWD:
  case GROUP_CONTROL_BWD:
    DeleteMatchingCommonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
LAB_005c8e28:
    DeleteMatching1rst3rdPersonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
    DeleteMatching3rdPersonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
                    /* Begin: inline void
                       DeleteMatchingVehicle_3rdPersonControls(CControllerConfigManager * this,
                       e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType
                       ControllerTypeToBeChecked)
                       Begin: inline bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
                       KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */
    goto joined_r0x005c8df4;
  case VEHICLE_ENTER_EXIT:
    DeleteMatchingCommonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
    DeleteMatching1rst3rdPersonControls
              (this,VEHICLE_ENTER_EXIT,KeyToBeChecked,ControllerTypeToBeChecked);
    DeleteMatching3rdPersonControls
              (this,VEHICLE_ENTER_EXIT,KeyToBeChecked,ControllerTypeToBeChecked);
    eVar1 = extraout_w1_01;
LAB_005c91a4:
    DeleteMatchingVehicleControls(this,eVar1,KeyToBeChecked,ControllerTypeToBeChecked);
    return;
  case CAMERA_CHANGE_VIEW_ALL_SITUATIONS:
  case NETWORK_TALK:
  case TOGGLE_DPAD:
  case SWITCH_DEBUG_CAM_ON:
  case TAKE_SCREEN_SHOT:
  case SHOW_MOUSE_POINTER_TOGGLE:
    DeleteMatchingCommonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
                    /* Begin: inline void DeleteMatching1rstPersonControls(CControllerConfigManager
                       * this, e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType
                       ControllerTypeToBeChecked)
                       Begin: inline bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
                       KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */
    if (ControllerTypeToBeChecked < MOUSE) {
      if (KeyToBeChecked != 0x420) goto LAB_005c9038;
    }
    else {
      if (ControllerTypeToBeChecked == MOUSE) {
        if (KeyToBeChecked == 0) {
          DeleteMatching1rst3rdPersonControls(this,Action,0,MOUSE);
          DeleteMatching3rdPersonControls(this,Action,0,MOUSE);
          ControllerTypeToBeChecked = MOUSE;
          KeyToBeChecked = 0;
          eVar1 = extraout_w1_02;
          goto LAB_005c91a4;
        }
      }
      else if ((ControllerTypeToBeChecked != JOY_STICK) || (KeyToBeChecked == 0)) {
        DeleteMatching1rst3rdPersonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
        DeleteMatching3rdPersonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
        DeleteMatchingVehicleControls(this,Action_00,KeyToBeChecked,ControllerTypeToBeChecked);
        goto joined_r0x005c8f70;
      }
LAB_005c9038:
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
      if (this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiActionInitiator ==
          KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
        if (ControllerTypeToBeChecked < 4) {
          this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiActionInitiator =
               *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
          this->ConfigurationForAction[8][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
        }
        ResetSettingOrder(this,PED_SNIPER_ZOOM_IN);
      }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
      if (this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiActionInitiator ==
          KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
        if (ControllerTypeToBeChecked < 4) {
          this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiActionInitiator =
               *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
          this->ConfigurationForAction[9][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
        }
        ResetSettingOrder(this,PED_SNIPER_ZOOM_OUT);
      }
    }
    DeleteMatching1rst3rdPersonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
    DeleteMatching3rdPersonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
    eVar1 = extraout_w1_00;
    break;
  case VEHICLE_FIREWEAPON:
  case VEHICLE_FIREWEAPON_ALT:
  case VEHICLE_STEER_LEFT:
  case VEHICLE_STEER_RIGHT:
  case VEHICLE_STEER_UP:
  case VEHICLE_STEER_DOWN:
  case VEHICLE_ACCELERATE:
  case VEHICLE_BRAKE:
  case VEHICLE_RADIO_STATION_UP:
  case VEHICLE_RADIO_STATION_DOWN:
  case VEHICLE_RADIO_TRACK_SKIP:
  case VEHICLE_HORN:
  case TOGGLE_SUBMISSIONS:
  case VEHICLE_HANDBRAKE:
  case VEHICLE_LOOKLEFT:
  case VEHICLE_LOOKRIGHT:
  case VEHICLE_LOOKBEHIND:
  case VEHICLE_MOUSELOOK:
  case VEHICLE_TURRETLEFT:
  case VEHICLE_TURRETRIGHT:
  case VEHICLE_TURRETUP:
  case VEHICLE_TURRETDOWN:
    DeleteMatchingCommonControls(this,Action,KeyToBeChecked,ControllerTypeToBeChecked);
    eVar1 = extraout_w1;
    break;
  default:
    goto switchD_005c8dcc_caseD_35;
  }
  DeleteMatchingVehicleControls(this,eVar1,KeyToBeChecked,ControllerTypeToBeChecked);
                    /* Begin: inline void
                       DeleteMatchingVehicle_3rdPersonControls(CControllerConfigManager * this,
                       e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType
                       ControllerTypeToBeChecked)
                       Begin: inline bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
                       KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */
joined_r0x005c8df4:
  if (ControllerTypeToBeChecked < MOUSE) {
                    /* Begin: inline void
                       DeleteMatchingVehicle_3rdPersonControls(CControllerConfigManager * this,
                       e_ControllerAction Action, RwInt32 KeyToBeChecked, eControllerType
                       ControllerTypeToBeChecked)
                       Begin: inline bool GetIsKeyBlank(CControllerConfigManager * this, RwInt32
                       KeyToBeChecked, eControllerType ControllerTypeToBeChecked) */
    if (KeyToBeChecked == 0x420) {
      return;
    }
  }
  else {
    if ((ControllerTypeToBeChecked != MOUSE) && (ControllerTypeToBeChecked != JOY_STICK)) {
      return;
    }
joined_r0x005c8f70:
    if (KeyToBeChecked == 0) {
      return;
    }
  }
                    /* Begin: inline Int32
                       GetControllerKeyAssociatedWithAction(CControllerConfigManager * this,
                       e_ControllerAction Action, eControllerType ControllerArraytoEnter) */
  if (this->ConfigurationForAction[10][ControllerTypeToBeChecked].m_uiActionInitiator ==
      KeyToBeChecked) {
                    /* Begin: inline void ClearSettingsAssociatedWithAction(CControllerConfigManager
                       * this, e_ControllerAction Action, eControllerType ArrayToEnter) */
    if (ControllerTypeToBeChecked < 4) {
      this->ConfigurationForAction[10][ControllerTypeToBeChecked].m_uiActionInitiator =
           *(UInt32 *)(&DAT_0084fee0 + (long)(int)ControllerTypeToBeChecked * 4);
      this->ConfigurationForAction[10][ControllerTypeToBeChecked].m_uiSetOrder = NO_ORDER_SET;
    }
    ResetSettingOrder(this,VEHICLE_ENTER_EXIT);
    return;
  }
switchD_005c8dcc_caseD_35:
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c8d94` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 1 | `0x5c8d94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 2 | `0x5c8d9c` | **CBRANCH** | `` | `(ram, 0x5c8e0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5c8da0` | **CBRANCH** | `` | `(ram, 0x5c8dac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5c8da4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5c8da8` | **CBRANCH** | `` | `(ram, 0x5c8f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5c8dac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x5c8dac` | **CBRANCH** | `` | `(ram, 0x5c8f74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5c8dcc` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 9 | `0x5c8ddc` | **CALL** | `` | `(ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 10 | `0x5c8ddc` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5c8ddc` | **COPY** | `(unique, 0x1000067c, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 12 | `0x5c8de0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000678, 4), (unique, 0x1000067c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5c8dec` | **CALL** | `` | `(ram, 0x5c8604, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 14 | `0x5c8df0` | **INT_LESS** | `(unique, 0x10000673, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 15 | `0x5c8df0` | **INT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 16 | `0x5c8df4` | **CBRANCH** | `` | `(ram, 0x5c8e58, 1), (unique, 0x10000673, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5c8df8` | **CBRANCH** | `` | `(ram, 0x5c8e04, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5c8dfc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 19 | `0x5c8e00` | **CBRANCH** | `` | `(ram, 0x5c8f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5c8e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 21 | `0x5c8e10` | **CBRANCH** | `` | `(ram, 0x5c8db0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5c8e24` | **CALL** | `` | `(ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 23 | `0x5c8e38` | **CALL** | `` | `(ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 24 | `0x5c8e4c` | **CALL** | `` | `(ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 25 | `0x5c8e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer equality comparison (==) |
| 26 | `0x5c8e5c` | **CBRANCH** | `` | `(ram, 0x5c8f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5c8e60` | **INT_ZEXT** | `(unique, 0x100001ae, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x5c8e60` | **INT_ZEXT** | `(unique, 0x100001b6, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 29 | `0x5c8e64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000583, 8)` | Load value from memory address |
| 30 | `0x5c8e64` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c8e64` | **PTRADD** | `(unique, 0x100003ef, 8)` | `(unique, 0x100001c6, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5c8e64` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100003ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c8e64` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c8e64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f7, 8), (unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5c8e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 36 | `0x5c8e6c` | **CBRANCH** | `` | `(ram, 0x5c8f74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5c8e74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 38 | `0x5c8e74` | **CBRANCH** | `` | `(ram, 0x5c8e9c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5c8e80` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100006b8, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x5c8e80` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 41 | `0x5c8e80` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000166, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x5c8e80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8)` | Load value from memory address |
| 43 | `0x5c8e80` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c8e80` | **CAST** | `(unique, 0x100006b8, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 45 | `0x5c8e80` | **CAST** | `(unique, 0x100006bc, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 46 | `0x5c8e84` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 47 | `0x5c8e8c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c8e8c` | **PTRADD** | `(unique, 0x10000407, 8)` | `(unique, 0x100001de, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5c8e8c` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c8e8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000040f, 8), (unique, 0x100001b6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x5c8e94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 52 | `0x5c8e94` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c8e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 54 | `0x5c8e98` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c8e98` | **PTRADD** | `(unique, 0x10000427, 8)` | `(unique, 0x100001fe, 8), (const, 0xa, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x5c8e98` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000427, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c8e98` | **PTRADD** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000042f, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5c8e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c8eb4` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4)` | Direct function call |
| 60 | `0x5c8eb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x5c8ec4` | **CALL** | `` | `(ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 62 | `0x5c8ec8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 63 | `0x5c8ec8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 64 | `0x5c8ecc` | **CBRANCH** | `` | `(ram, 0x5c8f88, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5c8ed0` | **CBRANCH** | `` | `(ram, 0x5c8f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5c8ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 67 | `0x5c8ed8` | **CBRANCH** | `` | `(ram, 0x5c8ee0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x5c8edc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 69 | `0x5c8edc` | **CBRANCH** | `` | `(ram, 0x5c8f98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5c8ef0` | **CALL** | `` | `(ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 71 | `0x5c8f04` | **CALL** | `` | `(ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 72 | `0x5c8f1c` | **CALL** | `` | `(ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 73 | `0x5c8f20` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 74 | `0x5c8f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 75 | `0x5c8f24` | **CBRANCH** | `` | `(ram, 0x5c9028, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 76 | `0x5c8f28` | **CBRANCH** | `` | `(ram, 0x5c9034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5c8f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 78 | `0x5c8f30` | **CBRANCH** | `` | `(ram, 0x5c8f38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5c8f34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x5c8f34` | **CBRANCH** | `` | `(ram, 0x5c9038, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5c8f48` | **CALL** | `` | `(ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 82 | `0x5c8f5c` | **CALL** | `` | `(ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 83 | `0x5c8f5c` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5c8f6c` | **CALL** | `` | `(ram, 0x5c8604, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 85 | `0x5c8f70` | **INT_EQUAL** | `(unique, 0x1000057f, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 86 | `0x5c8f70` | **CBRANCH** | `` | `(ram, 0x5c8e60, 1), (unique, 0x1000057f, 1)` | Conditional branch based on boolean condition |
| 87 | `0x5c8f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 88 | `0x5c8f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 89 | `0x5c8f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 90 | `0x5c8f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x5c8f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 92 | `0x5c8f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 93 | `0x5c8f84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x5c8f88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 95 | `0x5c8f8c` | **CBRANCH** | `` | `(ram, 0x5c8e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x5c8f94` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 97 | `0x5c8f94` | **CBRANCH** | `` | `(ram, 0x5c9138, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5c8f98` | **INT_ZEXT** | `(unique, 0x1000022e, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x5c8f98` | **INT_ZEXT** | `(unique, 0x10000236, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x5c8f9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005b3, 8)` | Load value from memory address |
| 101 | `0x5c8f9c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5c8f9c` | **PTRADD** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000246, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x5c8f9c` | **PTRSUB** | `(unique, 0x10000447, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5c8f9c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5c8f9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000447, 8), (unique, 0x1000022e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x5c8fa0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x5c8fa0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 108 | `0x5c8fa0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x5c8fa0` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x5c8fa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 111 | `0x5c8fa8` | **CBRANCH** | `` | `(ram, 0x5c8fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5c8fb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 113 | `0x5c8fb0` | **CBRANCH** | `` | `(ram, 0x5c8fd4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5c8fbc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100006a0, 4)` | Sign-extend integer to a larger bit-width |
| 115 | `0x5c8fbc` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 116 | `0x5c8fbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000016e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x5c8fbc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8)` | Load value from memory address |
| 118 | `0x5c8fbc` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5c8fbc` | **CAST** | `(unique, 0x100006a0, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 120 | `0x5c8fbc` | **CAST** | `(unique, 0x100006a4, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 121 | `0x5c8fc8` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5c8fc8` | **PTRADD** | `(unique, 0x10000457, 8)` | `(unique, 0x10000266, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x5c8fc8` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000457, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5c8fc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000045f, 8), (unique, 0x10000236, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x5c8fcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005cb, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 126 | `0x5c8fcc` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5c8fd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 128 | `0x5c8fd0` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5c8fd0` | **PTRADD** | `(unique, 0x10000477, 8)` | `(unique, 0x1000027e, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5c8fd0` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000477, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x5c8fd0` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x1000047f, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x5c8fd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x5c8fdc` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 134 | `0x5c8fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e3, 8)` | Load value from memory address |
| 135 | `0x5c8fe4` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5c8fe4` | **PTRADD** | `(unique, 0x1000048f, 8)` | `(unique, 0x100002b6, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x5c8fe4` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5c8fe4` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5c8fe4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000497, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x5c8fe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 141 | `0x5c8fec` | **CBRANCH** | `` | `(ram, 0x5c8e28, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x5c8ff4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 143 | `0x5c8ff4` | **CBRANCH** | `` | `(ram, 0x5c9018, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 144 | `0x5c9000` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100006ac, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x5c9000` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 146 | `0x5c9000` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000176, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x5c9000` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8)` | Load value from memory address |
| 148 | `0x5c9000` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c9000` | **CAST** | `(unique, 0x100006ac, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 150 | `0x5c9000` | **CAST** | `(unique, 0x100006b0, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 151 | `0x5c900c` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c900c` | **PTRADD** | `(unique, 0x100004a7, 8)` | `(unique, 0x100002d6, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x5c900c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100004a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x5c900c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004af, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x5c9010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 156 | `0x5c9010` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x5c9014` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 158 | `0x5c9014` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x5c9014` | **PTRADD** | `(unique, 0x100004c7, 8)` | `(unique, 0x100002ee, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x5c9014` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100004c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5c9014` | **PTRADD** | `(unique, 0x10000603, 8)` | `(unique, 0x100004cf, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x5c9014` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000603, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c9020` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4)` | Direct function call |
| 164 | `0x5c9024` | **BRANCH** | `` | `(ram, 0x5c8e28, 1)` | Unconditional jump to target address |
| 165 | `0x5c9028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x420, 4)` | Integer inequality comparison (!=) |
| 166 | `0x5c902c` | **CBRANCH** | `` | `(ram, 0x5c9038, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x5c9034` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 168 | `0x5c9034` | **CBRANCH** | `` | `(ram, 0x5c9170, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 169 | `0x5c9038` | **INT_ZEXT** | `(unique, 0x1000031e, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 170 | `0x5c9038` | **INT_ZEXT** | `(unique, 0x10000326, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x5c903c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000613, 8)` | Load value from memory address |
| 172 | `0x5c903c` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x5c903c` | **PTRADD** | `(unique, 0x100004df, 8)` | `(unique, 0x10000336, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x5c903c` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x100004df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5c903c` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5c903c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004e7, 8), (unique, 0x1000031e, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x5c9040` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 178 | `0x5c9040` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x5c9040` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x5c9040` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 181 | `0x5c9044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 182 | `0x5c9048` | **CBRANCH** | `` | `(ram, 0x5c9080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x5c9050` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 184 | `0x5c9050` | **CBRANCH** | `` | `(ram, 0x5c9074, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 185 | `0x5c905c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000688, 4)` | Sign-extend integer to a larger bit-width |
| 186 | `0x5c905c` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 187 | `0x5c905c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000017e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x5c905c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000068c, 8)` | Load value from memory address |
| 189 | `0x5c905c` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5c905c` | **CAST** | `(unique, 0x10000688, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 191 | `0x5c905c` | **CAST** | `(unique, 0x1000068c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 192 | `0x5c9068` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5c9068` | **PTRADD** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000356, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x5c9068` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5c9068` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004ff, 8), (unique, 0x10000326, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x5c906c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 197 | `0x5c906c` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x5c9070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 199 | `0x5c9070` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x5c9070` | **PTRADD** | `(unique, 0x10000517, 8)` | `(unique, 0x1000036e, 8), (const, 0x8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x5c9070` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x10000517, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5c9070` | **PTRADD** | `(unique, 0x10000633, 8)` | `(unique, 0x1000051f, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x5c9070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000633, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x5c907c` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4)` | Direct function call |
| 205 | `0x5c9084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000643, 8)` | Load value from memory address |
| 206 | `0x5c9084` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x5c9084` | **PTRADD** | `(unique, 0x1000052f, 8)` | `(unique, 0x100003a6, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x5c9084` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5c9084` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5c9084` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000537, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x5c9088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 212 | `0x5c908c` | **CBRANCH** | `` | `(ram, 0x5c90c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x5c9094` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4018, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 214 | `0x5c9094` | **CBRANCH** | `` | `(ram, 0x5c90b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x5c90a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000694, 4)` | Sign-extend integer to a larger bit-width |
| 216 | `0x5c90a0` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 217 | `0x5c90a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000186, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5c90a0` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000698, 8)` | Load value from memory address |
| 219 | `0x5c90a0` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0x84fee0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x5c90a0` | **CAST** | `(unique, 0x10000694, 4)` | `(register, 0x4018, 4)` | Type cast without changing bit representation |
| 221 | `0x5c90a0` | **CAST** | `(unique, 0x10000698, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 222 | `0x5c90ac` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5c90ac` | **PTRADD** | `(unique, 0x10000547, 8)` | `(unique, 0x100003c6, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x5c90ac` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000547, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5c90ac` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000054f, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x5c90b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065b, 8), (unique, 0x49a00, 4)` | Store value to memory address |
| 227 | `0x5c90b0` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5c90b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 229 | `0x5c90b4` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x3910, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5c90b4` | **PTRADD** | `(unique, 0x10000567, 8)` | `(unique, 0x100003de, 8), (const, 0x9, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5c90b4` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5c90b4` | **PTRADD** | `(unique, 0x10000663, 8)` | `(unique, 0x1000056f, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x5c90b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000663, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5c90c0` | **CALL** | `` | `(ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4)` | Direct function call |
| 235 | `0x5c90d4` | **CALL** | `` | `(ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 236 | `0x5c90e8` | **CALL** | `` | `(ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 237 | `0x5c90e8` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5c90ec` | **BRANCH** | `` | `(ram, 0x5c8de0, 1)` | Unconditional jump to target address |
| 239 | `0x5c90ec` | **COPY** | `(unique, 0x10000678, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 240 | `0x5c90fc` | **CALL** | `` | `(ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 241 | `0x5c9110` | **CALL** | `` | `(ram, 0x5c8308, 8), (register, 0x4000, 8), (const, 0xa, 4), (register...` | Direct function call |
| 242 | `0x5c9124` | **CALL** | `` | `(ram, 0x5c7e78, 8), (register, 0x4000, 8), (const, 0xa, 4), (register...` | Direct function call |
| 243 | `0x5c9124` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5c9134` | **BRANCH** | `` | `(ram, 0x5c91a4, 1)` | Unconditional jump to target address |
| 245 | `0x5c9134` | **COPY** | `(unique, 0x10000684, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 246 | `0x5c9148` | **CALL** | `` | `(ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 247 | `0x5c916c` | **CALL** | `` | `(ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 248 | `0x5c916c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 249 | `0x5c9180` | **CALL** | `` | `(ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 250 | `0x5c9194` | **CALL** | `` | `(ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 251 | `0x5c9194` | **INDIRECT** | `(register, 0x4008, 4)` | `(const, 0x0, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5c9198` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 253 | `0x5c91a0` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x5c91a0` | **COPY** | `(unique, 0x10000680, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 255 | `0x5c91a4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5c91a4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10000680, 4), (unique, 0x10000684, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5c91a4` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5c91b4` | **CALL** | `` | `(ram, 0x5c8604, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 259 | `0x5c91b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_w1_01 | (register, 0x4008, 4) | ? | — | 2310 | 2778 | 468 |
| extraout_w1_02 | (register, 0x4008, 4) | ? | — | 2311 | 2777 | 466 |
| extraout_w1 | (register, 0x4008, 4) | ? | — | 2309 | 2776 | 467 |
| eVar1 | (unique, 0x10000678, 4) | ? | — | 2216 | 2775 | 559 |
| eVar1 | (unique, 0x1000067c, 4) | ? | — | 2216 | 2776 | 560 |
| eVar1 | (unique, 0x10000680, 4) | ? | — | 2290 | 2777 | 487 |
| eVar1 | (unique, 0x10000684, 4) | ? | — | 2290 | 2778 | 488 |
| eVar1 | (register, 0x4008, 4) | ? | — | 449 | 2216 | 1767 |
| eVar1 | (register, 0x4008, 4) | ? | — | 530 | 2290 | 1760 |
| Action_00 | (register, 0x4008, 4) | ? | — | 180 | 2249 | 2069 |
| extraout_w1_00 | (register, 0x4008, 4) | ? | — | 2308 | 2775 | 467 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 530 | 2292 | 1762 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 2291 | 2292 | 1 |
| KeyToBeChecked | (register, 0x4010, 4) | ? | — | 57 | 2292 | 2235 |
| Action | (register, 0x4008, 4) | ? | — | 95 | 830 | 735 |
| this | (register, 0x4000, 8) | ? | — | 136 | 2669 | 2533 |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 530 | 2278 | 1748 |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 2278 | 2279 | 1 |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | ? | — | 32 | 2787 | 2755 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| KeyToBeChecked | typedef RwInt32 sdword | 3 |
| Action | e_ControllerAction | 1 |
| this | CControllerConfigManager * | 1 |
| ControllerTypeToBeChecked | eControllerType | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| eVar1 | (register, 0x4008, 4) | 0x5c8de0 | CALL@0x5c8dec |
| eVar1 | (register, 0x4008, 4) | 0x5c91a4 | CALL@0x5c91b4 |
| KeyToBeChecked | (register, 0x4010, 4) | 0x5c91a4 | CALL@0x5c91b4 |
| ControllerTypeToBeChecked | (register, 0x4018, 4) | 0x5c91a4 | CALL@0x5c91b4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 178

## Decompiler AST

Nodes: 582 | Edges: 581

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c8d74 | — |
| block_1 | BlockNode | B1 | 0x5c8e0c | — |
| block_2 | BlockNode | B2 | 0x5c8f74 | — |
| block_3 | BlockNode | B3 | 0x5c8da0 | — |
| block_4 | BlockNode | B4 | 0x5c8da4 | — |
| block_5 | BlockNode | B5 | 0x5c8f74 | — |
| block_6 | BlockNode | B6 | 0x5c8dac | — |
| block_7 | BlockNode | B7 | 0x5c8f74 | — |
| block_8 | BlockNode | B8 | 0x5c8db0 | — |
| block_9 | BlockNode | B9 | 0x5c8dd0 | — |
| block_10 | BlockNode | B10 | 0x5c8f10 | — |
| block_11 | BlockNode | B11 | 0x5c9028 | — |
| block_12 | BlockNode | B12 | 0x5c8f28 | — |
| block_13 | BlockNode | B13 | 0x5c9034 | — |
| block_14 | BlockNode | B14 | 0x5c9170 | — |
| block_15 | BlockNode | B15 | 0x5c8f2c | — |
| block_16 | BlockNode | B16 | 0x5c8f34 | — |
| block_17 | BlockNode | B17 | 0x5c8f38 | — |
| block_18 | BlockNode | B18 | 0x5c9038 | — |
| block_19 | BlockNode | B19 | 0x5c904c | — |
| block_20 | BlockNode | B20 | 0x5c9054 | — |
| block_21 | BlockNode | B21 | 0x5c9074 | — |
| block_22 | BlockNode | B22 | 0x5c9080 | — |
| block_23 | BlockNode | B23 | 0x5c9090 | — |
| block_24 | BlockNode | B24 | 0x5c9098 | — |
| block_25 | BlockNode | B25 | 0x5c90b8 | — |
| block_26 | BlockNode | B26 | 0x5c90c4 | — |
| block_27 | BlockNode | B27 | 0x5c8de0 | — |
| block_28 | BlockNode | B28 | 0x5c90f0 | — |
| block_29 | BlockNode | B29 | 0x5c91a4 | — |
| block_30 | BlockNode | B30 | 0x5c8e18 | — |
| block_31 | BlockNode | B31 | 0x5c8eb8 | — |
| block_32 | BlockNode | B32 | 0x5c8f88 | — |
| block_33 | BlockNode | B33 | 0x5c8ed0 | — |
| block_34 | BlockNode | B34 | 0x5c8f94 | — |
| block_35 | BlockNode | B35 | 0x5c9138 | — |
| block_36 | BlockNode | B36 | 0x5c8ed4 | — |
| block_37 | BlockNode | B37 | 0x5c8edc | — |
| block_38 | BlockNode | B38 | 0x5c8f98 | — |
| block_39 | BlockNode | B39 | 0x5c8fac | — |
| block_40 | BlockNode | B40 | 0x5c8fb4 | — |
| block_41 | BlockNode | B41 | 0x5c8fd4 | — |
| block_42 | BlockNode | B42 | 0x5c8fe0 | — |
| block_43 | BlockNode | B43 | 0x5c8ff0 | — |
| block_44 | BlockNode | B44 | 0x5c8ff8 | — |
| block_45 | BlockNode | B45 | 0x5c9018 | — |
| block_46 | BlockNode | B46 | 0x5c8e28 | — |
| block_47 | BlockNode | B47 | 0x5c8df4 | — |
| block_48 | BlockNode | B48 | 0x5c8df8 | — |
| block_49 | BlockNode | B49 | 0x5c8dfc | — |
| block_50 | BlockNode | B50 | 0x5c8f74 | — |
| block_51 | BlockNode | B51 | 0x5c8e58 | — |
| block_52 | BlockNode | B52 | 0x5c8f74 | — |
| block_53 | BlockNode | B53 | 0x5c8ee0 | — |
| block_54 | BlockNode | B54 | 0x5c8f70 | — |
| block_55 | BlockNode | B55 | 0x5c8f74 | — |
| block_56 | BlockNode | B56 | 0x5c8e60 | — |
| block_57 | BlockNode | B57 | 0x5c8e70 | — |
| block_58 | BlockNode | B58 | 0x5c8e78 | — |
| block_59 | BlockNode | B59 | 0x5c8e9c | — |
| block_60 | BlockNode | B60 | 0x5c8f74 | — |
| stmt_0 | StmtNode | assignment | 0x5c8d94 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c8d94 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5c8d9c | 2 |
| expr_5 | ExprNode | None (ram, 0x5c8e0c, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x5c8da0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5c8dac, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c8da4 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5c8da8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5c8f74, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c8dac | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5c8dac | 7 |
| expr_15 | ExprNode | None (ram, 0x5c8f74, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5c8dcc | 8 |
| expr_17 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_18 | StmtNode | call | 0x5c8ddc | 9 |
| expr_19 | ExprNode | None (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_20 | StmtNode | assignment | 0x5c8ddc | 10 |
| expr_21 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4), (const, 0x339, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c8ddc | 11 |
| expr_23 | ExprNode | (unique, 0x1000067c, 4) (register, 0x4008, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c8de0 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 4) (unique, 0x10000678, 4), (unique, 0x1000067c, 4) | — | — |
| stmt_26 | StmtNode | call | 0x5c8dec | 13 |
| expr_27 | ExprNode | None (ram, 0x5c8604, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_28 | StmtNode | assignment | 0x5c8df0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000673, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c8df0 | 15 |
| expr_31 | ExprNode | (register, 0x101, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x5c8df4 | 16 |
| expr_33 | ExprNode | None (ram, 0x5c8e58, 1), (unique, 0x10000673, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5c8df8 | 17 |
| expr_35 | ExprNode | None (ram, 0x5c8e04, 1), (register, 0x101, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c8dfc | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x5c8e00 | 19 |
| expr_39 | ExprNode | None (ram, 0x5c8f74, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c8e0c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x5c8e10 | 21 |
| expr_43 | ExprNode | None (ram, 0x5c8db0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x5c8e24 | 22 |
| expr_45 | ExprNode | None (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_46 | StmtNode | call | 0x5c8e38 | 23 |
| expr_47 | ExprNode | None (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_48 | StmtNode | call | 0x5c8e4c | 24 |
| expr_49 | ExprNode | None (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_50 | StmtNode | assignment | 0x5c8e58 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5c8e5c | 26 |
| expr_53 | ExprNode | None (ram, 0x5c8f74, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c8e60 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ae, 8) (register, 0x4018, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c8e60 | 28 |
| expr_57 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4018, 4) | — | — |
| stmt_58 | StmtNode | load | 0x5c8e64 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000583, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c8e64 | 30 |
| expr_61 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c8e64 | 31 |
| expr_63 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100001c6, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x5c8e64 | 32 |
| expr_65 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100003ef, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c8e64 | 33 |
| expr_67 | ExprNode | (unique, 0x10000583, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c8e64 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003f7, 8), (unique, 0x100001ae, 8), (const,... | — | — |
| stmt_70 | StmtNode | assignment | 0x5c8e68 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x5c8e6c | 36 |
| expr_73 | ExprNode | None (ram, 0x5c8f74, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c8e74 | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5c8e74 | 38 |
| expr_77 | ExprNode | None (ram, 0x5c8e9c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c8e80 | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (unique, 0x100006b8, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c8e80 | 40 |
| expr_81 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c8e80 | 41 |
| expr_83 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000166, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_84 | StmtNode | load | 0x5c8e80 | 42 |
| expr_85 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100006bc, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c8e80 | 43 |
| expr_87 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c8e80 | 44 |
| expr_89 | ExprNode | (unique, 0x100006b8, 4) (register, 0x4018, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c8e80 | 45 |
| expr_91 | ExprNode | (unique, 0x100006bc, 8) (unique, 0xe300, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c8e84 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (register, 0x4018, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c8e8c | 47 |
| expr_95 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c8e8c | 48 |
| expr_97 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100001de, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_98 | StmtNode | assignment | 0x5c8e8c | 49 |
| expr_99 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c8e8c | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000040f, 8), (unique, 0x100001b6, 8), (const... | — | — |
| stmt_102 | StmtNode | store | 0x5c8e94 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x49a00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c8e94 | 52 |
| expr_105 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | store | 0x5c8e98 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c8e98 | 54 |
| expr_109 | ExprNode | (unique, 0x100001fe, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c8e98 | 55 |
| expr_111 | ExprNode | (unique, 0x10000427, 8) (unique, 0x100001fe, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_112 | StmtNode | assignment | 0x5c8e98 | 56 |
| expr_113 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000427, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c8e98 | 57 |
| expr_115 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000042f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_116 | StmtNode | assignment | 0x5c8e98 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005a3, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | call | 0x5c8eb4 | 59 |
| expr_119 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4) | — | — |
| stmt_120 | StmtNode | return | 0x5c8eb4 | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | call | 0x5c8ec4 | 61 |
| expr_123 | ExprNode | None (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_124 | StmtNode | assignment | 0x5c8ec8 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c8ec8 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5c8ecc | 64 |
| expr_129 | ExprNode | None (ram, 0x5c8f88, 1), (register, 0x105, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x5c8ed0 | 65 |
| expr_131 | ExprNode | None (ram, 0x5c8f94, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c8ed4 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x5c8ed8 | 67 |
| expr_135 | ExprNode | None (ram, 0x5c8ee0, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c8edc | 68 |
| expr_137 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x5c8edc | 69 |
| expr_139 | ExprNode | None (ram, 0x5c8f98, 1), (unique, 0x31300, 1) | — | — |
| stmt_140 | StmtNode | call | 0x5c8ef0 | 70 |
| expr_141 | ExprNode | None (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_142 | StmtNode | call | 0x5c8f04 | 71 |
| expr_143 | ExprNode | None (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_144 | StmtNode | call | 0x5c8f1c | 72 |
| expr_145 | ExprNode | None (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_146 | StmtNode | assignment | 0x5c8f20 | 73 |
| expr_147 | ExprNode | (register, 0x105, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c8f20 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x5c8f24 | 75 |
| expr_151 | ExprNode | None (ram, 0x5c9028, 1), (register, 0x105, 1) | — | — |
| stmt_152 | StmtNode | branch | 0x5c8f28 | 76 |
| expr_153 | ExprNode | None (ram, 0x5c9034, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c8f2c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4018, 4), (const, 0x3, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x5c8f30 | 78 |
| expr_157 | ExprNode | None (ram, 0x5c8f38, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c8f34 | 79 |
| expr_159 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5c8f34 | 80 |
| expr_161 | ExprNode | None (ram, 0x5c9038, 1), (unique, 0x31300, 1) | — | — |
| stmt_162 | StmtNode | call | 0x5c8f48 | 81 |
| expr_163 | ExprNode | None (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_164 | StmtNode | call | 0x5c8f5c | 82 |
| expr_165 | ExprNode | None (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_166 | StmtNode | assignment | 0x5c8f5c | 83 |
| expr_167 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4), (const, 0xaf, 4) | — | — |
| stmt_168 | StmtNode | call | 0x5c8f6c | 84 |
| expr_169 | ExprNode | None (ram, 0x5c8604, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_170 | StmtNode | assignment | 0x5c8f70 | 85 |
| expr_171 | ExprNode | (unique, 0x1000057f, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x5c8f70 | 86 |
| expr_173 | ExprNode | None (ram, 0x5c8e60, 1), (unique, 0x1000057f, 1) | — | — |
| stmt_174 | StmtNode | return | 0x5c8f84 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | return | 0x5c8f84 | 88 |
| expr_177 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | return | 0x5c8f84 | 89 |
| expr_179 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | return | 0x5c8f84 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | return | 0x5c8f84 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | return | 0x5c8f84 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | return | 0x5c8f84 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c8f88 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x5c8f8c | 95 |
| expr_191 | ExprNode | None (ram, 0x5c8e28, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c8f94 | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5c8f94 | 97 |
| expr_195 | ExprNode | None (ram, 0x5c9138, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c8f98 | 98 |
| expr_197 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4018, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c8f98 | 99 |
| expr_199 | ExprNode | (unique, 0x10000236, 8) (register, 0x4018, 4) | — | — |
| stmt_200 | StmtNode | load | 0x5c8f9c | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005b3, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c8f9c | 101 |
| expr_203 | ExprNode | (unique, 0x10000246, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c8f9c | 102 |
| expr_205 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000246, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_206 | StmtNode | assignment | 0x5c8f9c | 103 |
| expr_207 | ExprNode | (unique, 0x10000447, 8) (unique, 0x1000043f, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c8f9c | 104 |
| expr_209 | ExprNode | (unique, 0x100005b3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c8f9c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000447, 8), (unique, 0x1000022e, 8), (const,... | — | — |
| stmt_212 | StmtNode | assignment | 0x5c8fa0 | 106 |
| expr_213 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c8fa0 | 107 |
| expr_215 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c8fa0 | 108 |
| expr_217 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c8fa0 | 109 |
| expr_219 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c8fa4 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5c8fa8 | 111 |
| expr_223 | ExprNode | None (ram, 0x5c8fe0, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c8fb0 | 112 |
| expr_225 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5c8fb0 | 113 |
| expr_227 | ExprNode | None (ram, 0x5c8fd4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c8fbc | 114 |
| expr_229 | ExprNode | (unique, 0xb700, 8) (unique, 0x100006a0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c8fbc | 115 |
| expr_231 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5c8fbc | 116 |
| expr_233 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016e, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_234 | StmtNode | load | 0x5c8fbc | 117 |
| expr_235 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100006a4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c8fbc | 118 |
| expr_237 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c8fbc | 119 |
| expr_239 | ExprNode | (unique, 0x100006a0, 4) (register, 0x4018, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c8fbc | 120 |
| expr_241 | ExprNode | (unique, 0x100006a4, 8) (unique, 0xe300, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c8fc8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5c8fc8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000457, 8) (unique, 0x10000266, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_246 | StmtNode | assignment | 0x5c8fc8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000457, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5c8fc8 | 124 |
| expr_249 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000045f, 8), (unique, 0x10000236, 8), (const... | — | — |
| stmt_250 | StmtNode | store | 0x5c8fcc | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005cb, 8), (unique, 0x49a00, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c8fcc | 126 |
| expr_253 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | store | 0x5c8fd0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c8fd0 | 128 |
| expr_257 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5c8fd0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000477, 8) (unique, 0x1000027e, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_260 | StmtNode | assignment | 0x5c8fd0 | 130 |
| expr_261 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000477, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5c8fd0 | 131 |
| expr_263 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x1000047f, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x5c8fd0 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d3, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | call | 0x5c8fdc | 133 |
| expr_267 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4) | — | — |
| stmt_268 | StmtNode | load | 0x5c8fe4 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005e3, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c8fe4 | 135 |
| expr_271 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5c8fe4 | 136 |
| expr_273 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x100002b6, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_274 | StmtNode | assignment | 0x5c8fe4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000497, 8) (unique, 0x1000048f, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5c8fe4 | 138 |
| expr_277 | ExprNode | (unique, 0x100005e3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c8fe4 | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000497, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_280 | StmtNode | assignment | 0x5c8fe8 | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x5c8fec | 141 |
| expr_283 | ExprNode | None (ram, 0x5c8e28, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c8ff4 | 142 |
| expr_285 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x5c8ff4 | 143 |
| expr_287 | ExprNode | None (ram, 0x5c9018, 1), (unique, 0x1d00, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5c9000 | 144 |
| expr_289 | ExprNode | (unique, 0xb700, 8) (unique, 0x100006ac, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5c9000 | 145 |
| expr_291 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c9000 | 146 |
| expr_293 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000176, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_294 | StmtNode | load | 0x5c9000 | 147 |
| expr_295 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x100006b0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c9000 | 148 |
| expr_297 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c9000 | 149 |
| expr_299 | ExprNode | (unique, 0x100006ac, 4) (register, 0x4018, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5c9000 | 150 |
| expr_301 | ExprNode | (unique, 0x100006b0, 8) (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5c900c | 151 |
| expr_303 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5c900c | 152 |
| expr_305 | ExprNode | (unique, 0x100004a7, 8) (unique, 0x100002d6, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_306 | StmtNode | assignment | 0x5c900c | 153 |
| expr_307 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100004a7, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c900c | 154 |
| expr_309 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004af, 8), (register, 0x40b8, 8), (const, ... | — | — |
| stmt_310 | StmtNode | store | 0x5c9010 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fb, 8), (unique, 0x49a00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c9010 | 156 |
| expr_313 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | store | 0x5c9014 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5c9014 | 158 |
| expr_317 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5c9014 | 159 |
| expr_319 | ExprNode | (unique, 0x100004c7, 8) (unique, 0x100002ee, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_320 | StmtNode | assignment | 0x5c9014 | 160 |
| expr_321 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x100004c7, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c9014 | 161 |
| expr_323 | ExprNode | (unique, 0x10000603, 8) (unique, 0x100004cf, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_324 | StmtNode | assignment | 0x5c9014 | 162 |
| expr_325 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000603, 8), (const, 0x4, 8) | — | — |
| stmt_326 | StmtNode | call | 0x5c9020 | 163 |
| expr_327 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x5c9024 | 164 |
| expr_329 | ExprNode | None (ram, 0x5c8e28, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5c9028 | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x420, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x5c902c | 166 |
| expr_333 | ExprNode | None (ram, 0x5c9038, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c9034 | 167 |
| expr_335 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x5c9034 | 168 |
| expr_337 | ExprNode | None (ram, 0x5c9170, 1), (unique, 0x31500, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c9038 | 169 |
| expr_339 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4018, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c9038 | 170 |
| expr_341 | ExprNode | (unique, 0x10000326, 8) (register, 0x4018, 4) | — | — |
| stmt_342 | StmtNode | load | 0x5c903c | 171 |
| expr_343 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000613, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5c903c | 172 |
| expr_345 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5c903c | 173 |
| expr_347 | ExprNode | (unique, 0x100004df, 8) (unique, 0x10000336, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_348 | StmtNode | assignment | 0x5c903c | 174 |
| expr_349 | ExprNode | (unique, 0x100004e7, 8) (unique, 0x100004df, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c903c | 175 |
| expr_351 | ExprNode | (unique, 0x10000613, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c903c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004e7, 8), (unique, 0x1000031e, 8), (const,... | — | — |
| stmt_354 | StmtNode | assignment | 0x5c9040 | 177 |
| expr_355 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5c9040 | 178 |
| expr_357 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5c9040 | 179 |
| expr_359 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5c9040 | 180 |
| expr_361 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c9044 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x5c9048 | 182 |
| expr_365 | ExprNode | None (ram, 0x5c9080, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5c9050 | 183 |
| expr_367 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_368 | StmtNode | branch | 0x5c9050 | 184 |
| expr_369 | ExprNode | None (ram, 0x5c9074, 1), (unique, 0x1d00, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5c905c | 185 |
| expr_371 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000688, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c905c | 186 |
| expr_373 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c905c | 187 |
| expr_375 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017e, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_376 | StmtNode | load | 0x5c905c | 188 |
| expr_377 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000068c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c905c | 189 |
| expr_379 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0x84fee0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5c905c | 190 |
| expr_381 | ExprNode | (unique, 0x10000688, 4) (register, 0x4018, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5c905c | 191 |
| expr_383 | ExprNode | (unique, 0x1000068c, 8) (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5c9068 | 192 |
| expr_385 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c9068 | 193 |
| expr_387 | ExprNode | (unique, 0x100004f7, 8) (unique, 0x10000356, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_388 | StmtNode | assignment | 0x5c9068 | 194 |
| expr_389 | ExprNode | (unique, 0x100004ff, 8) (unique, 0x100004f7, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c9068 | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004ff, 8), (unique, 0x10000326, 8), (const... | — | — |
| stmt_392 | StmtNode | store | 0x5c906c | 196 |
| expr_393 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000062b, 8), (unique, 0x49a00, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5c906c | 197 |
| expr_395 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | store | 0x5c9070 | 198 |
| expr_397 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5c9070 | 199 |
| expr_399 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c9070 | 200 |
| expr_401 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000036e, 8), (const, 0x8, 8), (const, 0x2... | — | — |
| stmt_402 | StmtNode | assignment | 0x5c9070 | 201 |
| expr_403 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x10000517, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c9070 | 202 |
| expr_405 | ExprNode | (unique, 0x10000633, 8) (unique, 0x1000051f, 8), (register, 0x40b8, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x5c9070 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000633, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | call | 0x5c907c | 204 |
| expr_409 | ExprNode | None (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4) | — | — |
| stmt_410 | StmtNode | load | 0x5c9084 | 205 |
| expr_411 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000643, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5c9084 | 206 |
| expr_413 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x3910, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c9084 | 207 |
| expr_415 | ExprNode | (unique, 0x1000052f, 8) (unique, 0x100003a6, 8), (const, 0x9, 8), (const, 0x2... | — | — |
| stmt_416 | StmtNode | assignment | 0x5c9084 | 208 |
| expr_417 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c9084 | 209 |
| expr_419 | ExprNode | (unique, 0x10000643, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c9084 | 210 |
| expr_421 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000537, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x5c9088 | 211 |
| expr_423 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (register, 0x4010, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x5c908c | 212 |
| expr_425 | ExprNode | None (ram, 0x5c90c4, 1), (register, 0x108, 1) | — | — |
| stmt_426 | StmtNode | assignment | 0x5c9094 | 213 |
| expr_427 | ExprNode | (unique, 0x1d00, 1) (register, 0x4018, 4), (const, 0x4, 4) | — | — |
| stmt_428 | StmtNode | branch | 0x5c9094 | 214 |
| expr_429 | ExprNode | None (ram, 0x5c90b8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c90a0 | 215 |
| expr_431 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000694, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c90a0 | 216 |
| expr_433 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5c90a0 | 217 |
| expr_435 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000186, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_436 | StmtNode | load | 0x5c90a0 | 218 |
| expr_437 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000698, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c8d94 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 1 | 0x5c8d94 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 2 | 0x5c8d9c | if ((register, 0x105, 1)) goto (ram, 0x5c8e0c, 1) |  | (ram, 0x5c8e0c, 1), (register, 0x105, 1) | inferred |
| 3 | 0x5c8da0 | if ((register, 0x108, 1)) goto (ram, 0x5c8dac, 1) |  | (ram, 0x5c8dac, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5c8da4 | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 5 | 0x5c8da8 | if ((register, 0x108, 1)) goto (ram, 0x5c8f74, 1) |  | (ram, 0x5c8f74, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5c8dac | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5c8dac | if ((unique, 0x31500, 1)) goto (ram, 0x5c8f74, 1) |  | (ram, 0x5c8f74, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5c8dcc | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 9 | 0x5c8ddc | (ram, 0x5c7c30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 10 | 0x5c8ddc | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0x339, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0x339, 4) | inferred |
| 11 | 0x5c8ddc | (unique, 0x1000067c, 4) = copy((register, 0x4008, 4)) | (unique, 0x1000067c, 4) | (register, 0x4008, 4) | inferred |
| 12 | 0x5c8de0 | (register, 0x4008, 4) = phi((unique, 0x10000678, 4), (unique, 0x1000067c, 4)) | (register, 0x4008, 4) | (unique, 0x10000678, 4), (unique, 0x1000067c, 4) | inferred |
| 13 | 0x5c8dec | (ram, 0x5c8604, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8604, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 14 | 0x5c8df0 | (unique, 0x10000673, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (unique, 0x10000673, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 15 | 0x5c8df0 | (register, 0x101, 1) = int_notequal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x101, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 16 | 0x5c8df4 | if ((unique, 0x10000673, 1)) goto (ram, 0x5c8e58, 1) |  | (ram, 0x5c8e58, 1), (unique, 0x10000673, 1) | inferred |
| 17 | 0x5c8df8 | if ((register, 0x101, 1)) goto (ram, 0x5c8e04, 1) |  | (ram, 0x5c8e04, 1), (register, 0x101, 1) | inferred |
| 18 | 0x5c8dfc | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 19 | 0x5c8e00 | if ((register, 0x108, 1)) goto (ram, 0x5c8f74, 1) |  | (ram, 0x5c8f74, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5c8e0c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 21 | 0x5c8e10 | if ((register, 0x108, 1)) goto (ram, 0x5c8db0, 1) |  | (ram, 0x5c8db0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5c8e24 | (ram, 0x5c7c30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 23 | 0x5c8e38 | (ram, 0x5c8308, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 24 | 0x5c8e4c | (ram, 0x5c7e78, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 25 | 0x5c8e58 | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 26 | 0x5c8e5c | if ((register, 0x108, 1)) goto (ram, 0x5c8f74, 1) |  | (ram, 0x5c8f74, 1), (register, 0x108, 1) | inferred |
| 27 | 0x5c8e60 | (unique, 0x100001ae, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x100001ae, 8) | (register, 0x4018, 4) | inferred |
| 28 | 0x5c8e60 | (unique, 0x100001b6, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x100001b6, 8) | (register, 0x4018, 4) | inferred |
| 29 | 0x5c8e64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000583, 8) | exact |
| 30 | 0x5c8e64 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 31 | 0x5c8e64 | (unique, 0x100003ef, 8) = ptradd((unique, 0x100001c6, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100001c6, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 32 | 0x5c8e64 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x0, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100003ef, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5c8e64 | (unique, 0x10000583, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5c8e64 | (unique, 0xc000, 8) = ptradd((unique, 0x100003f7, 8), (unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003f7, 8), (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 35 | 0x5c8e68 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 36 | 0x5c8e6c | if ((register, 0x108, 1)) goto (ram, 0x5c8f74, 1) |  | (ram, 0x5c8f74, 1), (register, 0x108, 1) | inferred |
| 37 | 0x5c8e74 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 38 | 0x5c8e74 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8e9c, 1) |  | (ram, 0x5c8e9c, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x5c8e80 | (unique, 0xb700, 8) = int_sext((unique, 0x100006b8, 4)) | (unique, 0xb700, 8) | (unique, 0x100006b8, 4) | inferred |
| 40 | 0x5c8e80 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5c8e80 | (unique, 0xe300, 8) = ptradd((unique, 0x10000166, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000166, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 42 | 0x5c8e80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100006bc, 8) | exact |
| 43 | 0x5c8e80 | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 44 | 0x5c8e80 | (unique, 0x100006b8, 4) = cast((register, 0x4018, 4)) | (unique, 0x100006b8, 4) | (register, 0x4018, 4) | inferred |
| 45 | 0x5c8e80 | (unique, 0x100006bc, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100006bc, 8) | (unique, 0xe300, 8) | inferred |
| 46 | 0x5c8e84 | (register, 0x4048, 8) = int_zext((register, 0x4018, 4)) | (register, 0x4048, 8) | (register, 0x4018, 4) | inferred |
| 47 | 0x5c8e8c | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 48 | 0x5c8e8c | (unique, 0x10000407, 8) = ptradd((unique, 0x100001de, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000407, 8) | (unique, 0x100001de, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 49 | 0x5c8e8c | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5c8e8c | (unique, 0x24100, 8) = ptradd((unique, 0x1000040f, 8), (unique, 0x100001b6, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000040f, 8), (unique, 0x100001b6, 8), (const, 0x8, 8) | inferred |
| 51 | 0x5c8e94 | *((unique, 0x1000059b, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x49a00, 4) | exact |
| 52 | 0x5c8e94 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5c8e98 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 54 | 0x5c8e98 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100001fe, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 55 | 0x5c8e98 | (unique, 0x10000427, 8) = ptradd((unique, 0x100001fe, 8), (const, 0xa, 8), (const, 0x20, 8)) | (unique, 0x10000427, 8) | (unique, 0x100001fe, 8), (const, 0xa, 8), (const, 0x20, 8) | inferred |
| 56 | 0x5c8e98 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000427, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000427, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5c8e98 | (unique, 0x100005a3, 8) = ptradd((unique, 0x1000042f, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000042f, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5c8e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a3, 8), (const, 0x4, 8) | inferred |
| 59 | 0x5c8eb4 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0xa, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0xa, 4) | inferred |
| 60 | 0x5c8eb4 | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x5c8ec4 | (ram, 0x5c7c30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 62 | 0x5c8ec8 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 63 | 0x5c8ec8 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 64 | 0x5c8ecc | if ((register, 0x105, 1)) goto (ram, 0x5c8f88, 1) |  | (ram, 0x5c8f88, 1), (register, 0x105, 1) | inferred |
| 65 | 0x5c8ed0 | if ((register, 0x108, 1)) goto (ram, 0x5c8f94, 1) |  | (ram, 0x5c8f94, 1), (register, 0x108, 1) | inferred |
| 66 | 0x5c8ed4 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 67 | 0x5c8ed8 | if ((register, 0x108, 1)) goto (ram, 0x5c8ee0, 1) |  | (ram, 0x5c8ee0, 1), (register, 0x108, 1) | inferred |
| 68 | 0x5c8edc | (unique, 0x31300, 1) = int_notequal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 69 | 0x5c8edc | if ((unique, 0x31300, 1)) goto (ram, 0x5c8f98, 1) |  | (ram, 0x5c8f98, 1), (unique, 0x31300, 1) | inferred |
| 70 | 0x5c8ef0 | (ram, 0x5c8308, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 71 | 0x5c8f04 | (ram, 0x5c7e78, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 72 | 0x5c8f1c | (ram, 0x5c7c30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 73 | 0x5c8f20 | (register, 0x105, 1) = int_less((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 74 | 0x5c8f20 | (register, 0x108, 1) = int_equal((register, 0x4018, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x2, 4) | inferred |
| 75 | 0x5c8f24 | if ((register, 0x105, 1)) goto (ram, 0x5c9028, 1) |  | (ram, 0x5c9028, 1), (register, 0x105, 1) | inferred |
| 76 | 0x5c8f28 | if ((register, 0x108, 1)) goto (ram, 0x5c9034, 1) |  | (ram, 0x5c9034, 1), (register, 0x108, 1) | inferred |
| 77 | 0x5c8f2c | (register, 0x108, 1) = int_notequal((register, 0x4018, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4018, 4), (const, 0x3, 4) | inferred |
| 78 | 0x5c8f30 | if ((register, 0x108, 1)) goto (ram, 0x5c8f38, 1) |  | (ram, 0x5c8f38, 1), (register, 0x108, 1) | inferred |
| 79 | 0x5c8f34 | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 80 | 0x5c8f34 | if ((unique, 0x31300, 1)) goto (ram, 0x5c9038, 1) |  | (ram, 0x5c9038, 1), (unique, 0x31300, 1) | inferred |
| 81 | 0x5c8f48 | (ram, 0x5c8308, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 82 | 0x5c8f5c | (ram, 0x5c7e78, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 83 | 0x5c8f5c | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0xaf, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0xaf, 4) | inferred |
| 84 | 0x5c8f6c | (ram, 0x5c8604, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8604, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 85 | 0x5c8f70 | (unique, 0x1000057f, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x1000057f, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 86 | 0x5c8f70 | if ((unique, 0x1000057f, 1)) goto (ram, 0x5c8e60, 1) |  | (ram, 0x5c8e60, 1), (unique, 0x1000057f, 1) | inferred |
| 87 | 0x5c8f84 | return  |  | (const, 0x0, 8) | inferred |
| 88 | 0x5c8f84 | return  |  | (const, 0x0, 8) | inferred |
| 89 | 0x5c8f84 | return  |  | (const, 0x0, 8) | inferred |
| 90 | 0x5c8f84 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x5c8f84 | return  |  | (const, 0x0, 8) | inferred |
| 92 | 0x5c8f84 | return  |  | (const, 0x0, 8) | inferred |
| 93 | 0x5c8f84 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x5c8f88 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 95 | 0x5c8f8c | if ((register, 0x108, 1)) goto (ram, 0x5c8e28, 1) |  | (ram, 0x5c8e28, 1), (register, 0x108, 1) | inferred |
| 96 | 0x5c8f94 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 97 | 0x5c8f94 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9138, 1) |  | (ram, 0x5c9138, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x5c8f98 | (unique, 0x1000022e, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x1000022e, 8) | (register, 0x4018, 4) | inferred |
| 99 | 0x5c8f98 | (unique, 0x10000236, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x10000236, 8) | (register, 0x4018, 4) | inferred |
| 100 | 0x5c8f9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005b3, 8) | exact |
| 101 | 0x5c8f9c | (unique, 0x10000246, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000246, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 102 | 0x5c8f9c | (unique, 0x1000043f, 8) = ptradd((unique, 0x10000246, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000246, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 103 | 0x5c8f9c | (unique, 0x10000447, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x10000447, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5c8f9c | (unique, 0x100005b3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x5c8f9c | (unique, 0xc000, 8) = ptradd((unique, 0x10000447, 8), (unique, 0x1000022e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000447, 8), (unique, 0x1000022e, 8), (const, 0x8, 8) | inferred |
| 106 | 0x5c8fa0 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 107 | 0x5c8fa0 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 108 | 0x5c8fa0 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 109 | 0x5c8fa0 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 110 | 0x5c8fa4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 111 | 0x5c8fa8 | if ((register, 0x108, 1)) goto (ram, 0x5c8fe0, 1) |  | (ram, 0x5c8fe0, 1), (register, 0x108, 1) | inferred |
| 112 | 0x5c8fb0 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 113 | 0x5c8fb0 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c8fd4, 1) |  | (ram, 0x5c8fd4, 1), (unique, 0x1d00, 1) | inferred |
| 114 | 0x5c8fbc | (unique, 0xb700, 8) = int_sext((unique, 0x100006a0, 4)) | (unique, 0xb700, 8) | (unique, 0x100006a0, 4) | inferred |
| 115 | 0x5c8fbc | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 116 | 0x5c8fbc | (unique, 0xe300, 8) = ptradd((unique, 0x1000016e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016e, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 117 | 0x5c8fbc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100006a4, 8) | exact |
| 118 | 0x5c8fbc | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 119 | 0x5c8fbc | (unique, 0x100006a0, 4) = cast((register, 0x4018, 4)) | (unique, 0x100006a0, 4) | (register, 0x4018, 4) | inferred |
| 120 | 0x5c8fbc | (unique, 0x100006a4, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100006a4, 8) | (unique, 0xe300, 8) | inferred |
| 121 | 0x5c8fc8 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 122 | 0x5c8fc8 | (unique, 0x10000457, 8) = ptradd((unique, 0x10000266, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000457, 8) | (unique, 0x10000266, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 123 | 0x5c8fc8 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000457, 8), (const, 0x0, 8) | inferred |
| 124 | 0x5c8fc8 | (unique, 0x24100, 8) = ptradd((unique, 0x1000045f, 8), (unique, 0x10000236, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000045f, 8), (unique, 0x10000236, 8), (const, 0x8, 8) | inferred |
| 125 | 0x5c8fcc | *((unique, 0x100005cb, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005cb, 8), (unique, 0x49a00, 4) | exact |
| 126 | 0x5c8fcc | (unique, 0x100005cb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 127 | 0x5c8fd0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 128 | 0x5c8fd0 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 129 | 0x5c8fd0 | (unique, 0x10000477, 8) = ptradd((unique, 0x1000027e, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000477, 8) | (unique, 0x1000027e, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 130 | 0x5c8fd0 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000477, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000477, 8), (const, 0x0, 8) | inferred |
| 131 | 0x5c8fd0 | (unique, 0x100005d3, 8) = ptradd((unique, 0x1000047f, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x100005d3, 8) | (unique, 0x1000047f, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 132 | 0x5c8fd0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d3, 8), (const, 0x4, 8) | inferred |
| 133 | 0x5c8fdc | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x8, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 134 | 0x5c8fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005e3, 8) | exact |
| 135 | 0x5c8fe4 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 136 | 0x5c8fe4 | (unique, 0x1000048f, 8) = ptradd((unique, 0x100002b6, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000048f, 8) | (unique, 0x100002b6, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 137 | 0x5c8fe4 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5c8fe4 | (unique, 0x100005e3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005e3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5c8fe4 | (unique, 0xc000, 8) = ptradd((unique, 0x10000497, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000497, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 140 | 0x5c8fe8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 141 | 0x5c8fec | if ((register, 0x108, 1)) goto (ram, 0x5c8e28, 1) |  | (ram, 0x5c8e28, 1), (register, 0x108, 1) | inferred |
| 142 | 0x5c8ff4 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 143 | 0x5c8ff4 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9018, 1) |  | (ram, 0x5c9018, 1), (unique, 0x1d00, 1) | inferred |
| 144 | 0x5c9000 | (unique, 0xb700, 8) = int_sext((unique, 0x100006ac, 4)) | (unique, 0xb700, 8) | (unique, 0x100006ac, 4) | inferred |
| 145 | 0x5c9000 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 146 | 0x5c9000 | (unique, 0xe300, 8) = ptradd((unique, 0x10000176, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000176, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 147 | 0x5c9000 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x100006b0, 8) | exact |
| 148 | 0x5c9000 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 149 | 0x5c9000 | (unique, 0x100006ac, 4) = cast((register, 0x4018, 4)) | (unique, 0x100006ac, 4) | (register, 0x4018, 4) | inferred |
| 150 | 0x5c9000 | (unique, 0x100006b0, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100006b0, 8) | (unique, 0xe300, 8) | inferred |
| 151 | 0x5c900c | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 152 | 0x5c900c | (unique, 0x100004a7, 8) = ptradd((unique, 0x100002d6, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100004a7, 8) | (unique, 0x100002d6, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 153 | 0x5c900c | (unique, 0x100004af, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x100004a7, 8), (const, 0x0, 8) | inferred |
| 154 | 0x5c900c | (unique, 0x24100, 8) = ptradd((unique, 0x100004af, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100004af, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 155 | 0x5c9010 | *((unique, 0x100005fb, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x100005fb, 8), (unique, 0x49a00, 4) | exact |
| 156 | 0x5c9010 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 157 | 0x5c9014 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 158 | 0x5c9014 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 159 | 0x5c9014 | (unique, 0x100004c7, 8) = ptradd((unique, 0x100002ee, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100002ee, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 160 | 0x5c9014 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100004c7, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100004c7, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5c9014 | (unique, 0x10000603, 8) = ptradd((unique, 0x100004cf, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x10000603, 8) | (unique, 0x100004cf, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 162 | 0x5c9014 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000603, 8), (const, 0x4, 8) | inferred |
| 163 | 0x5c9020 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x9, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4) | inferred |
| 164 | 0x5c9024 | branch((ram, 0x5c8e28, 1)) |  | (ram, 0x5c8e28, 1) | inferred |
| 165 | 0x5c9028 | (register, 0x108, 1) = int_notequal((register, 0x4010, 4), (const, 0x420, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x420, 4) | inferred |
| 166 | 0x5c902c | if ((register, 0x108, 1)) goto (ram, 0x5c9038, 1) |  | (ram, 0x5c9038, 1), (register, 0x108, 1) | inferred |
| 167 | 0x5c9034 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 168 | 0x5c9034 | if ((unique, 0x31500, 1)) goto (ram, 0x5c9170, 1) |  | (ram, 0x5c9170, 1), (unique, 0x31500, 1) | inferred |
| 169 | 0x5c9038 | (unique, 0x1000031e, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x1000031e, 8) | (register, 0x4018, 4) | inferred |
| 170 | 0x5c9038 | (unique, 0x10000326, 8) = int_zext((register, 0x4018, 4)) | (unique, 0x10000326, 8) | (register, 0x4018, 4) | inferred |
| 171 | 0x5c903c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000613, 8) | exact |
| 172 | 0x5c903c | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 173 | 0x5c903c | (unique, 0x100004df, 8) = ptradd((unique, 0x10000336, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100004df, 8) | (unique, 0x10000336, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 174 | 0x5c903c | (unique, 0x100004e7, 8) = ptrsub((unique, 0x100004df, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x100004df, 8), (const, 0x0, 8) | inferred |
| 175 | 0x5c903c | (unique, 0x10000613, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 176 | 0x5c903c | (unique, 0xc000, 8) = ptradd((unique, 0x100004e7, 8), (unique, 0x1000031e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004e7, 8), (unique, 0x1000031e, 8), (const, 0x8, 8) | inferred |
| 177 | 0x5c9040 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 178 | 0x5c9040 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 179 | 0x5c9040 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 180 | 0x5c9040 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 181 | 0x5c9044 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 182 | 0x5c9048 | if ((register, 0x108, 1)) goto (ram, 0x5c9080, 1) |  | (ram, 0x5c9080, 1), (register, 0x108, 1) | inferred |
| 183 | 0x5c9050 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 184 | 0x5c9050 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c9074, 1) |  | (ram, 0x5c9074, 1), (unique, 0x1d00, 1) | inferred |
| 185 | 0x5c905c | (unique, 0xb700, 8) = int_sext((unique, 0x10000688, 4)) | (unique, 0xb700, 8) | (unique, 0x10000688, 4) | inferred |
| 186 | 0x5c905c | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 187 | 0x5c905c | (unique, 0xe300, 8) = ptradd((unique, 0x1000017e, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017e, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 188 | 0x5c905c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000068c, 8) | exact |
| 189 | 0x5c905c | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 190 | 0x5c905c | (unique, 0x10000688, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000688, 4) | (register, 0x4018, 4) | inferred |
| 191 | 0x5c905c | (unique, 0x1000068c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000068c, 8) | (unique, 0xe300, 8) | inferred |
| 192 | 0x5c9068 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 193 | 0x5c9068 | (unique, 0x100004f7, 8) = ptradd((unique, 0x10000356, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x100004f7, 8) | (unique, 0x10000356, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 194 | 0x5c9068 | (unique, 0x100004ff, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x100004ff, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5c9068 | (unique, 0x24100, 8) = ptradd((unique, 0x100004ff, 8), (unique, 0x10000326, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100004ff, 8), (unique, 0x10000326, 8), (const, 0x8, 8) | inferred |
| 196 | 0x5c906c | *((unique, 0x1000062b, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000062b, 8), (unique, 0x49a00, 4) | exact |
| 197 | 0x5c906c | (unique, 0x1000062b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 198 | 0x5c9070 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 199 | 0x5c9070 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 200 | 0x5c9070 | (unique, 0x10000517, 8) = ptradd((unique, 0x1000036e, 8), (const, 0x8, 8), (const, 0x20, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000036e, 8), (const, 0x8, 8), (const, 0x20, 8) | inferred |
| 201 | 0x5c9070 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x10000517, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x10000517, 8), (const, 0x0, 8) | inferred |
| 202 | 0x5c9070 | (unique, 0x10000633, 8) = ptradd((unique, 0x1000051f, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x10000633, 8) | (unique, 0x1000051f, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 203 | 0x5c9070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000633, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000633, 8), (const, 0x4, 8) | inferred |
| 204 | 0x5c907c | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x8, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x8, 4) | inferred |
| 205 | 0x5c9084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000643, 8) | exact |
| 206 | 0x5c9084 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 207 | 0x5c9084 | (unique, 0x1000052f, 8) = ptradd((unique, 0x100003a6, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x1000052f, 8) | (unique, 0x100003a6, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 208 | 0x5c9084 | (unique, 0x10000537, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x0, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x0, 8) | inferred |
| 209 | 0x5c9084 | (unique, 0x10000643, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 210 | 0x5c9084 | (unique, 0xc000, 8) = ptradd((unique, 0x10000537, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000537, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 211 | 0x5c9088 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (register, 0x4010, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (register, 0x4010, 4) | inferred |
| 212 | 0x5c908c | if ((register, 0x108, 1)) goto (ram, 0x5c90c4, 1) |  | (ram, 0x5c90c4, 1), (register, 0x108, 1) | inferred |
| 213 | 0x5c9094 | (unique, 0x1d00, 1) = int_less((register, 0x4018, 4), (const, 0x4, 4)) | (unique, 0x1d00, 1) | (register, 0x4018, 4), (const, 0x4, 4) | inferred |
| 214 | 0x5c9094 | if ((unique, 0x1d00, 1)) goto (ram, 0x5c90b8, 1) |  | (ram, 0x5c90b8, 1), (unique, 0x1d00, 1) | inferred |
| 215 | 0x5c90a0 | (unique, 0xb700, 8) = int_sext((unique, 0x10000694, 4)) | (unique, 0xb700, 8) | (unique, 0x10000694, 4) | inferred |
| 216 | 0x5c90a0 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 217 | 0x5c90a0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000186, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000186, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 218 | 0x5c90a0 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000698, 8) | exact |
| 219 | 0x5c90a0 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0x84fee0, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0x84fee0, 8) | inferred |
| 220 | 0x5c90a0 | (unique, 0x10000694, 4) = cast((register, 0x4018, 4)) | (unique, 0x10000694, 4) | (register, 0x4018, 4) | inferred |
| 221 | 0x5c90a0 | (unique, 0x10000698, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000698, 8) | (unique, 0xe300, 8) | inferred |
| 222 | 0x5c90ac | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 223 | 0x5c90ac | (unique, 0x10000547, 8) = ptradd((unique, 0x100003c6, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000547, 8) | (unique, 0x100003c6, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 224 | 0x5c90ac | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x0, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000547, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5c90ac | (unique, 0x24100, 8) = ptradd((unique, 0x1000054f, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000054f, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 226 | 0x5c90b0 | *((unique, 0x1000065b, 8)) = (unique, 0x49a00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000065b, 8), (unique, 0x49a00, 4) | exact |
| 227 | 0x5c90b0 | (unique, 0x1000065b, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5c90b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 229 | 0x5c90b4 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x3910, 8)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x3910, 8) | inferred |
| 230 | 0x5c90b4 | (unique, 0x10000567, 8) = ptradd((unique, 0x100003de, 8), (const, 0x9, 8), (const, 0x20, 8)) | (unique, 0x10000567, 8) | (unique, 0x100003de, 8), (const, 0x9, 8), (const, 0x20, 8) | inferred |
| 231 | 0x5c90b4 | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x0, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5c90b4 | (unique, 0x10000663, 8) = ptradd((unique, 0x1000056f, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0x10000663, 8) | (unique, 0x1000056f, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 233 | 0x5c90b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000663, 8), (const, 0x4, 8) | inferred |
| 234 | 0x5c90c0 | (ram, 0x5c91d8, 8)((register, 0x4000, 8), (const, 0x9, 4)) |  | (ram, 0x5c91d8, 8), (register, 0x4000, 8), (const, 0x9, 4) | inferred |
| 235 | 0x5c90d4 | (ram, 0x5c8308, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 236 | 0x5c90e8 | (ram, 0x5c7e78, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 237 | 0x5c90e8 | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0x1bb, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0x1bb, 4) | inferred |
| 238 | 0x5c90ec | branch((ram, 0x5c8de0, 1)) |  | (ram, 0x5c8de0, 1) | inferred |
| 239 | 0x5c90ec | (unique, 0x10000678, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000678, 4) | (register, 0x4008, 4) | inferred |
| 240 | 0x5c90fc | (ram, 0x5c7c30, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7c30, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 241 | 0x5c9110 | (ram, 0x5c8308, 8)((register, 0x4000, 8), (const, 0xa, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8308, 8), (register, 0x4000, 8), (const, 0xa, 4), (regist... | inferred |
| 242 | 0x5c9124 | (ram, 0x5c7e78, 8)((register, 0x4000, 8), (const, 0xa, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c7e78, 8), (register, 0x4000, 8), (const, 0xa, 4), (regist... | inferred |
| 243 | 0x5c9124 | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0x34a, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0x34a, 4) | inferred |
| 244 | 0x5c9134 | branch((ram, 0x5c91a4, 1)) |  | (ram, 0x5c91a4, 1) | inferred |
| 245 | 0x5c9134 | (unique, 0x10000684, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000684, 4) | (register, 0x4008, 4) | inferred |
| 246 | 0x5c9148 | (ram, 0x5c8308, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 247 | 0x5c916c | (ram, 0x5c7e78, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 248 | 0x5c916c | return  |  | (const, 0x0, 8) | inferred |
| 249 | 0x5c9180 | (ram, 0x5c8308, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x5c8308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 250 | 0x5c9194 | (ram, 0x5c7e78, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x5c7e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 251 | 0x5c9194 | (register, 0x4008, 4) = indirect((const, 0x0, 4), (const, 0x1f8, 4)) | (register, 0x4008, 4) | (const, 0x0, 4), (const, 0x1f8, 4) | inferred |
| 252 | 0x5c9198 | (register, 0x4018, 4) = copy((const, 0x2, 4)) | (register, 0x4018, 4) | (const, 0x2, 4) | inferred |
| 253 | 0x5c91a0 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 254 | 0x5c91a0 | (unique, 0x10000680, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000680, 4) | (register, 0x4008, 4) | inferred |
| 255 | 0x5c91a4 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 256 | 0x5c91a4 | (register, 0x4008, 4) = phi((unique, 0x10000680, 4), (unique, 0x10000684, 4)) | (register, 0x4008, 4) | (unique, 0x10000680, 4), (unique, 0x10000684, 4) | inferred |
| 257 | 0x5c91a4 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 258 | 0x5c91b4 | (ram, 0x5c8604, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x5c8604, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 259 | 0x5c91b4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 88

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8d74\n0x5c8d9c"]
    BB1["Block 1\n0x5c8e0c\n0x5c8e10"]
    BB2["Block 2\n0x5c8f74\n0x5c8f84"]
    BB3["Block 3\n0x5c8da0\n0x5c8da0"]
    BB4["Block 4\n0x5c8da4\n0x5c8da8"]
    BB5["Block 5\n0x5c8f74\n0x5c8f84"]
    BB6["Block 6\n0x5c8dac\n0x5c8dac"]
    BB7["Block 7\n0x5c8f74\n0x5c8f84"]
    BB8["Block 8\n0x5c8db0\n0x5c8dcc"]
    BB9["Block 9\n0x5c8dd0\n0x5c8ddc"]
    BB10["Block 10\n0x5c8f10\n0x5c8f24"]
    BB11["Block 11\n0x5c9028\n0x5c902c"]
    BB12["Block 12\n0x5c8f28\n0x5c8f28"]
    BB13["Block 13\n0x5c9034\n0x5c9034"]
    BB14["Block 14\n0x5c9170\n0x5c91a0"]
    BB15["Block 15\n0x5c8f2c\n0x5c8f30"]
    BB16["Block 16\n0x5c8f34\n0x5c8f34"]
    BB17["Block 17\n0x5c8f38\n0x5c8f70"]
    BB18["Block 18\n0x5c9038\n0x5c9048"]
    BB19["Block 19\n0x5c904c\n0x5c9050"]
    BB20["Block 20\n0x5c9054\n0x5c9070"]
    BB21["Block 21\n0x5c9074\n0x5c907c"]
    BB22["Block 22\n0x5c9080\n0x5c908c"]
    BB23["Block 23\n0x5c9090\n0x5c9094"]
    BB24["Block 24\n0x5c9098\n0x5c90b4"]
    BB25["Block 25\n0x5c90b8\n0x5c90c0"]
    BB26["Block 26\n0x5c90c4\n0x5c90ec"]
    BB27["Block 27\n0x5c8de0\n0x5c8df4"]
    BB28["Block 28\n0x5c90f0\n0x5c9134"]
    BB29["Block 29\n0x5c91a4\n0x5c91b4"]
    BB30["Block 30\n0x5c8e18\n0x5c8e24"]
    BB31["Block 31\n0x5c8eb8\n0x5c8ecc"]
    BB32["Block 32\n0x5c8f88\n0x5c8f8c"]
    BB33["Block 33\n0x5c8ed0\n0x5c8ed0"]
    BB34["Block 34\n0x5c8f94\n0x5c8f94"]
    BB35["Block 35\n0x5c9138\n0x5c916c"]
    BB36["Block 36\n0x5c8ed4\n0x5c8ed8"]
    BB37["Block 37\n0x5c8edc\n0x5c8edc"]
    BB38["Block 38\n0x5c8f98\n0x5c8fa8"]
    BB39["Block 39\n0x5c8fac\n0x5c8fb0"]
    BB40["Block 40\n0x5c8fb4\n0x5c8fd0"]
    BB41["Block 41\n0x5c8fd4\n0x5c8fdc"]
    BB42["Block 42\n0x5c8fe0\n0x5c8fec"]
    BB43["Block 43\n0x5c8ff0\n0x5c8ff4"]
    BB44["Block 44\n0x5c8ff8\n0x5c9014"]
    BB45["Block 45\n0x5c9018\n0x5c9024"]
    BB46["Block 46\n0x5c8e28\n0x5c8e54"]
    BB47["Block 47\n0x5c8df4\n0x5c8df4"]
    BB48["Block 48\n0x5c8df8\n0x5c8df8"]
    BB49["Block 49\n0x5c8dfc\n0x5c8e00"]
    BB50["Block 50\n0x5c8f74\n0x5c8f84"]
    BB51["Block 51\n0x5c8e58\n0x5c8e5c"]
    BB52["Block 52\n0x5c8f74\n0x5c8f84"]
    BB53["Block 53\n0x5c8ee0\n0x5c8f08"]
    BB54["Block 54\n0x5c8f70\n0x5c8f70"]
    BB55["Block 55\n0x5c8f74\n0x5c8f84"]
    BB56["Block 56\n0x5c8e60\n0x5c8e6c"]
    BB57["Block 57\n0x5c8e70\n0x5c8e74"]
    BB58["Block 58\n0x5c8e78\n0x5c8e98"]
    BB59["Block 59\n0x5c8e9c\n0x5c8eb4"]
    BB60["Block 60\n0x5c8f74\n0x5c8f84"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB60
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB60
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB60
    BB8 -->|"switch case"| BB31
    BB8 -->|"switch case"| BB30
    BB8 -->|"switch case"| BB28
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB8 -->|"switch case"| BB60
    BB9 -->|"fallthrough"| BB27
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB29
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB54
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB47
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB46
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB46
    BB32 -->|"branch true"| BB38
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB53
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB53
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB51
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB60
    BB51 -->|"branch false"| BB56
    BB51 -->|"branch true"| BB60
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB60
    BB56 -->|"branch false"| BB60
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c8d74 | 0x5c8d9c | 0 | 2 |
| 1 | 0x5c8e0c | 0x5c8e10 | 1 | 2 |
| 2 | 0x5c8f74 | 0x5c8f84 | 1 | 0 |
| 3 | 0x5c8da0 | 0x5c8da0 | 1 | 2 |
| 4 | 0x5c8da4 | 0x5c8da8 | 1 | 2 |
| 5 | 0x5c8f74 | 0x5c8f84 | 1 | 0 |
| 6 | 0x5c8dac | 0x5c8dac | 2 | 2 |
| 7 | 0x5c8f74 | 0x5c8f84 | 1 | 0 |
| 8 | 0x5c8db0 | 0x5c8dcc | 2 | 6 |
| 9 | 0x5c8dd0 | 0x5c8ddc | 1 | 1 |
| 10 | 0x5c8f10 | 0x5c8f24 | 1 | 2 |
| 11 | 0x5c9028 | 0x5c902c | 1 | 2 |
| 12 | 0x5c8f28 | 0x5c8f28 | 1 | 2 |
| 13 | 0x5c9034 | 0x5c9034 | 1 | 2 |
| 14 | 0x5c9170 | 0x5c91a0 | 1 | 1 |
| 15 | 0x5c8f2c | 0x5c8f30 | 1 | 2 |
| 16 | 0x5c8f34 | 0x5c8f34 | 1 | 2 |
| 17 | 0x5c8f38 | 0x5c8f70 | 2 | 1 |
| 18 | 0x5c9038 | 0x5c9048 | 3 | 2 |
| 19 | 0x5c904c | 0x5c9050 | 1 | 2 |
| 20 | 0x5c9054 | 0x5c9070 | 1 | 1 |
| 21 | 0x5c9074 | 0x5c907c | 2 | 1 |
| 22 | 0x5c9080 | 0x5c908c | 2 | 2 |
| 23 | 0x5c9090 | 0x5c9094 | 1 | 2 |
| 24 | 0x5c9098 | 0x5c90b4 | 1 | 1 |
| 25 | 0x5c90b8 | 0x5c90c0 | 2 | 1 |
| 26 | 0x5c90c4 | 0x5c90ec | 3 | 1 |
| 27 | 0x5c8de0 | 0x5c8df4 | 2 | 1 |
| 28 | 0x5c90f0 | 0x5c9134 | 1 | 1 |
| 29 | 0x5c91a4 | 0x5c91b4 | 2 | 0 |
| 30 | 0x5c8e18 | 0x5c8e24 | 1 | 1 |
| 31 | 0x5c8eb8 | 0x5c8ecc | 1 | 2 |
| 32 | 0x5c8f88 | 0x5c8f8c | 1 | 2 |
| 33 | 0x5c8ed0 | 0x5c8ed0 | 1 | 2 |
| 34 | 0x5c8f94 | 0x5c8f94 | 1 | 2 |
| 35 | 0x5c9138 | 0x5c916c | 1 | 0 |
| 36 | 0x5c8ed4 | 0x5c8ed8 | 1 | 2 |
| 37 | 0x5c8edc | 0x5c8edc | 1 | 2 |
| 38 | 0x5c8f98 | 0x5c8fa8 | 3 | 2 |
| 39 | 0x5c8fac | 0x5c8fb0 | 1 | 2 |
| 40 | 0x5c8fb4 | 0x5c8fd0 | 1 | 1 |
| 41 | 0x5c8fd4 | 0x5c8fdc | 2 | 1 |
| 42 | 0x5c8fe0 | 0x5c8fec | 2 | 2 |
| 43 | 0x5c8ff0 | 0x5c8ff4 | 1 | 2 |
| 44 | 0x5c8ff8 | 0x5c9014 | 1 | 1 |
| 45 | 0x5c9018 | 0x5c9024 | 2 | 1 |
| 46 | 0x5c8e28 | 0x5c8e54 | 4 | 1 |
| 47 | 0x5c8df4 | 0x5c8df4 | 2 | 2 |
| 48 | 0x5c8df8 | 0x5c8df8 | 1 | 2 |
| 49 | 0x5c8dfc | 0x5c8e00 | 1 | 2 |
| 50 | 0x5c8f74 | 0x5c8f84 | 1 | 0 |
| 51 | 0x5c8e58 | 0x5c8e5c | 1 | 2 |
| 52 | 0x5c8f74 | 0x5c8f84 | 1 | 0 |
| 53 | 0x5c8ee0 | 0x5c8f08 | 2 | 1 |
| 54 | 0x5c8f70 | 0x5c8f70 | 4 | 2 |
| 55 | 0x5c8f74 | 0x5c8f84 | 1 | 0 |
| 56 | 0x5c8e60 | 0x5c8e6c | 2 | 2 |
| 57 | 0x5c8e70 | 0x5c8e74 | 1 | 2 |
| 58 | 0x5c8e78 | 0x5c8e98 | 1 | 1 |
| 59 | 0x5c8e9c | 0x5c8eb4 | 2 | 0 |
| 60 | 0x5c8f74 | 0x5c8f84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 61 | **Edges:** 98

```mermaid
flowchart TD
    BB0["Block 0\n0x5c8d74\n0x5c8d9f"]
    BB1["Block 1\n0x5c8da0\n0x5c8da3"]
    BB2["Block 2\n0x5c8da4\n0x5c8dab"]
    BB3["Block 3\n0x5c8dac\n0x5c8daf"]
    BB4["Block 4\n0x5c8db0\n0x5c8db7"]
    BB5["Block 5\n0x5c8db8\n0x5c8dcb"]
    BB6["Block 6\n0x5c8dcc\n0x5c8dcf"]
    BB7["Block 7\n0x5c8dd0\n0x5c8ddf"]
    BB8["Block 8\n0x5c8de0\n0x5c8df7"]
    BB9["Block 9\n0x5c8df8\n0x5c8dfb"]
    BB10["Block 10\n0x5c8dfc\n0x5c8e03"]
    BB11["Block 11\n0x5c8e04\n0x5c8e07"]
    BB12["Block 12\n0x5c8e08\n0x5c8e0b"]
    BB13["Block 13\n0x5c8e0c\n0x5c8e13"]
    BB14["Block 14\n0x5c8e14\n0x5c8e17"]
    BB15["Block 15\n0x5c8e18\n0x5c8e27"]
    BB16["Block 16\n0x5c8e28\n0x5c8e57"]
    BB17["Block 17\n0x5c8e58\n0x5c8e5f"]
    BB18["Block 18\n0x5c8e60\n0x5c8e6f"]
    BB19["Block 19\n0x5c8e70\n0x5c8e77"]
    BB20["Block 20\n0x5c8e78\n0x5c8e9b"]
    BB21["Block 21\n0x5c8e9c\n0x5c8eb7"]
    BB22["Block 22\n0x5c8eb8\n0x5c8ecf"]
    BB23["Block 23\n0x5c8ed0\n0x5c8ed3"]
    BB24["Block 24\n0x5c8ed4\n0x5c8edb"]
    BB25["Block 25\n0x5c8edc\n0x5c8edf"]
    BB26["Block 26\n0x5c8ee0\n0x5c8f0b"]
    BB27["Block 27\n0x5c8f0c\n0x5c8f0f"]
    BB28["Block 28\n0x5c8f10\n0x5c8f27"]
    BB29["Block 29\n0x5c8f28\n0x5c8f2b"]
    BB30["Block 30\n0x5c8f2c\n0x5c8f33"]
    BB31["Block 31\n0x5c8f34\n0x5c8f37"]
    BB32["Block 32\n0x5c8f38\n0x5c8f73"]
    BB33["Block 33\n0x5c8f74\n0x5c8f87"]
    BB34["Block 34\n0x5c8f88\n0x5c8f8f"]
    BB35["Block 35\n0x5c8f90\n0x5c8f93"]
    BB36["Block 36\n0x5c8f94\n0x5c8f97"]
    BB37["Block 37\n0x5c8f98\n0x5c8fab"]
    BB38["Block 38\n0x5c8fac\n0x5c8fb3"]
    BB39["Block 39\n0x5c8fb4\n0x5c8fd3"]
    BB40["Block 40\n0x5c8fd4\n0x5c8fdf"]
    BB41["Block 41\n0x5c8fe0\n0x5c8fef"]
    BB42["Block 42\n0x5c8ff0\n0x5c8ff7"]
    BB43["Block 43\n0x5c8ff8\n0x5c9017"]
    BB44["Block 44\n0x5c9018\n0x5c9027"]
    BB45["Block 45\n0x5c9028\n0x5c902f"]
    BB46["Block 46\n0x5c9030\n0x5c9033"]
    BB47["Block 47\n0x5c9034\n0x5c9037"]
    BB48["Block 48\n0x5c9038\n0x5c904b"]
    BB49["Block 49\n0x5c904c\n0x5c9053"]
    BB50["Block 50\n0x5c9054\n0x5c9073"]
    BB51["Block 51\n0x5c9074\n0x5c907f"]
    BB52["Block 52\n0x5c9080\n0x5c908f"]
    BB53["Block 53\n0x5c9090\n0x5c9097"]
    BB54["Block 54\n0x5c9098\n0x5c90b7"]
    BB55["Block 55\n0x5c90b8\n0x5c90c3"]
    BB56["Block 56\n0x5c90c4\n0x5c90ef"]
    BB57["Block 57\n0x5c90f0\n0x5c9137"]
    BB58["Block 58\n0x5c9138\n0x5c916f"]
    BB59["Block 59\n0x5c9170\n0x5c91a3"]
    BB60["Block 60\n0x5c91a4\n0x5c91b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB33
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB33
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB33
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB22
    BB6 -->|"COMPUTED JUMP"| BB15
    BB6 -->|"COMPUTED JUMP"| BB57
    BB6 -->|"COMPUTED JUMP"| BB28
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB33
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB33
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB33
    BB13 -->|"CONDITIONAL JUMP"| BB4
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB33
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB9
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB33
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB33
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB36
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB37
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB18
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB33
    BB28 -->|"CONDITIONAL JUMP"| BB45
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB47
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB48
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB18
    BB32 -->|"FALL THROUGH"| BB33
    BB34 -->|"CONDITIONAL JUMP"| BB16
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB37
    BB36 -->|"CONDITIONAL JUMP"| BB58
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB41
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB16
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB16
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB56
    BB47 -->|"CONDITIONAL JUMP"| BB59
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB52
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB8
    BB57 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c8d74 | 0x5c8d9f | 11 |
| 1 | 0x5c8da0 | 0x5c8da3 | 1 |
| 2 | 0x5c8da4 | 0x5c8dab | 2 |
| 3 | 0x5c8dac | 0x5c8daf | 1 |
| 4 | 0x5c8db0 | 0x5c8db7 | 2 |
| 5 | 0x5c8db8 | 0x5c8dcb | 5 |
| 6 | 0x5c8dcc | 0x5c8dcf | 1 |
| 7 | 0x5c8dd0 | 0x5c8ddf | 4 |
| 8 | 0x5c8de0 | 0x5c8df7 | 6 |
| 9 | 0x5c8df8 | 0x5c8dfb | 1 |
| 10 | 0x5c8dfc | 0x5c8e03 | 2 |
| 11 | 0x5c8e04 | 0x5c8e07 | 1 |
| 12 | 0x5c8e08 | 0x5c8e0b | 1 |
| 13 | 0x5c8e0c | 0x5c8e13 | 2 |
| 14 | 0x5c8e14 | 0x5c8e17 | 1 |
| 15 | 0x5c8e18 | 0x5c8e27 | 4 |
| 16 | 0x5c8e28 | 0x5c8e57 | 12 |
| 17 | 0x5c8e58 | 0x5c8e5f | 2 |
| 18 | 0x5c8e60 | 0x5c8e6f | 4 |
| 19 | 0x5c8e70 | 0x5c8e77 | 2 |
| 20 | 0x5c8e78 | 0x5c8e9b | 9 |
| 21 | 0x5c8e9c | 0x5c8eb7 | 7 |
| 22 | 0x5c8eb8 | 0x5c8ecf | 6 |
| 23 | 0x5c8ed0 | 0x5c8ed3 | 1 |
| 24 | 0x5c8ed4 | 0x5c8edb | 2 |
| 25 | 0x5c8edc | 0x5c8edf | 1 |
| 26 | 0x5c8ee0 | 0x5c8f0b | 11 |
| 27 | 0x5c8f0c | 0x5c8f0f | 1 |
| 28 | 0x5c8f10 | 0x5c8f27 | 6 |
| 29 | 0x5c8f28 | 0x5c8f2b | 1 |
| 30 | 0x5c8f2c | 0x5c8f33 | 2 |
| 31 | 0x5c8f34 | 0x5c8f37 | 1 |
| 32 | 0x5c8f38 | 0x5c8f73 | 15 |
| 33 | 0x5c8f74 | 0x5c8f87 | 5 |
| 34 | 0x5c8f88 | 0x5c8f8f | 2 |
| 35 | 0x5c8f90 | 0x5c8f93 | 1 |
| 36 | 0x5c8f94 | 0x5c8f97 | 1 |
| 37 | 0x5c8f98 | 0x5c8fab | 5 |
| 38 | 0x5c8fac | 0x5c8fb3 | 2 |
| 39 | 0x5c8fb4 | 0x5c8fd3 | 8 |
| 40 | 0x5c8fd4 | 0x5c8fdf | 3 |
| 41 | 0x5c8fe0 | 0x5c8fef | 4 |
| 42 | 0x5c8ff0 | 0x5c8ff7 | 2 |
| 43 | 0x5c8ff8 | 0x5c9017 | 8 |
| 44 | 0x5c9018 | 0x5c9027 | 4 |
| 45 | 0x5c9028 | 0x5c902f | 2 |
| 46 | 0x5c9030 | 0x5c9033 | 1 |
| 47 | 0x5c9034 | 0x5c9037 | 1 |
| 48 | 0x5c9038 | 0x5c904b | 5 |
| 49 | 0x5c904c | 0x5c9053 | 2 |
| 50 | 0x5c9054 | 0x5c9073 | 8 |
| 51 | 0x5c9074 | 0x5c907f | 3 |
| 52 | 0x5c9080 | 0x5c908f | 4 |
| 53 | 0x5c9090 | 0x5c9097 | 2 |
| 54 | 0x5c9098 | 0x5c90b7 | 8 |
| 55 | 0x5c90b8 | 0x5c90c3 | 3 |
| 56 | 0x5c90c4 | 0x5c90ef | 11 |
| 57 | 0x5c90f0 | 0x5c9137 | 18 |
| 58 | 0x5c9138 | 0x5c916f | 14 |
| 59 | 0x5c9170 | 0x5c91a3 | 13 |
| 60 | 0x5c91a4 | 0x5c91b7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 3 |
| 3 | 4 |
| 3 | 6 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 10 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 10 | 26 |
| 8 | 27 |
| 8 | 28 |
| 8 | 29 |
| 8 | 30 |
| 8 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 36 |
| 36 | 37 |
| 31 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 38 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 8 | 46 |
| 8 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 51 |
| 36 | 53 |
| 8 | 54 |
| 8 | 56 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 0 | 60 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 8 | — | 6 | 0..5 | 31, 30, 28, 10, 9, 60 | out_edges=6 |
| indirect_branch | 8 | 0x5c8dcc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | KeyToBeChecked | typedef RwInt32 sdword |
| parameter | Action | e_ControllerAction |
| parameter | this | CControllerConfigManager * |
| parameter | ControllerTypeToBeChecked | eControllerType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5c7c30, 8) |
| call_arg | callee: (ram, 0x5c8604, 8) |
| call_arg | callee: (ram, 0x5c7c30, 8) |
| call_arg | callee: (ram, 0x5c8308, 8) |
| call_arg | callee: (ram, 0x5c7e78, 8) |
| global_write | addr: (unique, 0x1000059b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x5c7c30, 8) |
| call_arg | callee: (ram, 0x5c8308, 8) |
| call_arg | callee: (ram, 0x5c7e78, 8) |
| call_arg | callee: (ram, 0x5c7c30, 8) |
| call_arg | callee: (ram, 0x5c8308, 8) |
| call_arg | callee: (ram, 0x5c7e78, 8) |
| call_arg | callee: (ram, 0x5c8604, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x100005cb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x100005fb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x5c91d8, 8) |
| global_write | addr: (unique, 0x1000062b, 8) |

## Call Graph

```mermaid
flowchart LR
    DeleteMatchingActionInitiators["DeleteMatchingActionInitiators"]
    DeleteMatchingActionInitiators_caller["DeleteMatchingActionInitiators"]
    DeleteMatchingActionInitiators_caller --> DeleteMatchingActionInitiators
    DeleteMatchingCommonControls_callee["DeleteMatchingCommonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingCommonControls_callee
    DeleteMatchingVehicleControls_callee["DeleteMatchingVehicleControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingVehicleControls_callee
    DeleteMatchingCommonControls_callee["DeleteMatchingCommonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingCommonControls_callee
    DeleteMatching1rst3rdPersonControls_callee["DeleteMatching1rst3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching1rst3rdPersonControls_callee
    DeleteMatching3rdPersonControls_callee["DeleteMatching3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching3rdPersonControls_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingActionInitiators -->|"call"| ResetSettingOrder_callee
    DeleteMatchingCommonControls_callee["DeleteMatchingCommonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingCommonControls_callee
    DeleteMatching1rst3rdPersonControls_callee["DeleteMatching1rst3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching1rst3rdPersonControls_callee
    DeleteMatching3rdPersonControls_callee["DeleteMatching3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching3rdPersonControls_callee
    DeleteMatchingCommonControls_callee["DeleteMatchingCommonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingCommonControls_callee
    DeleteMatching1rst3rdPersonControls_callee["DeleteMatching1rst3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching1rst3rdPersonControls_callee
    DeleteMatching3rdPersonControls_callee["DeleteMatching3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching3rdPersonControls_callee
    DeleteMatchingVehicleControls_callee["DeleteMatchingVehicleControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingVehicleControls_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingActionInitiators -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingActionInitiators -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingActionInitiators -->|"call"| ResetSettingOrder_callee
    ResetSettingOrder_callee["ResetSettingOrder"]
    DeleteMatchingActionInitiators -->|"call"| ResetSettingOrder_callee
    DeleteMatching1rst3rdPersonControls_callee["DeleteMatching1rst3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching1rst3rdPersonControls_callee
    DeleteMatching3rdPersonControls_callee["DeleteMatching3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching3rdPersonControls_callee
    DeleteMatchingCommonControls_callee["DeleteMatchingCommonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingCommonControls_callee
    DeleteMatching1rst3rdPersonControls_callee["DeleteMatching1rst3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching1rst3rdPersonControls_callee
    DeleteMatching3rdPersonControls_callee["DeleteMatching3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching3rdPersonControls_callee
    DeleteMatching1rst3rdPersonControls_callee["DeleteMatching1rst3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching1rst3rdPersonControls_callee
    DeleteMatching3rdPersonControls_callee["DeleteMatching3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching3rdPersonControls_callee
    DeleteMatching1rst3rdPersonControls_callee["DeleteMatching1rst3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching1rst3rdPersonControls_callee
    DeleteMatching3rdPersonControls_callee["DeleteMatching3rdPersonControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatching3rdPersonControls_callee
    DeleteMatchingVehicleControls_callee["DeleteMatchingVehicleControls"]
    DeleteMatchingActionInitiators -->|"call"| DeleteMatchingVehicleControls_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteMatchingActionInitiators` | `CControllerConfigManager` | `0x329fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteMatchingCommonControls` | `CControllerConfigManager` | `0x5c7c30` | `0x5c8ddc` | No | No |  |
| `DeleteMatchingVehicleControls` | `CControllerConfigManager` | `0x5c8604` | `0x5c8dec` | No | No |  |
| `DeleteMatchingCommonControls` | `CControllerConfigManager` | `0x5c7c30` | `0x5c8e24` | No | No |  |
| `DeleteMatching1rst3rdPersonControls` | `CControllerConfigManager` | `0x5c8308` | `0x5c8e38` | No | No |  |
| `DeleteMatching3rdPersonControls` | `CControllerConfigManager` | `0x5c7e78` | `0x5c8e4c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8eb4` | No | No |  |
| `DeleteMatchingCommonControls` | `CControllerConfigManager` | `0x5c7c30` | `0x5c8ec4` | No | No |  |
| `DeleteMatching1rst3rdPersonControls` | `CControllerConfigManager` | `0x5c8308` | `0x5c8ef0` | No | No |  |
| `DeleteMatching3rdPersonControls` | `CControllerConfigManager` | `0x5c7e78` | `0x5c8f04` | No | No |  |
| `DeleteMatchingCommonControls` | `CControllerConfigManager` | `0x5c7c30` | `0x5c8f1c` | No | No |  |
| `DeleteMatching1rst3rdPersonControls` | `CControllerConfigManager` | `0x5c8308` | `0x5c8f48` | No | No |  |
| `DeleteMatching3rdPersonControls` | `CControllerConfigManager` | `0x5c7e78` | `0x5c8f5c` | No | No |  |
| `DeleteMatchingVehicleControls` | `CControllerConfigManager` | `0x5c8604` | `0x5c8f6c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c8fdc` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c9020` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c907c` | No | No |  |
| `ResetSettingOrder` | `CControllerConfigManager` | `0x5c91d8` | `0x5c90c0` | No | No |  |
| `DeleteMatching1rst3rdPersonControls` | `CControllerConfigManager` | `0x5c8308` | `0x5c90d4` | No | No |  |
| `DeleteMatching3rdPersonControls` | `CControllerConfigManager` | `0x5c7e78` | `0x5c90e8` | No | No |  |
| `DeleteMatchingCommonControls` | `CControllerConfigManager` | `0x5c7c30` | `0x5c90fc` | No | No |  |
| `DeleteMatching1rst3rdPersonControls` | `CControllerConfigManager` | `0x5c8308` | `0x5c9110` | No | No |  |
| `DeleteMatching3rdPersonControls` | `CControllerConfigManager` | `0x5c7e78` | `0x5c9124` | No | No |  |
| `DeleteMatching1rst3rdPersonControls` | `CControllerConfigManager` | `0x5c8308` | `0x5c9148` | No | No |  |
| `DeleteMatching3rdPersonControls` | `CControllerConfigManager` | `0x5c7e78` | `0x5c916c` | No | No |  |
| `DeleteMatching1rst3rdPersonControls` | `CControllerConfigManager` | `0x5c8308` | `0x5c9180` | No | No |  |
| `DeleteMatching3rdPersonControls` | `CControllerConfigManager` | `0x5c7e78` | `0x5c9194` | No | No |  |
| `DeleteMatchingVehicleControls` | `CControllerConfigManager` | `0x5c8604` | `0x5c91b4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9460a0` | — | — | DATA | No | Yes |
| `0x329fec` | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878128` | — | — | INDIRECTION | No | Yes |
| `0x8ce568` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CControllerConfigManager::DeleteMatchingActionInitiators | CControllerConfigManager | WRITE | Yes | Yes |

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

