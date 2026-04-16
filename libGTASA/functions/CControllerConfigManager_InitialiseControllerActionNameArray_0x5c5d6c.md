# Function: `InitialiseControllerActionNameArray`

> **Qualified Name:** `CControllerConfigManager::InitialiseControllerActionNameArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c5d6c` |
| **Signature** | `void InitialiseControllerActionNameArray(CControllerConfigManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 490 |
| **Body Range** | `0x5c5d6c` .. `0x5c6513` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:550
DWARF DIE: 992866
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InitialiseControllerActionNameArray(CControllerConfigManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c5d6c
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: void InitialiseControllerActionNameArray(CControllerConfigManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsciiToGxtChar @ 0x325eb0 | (global)
 * CALLEE: GxtStringCopy @ 0x325cb0 | CMessages
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 * TYPE: GxtChar[40] * | GxtChar[40
 * TYPE: long | long
 */

/* ControllerConfig.cpp:550
   DWARF DIE: 992866
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InitialiseControllerActionNameArray(CControllerConfigManager *
   this) */

void __thiscall
CControllerConfigManager::InitialiseControllerActionNameArray(CControllerConfigManager *this)

{
  GxtChar (*pDest) [40];
  long lVar1;
  GxtChar aGStack_80 [40];
  
                    /* Unresolved local var: GxtChar[40] TempGxtString@[DW_OP_breg31(sp): 0]
                       Unresolved local var: char *[123] pszNames@[???] */
  AsciiToGxtChar((Char *)"PED_LOOKBEHIND",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0xe],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_CYCLE_WEAPON_LEFT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[3],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_CYCLE_WEAPON_RIGHT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[2],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_LOCK_TARGET",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x2d],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_JUMPING",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0xc],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_SPRINT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0xd],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"SNEAK_ABOUT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x11],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_CYCLE_TARGET_LEFT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x2a],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_CYCLE_TARGET_RIGHT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x2b],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_LOCK_TARGET",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x2d],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_CENTER_CAMERA_BEHIND_PLAYER",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x2c],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_LOOKBEHIND",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x24],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_DUCK",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0xf],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_ANSWER_PHONE",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x10],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_STEERLEFT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x14],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_STEERRIGHT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x15],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_STEERUP",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x16],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_STEERDOWN",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x17],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_LOOKLEFT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x22],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_LOOKRIGHT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x23],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_MOUSELOOK",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x25],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_HORN",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x1d],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_HANDBRAKE",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x1f],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_ACCELERATE",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x18],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_BRAKE",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x19],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_RADIO_STATION_UP",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x1a],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_RADIO_STATION_DOWN",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x1b],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"TOGGLE_SUBMISSIONS",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x1e],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_SNIPER_ZOOM_IN",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[8],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_SNIPER_ZOOM_OUT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[9],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_1RST_PERSON_LOOK_LEFT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x20],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_1RST_PERSON_LOOK_RIGHT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x21],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_1RST_PERSON_LOOK_UP",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x33],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_1RST_PERSON_LOOK_DOWN",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x34],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"SHOW_MOUSE_POINTER_TOGGLE",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x39],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"CAMERA_CHANGE_VIEW_ALL_SITUATIONS",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0xb],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_FIREWEAPON",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"PED_FIREWEAPON_ALT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[1],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_FIREWEAPON",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x12],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_FIREWEAPON_ALT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x13],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_ENTER_EXIT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[10],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"CONVERSATION_NO",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x30],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"CONVERSATION_YES",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x2f],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"GROUP_CONTROL_FWD",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x31],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"GROUP_CONTROL_BWD",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x32],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"GO_LEFT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[6],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"GO_RIGHT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[7],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"GO_FORWARD",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[4],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"GO_BACK",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[5],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_TURRETLEFT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x26],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_TURRETRIGHT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x27],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_TURRETUP",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x28],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"VEHICLE_TURRETDOWN",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x29],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"NETWORK_TALK",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x2e],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"TOGGLE_DPAD",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x36],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"SWITCH_DEBUG_CAM_ON",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x37],aGStack_80,0x28);
  AsciiToGxtChar((Char *)"TAKE_SCREEN_SHOT",aGStack_80);
  CMessages::GxtStringCopy(this->m_arrControllerActionName[0x38],aGStack_80,0x28);
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
  lVar1 = 0;
  pDest = this->m_arrControllerActionName + 0x3b;
  do {
    AsciiToGxtChar(*(Char **)((long)&PTR_s_widget_camera_0092f9f0 + lVar1),aGStack_80);
    CMessages::GxtStringCopy(*pDest,aGStack_80,0x28);
    lVar1 = lVar1 + 8;
    pDest = pDest + 1;
  } while (lVar1 != 0x3d8);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x5c5d6c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5c5d90` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000ee4, 8), (register, 0x8, 8)` | Direct function call |
| 117 | `0x5c5d90` | **COPY** | `(unique, 0x10000424, 8)` | `(const, 0x84f968, 8)` | Direct copy/assignment of a value |
| 118 | `0x5c5d90` | **CAST** | `(unique, 0x10000ee4, 8)` | `(unique, 0x10000424, 8)` | Type cast without changing bit representation |
| 119 | `0x5c5d94` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x5c5d94` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000994, 8), (const, 0xe, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x5c5da0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5c5da4` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000eec, 8), (register, 0x8, 8), (con...` | Direct function call |
| 123 | `0x5c5da4` | **PTRSUB** | `(unique, 0x10000eec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x5c5db4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000ef4, 8), (register, 0x8, 8)` | Direct function call |
| 125 | `0x5c5db4` | **COPY** | `(unique, 0x1000042c, 8)` | `(const, 0x84f977, 8)` | Direct copy/assignment of a value |
| 126 | `0x5c5db4` | **CAST** | `(unique, 0x10000ef4, 8)` | `(unique, 0x1000042c, 8)` | Type cast without changing bit representation |
| 127 | `0x5c5db8` | **PTRSUB** | `(unique, 0x100009ac, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5c5db8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009ac, 8), (const, 0x3, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x5c5dc4` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000efc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 130 | `0x5c5dc4` | **PTRSUB** | `(unique, 0x10000efc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 131 | `0x5c5dd4` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f04, 8), (register, 0x8, 8)` | Direct function call |
| 132 | `0x5c5dd4` | **COPY** | `(unique, 0x10000434, 8)` | `(const, 0x84f98d, 8)` | Direct copy/assignment of a value |
| 133 | `0x5c5dd4` | **CAST** | `(unique, 0x10000f04, 8)` | `(unique, 0x10000434, 8)` | Type cast without changing bit representation |
| 134 | `0x5c5dd8` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5c5dd8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009bc, 8), (const, 0x2, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5c5de4` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f0c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 137 | `0x5c5de4` | **PTRSUB** | `(unique, 0x10000f0c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x5c5df8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f14, 8), (register, 0x8, 8)` | Direct function call |
| 139 | `0x5c5df8` | **COPY** | `(unique, 0x1000043c, 8)` | `(const, 0x84f9a4, 8)` | Direct copy/assignment of a value |
| 140 | `0x5c5df8` | **CAST** | `(unique, 0x10000f14, 8)` | `(unique, 0x1000043c, 8)` | Type cast without changing bit representation |
| 141 | `0x5c5dfc` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5c5dfc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009cc, 8), (const, 0x2d, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x5c5e0c` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f1c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 144 | `0x5c5e0c` | **PTRSUB** | `(unique, 0x10000f1c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 145 | `0x5c5e1c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f24, 8), (register, 0x8, 8)` | Direct function call |
| 146 | `0x5c5e1c` | **COPY** | `(unique, 0x1000044c, 8)` | `(const, 0x84f9b4, 8)` | Direct copy/assignment of a value |
| 147 | `0x5c5e1c` | **CAST** | `(unique, 0x10000f24, 8)` | `(unique, 0x1000044c, 8)` | Type cast without changing bit representation |
| 148 | `0x5c5e20` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x5c5e20` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009dc, 8), (const, 0xc, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x5c5e2c` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f2c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 151 | `0x5c5e2c` | **PTRSUB** | `(unique, 0x10000f2c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x5c5e3c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f34, 8), (register, 0x8, 8)` | Direct function call |
| 153 | `0x5c5e3c` | **COPY** | `(unique, 0x10000454, 8)` | `(const, 0x84f9c0, 8)` | Direct copy/assignment of a value |
| 154 | `0x5c5e3c` | **CAST** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000454, 8)` | Type cast without changing bit representation |
| 155 | `0x5c5e40` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x5c5e40` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009ec, 8), (const, 0xd, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x5c5e4c` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f3c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 158 | `0x5c5e4c` | **PTRSUB** | `(unique, 0x10000f3c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x5c5e5c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f44, 8), (register, 0x8, 8)` | Direct function call |
| 160 | `0x5c5e5c` | **COPY** | `(unique, 0x1000045c, 8)` | `(const, 0x84f9cb, 8)` | Direct copy/assignment of a value |
| 161 | `0x5c5e5c` | **CAST** | `(unique, 0x10000f44, 8)` | `(unique, 0x1000045c, 8)` | Type cast without changing bit representation |
| 162 | `0x5c5e60` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5c5e60` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100009fc, 8), (const, 0x11, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x5c5e6c` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f4c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 165 | `0x5c5e6c` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x5c5e7c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f54, 8), (register, 0x8, 8)` | Direct function call |
| 167 | `0x5c5e7c` | **COPY** | `(unique, 0x10000464, 8)` | `(const, 0x84f9d7, 8)` | Direct copy/assignment of a value |
| 168 | `0x5c5e7c` | **CAST** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000464, 8)` | Type cast without changing bit representation |
| 169 | `0x5c5e80` | **PTRSUB** | `(unique, 0x10000a0c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x5c5e80` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a0c, 8), (const, 0x2a, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x5c5e8c` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f5c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 172 | `0x5c5e8c` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 173 | `0x5c5e9c` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f64, 8), (register, 0x8, 8)` | Direct function call |
| 174 | `0x5c5e9c` | **COPY** | `(unique, 0x1000046c, 8)` | `(const, 0x84f9ed, 8)` | Direct copy/assignment of a value |
| 175 | `0x5c5e9c` | **CAST** | `(unique, 0x10000f64, 8)` | `(unique, 0x1000046c, 8)` | Type cast without changing bit representation |
| 176 | `0x5c5ea0` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5c5ea0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a1c, 8), (const, 0x2b, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 178 | `0x5c5eac` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f6c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 179 | `0x5c5eac` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x5c5eb8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f74, 8), (register, 0x8, 8)` | Direct function call |
| 181 | `0x5c5eb8` | **COPY** | `(unique, 0x10000444, 8)` | `(const, 0x84f9a4, 8)` | Direct copy/assignment of a value |
| 182 | `0x5c5eb8` | **CAST** | `(unique, 0x10000f74, 8)` | `(unique, 0x10000444, 8)` | Type cast without changing bit representation |
| 183 | `0x5c5ec8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f7c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 184 | `0x5c5ec8` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 185 | `0x5c5ed8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f84, 8), (register, 0x8, 8)` | Direct function call |
| 186 | `0x5c5ed8` | **COPY** | `(unique, 0x10000474, 8)` | `(const, 0x84fa04, 8)` | Direct copy/assignment of a value |
| 187 | `0x5c5ed8` | **CAST** | `(unique, 0x10000f84, 8)` | `(unique, 0x10000474, 8)` | Type cast without changing bit representation |
| 188 | `0x5c5edc` | **PTRSUB** | `(unique, 0x10000a2c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5c5edc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a2c, 8), (const, 0x2c, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x5c5ee8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f8c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 191 | `0x5c5ee8` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x5c5ef8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000f94, 8), (register, 0x8, 8)` | Direct function call |
| 193 | `0x5c5ef8` | **COPY** | `(unique, 0x1000047c, 8)` | `(const, 0x84fa24, 8)` | Direct copy/assignment of a value |
| 194 | `0x5c5ef8` | **CAST** | `(unique, 0x10000f94, 8)` | `(unique, 0x1000047c, 8)` | Type cast without changing bit representation |
| 195 | `0x5c5efc` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5c5efc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a3c, 8), (const, 0x24, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x5c5f08` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000f9c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 198 | `0x5c5f08` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 199 | `0x5c5f18` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000fa4, 8), (register, 0x8, 8)` | Direct function call |
| 200 | `0x5c5f18` | **COPY** | `(unique, 0x10000484, 8)` | `(const, 0x84fa37, 8)` | Direct copy/assignment of a value |
| 201 | `0x5c5f18` | **CAST** | `(unique, 0x10000fa4, 8)` | `(unique, 0x10000484, 8)` | Type cast without changing bit representation |
| 202 | `0x5c5f1c` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5c5f1c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a4c, 8), (const, 0xf, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x5c5f28` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000fac, 8), (register, 0x8, 8), (con...` | Direct function call |
| 205 | `0x5c5f28` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x5c5f38` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000fb4, 8), (register, 0x8, 8)` | Direct function call |
| 207 | `0x5c5f38` | **COPY** | `(unique, 0x1000048c, 8)` | `(const, 0x84fa40, 8)` | Direct copy/assignment of a value |
| 208 | `0x5c5f38` | **CAST** | `(unique, 0x10000fb4, 8)` | `(unique, 0x1000048c, 8)` | Type cast without changing bit representation |
| 209 | `0x5c5f3c` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x5c5f3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a5c, 8), (const, 0x10, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x5c5f48` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000fbc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 212 | `0x5c5f48` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 213 | `0x5c5f58` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000fc4, 8), (register, 0x8, 8)` | Direct function call |
| 214 | `0x5c5f58` | **COPY** | `(unique, 0x10000494, 8)` | `(const, 0x84fa51, 8)` | Direct copy/assignment of a value |
| 215 | `0x5c5f58` | **CAST** | `(unique, 0x10000fc4, 8)` | `(unique, 0x10000494, 8)` | Type cast without changing bit representation |
| 216 | `0x5c5f5c` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5c5f5c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a6c, 8), (const, 0x14, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x5c5f68` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000fcc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 219 | `0x5c5f68` | **PTRSUB** | `(unique, 0x10000fcc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 220 | `0x5c5f78` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000fd4, 8), (register, 0x8, 8)` | Direct function call |
| 221 | `0x5c5f78` | **COPY** | `(unique, 0x1000049c, 8)` | `(const, 0x84fa63, 8)` | Direct copy/assignment of a value |
| 222 | `0x5c5f78` | **CAST** | `(unique, 0x10000fd4, 8)` | `(unique, 0x1000049c, 8)` | Type cast without changing bit representation |
| 223 | `0x5c5f7c` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5c5f7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a7c, 8), (const, 0x15, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x5c5f88` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000fdc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 226 | `0x5c5f88` | **PTRSUB** | `(unique, 0x10000fdc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x5c5f98` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000fe4, 8), (register, 0x8, 8)` | Direct function call |
| 228 | `0x5c5f98` | **COPY** | `(unique, 0x100004a4, 8)` | `(const, 0x84fa76, 8)` | Direct copy/assignment of a value |
| 229 | `0x5c5f98` | **CAST** | `(unique, 0x10000fe4, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 230 | `0x5c5f9c` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5c5f9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a8c, 8), (const, 0x16, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x5c5fa8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000fec, 8), (register, 0x8, 8), (con...` | Direct function call |
| 233 | `0x5c5fa8` | **PTRSUB** | `(unique, 0x10000fec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 234 | `0x5c5fb8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10000ff4, 8), (register, 0x8, 8)` | Direct function call |
| 235 | `0x5c5fb8` | **COPY** | `(unique, 0x100004ac, 8)` | `(const, 0x84fa86, 8)` | Direct copy/assignment of a value |
| 236 | `0x5c5fb8` | **CAST** | `(unique, 0x10000ff4, 8)` | `(unique, 0x100004ac, 8)` | Type cast without changing bit representation |
| 237 | `0x5c5fbc` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5c5fbc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a9c, 8), (const, 0x17, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 239 | `0x5c5fc8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10000ffc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 240 | `0x5c5fc8` | **PTRSUB** | `(unique, 0x10000ffc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 241 | `0x5c5fd8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001004, 8), (register, 0x8, 8)` | Direct function call |
| 242 | `0x5c5fd8` | **COPY** | `(unique, 0x100004b4, 8)` | `(const, 0x84fa98, 8)` | Direct copy/assignment of a value |
| 243 | `0x5c5fd8` | **CAST** | `(unique, 0x10001004, 8)` | `(unique, 0x100004b4, 8)` | Type cast without changing bit representation |
| 244 | `0x5c5fdc` | **PTRSUB** | `(unique, 0x10000aac, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5c5fdc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000aac, 8), (const, 0x22, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x5c5fe8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000100c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 247 | `0x5c5fe8` | **PTRSUB** | `(unique, 0x1000100c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 248 | `0x5c5ff8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001014, 8), (register, 0x8, 8)` | Direct function call |
| 249 | `0x5c5ff8` | **COPY** | `(unique, 0x100004bc, 8)` | `(const, 0x84faa9, 8)` | Direct copy/assignment of a value |
| 250 | `0x5c5ff8` | **CAST** | `(unique, 0x10001014, 8)` | `(unique, 0x100004bc, 8)` | Type cast without changing bit representation |
| 251 | `0x5c5ffc` | **PTRSUB** | `(unique, 0x10000abc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x5c5ffc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000abc, 8), (const, 0x23, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 253 | `0x5c6008` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000101c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 254 | `0x5c6008` | **PTRSUB** | `(unique, 0x1000101c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 255 | `0x5c6018` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001024, 8), (register, 0x8, 8)` | Direct function call |
| 256 | `0x5c6018` | **COPY** | `(unique, 0x100004c4, 8)` | `(const, 0x84fabb, 8)` | Direct copy/assignment of a value |
| 257 | `0x5c6018` | **CAST** | `(unique, 0x10001024, 8)` | `(unique, 0x100004c4, 8)` | Type cast without changing bit representation |
| 258 | `0x5c601c` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5c601c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000acc, 8), (const, 0x25, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x5c6028` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000102c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 261 | `0x5c6028` | **PTRSUB** | `(unique, 0x1000102c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 262 | `0x5c6038` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001034, 8), (register, 0x8, 8)` | Direct function call |
| 263 | `0x5c6038` | **COPY** | `(unique, 0x100004cc, 8)` | `(const, 0x84facd, 8)` | Direct copy/assignment of a value |
| 264 | `0x5c6038` | **CAST** | `(unique, 0x10001034, 8)` | `(unique, 0x100004cc, 8)` | Type cast without changing bit representation |
| 265 | `0x5c603c` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5c603c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000adc, 8), (const, 0x1d, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x5c6048` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000103c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 268 | `0x5c6048` | **PTRSUB** | `(unique, 0x1000103c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 269 | `0x5c6058` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001044, 8), (register, 0x8, 8)` | Direct function call |
| 270 | `0x5c6058` | **COPY** | `(unique, 0x100004d4, 8)` | `(const, 0x84fada, 8)` | Direct copy/assignment of a value |
| 271 | `0x5c6058` | **CAST** | `(unique, 0x10001044, 8)` | `(unique, 0x100004d4, 8)` | Type cast without changing bit representation |
| 272 | `0x5c605c` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5c605c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000aec, 8), (const, 0x1f, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x5c6068` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000104c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 275 | `0x5c6068` | **PTRSUB** | `(unique, 0x1000104c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 276 | `0x5c6078` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001054, 8), (register, 0x8, 8)` | Direct function call |
| 277 | `0x5c6078` | **COPY** | `(unique, 0x100004dc, 8)` | `(const, 0x84faec, 8)` | Direct copy/assignment of a value |
| 278 | `0x5c6078` | **CAST** | `(unique, 0x10001054, 8)` | `(unique, 0x100004dc, 8)` | Type cast without changing bit representation |
| 279 | `0x5c607c` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5c607c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000afc, 8), (const, 0x18, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 281 | `0x5c6088` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000105c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 282 | `0x5c6088` | **PTRSUB** | `(unique, 0x1000105c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 283 | `0x5c6098` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001064, 8), (register, 0x8, 8)` | Direct function call |
| 284 | `0x5c6098` | **COPY** | `(unique, 0x100004e4, 8)` | `(const, 0x84faff, 8)` | Direct copy/assignment of a value |
| 285 | `0x5c6098` | **CAST** | `(unique, 0x10001064, 8)` | `(unique, 0x100004e4, 8)` | Type cast without changing bit representation |
| 286 | `0x5c609c` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5c609c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b0c, 8), (const, 0x19, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x5c60a8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000106c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 289 | `0x5c60a8` | **PTRSUB** | `(unique, 0x1000106c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 290 | `0x5c60b8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001074, 8), (register, 0x8, 8)` | Direct function call |
| 291 | `0x5c60b8` | **COPY** | `(unique, 0x100004ec, 8)` | `(const, 0x84fb0d, 8)` | Direct copy/assignment of a value |
| 292 | `0x5c60b8` | **CAST** | `(unique, 0x10001074, 8)` | `(unique, 0x100004ec, 8)` | Type cast without changing bit representation |
| 293 | `0x5c60bc` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x5c60bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b1c, 8), (const, 0x1a, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x5c60c8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000107c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 296 | `0x5c60c8` | **PTRSUB** | `(unique, 0x1000107c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 297 | `0x5c60d8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001084, 8), (register, 0x8, 8)` | Direct function call |
| 298 | `0x5c60d8` | **COPY** | `(unique, 0x100004f4, 8)` | `(const, 0x84fb26, 8)` | Direct copy/assignment of a value |
| 299 | `0x5c60d8` | **CAST** | `(unique, 0x10001084, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 300 | `0x5c60dc` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5c60dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b2c, 8), (const, 0x1b, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 302 | `0x5c60e8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000108c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 303 | `0x5c60e8` | **PTRSUB** | `(unique, 0x1000108c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 304 | `0x5c60f8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001094, 8), (register, 0x8, 8)` | Direct function call |
| 305 | `0x5c60f8` | **COPY** | `(unique, 0x100004fc, 8)` | `(const, 0x84fb41, 8)` | Direct copy/assignment of a value |
| 306 | `0x5c60f8` | **CAST** | `(unique, 0x10001094, 8)` | `(unique, 0x100004fc, 8)` | Type cast without changing bit representation |
| 307 | `0x5c60fc` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5c60fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b3c, 8), (const, 0x1e, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x5c6108` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000109c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 310 | `0x5c6108` | **PTRSUB** | `(unique, 0x1000109c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 311 | `0x5c6118` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100010a4, 8), (register, 0x8, 8)` | Direct function call |
| 312 | `0x5c6118` | **COPY** | `(unique, 0x10000504, 8)` | `(const, 0x84fb54, 8)` | Direct copy/assignment of a value |
| 313 | `0x5c6118` | **CAST** | `(unique, 0x100010a4, 8)` | `(unique, 0x10000504, 8)` | Type cast without changing bit representation |
| 314 | `0x5c611c` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5c611c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b4c, 8), (const, 0x8, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x5c6128` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100010ac, 8), (register, 0x8, 8), (con...` | Direct function call |
| 317 | `0x5c6128` | **PTRSUB** | `(unique, 0x100010ac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 318 | `0x5c6138` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100010b4, 8), (register, 0x8, 8)` | Direct function call |
| 319 | `0x5c6138` | **COPY** | `(unique, 0x1000050c, 8)` | `(const, 0x84fb67, 8)` | Direct copy/assignment of a value |
| 320 | `0x5c6138` | **CAST** | `(unique, 0x100010b4, 8)` | `(unique, 0x1000050c, 8)` | Type cast without changing bit representation |
| 321 | `0x5c613c` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5c613c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b5c, 8), (const, 0x9, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x5c6148` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100010bc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 324 | `0x5c6148` | **PTRSUB** | `(unique, 0x100010bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 325 | `0x5c6158` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100010c4, 8), (register, 0x8, 8)` | Direct function call |
| 326 | `0x5c6158` | **COPY** | `(unique, 0x10000514, 8)` | `(const, 0x84fb7b, 8)` | Direct copy/assignment of a value |
| 327 | `0x5c6158` | **CAST** | `(unique, 0x100010c4, 8)` | `(unique, 0x10000514, 8)` | Type cast without changing bit representation |
| 328 | `0x5c615c` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x5c615c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b6c, 8), (const, 0x20, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x5c6168` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100010cc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 331 | `0x5c6168` | **PTRSUB** | `(unique, 0x100010cc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x5c6178` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100010d4, 8), (register, 0x8, 8)` | Direct function call |
| 333 | `0x5c6178` | **COPY** | `(unique, 0x1000051c, 8)` | `(const, 0x84fb95, 8)` | Direct copy/assignment of a value |
| 334 | `0x5c6178` | **CAST** | `(unique, 0x100010d4, 8)` | `(unique, 0x1000051c, 8)` | Type cast without changing bit representation |
| 335 | `0x5c617c` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5c617c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b7c, 8), (const, 0x21, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x5c6188` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100010dc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 338 | `0x5c6188` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 339 | `0x5c6198` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100010e4, 8), (register, 0x8, 8)` | Direct function call |
| 340 | `0x5c6198` | **COPY** | `(unique, 0x10000524, 8)` | `(const, 0x84fbb0, 8)` | Direct copy/assignment of a value |
| 341 | `0x5c6198` | **CAST** | `(unique, 0x100010e4, 8)` | `(unique, 0x10000524, 8)` | Type cast without changing bit representation |
| 342 | `0x5c619c` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x5c619c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b8c, 8), (const, 0x33, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x5c61a8` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100010ec, 8), (register, 0x8, 8), (con...` | Direct function call |
| 345 | `0x5c61a8` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 346 | `0x5c61b8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100010f4, 8), (register, 0x8, 8)` | Direct function call |
| 347 | `0x5c61b8` | **COPY** | `(unique, 0x1000052c, 8)` | `(const, 0x84fbc8, 8)` | Direct copy/assignment of a value |
| 348 | `0x5c61b8` | **CAST** | `(unique, 0x100010f4, 8)` | `(unique, 0x1000052c, 8)` | Type cast without changing bit representation |
| 349 | `0x5c61c0` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5c61c0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000b9c, 8), (const, 0x34, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x5c61cc` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100010fc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 352 | `0x5c61cc` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 353 | `0x5c61dc` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001104, 8), (register, 0x8, 8)` | Direct function call |
| 354 | `0x5c61dc` | **COPY** | `(unique, 0x10000534, 8)` | `(const, 0x84fbe2, 8)` | Direct copy/assignment of a value |
| 355 | `0x5c61dc` | **CAST** | `(unique, 0x10001104, 8)` | `(unique, 0x10000534, 8)` | Type cast without changing bit representation |
| 356 | `0x5c61e4` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5c61e4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000bac, 8), (const, 0x39, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x5c61f0` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000110c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 359 | `0x5c61f0` | **PTRSUB** | `(unique, 0x1000110c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 360 | `0x5c6200` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001114, 8), (register, 0x8, 8)` | Direct function call |
| 361 | `0x5c6200` | **COPY** | `(unique, 0x1000053c, 8)` | `(const, 0x84fbfc, 8)` | Direct copy/assignment of a value |
| 362 | `0x5c6200` | **CAST** | `(unique, 0x10001114, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 363 | `0x5c6204` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5c6204` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000bbc, 8), (const, 0xb, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5c6210` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000111c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 366 | `0x5c6210` | **PTRSUB** | `(unique, 0x1000111c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 367 | `0x5c6220` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001124, 8), (register, 0x8, 8)` | Direct function call |
| 368 | `0x5c6220` | **COPY** | `(unique, 0x10000544, 8)` | `(const, 0x84fc1e, 8)` | Direct copy/assignment of a value |
| 369 | `0x5c6220` | **CAST** | `(unique, 0x10001124, 8)` | `(unique, 0x10000544, 8)` | Type cast without changing bit representation |
| 370 | `0x5c6230` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000112c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 371 | `0x5c6230` | **PTRSUB** | `(unique, 0x1000112c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 372 | `0x5c6240` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001134, 8), (register, 0x8, 8)` | Direct function call |
| 373 | `0x5c6240` | **COPY** | `(unique, 0x1000054c, 8)` | `(const, 0x84fc2d, 8)` | Direct copy/assignment of a value |
| 374 | `0x5c6240` | **CAST** | `(unique, 0x10001134, 8)` | `(unique, 0x1000054c, 8)` | Type cast without changing bit representation |
| 375 | `0x5c6244` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5c6244` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000bcc, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 377 | `0x5c6250` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000113c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 378 | `0x5c6250` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 379 | `0x5c6260` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001144, 8), (register, 0x8, 8)` | Direct function call |
| 380 | `0x5c6260` | **COPY** | `(unique, 0x10000554, 8)` | `(const, 0x84fc40, 8)` | Direct copy/assignment of a value |
| 381 | `0x5c6260` | **CAST** | `(unique, 0x10001144, 8)` | `(unique, 0x10000554, 8)` | Type cast without changing bit representation |
| 382 | `0x5c6264` | **PTRSUB** | `(unique, 0x10000bdc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5c6264` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000bdc, 8), (const, 0x12, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x5c6270` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000114c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 385 | `0x5c6270` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 386 | `0x5c6280` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001154, 8), (register, 0x8, 8)` | Direct function call |
| 387 | `0x5c6280` | **COPY** | `(unique, 0x1000055c, 8)` | `(const, 0x84fc53, 8)` | Direct copy/assignment of a value |
| 388 | `0x5c6280` | **CAST** | `(unique, 0x10001154, 8)` | `(unique, 0x1000055c, 8)` | Type cast without changing bit representation |
| 389 | `0x5c6284` | **PTRSUB** | `(unique, 0x10000bec, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5c6284` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000bec, 8), (const, 0x13, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x5c6290` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000115c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 392 | `0x5c6290` | **PTRSUB** | `(unique, 0x1000115c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 393 | `0x5c62a0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001164, 8), (register, 0x8, 8)` | Direct function call |
| 394 | `0x5c62a0` | **COPY** | `(unique, 0x10000564, 8)` | `(const, 0x84fc6a, 8)` | Direct copy/assignment of a value |
| 395 | `0x5c62a0` | **CAST** | `(unique, 0x10001164, 8)` | `(unique, 0x10000564, 8)` | Type cast without changing bit representation |
| 396 | `0x5c62a4` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x5c62a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000bfc, 8), (const, 0xa, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x5c62b0` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000116c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 399 | `0x5c62b0` | **PTRSUB** | `(unique, 0x1000116c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 400 | `0x5c62c0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001174, 8), (register, 0x8, 8)` | Direct function call |
| 401 | `0x5c62c0` | **COPY** | `(unique, 0x1000056c, 8)` | `(const, 0x84fc7d, 8)` | Direct copy/assignment of a value |
| 402 | `0x5c62c0` | **CAST** | `(unique, 0x10001174, 8)` | `(unique, 0x1000056c, 8)` | Type cast without changing bit representation |
| 403 | `0x5c62c4` | **PTRSUB** | `(unique, 0x10000c0c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x5c62c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c0c, 8), (const, 0x30, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 405 | `0x5c62d0` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000117c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 406 | `0x5c62d0` | **PTRSUB** | `(unique, 0x1000117c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 407 | `0x5c62e0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001184, 8), (register, 0x8, 8)` | Direct function call |
| 408 | `0x5c62e0` | **COPY** | `(unique, 0x10000574, 8)` | `(const, 0x84fc8d, 8)` | Direct copy/assignment of a value |
| 409 | `0x5c62e0` | **CAST** | `(unique, 0x10001184, 8)` | `(unique, 0x10000574, 8)` | Type cast without changing bit representation |
| 410 | `0x5c62e4` | **PTRSUB** | `(unique, 0x10000c1c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x5c62e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c1c, 8), (const, 0x2f, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x5c62f0` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000118c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 413 | `0x5c62f0` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 414 | `0x5c6300` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001194, 8), (register, 0x8, 8)` | Direct function call |
| 415 | `0x5c6300` | **COPY** | `(unique, 0x1000057c, 8)` | `(const, 0x84fc9e, 8)` | Direct copy/assignment of a value |
| 416 | `0x5c6300` | **CAST** | `(unique, 0x10001194, 8)` | `(unique, 0x1000057c, 8)` | Type cast without changing bit representation |
| 417 | `0x5c6304` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5c6304` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c2c, 8), (const, 0x31, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x5c6310` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000119c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 420 | `0x5c6310` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 421 | `0x5c6320` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100011a4, 8), (register, 0x8, 8)` | Direct function call |
| 422 | `0x5c6320` | **COPY** | `(unique, 0x10000584, 8)` | `(const, 0x84fcb0, 8)` | Direct copy/assignment of a value |
| 423 | `0x5c6320` | **CAST** | `(unique, 0x100011a4, 8)` | `(unique, 0x10000584, 8)` | Type cast without changing bit representation |
| 424 | `0x5c6324` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5c6324` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c3c, 8), (const, 0x32, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x5c6330` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100011ac, 8), (register, 0x8, 8), (con...` | Direct function call |
| 427 | `0x5c6330` | **PTRSUB** | `(unique, 0x100011ac, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 428 | `0x5c6340` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100011b4, 8), (register, 0x8, 8)` | Direct function call |
| 429 | `0x5c6340` | **COPY** | `(unique, 0x1000058c, 8)` | `(const, 0x84fcc2, 8)` | Direct copy/assignment of a value |
| 430 | `0x5c6340` | **CAST** | `(unique, 0x100011b4, 8)` | `(unique, 0x1000058c, 8)` | Type cast without changing bit representation |
| 431 | `0x5c6344` | **PTRSUB** | `(unique, 0x10000c4c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5c6344` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c4c, 8), (const, 0x6, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x5c6350` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100011bc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 434 | `0x5c6350` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 435 | `0x5c6360` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100011c4, 8), (register, 0x8, 8)` | Direct function call |
| 436 | `0x5c6360` | **COPY** | `(unique, 0x10000594, 8)` | `(const, 0x84fcca, 8)` | Direct copy/assignment of a value |
| 437 | `0x5c6360` | **CAST** | `(unique, 0x100011c4, 8)` | `(unique, 0x10000594, 8)` | Type cast without changing bit representation |
| 438 | `0x5c6364` | **PTRSUB** | `(unique, 0x10000c5c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5c6364` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c5c, 8), (const, 0x7, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x5c6370` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100011cc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 441 | `0x5c6370` | **PTRSUB** | `(unique, 0x100011cc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 442 | `0x5c6380` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100011d4, 8), (register, 0x8, 8)` | Direct function call |
| 443 | `0x5c6380` | **COPY** | `(unique, 0x1000059c, 8)` | `(const, 0x84fcd3, 8)` | Direct copy/assignment of a value |
| 444 | `0x5c6380` | **CAST** | `(unique, 0x100011d4, 8)` | `(unique, 0x1000059c, 8)` | Type cast without changing bit representation |
| 445 | `0x5c6384` | **PTRSUB** | `(unique, 0x10000c6c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5c6384` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c6c, 8), (const, 0x4, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x5c6390` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100011dc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 448 | `0x5c6390` | **PTRSUB** | `(unique, 0x100011dc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 449 | `0x5c63a0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100011e4, 8), (register, 0x8, 8)` | Direct function call |
| 450 | `0x5c63a0` | **COPY** | `(unique, 0x100005a4, 8)` | `(const, 0x84fcde, 8)` | Direct copy/assignment of a value |
| 451 | `0x5c63a0` | **CAST** | `(unique, 0x100011e4, 8)` | `(unique, 0x100005a4, 8)` | Type cast without changing bit representation |
| 452 | `0x5c63a4` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x5c63a4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c7c, 8), (const, 0x5, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x5c63b0` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100011ec, 8), (register, 0x8, 8), (con...` | Direct function call |
| 455 | `0x5c63b0` | **PTRSUB** | `(unique, 0x100011ec, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 456 | `0x5c63c0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x100011f4, 8), (register, 0x8, 8)` | Direct function call |
| 457 | `0x5c63c0` | **COPY** | `(unique, 0x100005ac, 8)` | `(const, 0x84fce6, 8)` | Direct copy/assignment of a value |
| 458 | `0x5c63c0` | **CAST** | `(unique, 0x100011f4, 8)` | `(unique, 0x100005ac, 8)` | Type cast without changing bit representation |
| 459 | `0x5c63c4` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5c63c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c8c, 8), (const, 0x26, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 461 | `0x5c63d0` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x100011fc, 8), (register, 0x8, 8), (con...` | Direct function call |
| 462 | `0x5c63d0` | **PTRSUB** | `(unique, 0x100011fc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 463 | `0x5c63e0` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001204, 8), (register, 0x8, 8)` | Direct function call |
| 464 | `0x5c63e0` | **COPY** | `(unique, 0x100005b4, 8)` | `(const, 0x84fcf9, 8)` | Direct copy/assignment of a value |
| 465 | `0x5c63e0` | **CAST** | `(unique, 0x10001204, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 466 | `0x5c63e4` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5c63e4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000c9c, 8), (const, 0x27, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x5c63f0` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000120c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 469 | `0x5c63f0` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 470 | `0x5c6400` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001214, 8), (register, 0x8, 8)` | Direct function call |
| 471 | `0x5c6400` | **COPY** | `(unique, 0x100005bc, 8)` | `(const, 0x84fd0d, 8)` | Direct copy/assignment of a value |
| 472 | `0x5c6400` | **CAST** | `(unique, 0x10001214, 8)` | `(unique, 0x100005bc, 8)` | Type cast without changing bit representation |
| 473 | `0x5c6404` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x5c6404` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cac, 8), (const, 0x28, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x5c6410` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000121c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 476 | `0x5c6410` | **PTRSUB** | `(unique, 0x1000121c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 477 | `0x5c6420` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001224, 8), (register, 0x8, 8)` | Direct function call |
| 478 | `0x5c6420` | **COPY** | `(unique, 0x100005c4, 8)` | `(const, 0x84fd1e, 8)` | Direct copy/assignment of a value |
| 479 | `0x5c6420` | **CAST** | `(unique, 0x10001224, 8)` | `(unique, 0x100005c4, 8)` | Type cast without changing bit representation |
| 480 | `0x5c6424` | **PTRSUB** | `(unique, 0x10000cbc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x5c6424` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cbc, 8), (const, 0x29, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x5c6430` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000122c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 483 | `0x5c6430` | **PTRSUB** | `(unique, 0x1000122c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 484 | `0x5c6440` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001234, 8), (register, 0x8, 8)` | Direct function call |
| 485 | `0x5c6440` | **COPY** | `(unique, 0x100005cc, 8)` | `(const, 0x84fd31, 8)` | Direct copy/assignment of a value |
| 486 | `0x5c6440` | **CAST** | `(unique, 0x10001234, 8)` | `(unique, 0x100005cc, 8)` | Type cast without changing bit representation |
| 487 | `0x5c6444` | **PTRSUB** | `(unique, 0x10000ccc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x5c6444` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000ccc, 8), (const, 0x2e, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x5c6450` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000123c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 490 | `0x5c6450` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 491 | `0x5c6460` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001244, 8), (register, 0x8, 8)` | Direct function call |
| 492 | `0x5c6460` | **COPY** | `(unique, 0x100005d4, 8)` | `(const, 0x84fd3e, 8)` | Direct copy/assignment of a value |
| 493 | `0x5c6460` | **CAST** | `(unique, 0x10001244, 8)` | `(unique, 0x100005d4, 8)` | Type cast without changing bit representation |
| 494 | `0x5c6468` | **PTRSUB** | `(unique, 0x10000cdc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x5c6468` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000cdc, 8), (const, 0x36, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x5c6474` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000124c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 497 | `0x5c6474` | **PTRSUB** | `(unique, 0x1000124c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 498 | `0x5c6484` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001254, 8), (register, 0x8, 8)` | Direct function call |
| 499 | `0x5c6484` | **COPY** | `(unique, 0x100005dc, 8)` | `(const, 0x84fd4a, 8)` | Direct copy/assignment of a value |
| 500 | `0x5c6484` | **CAST** | `(unique, 0x10001254, 8)` | `(unique, 0x100005dc, 8)` | Type cast without changing bit representation |
| 501 | `0x5c648c` | **PTRSUB** | `(unique, 0x10000cec, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5c648c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000cec, 8), (const, 0x37, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x5c6498` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000125c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 504 | `0x5c6498` | **PTRSUB** | `(unique, 0x1000125c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 505 | `0x5c64a8` | **CALL** | `` | `(ram, 0x325eb0, 8), (unique, 0x10001264, 8), (register, 0x8, 8)` | Direct function call |
| 506 | `0x5c64a8` | **COPY** | `(unique, 0x100005e4, 8)` | `(const, 0x84fd5e, 8)` | Direct copy/assignment of a value |
| 507 | `0x5c64a8` | **CAST** | `(unique, 0x10001264, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 508 | `0x5c64b0` | **PTRSUB** | `(unique, 0x10000cfc, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x5c64b0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000cfc, 8), (const, 0x38, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x5c64bc` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x1000126c, 8), (register, 0x8, 8), (con...` | Direct function call |
| 511 | `0x5c64bc` | **PTRSUB** | `(unique, 0x1000126c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x5c64c8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 513 | `0x5c64cc` | **PTRSUB** | `(unique, 0x10000d0c, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5c64cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000d0c, 8), (const, 0x3b, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x5c64d4` | **INT_ADD** | `(unique, 0x1000127c, 8)` | `(unique, 0x10001274, 8), (register, 0x40a0, 8)` | Integer addition |
| 516 | `0x5c64d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 517 | `0x5c64d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5c64d4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5c64d4` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(const, 0x0, 8), (const, 0x92f9f0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5c64d4` | **CAST** | `(unique, 0x10001274, 8)` | `(unique, 0x100005ec, 8)` | Type cast without changing bit representation |
| 521 | `0x5c64d4` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000127c, 8)` | Type cast without changing bit representation |
| 522 | `0x5c64dc` | **CALL** | `` | `(ram, 0x325eb0, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 523 | `0x5c64ec` | **CALL** | `` | `(ram, 0x325cb0, 8), (unique, 0x10001284, 8), (register, 0x8, 8), (con...` | Direct function call |
| 524 | `0x5c64ec` | **PTRSUB** | `(unique, 0x10001284, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x5c64f0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Integer addition |
| 526 | `0x5c64f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3d8, 8)` | Integer inequality comparison (!=) |
| 527 | `0x5c64f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x50, 8)` | Pointer arithmetic with element-size scaling |
| 528 | `0x5c64fc` | **CBRANCH** | `` | `(ram, 0x5c64d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 529 | `0x5c6510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 4175 | 4286 | 111 |
| pDest | (unique, 0x23700, 8) | ? | — | 3178 | 4288 | 1110 |
| pDest | (unique, 0x24100, 8) | ? | — | 3178 | 4344 | 1166 |
| pDest | (register, 0x4098, 8) | ? | — | 3178 | 4461 | 1283 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 1309 | 3179 | 1870 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 1296 | 3179 | 1883 |
| lVar1 | (register, 0x40a0, 8) | ? | — | 1278 | 3179 | 1901 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CControllerConfigManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pDest | (register, 0x4098, 8) | 0x5c64d4 | PTRSUB@0x5c64ec, PTRADD@0x5c64f8 |
| lVar1 | (register, 0x40a0, 8) | 0x5c64d4 | INT_ADD@0x5c64d4, INT_ADD@0x5c64f0 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 72

## Decompiler AST

Nodes: 1064 | Edges: 1063

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c5d6c | — |
| block_1 | BlockNode | B1 | 0x5c64d4 | — |
| block_2 | BlockNode | B2 | 0x5c6500 | — |
| stmt_0 | StmtNode | assignment | 0x5c5d6c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c5d6c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5c5d6c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5c5d6c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c5d6c | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5c5d6c | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c5d6c | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5c5d6c | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c5d6c | 8 |
| expr_17 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5c5d6c | 9 |
| expr_19 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5c5d6c | 10 |
| expr_21 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5c5d6c | 11 |
| expr_23 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5c5d6c | 12 |
| expr_25 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5c5d6c | 13 |
| expr_27 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5c5d6c | 14 |
| expr_29 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5c5d6c | 15 |
| expr_31 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5c5d6c | 16 |
| expr_33 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5c5d6c | 17 |
| expr_35 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5c5d6c | 18 |
| expr_37 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5c5d6c | 19 |
| expr_39 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5c5d6c | 20 |
| expr_41 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5c5d6c | 21 |
| expr_43 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5c5d6c | 22 |
| expr_45 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5c5d6c | 23 |
| expr_47 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5c5d6c | 24 |
| expr_49 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5c5d6c | 25 |
| expr_51 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5c5d6c | 26 |
| expr_53 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5c5d6c | 27 |
| expr_55 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5c5d6c | 28 |
| expr_57 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5c5d6c | 29 |
| expr_59 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5c5d6c | 30 |
| expr_61 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5c5d6c | 31 |
| expr_63 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5c5d6c | 32 |
| expr_65 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5c5d6c | 33 |
| expr_67 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5c5d6c | 34 |
| expr_69 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5c5d6c | 35 |
| expr_71 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5c5d6c | 36 |
| expr_73 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5c5d6c | 37 |
| expr_75 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5c5d6c | 38 |
| expr_77 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5c5d6c | 39 |
| expr_79 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5c5d6c | 40 |
| expr_81 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5c5d6c | 41 |
| expr_83 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5c5d6c | 42 |
| expr_85 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5c5d6c | 43 |
| expr_87 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5c5d6c | 44 |
| expr_89 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5c5d6c | 45 |
| expr_91 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5c5d6c | 46 |
| expr_93 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5c5d6c | 47 |
| expr_95 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5c5d6c | 48 |
| expr_97 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5c5d6c | 49 |
| expr_99 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5c5d6c | 50 |
| expr_101 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5c5d6c | 51 |
| expr_103 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5c5d6c | 52 |
| expr_105 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5c5d6c | 53 |
| expr_107 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5c5d6c | 54 |
| expr_109 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5c5d6c | 55 |
| expr_111 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5c5d6c | 56 |
| expr_113 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5c5d6c | 57 |
| expr_115 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5c5d6c | 58 |
| expr_117 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5c5d6c | 59 |
| expr_119 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5c5d6c | 60 |
| expr_121 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5c5d6c | 61 |
| expr_123 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5c5d6c | 62 |
| expr_125 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5c5d6c | 63 |
| expr_127 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5c5d6c | 64 |
| expr_129 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5c5d6c | 65 |
| expr_131 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5c5d6c | 66 |
| expr_133 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5c5d6c | 67 |
| expr_135 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5c5d6c | 68 |
| expr_137 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5c5d6c | 69 |
| expr_139 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5c5d6c | 70 |
| expr_141 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5c5d6c | 71 |
| expr_143 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5c5d6c | 72 |
| expr_145 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5c5d6c | 73 |
| expr_147 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5c5d6c | 74 |
| expr_149 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5c5d6c | 75 |
| expr_151 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5c5d6c | 76 |
| expr_153 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5c5d6c | 77 |
| expr_155 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5c5d6c | 78 |
| expr_157 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5c5d6c | 79 |
| expr_159 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5c5d6c | 80 |
| expr_161 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5c5d6c | 81 |
| expr_163 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5c5d6c | 82 |
| expr_165 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5c5d6c | 83 |
| expr_167 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5c5d6c | 84 |
| expr_169 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5c5d6c | 85 |
| expr_171 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5c5d6c | 86 |
| expr_173 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5c5d6c | 87 |
| expr_175 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5c5d6c | 88 |
| expr_177 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5c5d6c | 89 |
| expr_179 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5c5d6c | 90 |
| expr_181 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5c5d6c | 91 |
| expr_183 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5c5d6c | 92 |
| expr_185 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5c5d6c | 93 |
| expr_187 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5c5d6c | 94 |
| expr_189 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5c5d6c | 95 |
| expr_191 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5c5d6c | 96 |
| expr_193 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5c5d6c | 97 |
| expr_195 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5c5d6c | 98 |
| expr_197 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5c5d6c | 99 |
| expr_199 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5c5d6c | 100 |
| expr_201 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5c5d6c | 101 |
| expr_203 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5c5d6c | 102 |
| expr_205 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5c5d6c | 103 |
| expr_207 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x5c5d6c | 104 |
| expr_209 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5c5d6c | 105 |
| expr_211 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5c5d6c | 106 |
| expr_213 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5c5d6c | 107 |
| expr_215 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5c5d6c | 108 |
| expr_217 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5c5d6c | 109 |
| expr_219 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5c5d6c | 110 |
| expr_221 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5c5d6c | 111 |
| expr_223 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5c5d6c | 112 |
| expr_225 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5c5d6c | 113 |
| expr_227 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x5c5d6c | 114 |
| expr_229 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5c5d6c | 115 |
| expr_231 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_232 | StmtNode | call | 0x5c5d90 | 116 |
| expr_233 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000ee4, 8), (register, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5c5d90 | 117 |
| expr_235 | ExprNode | (unique, 0x10000424, 8) (const, 0x84f968, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5c5d90 | 118 |
| expr_237 | ExprNode | (unique, 0x10000ee4, 8) (unique, 0x10000424, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5c5d94 | 119 |
| expr_239 | ExprNode | (unique, 0x10000994, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5c5d94 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000994, 8), (const, 0xe, 8), (const, 0x50, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5c5da0 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_244 | StmtNode | call | 0x5c5da4 | 122 |
| expr_245 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000eec, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_246 | StmtNode | assignment | 0x5c5da4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000eec, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x5c5db4 | 124 |
| expr_249 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000ef4, 8), (register, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5c5db4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000042c, 8) (const, 0x84f977, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x5c5db4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000ef4, 8) (unique, 0x1000042c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x5c5db8 | 127 |
| expr_255 | ExprNode | (unique, 0x100009ac, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5c5db8 | 128 |
| expr_257 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009ac, 8), (const, 0x3, 8), (const, 0x50, 8) | — | — |
| stmt_258 | StmtNode | call | 0x5c5dc4 | 129 |
| expr_259 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000efc, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_260 | StmtNode | assignment | 0x5c5dc4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000efc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | call | 0x5c5dd4 | 131 |
| expr_263 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f04, 8), (register, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5c5dd4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000434, 8) (const, 0x84f98d, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5c5dd4 | 133 |
| expr_267 | ExprNode | (unique, 0x10000f04, 8) (unique, 0x10000434, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5c5dd8 | 134 |
| expr_269 | ExprNode | (unique, 0x100009bc, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5c5dd8 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009bc, 8), (const, 0x2, 8), (const, 0x50, 8) | — | — |
| stmt_272 | StmtNode | call | 0x5c5de4 | 136 |
| expr_273 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f0c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_274 | StmtNode | assignment | 0x5c5de4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000f0c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x5c5df8 | 138 |
| expr_277 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f14, 8), (register, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5c5df8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000043c, 8) (const, 0x84f9a4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5c5df8 | 140 |
| expr_281 | ExprNode | (unique, 0x10000f14, 8) (unique, 0x1000043c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5c5dfc | 141 |
| expr_283 | ExprNode | (unique, 0x100009cc, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5c5dfc | 142 |
| expr_285 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009cc, 8), (const, 0x2d, 8), (const, 0x50, 8) | — | — |
| stmt_286 | StmtNode | call | 0x5c5e0c | 143 |
| expr_287 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f1c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_288 | StmtNode | assignment | 0x5c5e0c | 144 |
| expr_289 | ExprNode | (unique, 0x10000f1c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | call | 0x5c5e1c | 145 |
| expr_291 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f24, 8), (register, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5c5e1c | 146 |
| expr_293 | ExprNode | (unique, 0x1000044c, 8) (const, 0x84f9b4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5c5e1c | 147 |
| expr_295 | ExprNode | (unique, 0x10000f24, 8) (unique, 0x1000044c, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5c5e20 | 148 |
| expr_297 | ExprNode | (unique, 0x100009dc, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5c5e20 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009dc, 8), (const, 0xc, 8), (const, 0x50, 8) | — | — |
| stmt_300 | StmtNode | call | 0x5c5e2c | 150 |
| expr_301 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f2c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_302 | StmtNode | assignment | 0x5c5e2c | 151 |
| expr_303 | ExprNode | (unique, 0x10000f2c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x5c5e3c | 152 |
| expr_305 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f34, 8), (register, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x5c5e3c | 153 |
| expr_307 | ExprNode | (unique, 0x10000454, 8) (const, 0x84f9c0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x5c5e3c | 154 |
| expr_309 | ExprNode | (unique, 0x10000f34, 8) (unique, 0x10000454, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5c5e40 | 155 |
| expr_311 | ExprNode | (unique, 0x100009ec, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x5c5e40 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009ec, 8), (const, 0xd, 8), (const, 0x50, 8) | — | — |
| stmt_314 | StmtNode | call | 0x5c5e4c | 157 |
| expr_315 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f3c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_316 | StmtNode | assignment | 0x5c5e4c | 158 |
| expr_317 | ExprNode | (unique, 0x10000f3c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | call | 0x5c5e5c | 159 |
| expr_319 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f44, 8), (register, 0x8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5c5e5c | 160 |
| expr_321 | ExprNode | (unique, 0x1000045c, 8) (const, 0x84f9cb, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5c5e5c | 161 |
| expr_323 | ExprNode | (unique, 0x10000f44, 8) (unique, 0x1000045c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5c5e60 | 162 |
| expr_325 | ExprNode | (unique, 0x100009fc, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5c5e60 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x100009fc, 8), (const, 0x11, 8), (const, 0x50, 8) | — | — |
| stmt_328 | StmtNode | call | 0x5c5e6c | 164 |
| expr_329 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f4c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_330 | StmtNode | assignment | 0x5c5e6c | 165 |
| expr_331 | ExprNode | (unique, 0x10000f4c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x5c5e7c | 166 |
| expr_333 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f54, 8), (register, 0x8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5c5e7c | 167 |
| expr_335 | ExprNode | (unique, 0x10000464, 8) (const, 0x84f9d7, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5c5e7c | 168 |
| expr_337 | ExprNode | (unique, 0x10000f54, 8) (unique, 0x10000464, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5c5e80 | 169 |
| expr_339 | ExprNode | (unique, 0x10000a0c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5c5e80 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a0c, 8), (const, 0x2a, 8), (const, 0x50, 8) | — | — |
| stmt_342 | StmtNode | call | 0x5c5e8c | 171 |
| expr_343 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f5c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_344 | StmtNode | assignment | 0x5c5e8c | 172 |
| expr_345 | ExprNode | (unique, 0x10000f5c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | call | 0x5c5e9c | 173 |
| expr_347 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f64, 8), (register, 0x8, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5c5e9c | 174 |
| expr_349 | ExprNode | (unique, 0x1000046c, 8) (const, 0x84f9ed, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5c5e9c | 175 |
| expr_351 | ExprNode | (unique, 0x10000f64, 8) (unique, 0x1000046c, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5c5ea0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000a1c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x5c5ea0 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a1c, 8), (const, 0x2b, 8), (const, 0x50, 8) | — | — |
| stmt_356 | StmtNode | call | 0x5c5eac | 178 |
| expr_357 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f6c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_358 | StmtNode | assignment | 0x5c5eac | 179 |
| expr_359 | ExprNode | (unique, 0x10000f6c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | call | 0x5c5eb8 | 180 |
| expr_361 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f74, 8), (register, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5c5eb8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000444, 8) (const, 0x84f9a4, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5c5eb8 | 182 |
| expr_365 | ExprNode | (unique, 0x10000f74, 8) (unique, 0x10000444, 8) | — | — |
| stmt_366 | StmtNode | call | 0x5c5ec8 | 183 |
| expr_367 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f7c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_368 | StmtNode | assignment | 0x5c5ec8 | 184 |
| expr_369 | ExprNode | (unique, 0x10000f7c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | call | 0x5c5ed8 | 185 |
| expr_371 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f84, 8), (register, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5c5ed8 | 186 |
| expr_373 | ExprNode | (unique, 0x10000474, 8) (const, 0x84fa04, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5c5ed8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000f84, 8) (unique, 0x10000474, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5c5edc | 188 |
| expr_377 | ExprNode | (unique, 0x10000a2c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5c5edc | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a2c, 8), (const, 0x2c, 8), (const, 0x50, 8) | — | — |
| stmt_380 | StmtNode | call | 0x5c5ee8 | 190 |
| expr_381 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f8c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_382 | StmtNode | assignment | 0x5c5ee8 | 191 |
| expr_383 | ExprNode | (unique, 0x10000f8c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | call | 0x5c5ef8 | 192 |
| expr_385 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000f94, 8), (register, 0x8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x5c5ef8 | 193 |
| expr_387 | ExprNode | (unique, 0x1000047c, 8) (const, 0x84fa24, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5c5ef8 | 194 |
| expr_389 | ExprNode | (unique, 0x10000f94, 8) (unique, 0x1000047c, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5c5efc | 195 |
| expr_391 | ExprNode | (unique, 0x10000a3c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5c5efc | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a3c, 8), (const, 0x24, 8), (const, 0x50, 8) | — | — |
| stmt_394 | StmtNode | call | 0x5c5f08 | 197 |
| expr_395 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000f9c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_396 | StmtNode | assignment | 0x5c5f08 | 198 |
| expr_397 | ExprNode | (unique, 0x10000f9c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | call | 0x5c5f18 | 199 |
| expr_399 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000fa4, 8), (register, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x5c5f18 | 200 |
| expr_401 | ExprNode | (unique, 0x10000484, 8) (const, 0x84fa37, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5c5f18 | 201 |
| expr_403 | ExprNode | (unique, 0x10000fa4, 8) (unique, 0x10000484, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5c5f1c | 202 |
| expr_405 | ExprNode | (unique, 0x10000a4c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5c5f1c | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a4c, 8), (const, 0xf, 8), (const, 0x50, 8) | — | — |
| stmt_408 | StmtNode | call | 0x5c5f28 | 204 |
| expr_409 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000fac, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_410 | StmtNode | assignment | 0x5c5f28 | 205 |
| expr_411 | ExprNode | (unique, 0x10000fac, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | call | 0x5c5f38 | 206 |
| expr_413 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000fb4, 8), (register, 0x8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x5c5f38 | 207 |
| expr_415 | ExprNode | (unique, 0x1000048c, 8) (const, 0x84fa40, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5c5f38 | 208 |
| expr_417 | ExprNode | (unique, 0x10000fb4, 8) (unique, 0x1000048c, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5c5f3c | 209 |
| expr_419 | ExprNode | (unique, 0x10000a5c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5c5f3c | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a5c, 8), (const, 0x10, 8), (const, 0x50, 8) | — | — |
| stmt_422 | StmtNode | call | 0x5c5f48 | 211 |
| expr_423 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000fbc, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_424 | StmtNode | assignment | 0x5c5f48 | 212 |
| expr_425 | ExprNode | (unique, 0x10000fbc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | call | 0x5c5f58 | 213 |
| expr_427 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000fc4, 8), (register, 0x8, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5c5f58 | 214 |
| expr_429 | ExprNode | (unique, 0x10000494, 8) (const, 0x84fa51, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5c5f58 | 215 |
| expr_431 | ExprNode | (unique, 0x10000fc4, 8) (unique, 0x10000494, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5c5f5c | 216 |
| expr_433 | ExprNode | (unique, 0x10000a6c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5c5f5c | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a6c, 8), (const, 0x14, 8), (const, 0x50, 8) | — | — |
| stmt_436 | StmtNode | call | 0x5c5f68 | 218 |
| expr_437 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000fcc, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_438 | StmtNode | assignment | 0x5c5f68 | 219 |
| expr_439 | ExprNode | (unique, 0x10000fcc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_440 | StmtNode | call | 0x5c5f78 | 220 |
| expr_441 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000fd4, 8), (register, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x5c5f78 | 221 |
| expr_443 | ExprNode | (unique, 0x1000049c, 8) (const, 0x84fa63, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x5c5f78 | 222 |
| expr_445 | ExprNode | (unique, 0x10000fd4, 8) (unique, 0x1000049c, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x5c5f7c | 223 |
| expr_447 | ExprNode | (unique, 0x10000a7c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x5c5f7c | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a7c, 8), (const, 0x15, 8), (const, 0x50, 8) | — | — |
| stmt_450 | StmtNode | call | 0x5c5f88 | 225 |
| expr_451 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000fdc, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_452 | StmtNode | assignment | 0x5c5f88 | 226 |
| expr_453 | ExprNode | (unique, 0x10000fdc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | call | 0x5c5f98 | 227 |
| expr_455 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000fe4, 8), (register, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5c5f98 | 228 |
| expr_457 | ExprNode | (unique, 0x100004a4, 8) (const, 0x84fa76, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5c5f98 | 229 |
| expr_459 | ExprNode | (unique, 0x10000fe4, 8) (unique, 0x100004a4, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5c5f9c | 230 |
| expr_461 | ExprNode | (unique, 0x10000a8c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5c5f9c | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a8c, 8), (const, 0x16, 8), (const, 0x50, 8) | — | — |
| stmt_464 | StmtNode | call | 0x5c5fa8 | 232 |
| expr_465 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000fec, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_466 | StmtNode | assignment | 0x5c5fa8 | 233 |
| expr_467 | ExprNode | (unique, 0x10000fec, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_468 | StmtNode | call | 0x5c5fb8 | 234 |
| expr_469 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10000ff4, 8), (register, 0x8, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x5c5fb8 | 235 |
| expr_471 | ExprNode | (unique, 0x100004ac, 8) (const, 0x84fa86, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x5c5fb8 | 236 |
| expr_473 | ExprNode | (unique, 0x10000ff4, 8) (unique, 0x100004ac, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5c5fbc | 237 |
| expr_475 | ExprNode | (unique, 0x10000a9c, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x5c5fbc | 238 |
| expr_477 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a9c, 8), (const, 0x17, 8), (const, 0x50, 8) | — | — |
| stmt_478 | StmtNode | call | 0x5c5fc8 | 239 |
| expr_479 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x10000ffc, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_480 | StmtNode | assignment | 0x5c5fc8 | 240 |
| expr_481 | ExprNode | (unique, 0x10000ffc, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_482 | StmtNode | call | 0x5c5fd8 | 241 |
| expr_483 | ExprNode | None (ram, 0x325eb0, 8), (unique, 0x10001004, 8), (register, 0x8, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x5c5fd8 | 242 |
| expr_485 | ExprNode | (unique, 0x100004b4, 8) (const, 0x84fa98, 8) | — | — |
| stmt_486 | StmtNode | assignment | 0x5c5fd8 | 243 |
| expr_487 | ExprNode | (unique, 0x10001004, 8) (unique, 0x100004b4, 8) | — | — |
| stmt_488 | StmtNode | assignment | 0x5c5fdc | 244 |
| expr_489 | ExprNode | (unique, 0x10000aac, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_490 | StmtNode | assignment | 0x5c5fdc | 245 |
| expr_491 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000aac, 8), (const, 0x22, 8), (const, 0x50, 8) | — | — |
| stmt_492 | StmtNode | call | 0x5c5fe8 | 246 |
| expr_493 | ExprNode | None (ram, 0x325cb0, 8), (unique, 0x1000100c, 8), (register, 0x8, 8), (const,... | — | — |
| stmt_494 | StmtNode | assignment | 0x5c5fe8 | 247 |
| expr_495 | ExprNode | (unique, 0x1000100c, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 3 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 4 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 5 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 6 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 7 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 8 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 9 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 10 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 11 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 12 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 13 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 14 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 15 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 16 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 17 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 18 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 19 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 20 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 21 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 22 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 23 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 24 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 25 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 26 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 27 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 28 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 29 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 30 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 31 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 32 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 33 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 34 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 35 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 36 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 37 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 38 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 39 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 40 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 41 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 42 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 43 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 44 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 45 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 46 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 47 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 48 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 49 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 50 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 51 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 52 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 53 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 54 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 55 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 56 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 57 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 58 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 59 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 60 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 61 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 62 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 63 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 64 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 65 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 66 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 67 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 68 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 69 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 70 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 71 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 72 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 73 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 74 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 75 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 76 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 77 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 78 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 79 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 80 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 81 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 82 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 83 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 84 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 85 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 86 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 87 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 88 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 89 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 90 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 91 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 92 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 93 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 94 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 95 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 96 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 97 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 98 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 99 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 100 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 101 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 102 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 103 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 104 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 105 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 106 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 107 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 108 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 109 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 110 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 111 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 112 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 113 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 114 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 115 | 0x5c5d6c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 116 | 0x5c5d90 | (ram, 0x325eb0, 8)((unique, 0x10000ee4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000ee4, 8), (register, 0x8, 8) | inferred |
| 117 | 0x5c5d90 | (unique, 0x10000424, 8) = copy((const, 0x84f968, 8)) | (unique, 0x10000424, 8) | (const, 0x84f968, 8) | inferred |
| 118 | 0x5c5d90 | (unique, 0x10000ee4, 8) = cast((unique, 0x10000424, 8)) | (unique, 0x10000ee4, 8) | (unique, 0x10000424, 8) | inferred |
| 119 | 0x5c5d94 | (unique, 0x10000994, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000994, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 120 | 0x5c5d94 | (unique, 0x23700, 8) = ptradd((unique, 0x10000994, 8), (const, 0xe, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000994, 8), (const, 0xe, 8), (const, 0x50, 8) | inferred |
| 121 | 0x5c5da0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 122 | 0x5c5da4 | (ram, 0x325cb0, 8)((unique, 0x10000eec, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000eec, 8), (register, 0x8, 8), (c... | inferred |
| 123 | 0x5c5da4 | (unique, 0x10000eec, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000eec, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 124 | 0x5c5db4 | (ram, 0x325eb0, 8)((unique, 0x10000ef4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000ef4, 8), (register, 0x8, 8) | inferred |
| 125 | 0x5c5db4 | (unique, 0x1000042c, 8) = copy((const, 0x84f977, 8)) | (unique, 0x1000042c, 8) | (const, 0x84f977, 8) | inferred |
| 126 | 0x5c5db4 | (unique, 0x10000ef4, 8) = cast((unique, 0x1000042c, 8)) | (unique, 0x10000ef4, 8) | (unique, 0x1000042c, 8) | inferred |
| 127 | 0x5c5db8 | (unique, 0x100009ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100009ac, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 128 | 0x5c5db8 | (unique, 0x23700, 8) = ptradd((unique, 0x100009ac, 8), (const, 0x3, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x100009ac, 8), (const, 0x3, 8), (const, 0x50, 8) | inferred |
| 129 | 0x5c5dc4 | (ram, 0x325cb0, 8)((unique, 0x10000efc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000efc, 8), (register, 0x8, 8), (c... | inferred |
| 130 | 0x5c5dc4 | (unique, 0x10000efc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000efc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 131 | 0x5c5dd4 | (ram, 0x325eb0, 8)((unique, 0x10000f04, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f04, 8), (register, 0x8, 8) | inferred |
| 132 | 0x5c5dd4 | (unique, 0x10000434, 8) = copy((const, 0x84f98d, 8)) | (unique, 0x10000434, 8) | (const, 0x84f98d, 8) | inferred |
| 133 | 0x5c5dd4 | (unique, 0x10000f04, 8) = cast((unique, 0x10000434, 8)) | (unique, 0x10000f04, 8) | (unique, 0x10000434, 8) | inferred |
| 134 | 0x5c5dd8 | (unique, 0x100009bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100009bc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 135 | 0x5c5dd8 | (unique, 0x23700, 8) = ptradd((unique, 0x100009bc, 8), (const, 0x2, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x100009bc, 8), (const, 0x2, 8), (const, 0x50, 8) | inferred |
| 136 | 0x5c5de4 | (ram, 0x325cb0, 8)((unique, 0x10000f0c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f0c, 8), (register, 0x8, 8), (c... | inferred |
| 137 | 0x5c5de4 | (unique, 0x10000f0c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f0c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 138 | 0x5c5df8 | (ram, 0x325eb0, 8)((unique, 0x10000f14, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f14, 8), (register, 0x8, 8) | inferred |
| 139 | 0x5c5df8 | (unique, 0x1000043c, 8) = copy((const, 0x84f9a4, 8)) | (unique, 0x1000043c, 8) | (const, 0x84f9a4, 8) | inferred |
| 140 | 0x5c5df8 | (unique, 0x10000f14, 8) = cast((unique, 0x1000043c, 8)) | (unique, 0x10000f14, 8) | (unique, 0x1000043c, 8) | inferred |
| 141 | 0x5c5dfc | (unique, 0x100009cc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100009cc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 142 | 0x5c5dfc | (unique, 0x23700, 8) = ptradd((unique, 0x100009cc, 8), (const, 0x2d, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x100009cc, 8), (const, 0x2d, 8), (const, 0x50, 8) | inferred |
| 143 | 0x5c5e0c | (ram, 0x325cb0, 8)((unique, 0x10000f1c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f1c, 8), (register, 0x8, 8), (c... | inferred |
| 144 | 0x5c5e0c | (unique, 0x10000f1c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f1c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 145 | 0x5c5e1c | (ram, 0x325eb0, 8)((unique, 0x10000f24, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f24, 8), (register, 0x8, 8) | inferred |
| 146 | 0x5c5e1c | (unique, 0x1000044c, 8) = copy((const, 0x84f9b4, 8)) | (unique, 0x1000044c, 8) | (const, 0x84f9b4, 8) | inferred |
| 147 | 0x5c5e1c | (unique, 0x10000f24, 8) = cast((unique, 0x1000044c, 8)) | (unique, 0x10000f24, 8) | (unique, 0x1000044c, 8) | inferred |
| 148 | 0x5c5e20 | (unique, 0x100009dc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100009dc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 149 | 0x5c5e20 | (unique, 0x23700, 8) = ptradd((unique, 0x100009dc, 8), (const, 0xc, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x100009dc, 8), (const, 0xc, 8), (const, 0x50, 8) | inferred |
| 150 | 0x5c5e2c | (ram, 0x325cb0, 8)((unique, 0x10000f2c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f2c, 8), (register, 0x8, 8), (c... | inferred |
| 151 | 0x5c5e2c | (unique, 0x10000f2c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f2c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 152 | 0x5c5e3c | (ram, 0x325eb0, 8)((unique, 0x10000f34, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f34, 8), (register, 0x8, 8) | inferred |
| 153 | 0x5c5e3c | (unique, 0x10000454, 8) = copy((const, 0x84f9c0, 8)) | (unique, 0x10000454, 8) | (const, 0x84f9c0, 8) | inferred |
| 154 | 0x5c5e3c | (unique, 0x10000f34, 8) = cast((unique, 0x10000454, 8)) | (unique, 0x10000f34, 8) | (unique, 0x10000454, 8) | inferred |
| 155 | 0x5c5e40 | (unique, 0x100009ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100009ec, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 156 | 0x5c5e40 | (unique, 0x23700, 8) = ptradd((unique, 0x100009ec, 8), (const, 0xd, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x100009ec, 8), (const, 0xd, 8), (const, 0x50, 8) | inferred |
| 157 | 0x5c5e4c | (ram, 0x325cb0, 8)((unique, 0x10000f3c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f3c, 8), (register, 0x8, 8), (c... | inferred |
| 158 | 0x5c5e4c | (unique, 0x10000f3c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f3c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 159 | 0x5c5e5c | (ram, 0x325eb0, 8)((unique, 0x10000f44, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f44, 8), (register, 0x8, 8) | inferred |
| 160 | 0x5c5e5c | (unique, 0x1000045c, 8) = copy((const, 0x84f9cb, 8)) | (unique, 0x1000045c, 8) | (const, 0x84f9cb, 8) | inferred |
| 161 | 0x5c5e5c | (unique, 0x10000f44, 8) = cast((unique, 0x1000045c, 8)) | (unique, 0x10000f44, 8) | (unique, 0x1000045c, 8) | inferred |
| 162 | 0x5c5e60 | (unique, 0x100009fc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100009fc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 163 | 0x5c5e60 | (unique, 0x23700, 8) = ptradd((unique, 0x100009fc, 8), (const, 0x11, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x100009fc, 8), (const, 0x11, 8), (const, 0x50, 8) | inferred |
| 164 | 0x5c5e6c | (ram, 0x325cb0, 8)((unique, 0x10000f4c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f4c, 8), (register, 0x8, 8), (c... | inferred |
| 165 | 0x5c5e6c | (unique, 0x10000f4c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f4c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 166 | 0x5c5e7c | (ram, 0x325eb0, 8)((unique, 0x10000f54, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f54, 8), (register, 0x8, 8) | inferred |
| 167 | 0x5c5e7c | (unique, 0x10000464, 8) = copy((const, 0x84f9d7, 8)) | (unique, 0x10000464, 8) | (const, 0x84f9d7, 8) | inferred |
| 168 | 0x5c5e7c | (unique, 0x10000f54, 8) = cast((unique, 0x10000464, 8)) | (unique, 0x10000f54, 8) | (unique, 0x10000464, 8) | inferred |
| 169 | 0x5c5e80 | (unique, 0x10000a0c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a0c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 170 | 0x5c5e80 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a0c, 8), (const, 0x2a, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a0c, 8), (const, 0x2a, 8), (const, 0x50, 8) | inferred |
| 171 | 0x5c5e8c | (ram, 0x325cb0, 8)((unique, 0x10000f5c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f5c, 8), (register, 0x8, 8), (c... | inferred |
| 172 | 0x5c5e8c | (unique, 0x10000f5c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f5c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 173 | 0x5c5e9c | (ram, 0x325eb0, 8)((unique, 0x10000f64, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f64, 8), (register, 0x8, 8) | inferred |
| 174 | 0x5c5e9c | (unique, 0x1000046c, 8) = copy((const, 0x84f9ed, 8)) | (unique, 0x1000046c, 8) | (const, 0x84f9ed, 8) | inferred |
| 175 | 0x5c5e9c | (unique, 0x10000f64, 8) = cast((unique, 0x1000046c, 8)) | (unique, 0x10000f64, 8) | (unique, 0x1000046c, 8) | inferred |
| 176 | 0x5c5ea0 | (unique, 0x10000a1c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a1c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 177 | 0x5c5ea0 | (unique, 0x23700, 8) = ptradd((unique, 0x10000a1c, 8), (const, 0x2b, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a1c, 8), (const, 0x2b, 8), (const, 0x50, 8) | inferred |
| 178 | 0x5c5eac | (ram, 0x325cb0, 8)((unique, 0x10000f6c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f6c, 8), (register, 0x8, 8), (c... | inferred |
| 179 | 0x5c5eac | (unique, 0x10000f6c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f6c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 180 | 0x5c5eb8 | (ram, 0x325eb0, 8)((unique, 0x10000f74, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f74, 8), (register, 0x8, 8) | inferred |
| 181 | 0x5c5eb8 | (unique, 0x10000444, 8) = copy((const, 0x84f9a4, 8)) | (unique, 0x10000444, 8) | (const, 0x84f9a4, 8) | inferred |
| 182 | 0x5c5eb8 | (unique, 0x10000f74, 8) = cast((unique, 0x10000444, 8)) | (unique, 0x10000f74, 8) | (unique, 0x10000444, 8) | inferred |
| 183 | 0x5c5ec8 | (ram, 0x325cb0, 8)((unique, 0x10000f7c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f7c, 8), (register, 0x8, 8), (c... | inferred |
| 184 | 0x5c5ec8 | (unique, 0x10000f7c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f7c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 185 | 0x5c5ed8 | (ram, 0x325eb0, 8)((unique, 0x10000f84, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f84, 8), (register, 0x8, 8) | inferred |
| 186 | 0x5c5ed8 | (unique, 0x10000474, 8) = copy((const, 0x84fa04, 8)) | (unique, 0x10000474, 8) | (const, 0x84fa04, 8) | inferred |
| 187 | 0x5c5ed8 | (unique, 0x10000f84, 8) = cast((unique, 0x10000474, 8)) | (unique, 0x10000f84, 8) | (unique, 0x10000474, 8) | inferred |
| 188 | 0x5c5edc | (unique, 0x10000a2c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a2c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 189 | 0x5c5edc | (unique, 0x23700, 8) = ptradd((unique, 0x10000a2c, 8), (const, 0x2c, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a2c, 8), (const, 0x2c, 8), (const, 0x50, 8) | inferred |
| 190 | 0x5c5ee8 | (ram, 0x325cb0, 8)((unique, 0x10000f8c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f8c, 8), (register, 0x8, 8), (c... | inferred |
| 191 | 0x5c5ee8 | (unique, 0x10000f8c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f8c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 192 | 0x5c5ef8 | (ram, 0x325eb0, 8)((unique, 0x10000f94, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000f94, 8), (register, 0x8, 8) | inferred |
| 193 | 0x5c5ef8 | (unique, 0x1000047c, 8) = copy((const, 0x84fa24, 8)) | (unique, 0x1000047c, 8) | (const, 0x84fa24, 8) | inferred |
| 194 | 0x5c5ef8 | (unique, 0x10000f94, 8) = cast((unique, 0x1000047c, 8)) | (unique, 0x10000f94, 8) | (unique, 0x1000047c, 8) | inferred |
| 195 | 0x5c5efc | (unique, 0x10000a3c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a3c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 196 | 0x5c5efc | (unique, 0x23700, 8) = ptradd((unique, 0x10000a3c, 8), (const, 0x24, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a3c, 8), (const, 0x24, 8), (const, 0x50, 8) | inferred |
| 197 | 0x5c5f08 | (ram, 0x325cb0, 8)((unique, 0x10000f9c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000f9c, 8), (register, 0x8, 8), (c... | inferred |
| 198 | 0x5c5f08 | (unique, 0x10000f9c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000f9c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 199 | 0x5c5f18 | (ram, 0x325eb0, 8)((unique, 0x10000fa4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000fa4, 8), (register, 0x8, 8) | inferred |
| 200 | 0x5c5f18 | (unique, 0x10000484, 8) = copy((const, 0x84fa37, 8)) | (unique, 0x10000484, 8) | (const, 0x84fa37, 8) | inferred |
| 201 | 0x5c5f18 | (unique, 0x10000fa4, 8) = cast((unique, 0x10000484, 8)) | (unique, 0x10000fa4, 8) | (unique, 0x10000484, 8) | inferred |
| 202 | 0x5c5f1c | (unique, 0x10000a4c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a4c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 203 | 0x5c5f1c | (unique, 0x23700, 8) = ptradd((unique, 0x10000a4c, 8), (const, 0xf, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a4c, 8), (const, 0xf, 8), (const, 0x50, 8) | inferred |
| 204 | 0x5c5f28 | (ram, 0x325cb0, 8)((unique, 0x10000fac, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000fac, 8), (register, 0x8, 8), (c... | inferred |
| 205 | 0x5c5f28 | (unique, 0x10000fac, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000fac, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 206 | 0x5c5f38 | (ram, 0x325eb0, 8)((unique, 0x10000fb4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000fb4, 8), (register, 0x8, 8) | inferred |
| 207 | 0x5c5f38 | (unique, 0x1000048c, 8) = copy((const, 0x84fa40, 8)) | (unique, 0x1000048c, 8) | (const, 0x84fa40, 8) | inferred |
| 208 | 0x5c5f38 | (unique, 0x10000fb4, 8) = cast((unique, 0x1000048c, 8)) | (unique, 0x10000fb4, 8) | (unique, 0x1000048c, 8) | inferred |
| 209 | 0x5c5f3c | (unique, 0x10000a5c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a5c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 210 | 0x5c5f3c | (unique, 0x23700, 8) = ptradd((unique, 0x10000a5c, 8), (const, 0x10, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a5c, 8), (const, 0x10, 8), (const, 0x50, 8) | inferred |
| 211 | 0x5c5f48 | (ram, 0x325cb0, 8)((unique, 0x10000fbc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000fbc, 8), (register, 0x8, 8), (c... | inferred |
| 212 | 0x5c5f48 | (unique, 0x10000fbc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000fbc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 213 | 0x5c5f58 | (ram, 0x325eb0, 8)((unique, 0x10000fc4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000fc4, 8), (register, 0x8, 8) | inferred |
| 214 | 0x5c5f58 | (unique, 0x10000494, 8) = copy((const, 0x84fa51, 8)) | (unique, 0x10000494, 8) | (const, 0x84fa51, 8) | inferred |
| 215 | 0x5c5f58 | (unique, 0x10000fc4, 8) = cast((unique, 0x10000494, 8)) | (unique, 0x10000fc4, 8) | (unique, 0x10000494, 8) | inferred |
| 216 | 0x5c5f5c | (unique, 0x10000a6c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a6c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 217 | 0x5c5f5c | (unique, 0x23700, 8) = ptradd((unique, 0x10000a6c, 8), (const, 0x14, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a6c, 8), (const, 0x14, 8), (const, 0x50, 8) | inferred |
| 218 | 0x5c5f68 | (ram, 0x325cb0, 8)((unique, 0x10000fcc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000fcc, 8), (register, 0x8, 8), (c... | inferred |
| 219 | 0x5c5f68 | (unique, 0x10000fcc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000fcc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 220 | 0x5c5f78 | (ram, 0x325eb0, 8)((unique, 0x10000fd4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000fd4, 8), (register, 0x8, 8) | inferred |
| 221 | 0x5c5f78 | (unique, 0x1000049c, 8) = copy((const, 0x84fa63, 8)) | (unique, 0x1000049c, 8) | (const, 0x84fa63, 8) | inferred |
| 222 | 0x5c5f78 | (unique, 0x10000fd4, 8) = cast((unique, 0x1000049c, 8)) | (unique, 0x10000fd4, 8) | (unique, 0x1000049c, 8) | inferred |
| 223 | 0x5c5f7c | (unique, 0x10000a7c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a7c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 224 | 0x5c5f7c | (unique, 0x23700, 8) = ptradd((unique, 0x10000a7c, 8), (const, 0x15, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a7c, 8), (const, 0x15, 8), (const, 0x50, 8) | inferred |
| 225 | 0x5c5f88 | (ram, 0x325cb0, 8)((unique, 0x10000fdc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000fdc, 8), (register, 0x8, 8), (c... | inferred |
| 226 | 0x5c5f88 | (unique, 0x10000fdc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000fdc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 227 | 0x5c5f98 | (ram, 0x325eb0, 8)((unique, 0x10000fe4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000fe4, 8), (register, 0x8, 8) | inferred |
| 228 | 0x5c5f98 | (unique, 0x100004a4, 8) = copy((const, 0x84fa76, 8)) | (unique, 0x100004a4, 8) | (const, 0x84fa76, 8) | inferred |
| 229 | 0x5c5f98 | (unique, 0x10000fe4, 8) = cast((unique, 0x100004a4, 8)) | (unique, 0x10000fe4, 8) | (unique, 0x100004a4, 8) | inferred |
| 230 | 0x5c5f9c | (unique, 0x10000a8c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a8c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 231 | 0x5c5f9c | (unique, 0x23700, 8) = ptradd((unique, 0x10000a8c, 8), (const, 0x16, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a8c, 8), (const, 0x16, 8), (const, 0x50, 8) | inferred |
| 232 | 0x5c5fa8 | (ram, 0x325cb0, 8)((unique, 0x10000fec, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000fec, 8), (register, 0x8, 8), (c... | inferred |
| 233 | 0x5c5fa8 | (unique, 0x10000fec, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000fec, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 234 | 0x5c5fb8 | (ram, 0x325eb0, 8)((unique, 0x10000ff4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10000ff4, 8), (register, 0x8, 8) | inferred |
| 235 | 0x5c5fb8 | (unique, 0x100004ac, 8) = copy((const, 0x84fa86, 8)) | (unique, 0x100004ac, 8) | (const, 0x84fa86, 8) | inferred |
| 236 | 0x5c5fb8 | (unique, 0x10000ff4, 8) = cast((unique, 0x100004ac, 8)) | (unique, 0x10000ff4, 8) | (unique, 0x100004ac, 8) | inferred |
| 237 | 0x5c5fbc | (unique, 0x10000a9c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000a9c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 238 | 0x5c5fbc | (unique, 0x23700, 8) = ptradd((unique, 0x10000a9c, 8), (const, 0x17, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a9c, 8), (const, 0x17, 8), (const, 0x50, 8) | inferred |
| 239 | 0x5c5fc8 | (ram, 0x325cb0, 8)((unique, 0x10000ffc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x10000ffc, 8), (register, 0x8, 8), (c... | inferred |
| 240 | 0x5c5fc8 | (unique, 0x10000ffc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000ffc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 241 | 0x5c5fd8 | (ram, 0x325eb0, 8)((unique, 0x10001004, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001004, 8), (register, 0x8, 8) | inferred |
| 242 | 0x5c5fd8 | (unique, 0x100004b4, 8) = copy((const, 0x84fa98, 8)) | (unique, 0x100004b4, 8) | (const, 0x84fa98, 8) | inferred |
| 243 | 0x5c5fd8 | (unique, 0x10001004, 8) = cast((unique, 0x100004b4, 8)) | (unique, 0x10001004, 8) | (unique, 0x100004b4, 8) | inferred |
| 244 | 0x5c5fdc | (unique, 0x10000aac, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000aac, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 245 | 0x5c5fdc | (unique, 0x23700, 8) = ptradd((unique, 0x10000aac, 8), (const, 0x22, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000aac, 8), (const, 0x22, 8), (const, 0x50, 8) | inferred |
| 246 | 0x5c5fe8 | (ram, 0x325cb0, 8)((unique, 0x1000100c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000100c, 8), (register, 0x8, 8), (c... | inferred |
| 247 | 0x5c5fe8 | (unique, 0x1000100c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000100c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 248 | 0x5c5ff8 | (ram, 0x325eb0, 8)((unique, 0x10001014, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001014, 8), (register, 0x8, 8) | inferred |
| 249 | 0x5c5ff8 | (unique, 0x100004bc, 8) = copy((const, 0x84faa9, 8)) | (unique, 0x100004bc, 8) | (const, 0x84faa9, 8) | inferred |
| 250 | 0x5c5ff8 | (unique, 0x10001014, 8) = cast((unique, 0x100004bc, 8)) | (unique, 0x10001014, 8) | (unique, 0x100004bc, 8) | inferred |
| 251 | 0x5c5ffc | (unique, 0x10000abc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000abc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 252 | 0x5c5ffc | (unique, 0x23700, 8) = ptradd((unique, 0x10000abc, 8), (const, 0x23, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000abc, 8), (const, 0x23, 8), (const, 0x50, 8) | inferred |
| 253 | 0x5c6008 | (ram, 0x325cb0, 8)((unique, 0x1000101c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000101c, 8), (register, 0x8, 8), (c... | inferred |
| 254 | 0x5c6008 | (unique, 0x1000101c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000101c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 255 | 0x5c6018 | (ram, 0x325eb0, 8)((unique, 0x10001024, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001024, 8), (register, 0x8, 8) | inferred |
| 256 | 0x5c6018 | (unique, 0x100004c4, 8) = copy((const, 0x84fabb, 8)) | (unique, 0x100004c4, 8) | (const, 0x84fabb, 8) | inferred |
| 257 | 0x5c6018 | (unique, 0x10001024, 8) = cast((unique, 0x100004c4, 8)) | (unique, 0x10001024, 8) | (unique, 0x100004c4, 8) | inferred |
| 258 | 0x5c601c | (unique, 0x10000acc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000acc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 259 | 0x5c601c | (unique, 0x23700, 8) = ptradd((unique, 0x10000acc, 8), (const, 0x25, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000acc, 8), (const, 0x25, 8), (const, 0x50, 8) | inferred |
| 260 | 0x5c6028 | (ram, 0x325cb0, 8)((unique, 0x1000102c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000102c, 8), (register, 0x8, 8), (c... | inferred |
| 261 | 0x5c6028 | (unique, 0x1000102c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000102c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 262 | 0x5c6038 | (ram, 0x325eb0, 8)((unique, 0x10001034, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001034, 8), (register, 0x8, 8) | inferred |
| 263 | 0x5c6038 | (unique, 0x100004cc, 8) = copy((const, 0x84facd, 8)) | (unique, 0x100004cc, 8) | (const, 0x84facd, 8) | inferred |
| 264 | 0x5c6038 | (unique, 0x10001034, 8) = cast((unique, 0x100004cc, 8)) | (unique, 0x10001034, 8) | (unique, 0x100004cc, 8) | inferred |
| 265 | 0x5c603c | (unique, 0x10000adc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000adc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 266 | 0x5c603c | (unique, 0x23700, 8) = ptradd((unique, 0x10000adc, 8), (const, 0x1d, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000adc, 8), (const, 0x1d, 8), (const, 0x50, 8) | inferred |
| 267 | 0x5c6048 | (ram, 0x325cb0, 8)((unique, 0x1000103c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000103c, 8), (register, 0x8, 8), (c... | inferred |
| 268 | 0x5c6048 | (unique, 0x1000103c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000103c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 269 | 0x5c6058 | (ram, 0x325eb0, 8)((unique, 0x10001044, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001044, 8), (register, 0x8, 8) | inferred |
| 270 | 0x5c6058 | (unique, 0x100004d4, 8) = copy((const, 0x84fada, 8)) | (unique, 0x100004d4, 8) | (const, 0x84fada, 8) | inferred |
| 271 | 0x5c6058 | (unique, 0x10001044, 8) = cast((unique, 0x100004d4, 8)) | (unique, 0x10001044, 8) | (unique, 0x100004d4, 8) | inferred |
| 272 | 0x5c605c | (unique, 0x10000aec, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000aec, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 273 | 0x5c605c | (unique, 0x23700, 8) = ptradd((unique, 0x10000aec, 8), (const, 0x1f, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000aec, 8), (const, 0x1f, 8), (const, 0x50, 8) | inferred |
| 274 | 0x5c6068 | (ram, 0x325cb0, 8)((unique, 0x1000104c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000104c, 8), (register, 0x8, 8), (c... | inferred |
| 275 | 0x5c6068 | (unique, 0x1000104c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000104c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 276 | 0x5c6078 | (ram, 0x325eb0, 8)((unique, 0x10001054, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001054, 8), (register, 0x8, 8) | inferred |
| 277 | 0x5c6078 | (unique, 0x100004dc, 8) = copy((const, 0x84faec, 8)) | (unique, 0x100004dc, 8) | (const, 0x84faec, 8) | inferred |
| 278 | 0x5c6078 | (unique, 0x10001054, 8) = cast((unique, 0x100004dc, 8)) | (unique, 0x10001054, 8) | (unique, 0x100004dc, 8) | inferred |
| 279 | 0x5c607c | (unique, 0x10000afc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000afc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 280 | 0x5c607c | (unique, 0x23700, 8) = ptradd((unique, 0x10000afc, 8), (const, 0x18, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000afc, 8), (const, 0x18, 8), (const, 0x50, 8) | inferred |
| 281 | 0x5c6088 | (ram, 0x325cb0, 8)((unique, 0x1000105c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000105c, 8), (register, 0x8, 8), (c... | inferred |
| 282 | 0x5c6088 | (unique, 0x1000105c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000105c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 283 | 0x5c6098 | (ram, 0x325eb0, 8)((unique, 0x10001064, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001064, 8), (register, 0x8, 8) | inferred |
| 284 | 0x5c6098 | (unique, 0x100004e4, 8) = copy((const, 0x84faff, 8)) | (unique, 0x100004e4, 8) | (const, 0x84faff, 8) | inferred |
| 285 | 0x5c6098 | (unique, 0x10001064, 8) = cast((unique, 0x100004e4, 8)) | (unique, 0x10001064, 8) | (unique, 0x100004e4, 8) | inferred |
| 286 | 0x5c609c | (unique, 0x10000b0c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b0c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 287 | 0x5c609c | (unique, 0x23700, 8) = ptradd((unique, 0x10000b0c, 8), (const, 0x19, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b0c, 8), (const, 0x19, 8), (const, 0x50, 8) | inferred |
| 288 | 0x5c60a8 | (ram, 0x325cb0, 8)((unique, 0x1000106c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000106c, 8), (register, 0x8, 8), (c... | inferred |
| 289 | 0x5c60a8 | (unique, 0x1000106c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000106c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 290 | 0x5c60b8 | (ram, 0x325eb0, 8)((unique, 0x10001074, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001074, 8), (register, 0x8, 8) | inferred |
| 291 | 0x5c60b8 | (unique, 0x100004ec, 8) = copy((const, 0x84fb0d, 8)) | (unique, 0x100004ec, 8) | (const, 0x84fb0d, 8) | inferred |
| 292 | 0x5c60b8 | (unique, 0x10001074, 8) = cast((unique, 0x100004ec, 8)) | (unique, 0x10001074, 8) | (unique, 0x100004ec, 8) | inferred |
| 293 | 0x5c60bc | (unique, 0x10000b1c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b1c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 294 | 0x5c60bc | (unique, 0x23700, 8) = ptradd((unique, 0x10000b1c, 8), (const, 0x1a, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b1c, 8), (const, 0x1a, 8), (const, 0x50, 8) | inferred |
| 295 | 0x5c60c8 | (ram, 0x325cb0, 8)((unique, 0x1000107c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000107c, 8), (register, 0x8, 8), (c... | inferred |
| 296 | 0x5c60c8 | (unique, 0x1000107c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000107c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 297 | 0x5c60d8 | (ram, 0x325eb0, 8)((unique, 0x10001084, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001084, 8), (register, 0x8, 8) | inferred |
| 298 | 0x5c60d8 | (unique, 0x100004f4, 8) = copy((const, 0x84fb26, 8)) | (unique, 0x100004f4, 8) | (const, 0x84fb26, 8) | inferred |
| 299 | 0x5c60d8 | (unique, 0x10001084, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001084, 8) | (unique, 0x100004f4, 8) | inferred |
| 300 | 0x5c60dc | (unique, 0x10000b2c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b2c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 301 | 0x5c60dc | (unique, 0x23700, 8) = ptradd((unique, 0x10000b2c, 8), (const, 0x1b, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b2c, 8), (const, 0x1b, 8), (const, 0x50, 8) | inferred |
| 302 | 0x5c60e8 | (ram, 0x325cb0, 8)((unique, 0x1000108c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000108c, 8), (register, 0x8, 8), (c... | inferred |
| 303 | 0x5c60e8 | (unique, 0x1000108c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000108c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 304 | 0x5c60f8 | (ram, 0x325eb0, 8)((unique, 0x10001094, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001094, 8), (register, 0x8, 8) | inferred |
| 305 | 0x5c60f8 | (unique, 0x100004fc, 8) = copy((const, 0x84fb41, 8)) | (unique, 0x100004fc, 8) | (const, 0x84fb41, 8) | inferred |
| 306 | 0x5c60f8 | (unique, 0x10001094, 8) = cast((unique, 0x100004fc, 8)) | (unique, 0x10001094, 8) | (unique, 0x100004fc, 8) | inferred |
| 307 | 0x5c60fc | (unique, 0x10000b3c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b3c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 308 | 0x5c60fc | (unique, 0x23700, 8) = ptradd((unique, 0x10000b3c, 8), (const, 0x1e, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b3c, 8), (const, 0x1e, 8), (const, 0x50, 8) | inferred |
| 309 | 0x5c6108 | (ram, 0x325cb0, 8)((unique, 0x1000109c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000109c, 8), (register, 0x8, 8), (c... | inferred |
| 310 | 0x5c6108 | (unique, 0x1000109c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000109c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 311 | 0x5c6118 | (ram, 0x325eb0, 8)((unique, 0x100010a4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100010a4, 8), (register, 0x8, 8) | inferred |
| 312 | 0x5c6118 | (unique, 0x10000504, 8) = copy((const, 0x84fb54, 8)) | (unique, 0x10000504, 8) | (const, 0x84fb54, 8) | inferred |
| 313 | 0x5c6118 | (unique, 0x100010a4, 8) = cast((unique, 0x10000504, 8)) | (unique, 0x100010a4, 8) | (unique, 0x10000504, 8) | inferred |
| 314 | 0x5c611c | (unique, 0x10000b4c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b4c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 315 | 0x5c611c | (unique, 0x23700, 8) = ptradd((unique, 0x10000b4c, 8), (const, 0x8, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b4c, 8), (const, 0x8, 8), (const, 0x50, 8) | inferred |
| 316 | 0x5c6128 | (ram, 0x325cb0, 8)((unique, 0x100010ac, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100010ac, 8), (register, 0x8, 8), (c... | inferred |
| 317 | 0x5c6128 | (unique, 0x100010ac, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100010ac, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 318 | 0x5c6138 | (ram, 0x325eb0, 8)((unique, 0x100010b4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100010b4, 8), (register, 0x8, 8) | inferred |
| 319 | 0x5c6138 | (unique, 0x1000050c, 8) = copy((const, 0x84fb67, 8)) | (unique, 0x1000050c, 8) | (const, 0x84fb67, 8) | inferred |
| 320 | 0x5c6138 | (unique, 0x100010b4, 8) = cast((unique, 0x1000050c, 8)) | (unique, 0x100010b4, 8) | (unique, 0x1000050c, 8) | inferred |
| 321 | 0x5c613c | (unique, 0x10000b5c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b5c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 322 | 0x5c613c | (unique, 0x23700, 8) = ptradd((unique, 0x10000b5c, 8), (const, 0x9, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b5c, 8), (const, 0x9, 8), (const, 0x50, 8) | inferred |
| 323 | 0x5c6148 | (ram, 0x325cb0, 8)((unique, 0x100010bc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100010bc, 8), (register, 0x8, 8), (c... | inferred |
| 324 | 0x5c6148 | (unique, 0x100010bc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100010bc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 325 | 0x5c6158 | (ram, 0x325eb0, 8)((unique, 0x100010c4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100010c4, 8), (register, 0x8, 8) | inferred |
| 326 | 0x5c6158 | (unique, 0x10000514, 8) = copy((const, 0x84fb7b, 8)) | (unique, 0x10000514, 8) | (const, 0x84fb7b, 8) | inferred |
| 327 | 0x5c6158 | (unique, 0x100010c4, 8) = cast((unique, 0x10000514, 8)) | (unique, 0x100010c4, 8) | (unique, 0x10000514, 8) | inferred |
| 328 | 0x5c615c | (unique, 0x10000b6c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b6c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 329 | 0x5c615c | (unique, 0x23700, 8) = ptradd((unique, 0x10000b6c, 8), (const, 0x20, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b6c, 8), (const, 0x20, 8), (const, 0x50, 8) | inferred |
| 330 | 0x5c6168 | (ram, 0x325cb0, 8)((unique, 0x100010cc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100010cc, 8), (register, 0x8, 8), (c... | inferred |
| 331 | 0x5c6168 | (unique, 0x100010cc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100010cc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 332 | 0x5c6178 | (ram, 0x325eb0, 8)((unique, 0x100010d4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100010d4, 8), (register, 0x8, 8) | inferred |
| 333 | 0x5c6178 | (unique, 0x1000051c, 8) = copy((const, 0x84fb95, 8)) | (unique, 0x1000051c, 8) | (const, 0x84fb95, 8) | inferred |
| 334 | 0x5c6178 | (unique, 0x100010d4, 8) = cast((unique, 0x1000051c, 8)) | (unique, 0x100010d4, 8) | (unique, 0x1000051c, 8) | inferred |
| 335 | 0x5c617c | (unique, 0x10000b7c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b7c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 336 | 0x5c617c | (unique, 0x23700, 8) = ptradd((unique, 0x10000b7c, 8), (const, 0x21, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b7c, 8), (const, 0x21, 8), (const, 0x50, 8) | inferred |
| 337 | 0x5c6188 | (ram, 0x325cb0, 8)((unique, 0x100010dc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100010dc, 8), (register, 0x8, 8), (c... | inferred |
| 338 | 0x5c6188 | (unique, 0x100010dc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100010dc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 339 | 0x5c6198 | (ram, 0x325eb0, 8)((unique, 0x100010e4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100010e4, 8), (register, 0x8, 8) | inferred |
| 340 | 0x5c6198 | (unique, 0x10000524, 8) = copy((const, 0x84fbb0, 8)) | (unique, 0x10000524, 8) | (const, 0x84fbb0, 8) | inferred |
| 341 | 0x5c6198 | (unique, 0x100010e4, 8) = cast((unique, 0x10000524, 8)) | (unique, 0x100010e4, 8) | (unique, 0x10000524, 8) | inferred |
| 342 | 0x5c619c | (unique, 0x10000b8c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b8c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 343 | 0x5c619c | (unique, 0x23700, 8) = ptradd((unique, 0x10000b8c, 8), (const, 0x33, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b8c, 8), (const, 0x33, 8), (const, 0x50, 8) | inferred |
| 344 | 0x5c61a8 | (ram, 0x325cb0, 8)((unique, 0x100010ec, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100010ec, 8), (register, 0x8, 8), (c... | inferred |
| 345 | 0x5c61a8 | (unique, 0x100010ec, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100010ec, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 346 | 0x5c61b8 | (ram, 0x325eb0, 8)((unique, 0x100010f4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100010f4, 8), (register, 0x8, 8) | inferred |
| 347 | 0x5c61b8 | (unique, 0x1000052c, 8) = copy((const, 0x84fbc8, 8)) | (unique, 0x1000052c, 8) | (const, 0x84fbc8, 8) | inferred |
| 348 | 0x5c61b8 | (unique, 0x100010f4, 8) = cast((unique, 0x1000052c, 8)) | (unique, 0x100010f4, 8) | (unique, 0x1000052c, 8) | inferred |
| 349 | 0x5c61c0 | (unique, 0x10000b9c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000b9c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 350 | 0x5c61c0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000b9c, 8), (const, 0x34, 8), (const, 0x50, 8)) | (unique, 0x24100, 8) | (unique, 0x10000b9c, 8), (const, 0x34, 8), (const, 0x50, 8) | inferred |
| 351 | 0x5c61cc | (ram, 0x325cb0, 8)((unique, 0x100010fc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100010fc, 8), (register, 0x8, 8), (c... | inferred |
| 352 | 0x5c61cc | (unique, 0x100010fc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100010fc, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 353 | 0x5c61dc | (ram, 0x325eb0, 8)((unique, 0x10001104, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001104, 8), (register, 0x8, 8) | inferred |
| 354 | 0x5c61dc | (unique, 0x10000534, 8) = copy((const, 0x84fbe2, 8)) | (unique, 0x10000534, 8) | (const, 0x84fbe2, 8) | inferred |
| 355 | 0x5c61dc | (unique, 0x10001104, 8) = cast((unique, 0x10000534, 8)) | (unique, 0x10001104, 8) | (unique, 0x10000534, 8) | inferred |
| 356 | 0x5c61e4 | (unique, 0x10000bac, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000bac, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 357 | 0x5c61e4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000bac, 8), (const, 0x39, 8), (const, 0x50, 8)) | (unique, 0x24100, 8) | (unique, 0x10000bac, 8), (const, 0x39, 8), (const, 0x50, 8) | inferred |
| 358 | 0x5c61f0 | (ram, 0x325cb0, 8)((unique, 0x1000110c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000110c, 8), (register, 0x8, 8), (c... | inferred |
| 359 | 0x5c61f0 | (unique, 0x1000110c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000110c, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 360 | 0x5c6200 | (ram, 0x325eb0, 8)((unique, 0x10001114, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001114, 8), (register, 0x8, 8) | inferred |
| 361 | 0x5c6200 | (unique, 0x1000053c, 8) = copy((const, 0x84fbfc, 8)) | (unique, 0x1000053c, 8) | (const, 0x84fbfc, 8) | inferred |
| 362 | 0x5c6200 | (unique, 0x10001114, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0x10001114, 8) | (unique, 0x1000053c, 8) | inferred |
| 363 | 0x5c6204 | (unique, 0x10000bbc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000bbc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 364 | 0x5c6204 | (unique, 0x23700, 8) = ptradd((unique, 0x10000bbc, 8), (const, 0xb, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bbc, 8), (const, 0xb, 8), (const, 0x50, 8) | inferred |
| 365 | 0x5c6210 | (ram, 0x325cb0, 8)((unique, 0x1000111c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000111c, 8), (register, 0x8, 8), (c... | inferred |
| 366 | 0x5c6210 | (unique, 0x1000111c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000111c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 367 | 0x5c6220 | (ram, 0x325eb0, 8)((unique, 0x10001124, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001124, 8), (register, 0x8, 8) | inferred |
| 368 | 0x5c6220 | (unique, 0x10000544, 8) = copy((const, 0x84fc1e, 8)) | (unique, 0x10000544, 8) | (const, 0x84fc1e, 8) | inferred |
| 369 | 0x5c6220 | (unique, 0x10001124, 8) = cast((unique, 0x10000544, 8)) | (unique, 0x10001124, 8) | (unique, 0x10000544, 8) | inferred |
| 370 | 0x5c6230 | (ram, 0x325cb0, 8)((unique, 0x1000112c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000112c, 8), (register, 0x8, 8), (c... | inferred |
| 371 | 0x5c6230 | (unique, 0x1000112c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000112c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 372 | 0x5c6240 | (ram, 0x325eb0, 8)((unique, 0x10001134, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001134, 8), (register, 0x8, 8) | inferred |
| 373 | 0x5c6240 | (unique, 0x1000054c, 8) = copy((const, 0x84fc2d, 8)) | (unique, 0x1000054c, 8) | (const, 0x84fc2d, 8) | inferred |
| 374 | 0x5c6240 | (unique, 0x10001134, 8) = cast((unique, 0x1000054c, 8)) | (unique, 0x10001134, 8) | (unique, 0x1000054c, 8) | inferred |
| 375 | 0x5c6244 | (unique, 0x10000bcc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000bcc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 376 | 0x5c6244 | (unique, 0x23700, 8) = ptradd((unique, 0x10000bcc, 8), (const, 0x1, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bcc, 8), (const, 0x1, 8), (const, 0x50, 8) | inferred |
| 377 | 0x5c6250 | (ram, 0x325cb0, 8)((unique, 0x1000113c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000113c, 8), (register, 0x8, 8), (c... | inferred |
| 378 | 0x5c6250 | (unique, 0x1000113c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000113c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 379 | 0x5c6260 | (ram, 0x325eb0, 8)((unique, 0x10001144, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001144, 8), (register, 0x8, 8) | inferred |
| 380 | 0x5c6260 | (unique, 0x10000554, 8) = copy((const, 0x84fc40, 8)) | (unique, 0x10000554, 8) | (const, 0x84fc40, 8) | inferred |
| 381 | 0x5c6260 | (unique, 0x10001144, 8) = cast((unique, 0x10000554, 8)) | (unique, 0x10001144, 8) | (unique, 0x10000554, 8) | inferred |
| 382 | 0x5c6264 | (unique, 0x10000bdc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000bdc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 383 | 0x5c6264 | (unique, 0x23700, 8) = ptradd((unique, 0x10000bdc, 8), (const, 0x12, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bdc, 8), (const, 0x12, 8), (const, 0x50, 8) | inferred |
| 384 | 0x5c6270 | (ram, 0x325cb0, 8)((unique, 0x1000114c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000114c, 8), (register, 0x8, 8), (c... | inferred |
| 385 | 0x5c6270 | (unique, 0x1000114c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000114c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 386 | 0x5c6280 | (ram, 0x325eb0, 8)((unique, 0x10001154, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001154, 8), (register, 0x8, 8) | inferred |
| 387 | 0x5c6280 | (unique, 0x1000055c, 8) = copy((const, 0x84fc53, 8)) | (unique, 0x1000055c, 8) | (const, 0x84fc53, 8) | inferred |
| 388 | 0x5c6280 | (unique, 0x10001154, 8) = cast((unique, 0x1000055c, 8)) | (unique, 0x10001154, 8) | (unique, 0x1000055c, 8) | inferred |
| 389 | 0x5c6284 | (unique, 0x10000bec, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000bec, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 390 | 0x5c6284 | (unique, 0x23700, 8) = ptradd((unique, 0x10000bec, 8), (const, 0x13, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bec, 8), (const, 0x13, 8), (const, 0x50, 8) | inferred |
| 391 | 0x5c6290 | (ram, 0x325cb0, 8)((unique, 0x1000115c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000115c, 8), (register, 0x8, 8), (c... | inferred |
| 392 | 0x5c6290 | (unique, 0x1000115c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000115c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 393 | 0x5c62a0 | (ram, 0x325eb0, 8)((unique, 0x10001164, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001164, 8), (register, 0x8, 8) | inferred |
| 394 | 0x5c62a0 | (unique, 0x10000564, 8) = copy((const, 0x84fc6a, 8)) | (unique, 0x10000564, 8) | (const, 0x84fc6a, 8) | inferred |
| 395 | 0x5c62a0 | (unique, 0x10001164, 8) = cast((unique, 0x10000564, 8)) | (unique, 0x10001164, 8) | (unique, 0x10000564, 8) | inferred |
| 396 | 0x5c62a4 | (unique, 0x10000bfc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000bfc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 397 | 0x5c62a4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000bfc, 8), (const, 0xa, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000bfc, 8), (const, 0xa, 8), (const, 0x50, 8) | inferred |
| 398 | 0x5c62b0 | (ram, 0x325cb0, 8)((unique, 0x1000116c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000116c, 8), (register, 0x8, 8), (c... | inferred |
| 399 | 0x5c62b0 | (unique, 0x1000116c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000116c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 400 | 0x5c62c0 | (ram, 0x325eb0, 8)((unique, 0x10001174, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001174, 8), (register, 0x8, 8) | inferred |
| 401 | 0x5c62c0 | (unique, 0x1000056c, 8) = copy((const, 0x84fc7d, 8)) | (unique, 0x1000056c, 8) | (const, 0x84fc7d, 8) | inferred |
| 402 | 0x5c62c0 | (unique, 0x10001174, 8) = cast((unique, 0x1000056c, 8)) | (unique, 0x10001174, 8) | (unique, 0x1000056c, 8) | inferred |
| 403 | 0x5c62c4 | (unique, 0x10000c0c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c0c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 404 | 0x5c62c4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c0c, 8), (const, 0x30, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c0c, 8), (const, 0x30, 8), (const, 0x50, 8) | inferred |
| 405 | 0x5c62d0 | (ram, 0x325cb0, 8)((unique, 0x1000117c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000117c, 8), (register, 0x8, 8), (c... | inferred |
| 406 | 0x5c62d0 | (unique, 0x1000117c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000117c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 407 | 0x5c62e0 | (ram, 0x325eb0, 8)((unique, 0x10001184, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001184, 8), (register, 0x8, 8) | inferred |
| 408 | 0x5c62e0 | (unique, 0x10000574, 8) = copy((const, 0x84fc8d, 8)) | (unique, 0x10000574, 8) | (const, 0x84fc8d, 8) | inferred |
| 409 | 0x5c62e0 | (unique, 0x10001184, 8) = cast((unique, 0x10000574, 8)) | (unique, 0x10001184, 8) | (unique, 0x10000574, 8) | inferred |
| 410 | 0x5c62e4 | (unique, 0x10000c1c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c1c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 411 | 0x5c62e4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c1c, 8), (const, 0x2f, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c1c, 8), (const, 0x2f, 8), (const, 0x50, 8) | inferred |
| 412 | 0x5c62f0 | (ram, 0x325cb0, 8)((unique, 0x1000118c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000118c, 8), (register, 0x8, 8), (c... | inferred |
| 413 | 0x5c62f0 | (unique, 0x1000118c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000118c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 414 | 0x5c6300 | (ram, 0x325eb0, 8)((unique, 0x10001194, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001194, 8), (register, 0x8, 8) | inferred |
| 415 | 0x5c6300 | (unique, 0x1000057c, 8) = copy((const, 0x84fc9e, 8)) | (unique, 0x1000057c, 8) | (const, 0x84fc9e, 8) | inferred |
| 416 | 0x5c6300 | (unique, 0x10001194, 8) = cast((unique, 0x1000057c, 8)) | (unique, 0x10001194, 8) | (unique, 0x1000057c, 8) | inferred |
| 417 | 0x5c6304 | (unique, 0x10000c2c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c2c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 418 | 0x5c6304 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c2c, 8), (const, 0x31, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c2c, 8), (const, 0x31, 8), (const, 0x50, 8) | inferred |
| 419 | 0x5c6310 | (ram, 0x325cb0, 8)((unique, 0x1000119c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000119c, 8), (register, 0x8, 8), (c... | inferred |
| 420 | 0x5c6310 | (unique, 0x1000119c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000119c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 421 | 0x5c6320 | (ram, 0x325eb0, 8)((unique, 0x100011a4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100011a4, 8), (register, 0x8, 8) | inferred |
| 422 | 0x5c6320 | (unique, 0x10000584, 8) = copy((const, 0x84fcb0, 8)) | (unique, 0x10000584, 8) | (const, 0x84fcb0, 8) | inferred |
| 423 | 0x5c6320 | (unique, 0x100011a4, 8) = cast((unique, 0x10000584, 8)) | (unique, 0x100011a4, 8) | (unique, 0x10000584, 8) | inferred |
| 424 | 0x5c6324 | (unique, 0x10000c3c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c3c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 425 | 0x5c6324 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c3c, 8), (const, 0x32, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c3c, 8), (const, 0x32, 8), (const, 0x50, 8) | inferred |
| 426 | 0x5c6330 | (ram, 0x325cb0, 8)((unique, 0x100011ac, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100011ac, 8), (register, 0x8, 8), (c... | inferred |
| 427 | 0x5c6330 | (unique, 0x100011ac, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100011ac, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 428 | 0x5c6340 | (ram, 0x325eb0, 8)((unique, 0x100011b4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100011b4, 8), (register, 0x8, 8) | inferred |
| 429 | 0x5c6340 | (unique, 0x1000058c, 8) = copy((const, 0x84fcc2, 8)) | (unique, 0x1000058c, 8) | (const, 0x84fcc2, 8) | inferred |
| 430 | 0x5c6340 | (unique, 0x100011b4, 8) = cast((unique, 0x1000058c, 8)) | (unique, 0x100011b4, 8) | (unique, 0x1000058c, 8) | inferred |
| 431 | 0x5c6344 | (unique, 0x10000c4c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c4c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 432 | 0x5c6344 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c4c, 8), (const, 0x6, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c4c, 8), (const, 0x6, 8), (const, 0x50, 8) | inferred |
| 433 | 0x5c6350 | (ram, 0x325cb0, 8)((unique, 0x100011bc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100011bc, 8), (register, 0x8, 8), (c... | inferred |
| 434 | 0x5c6350 | (unique, 0x100011bc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100011bc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 435 | 0x5c6360 | (ram, 0x325eb0, 8)((unique, 0x100011c4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100011c4, 8), (register, 0x8, 8) | inferred |
| 436 | 0x5c6360 | (unique, 0x10000594, 8) = copy((const, 0x84fcca, 8)) | (unique, 0x10000594, 8) | (const, 0x84fcca, 8) | inferred |
| 437 | 0x5c6360 | (unique, 0x100011c4, 8) = cast((unique, 0x10000594, 8)) | (unique, 0x100011c4, 8) | (unique, 0x10000594, 8) | inferred |
| 438 | 0x5c6364 | (unique, 0x10000c5c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c5c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 439 | 0x5c6364 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c5c, 8), (const, 0x7, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c5c, 8), (const, 0x7, 8), (const, 0x50, 8) | inferred |
| 440 | 0x5c6370 | (ram, 0x325cb0, 8)((unique, 0x100011cc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100011cc, 8), (register, 0x8, 8), (c... | inferred |
| 441 | 0x5c6370 | (unique, 0x100011cc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100011cc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 442 | 0x5c6380 | (ram, 0x325eb0, 8)((unique, 0x100011d4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100011d4, 8), (register, 0x8, 8) | inferred |
| 443 | 0x5c6380 | (unique, 0x1000059c, 8) = copy((const, 0x84fcd3, 8)) | (unique, 0x1000059c, 8) | (const, 0x84fcd3, 8) | inferred |
| 444 | 0x5c6380 | (unique, 0x100011d4, 8) = cast((unique, 0x1000059c, 8)) | (unique, 0x100011d4, 8) | (unique, 0x1000059c, 8) | inferred |
| 445 | 0x5c6384 | (unique, 0x10000c6c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c6c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 446 | 0x5c6384 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c6c, 8), (const, 0x4, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c6c, 8), (const, 0x4, 8), (const, 0x50, 8) | inferred |
| 447 | 0x5c6390 | (ram, 0x325cb0, 8)((unique, 0x100011dc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100011dc, 8), (register, 0x8, 8), (c... | inferred |
| 448 | 0x5c6390 | (unique, 0x100011dc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100011dc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 449 | 0x5c63a0 | (ram, 0x325eb0, 8)((unique, 0x100011e4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100011e4, 8), (register, 0x8, 8) | inferred |
| 450 | 0x5c63a0 | (unique, 0x100005a4, 8) = copy((const, 0x84fcde, 8)) | (unique, 0x100005a4, 8) | (const, 0x84fcde, 8) | inferred |
| 451 | 0x5c63a0 | (unique, 0x100011e4, 8) = cast((unique, 0x100005a4, 8)) | (unique, 0x100011e4, 8) | (unique, 0x100005a4, 8) | inferred |
| 452 | 0x5c63a4 | (unique, 0x10000c7c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c7c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 453 | 0x5c63a4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c7c, 8), (const, 0x5, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c7c, 8), (const, 0x5, 8), (const, 0x50, 8) | inferred |
| 454 | 0x5c63b0 | (ram, 0x325cb0, 8)((unique, 0x100011ec, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100011ec, 8), (register, 0x8, 8), (c... | inferred |
| 455 | 0x5c63b0 | (unique, 0x100011ec, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100011ec, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 456 | 0x5c63c0 | (ram, 0x325eb0, 8)((unique, 0x100011f4, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x100011f4, 8), (register, 0x8, 8) | inferred |
| 457 | 0x5c63c0 | (unique, 0x100005ac, 8) = copy((const, 0x84fce6, 8)) | (unique, 0x100005ac, 8) | (const, 0x84fce6, 8) | inferred |
| 458 | 0x5c63c0 | (unique, 0x100011f4, 8) = cast((unique, 0x100005ac, 8)) | (unique, 0x100011f4, 8) | (unique, 0x100005ac, 8) | inferred |
| 459 | 0x5c63c4 | (unique, 0x10000c8c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c8c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 460 | 0x5c63c4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c8c, 8), (const, 0x26, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c8c, 8), (const, 0x26, 8), (const, 0x50, 8) | inferred |
| 461 | 0x5c63d0 | (ram, 0x325cb0, 8)((unique, 0x100011fc, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x100011fc, 8), (register, 0x8, 8), (c... | inferred |
| 462 | 0x5c63d0 | (unique, 0x100011fc, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100011fc, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 463 | 0x5c63e0 | (ram, 0x325eb0, 8)((unique, 0x10001204, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001204, 8), (register, 0x8, 8) | inferred |
| 464 | 0x5c63e0 | (unique, 0x100005b4, 8) = copy((const, 0x84fcf9, 8)) | (unique, 0x100005b4, 8) | (const, 0x84fcf9, 8) | inferred |
| 465 | 0x5c63e0 | (unique, 0x10001204, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x10001204, 8) | (unique, 0x100005b4, 8) | inferred |
| 466 | 0x5c63e4 | (unique, 0x10000c9c, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000c9c, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 467 | 0x5c63e4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000c9c, 8), (const, 0x27, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c9c, 8), (const, 0x27, 8), (const, 0x50, 8) | inferred |
| 468 | 0x5c63f0 | (ram, 0x325cb0, 8)((unique, 0x1000120c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000120c, 8), (register, 0x8, 8), (c... | inferred |
| 469 | 0x5c63f0 | (unique, 0x1000120c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000120c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 470 | 0x5c6400 | (ram, 0x325eb0, 8)((unique, 0x10001214, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001214, 8), (register, 0x8, 8) | inferred |
| 471 | 0x5c6400 | (unique, 0x100005bc, 8) = copy((const, 0x84fd0d, 8)) | (unique, 0x100005bc, 8) | (const, 0x84fd0d, 8) | inferred |
| 472 | 0x5c6400 | (unique, 0x10001214, 8) = cast((unique, 0x100005bc, 8)) | (unique, 0x10001214, 8) | (unique, 0x100005bc, 8) | inferred |
| 473 | 0x5c6404 | (unique, 0x10000cac, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000cac, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 474 | 0x5c6404 | (unique, 0x23700, 8) = ptradd((unique, 0x10000cac, 8), (const, 0x28, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cac, 8), (const, 0x28, 8), (const, 0x50, 8) | inferred |
| 475 | 0x5c6410 | (ram, 0x325cb0, 8)((unique, 0x1000121c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000121c, 8), (register, 0x8, 8), (c... | inferred |
| 476 | 0x5c6410 | (unique, 0x1000121c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000121c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 477 | 0x5c6420 | (ram, 0x325eb0, 8)((unique, 0x10001224, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001224, 8), (register, 0x8, 8) | inferred |
| 478 | 0x5c6420 | (unique, 0x100005c4, 8) = copy((const, 0x84fd1e, 8)) | (unique, 0x100005c4, 8) | (const, 0x84fd1e, 8) | inferred |
| 479 | 0x5c6420 | (unique, 0x10001224, 8) = cast((unique, 0x100005c4, 8)) | (unique, 0x10001224, 8) | (unique, 0x100005c4, 8) | inferred |
| 480 | 0x5c6424 | (unique, 0x10000cbc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000cbc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 481 | 0x5c6424 | (unique, 0x23700, 8) = ptradd((unique, 0x10000cbc, 8), (const, 0x29, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000cbc, 8), (const, 0x29, 8), (const, 0x50, 8) | inferred |
| 482 | 0x5c6430 | (ram, 0x325cb0, 8)((unique, 0x1000122c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000122c, 8), (register, 0x8, 8), (c... | inferred |
| 483 | 0x5c6430 | (unique, 0x1000122c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000122c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 484 | 0x5c6440 | (ram, 0x325eb0, 8)((unique, 0x10001234, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001234, 8), (register, 0x8, 8) | inferred |
| 485 | 0x5c6440 | (unique, 0x100005cc, 8) = copy((const, 0x84fd31, 8)) | (unique, 0x100005cc, 8) | (const, 0x84fd31, 8) | inferred |
| 486 | 0x5c6440 | (unique, 0x10001234, 8) = cast((unique, 0x100005cc, 8)) | (unique, 0x10001234, 8) | (unique, 0x100005cc, 8) | inferred |
| 487 | 0x5c6444 | (unique, 0x10000ccc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000ccc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 488 | 0x5c6444 | (unique, 0x23700, 8) = ptradd((unique, 0x10000ccc, 8), (const, 0x2e, 8), (const, 0x50, 8)) | (unique, 0x23700, 8) | (unique, 0x10000ccc, 8), (const, 0x2e, 8), (const, 0x50, 8) | inferred |
| 489 | 0x5c6450 | (ram, 0x325cb0, 8)((unique, 0x1000123c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000123c, 8), (register, 0x8, 8), (c... | inferred |
| 490 | 0x5c6450 | (unique, 0x1000123c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000123c, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 491 | 0x5c6460 | (ram, 0x325eb0, 8)((unique, 0x10001244, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001244, 8), (register, 0x8, 8) | inferred |
| 492 | 0x5c6460 | (unique, 0x100005d4, 8) = copy((const, 0x84fd3e, 8)) | (unique, 0x100005d4, 8) | (const, 0x84fd3e, 8) | inferred |
| 493 | 0x5c6460 | (unique, 0x10001244, 8) = cast((unique, 0x100005d4, 8)) | (unique, 0x10001244, 8) | (unique, 0x100005d4, 8) | inferred |
| 494 | 0x5c6468 | (unique, 0x10000cdc, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x10000cdc, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 495 | 0x5c6468 | (unique, 0x24100, 8) = ptradd((unique, 0x10000cdc, 8), (const, 0x36, 8), (const, 0x50, 8)) | (unique, 0x24100, 8) | (unique, 0x10000cdc, 8), (const, 0x36, 8), (const, 0x50, 8) | inferred |
| 496 | 0x5c6474 | (ram, 0x325cb0, 8)((unique, 0x1000124c, 8), (register, 0x8, 8), (const, 0x28, 2)) |  | (ram, 0x325cb0, 8), (unique, 0x1000124c, 8), (register, 0x8, 8), (c... | inferred |
| 497 | 0x5c6474 | (unique, 0x1000124c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000124c, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 498 | 0x5c6484 | (ram, 0x325eb0, 8)((unique, 0x10001254, 8), (register, 0x8, 8)) |  | (ram, 0x325eb0, 8), (unique, 0x10001254, 8), (register, 0x8, 8) | inferred |
| 499 | 0x5c6484 | (unique, 0x100005dc, 8) = copy((const, 0x84fd4a, 8)) | (unique, 0x100005dc, 8) | (const, 0x84fd4a, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5d6c\n0x5c64d0"]
    BB1["Block 1\n0x5c64d4\n0x5c64fc"]
    BB2["Block 2\n0x5c6500\n0x5c6510"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c5d6c | 0x5c64d0 | 0 | 1 |
| 1 | 0x5c64d4 | 0x5c64fc | 2 | 2 |
| 2 | 0x5c6500 | 0x5c6510 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5c5d6c\n0x5c64d3"]
    BB1["Block 1\n0x5c64d4\n0x5c64ff"]
    BB2["Block 2\n0x5c6500\n0x5c6513"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c5d6c | 0x5c64d3 | 474 |
| 1 | 0x5c64d4 | 0x5c64ff | 11 |
| 2 | 0x5c6500 | 0x5c6513 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |
| call_arg | callee: (ram, 0x325eb0, 8) |
| call_arg | callee: (ram, 0x325cb0, 8) |

## Call Graph

```mermaid
flowchart LR
    InitialiseControllerActionNameArray["InitialiseControllerActionNameArray"]
    InitialiseControllerActionNameArray_caller["InitialiseControllerActionNameArray"]
    InitialiseControllerActionNameArray_caller --> InitialiseControllerActionNameArray
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
    GxtStringCopy_callee["GxtStringCopy"]
    InitialiseControllerActionNameArray -->|"call"| GxtStringCopy_callee
    AsciiToGxtChar_callee["AsciiToGxtChar"]
    InitialiseControllerActionNameArray -->|"call"| AsciiToGxtChar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseControllerActionNameArray` | `CControllerConfigManager` | `0x32d530` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5d90` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5da4` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5db4` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5dc4` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5dd4` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5de4` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5df8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5e0c` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5e1c` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5e2c` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5e3c` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5e4c` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5e5c` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5e6c` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5e7c` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5e8c` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5e9c` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5eac` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5eb8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5ec8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5ed8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5ee8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5ef8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5f08` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5f18` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5f28` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5f38` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5f48` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5f58` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5f68` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5f78` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5f88` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5f98` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5fa8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5fb8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5fc8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5fd8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c5fe8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c5ff8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6008` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6018` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6028` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6038` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6048` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6058` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6068` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6078` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6088` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6098` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c60a8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c60b8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c60c8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c60d8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c60e8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c60f8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6108` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6118` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6128` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6138` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6148` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6158` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6168` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6178` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6188` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6198` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c61a8` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c61b8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c61cc` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c61dc` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c61f0` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6200` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6210` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6220` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6230` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6240` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6250` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6260` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6270` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6280` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6290` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c62a0` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c62b0` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c62c0` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c62d0` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c62e0` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c62f0` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6300` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6310` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6320` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6330` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6340` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6350` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6360` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6370` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6380` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6390` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c63a0` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c63b0` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c63c0` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c63d0` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c63e0` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c63f0` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6400` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6410` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6420` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6430` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6440` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6450` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6460` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6474` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c6484` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c6498` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c64a8` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c64bc` | No | Yes | GxtStringCopy |
| `AsciiToGxtChar` | `—` | `0x325eb0` | `0x5c64dc` | No | Yes | AsciiToGxtChar |
| `GxtStringCopy` | `CMessages` | `0x325cb0` | `0x5c64ec` | No | Yes | GxtStringCopy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947b48` | — | — | DATA | No | Yes |
| `0x32d53c` | CControllerConfigManager::InitialiseControllerActionNameArray | CControllerConfigManager | COMPUTED_CALL | Yes | Yes |
| `0x878030` | — | — | INDIRECTION | No | Yes |
| `0x8ce198` | — | — | DATA | No | Yes |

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

