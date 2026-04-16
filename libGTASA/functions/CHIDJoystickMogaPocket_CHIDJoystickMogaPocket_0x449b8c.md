# Function: `CHIDJoystickMogaPocket`

> **Qualified Name:** `CHIDJoystickMogaPocket::CHIDJoystickMogaPocket`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449b8c` |
| **Signature** | `void CHIDJoystickMogaPocket(CHIDJoystickMogaPocket * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickMogaPocket` |
| **Class** | `CHIDJoystickMogaPocket` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 275 |
| **Body Range** | `0x449b8c` .. `0x449fd7` |

## Function Metadata

**Comment:**

HIDJoystickMogaPocket.cpp:10
DWARF DIE: 2a0300
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDJoystickMogaPocket(CHIDJoystickMogaPocket * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x449b8c
 * Qualified namespace: CHIDJoystickMogaPocket
 * Class / struct (namespace): CHIDJoystickMogaPocket
 * Signature: void CHIDJoystickMogaPocket(CHIDJoystickMogaPocket * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystick @ 0x32e870 | CHIDJoystick
 * CALLEE: AddMapping @ 0x32beb0 | CHIDJoystick
 * TYPE: char * | char
 * TYPE: CHIDJoystickMogaPocket * | CHIDJoystickMogaPocket
 */

/* HIDJoystickMogaPocket.cpp:10
   DWARF DIE: 2a0300
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDJoystickMogaPocket(CHIDJoystickMogaPocket * this, char *
   pszIconSprite) */

void __thiscall
CHIDJoystickMogaPocket::CHIDJoystickMogaPocket(CHIDJoystickMogaPocket *this,char *pszIconSprite)

{
  CHIDJoystick::CHIDJoystick(&this->super_CHIDJoystick,pszIconSprite);
  (this->super_CHIDJoystick).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_009254b8;
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_SPRINT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_ACCELERATE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_JUMP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_BRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_ENTER_CAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_CAMERA_CLOSER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_CAMERA_FARTHER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_HANDBRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,4,HID_MAPPING_RADAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_MISSION_START_AND_CANCEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_AUTO_HYDRAULICS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_SWAP_WEAPONS_AND_PURCHASE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_WEAPON_ZOOM_IN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_WEAPON_ZOOM_OUT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_ENTER_AND_EXIT_TARGETING);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_VEHICLE_BOMB);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x40,HID_MAPPING_VEHICLE_STEER_X);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x41,HID_MAPPING_VEHICLE_STEER_Y);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x42,HID_MAPPING_LOOK_X);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x43,HID_MAPPING_LOOK_Y);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x40,HID_MAPPING_PED_MOVE_X);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x41,HID_MAPPING_PED_MOVE_Y);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_MAGNET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,4,HID_MAPPING_SKIP_CUTSCENE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_SKIP_CUTSCENE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x41,HID_MAPPING_RHYTHM_UP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x41,HID_MAPPING_RHYTHM_DOWN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x40,HID_MAPPING_RHYTHM_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x40,HID_MAPPING_RHYTHM_RIGHT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_DROP_CRANE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_DROP_ITEM);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_PHONE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_NITRO);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_CRANE_UP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_CRANE_DOWN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ACCEPT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_CANCEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_STINGER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,4,HID_MAPPING_MENU_ACCEPT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_MENU_ACCEPT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_MENU_BACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_MENU_MAP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ARCADE_BUTTON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_ARCADE_RESET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_ARCADE_POWER_OFF);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x40,HID_MAPPING_ARCADE_JOYSTICK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_GYM_ACTION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_GYM_EASIER_LEVEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_GYM_HARDER_LEVEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_BLACK_JACK_SPLIT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_BLACK_JACK_DOUBLE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_BLACK_JACK_HIT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_BLACK_JACK_STAND);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_PLACE_BET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_REMOVE_BET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_WAYPOINT_BLIP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_LOCK_HYDRAULICS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_FLIGHT_PRIMARY_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_FLIGHT_SECONDARY_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_BASKETBALL_SHOOT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_MAP_ZOOM_IN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_MAP_ZOOM_OUT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_TAKE_COVER_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_TAKE_COVER_RIGHT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_KISS);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x449b9c` | **CALL** | `` | `(ram, 0x32e870, 8), (unique, 0x1000027b, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x449b9c` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x449bb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000283, 8)` | Store value to memory address |
| 3 | `0x449bb8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(const, 0x0, 8), (const, 0x9254b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x449bb8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x449bb8` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x449bb8` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x449bb8` | **CAST** | `(unique, 0x10000283, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 8 | `0x449bbc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000028b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x449bbc` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x449bcc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000293, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 11 | `0x449bcc` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x449bdc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000029b, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 13 | `0x449bdc` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x449bec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002a3, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 15 | `0x449bec` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x449bfc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002ab, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 17 | `0x449bfc` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x449c0c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002b3, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 19 | `0x449c0c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x449c1c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002bb, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 21 | `0x449c1c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x449c2c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002c3, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 23 | `0x449c2c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x449c3c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002cb, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 25 | `0x449c3c` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x449c4c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002d3, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 27 | `0x449c4c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x449c5c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002db, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 29 | `0x449c5c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x449c6c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002e3, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 31 | `0x449c6c` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x449c7c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002eb, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 33 | `0x449c7c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x449c8c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002f3, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 35 | `0x449c8c` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x449c9c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002fb, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 37 | `0x449c9c` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x449cac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000303, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 39 | `0x449cac` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x449cbc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000030b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 41 | `0x449cbc` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x449ccc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000313, 8), (const, 0x40, 4), (const...` | Direct function call |
| 43 | `0x449ccc` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x449cdc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000031b, 8), (const, 0x41, 4), (const...` | Direct function call |
| 45 | `0x449cdc` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x449cec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000323, 8), (const, 0x42, 4), (const...` | Direct function call |
| 47 | `0x449cec` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x449cfc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000032b, 8), (const, 0x43, 4), (const...` | Direct function call |
| 49 | `0x449cfc` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x449d0c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000333, 8), (const, 0x40, 4), (const...` | Direct function call |
| 51 | `0x449d0c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x449d1c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000033b, 8), (const, 0x41, 4), (const...` | Direct function call |
| 53 | `0x449d1c` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x449d2c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000343, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 55 | `0x449d2c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x449d3c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000034b, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 57 | `0x449d3c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x449d4c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000353, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 59 | `0x449d4c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x449d5c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000035b, 8), (const, 0x41, 4), (const...` | Direct function call |
| 61 | `0x449d5c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x449d6c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000363, 8), (const, 0x41, 4), (const...` | Direct function call |
| 63 | `0x449d6c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x449d7c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000036b, 8), (const, 0x40, 4), (const...` | Direct function call |
| 65 | `0x449d7c` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x449d8c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000373, 8), (const, 0x40, 4), (const...` | Direct function call |
| 67 | `0x449d8c` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x449d9c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000037b, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 69 | `0x449d9c` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x449dac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000383, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 71 | `0x449dac` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x449dbc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000038b, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 73 | `0x449dbc` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x449dcc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000393, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 75 | `0x449dcc` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x449ddc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000039b, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 77 | `0x449ddc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x449dec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003a3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 79 | `0x449dec` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x449dfc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ab, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 81 | `0x449dfc` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x449e0c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003b3, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 83 | `0x449e0c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x449e1c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003bb, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 85 | `0x449e1c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x449e2c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003c3, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 87 | `0x449e2c` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x449e3c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003cb, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 89 | `0x449e3c` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x449e4c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003d3, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 91 | `0x449e4c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x449e5c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003db, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 93 | `0x449e5c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x449e6c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003e3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 95 | `0x449e6c` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x449e7c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003eb, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 97 | `0x449e7c` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x449e8c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003f3, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 99 | `0x449e8c` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x449e9c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003fb, 8), (const, 0x40, 4), (const...` | Direct function call |
| 101 | `0x449e9c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x449eac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000403, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 103 | `0x449eac` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x449ebc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000040b, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 105 | `0x449ebc` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x449ecc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000413, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 107 | `0x449ecc` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x449edc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000041b, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 109 | `0x449edc` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x449eec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000423, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 111 | `0x449eec` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x449efc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000042b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 113 | `0x449efc` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x449f0c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000433, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 115 | `0x449f0c` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x449f1c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000043b, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 117 | `0x449f1c` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x449f2c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000443, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 119 | `0x449f2c` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x449f3c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000044b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 121 | `0x449f3c` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x449f4c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000453, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 123 | `0x449f4c` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x449f5c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000045b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 125 | `0x449f5c` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x449f6c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000463, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 127 | `0x449f6c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x449f7c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000046b, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 129 | `0x449f7c` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x449f8c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000473, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 131 | `0x449f8c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x449f9c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000047b, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 133 | `0x449f9c` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x449fac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000483, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 135 | `0x449fac` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x449fbc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000048b, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 137 | `0x449fbc` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x449fd4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000493, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 139 | `0x449fd4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x449fd4` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| this | (register, 0x4000, 8) | ? | — | 1482 | 1552 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszIconSprite | char * | 1 |
| this | CHIDJoystickMogaPocket * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 69

## Decompiler AST

Nodes: 284 | Edges: 283

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x449b8c | — |
| stmt_0 | StmtNode | call | 0x449b9c | 0 |
| expr_1 | ExprNode | None (ram, 0x32e870, 8), (unique, 0x1000027b, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x449b9c | 1 |
| expr_3 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x449bb8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000283, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x449bb8 | 3 |
| expr_7 | ExprNode | (unique, 0x1000025b, 8) (const, 0x0, 8), (const, 0x9254b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x449bb8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x449bb8 | 5 |
| expr_11 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x449bb8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000273, 8) (unique, 0x1000026b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x449bb8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000283, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_16 | StmtNode | call | 0x449bbc | 8 |
| expr_17 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000028b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x449bbc | 9 |
| expr_19 | ExprNode | (unique, 0x1000028b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x449bcc | 10 |
| expr_21 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000293, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x449bcc | 11 |
| expr_23 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x449bdc | 12 |
| expr_25 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000029b, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x449bdc | 13 |
| expr_27 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x449bec | 14 |
| expr_29 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002a3, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x449bec | 15 |
| expr_31 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x449bfc | 16 |
| expr_33 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002ab, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x449bfc | 17 |
| expr_35 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x449c0c | 18 |
| expr_37 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002b3, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x449c0c | 19 |
| expr_39 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x449c1c | 20 |
| expr_41 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002bb, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x449c1c | 21 |
| expr_43 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x449c2c | 22 |
| expr_45 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002c3, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x449c2c | 23 |
| expr_47 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x449c3c | 24 |
| expr_49 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002cb, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x449c3c | 25 |
| expr_51 | ExprNode | (unique, 0x100002cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x449c4c | 26 |
| expr_53 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002d3, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x449c4c | 27 |
| expr_55 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x449c5c | 28 |
| expr_57 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002db, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x449c5c | 29 |
| expr_59 | ExprNode | (unique, 0x100002db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x449c6c | 30 |
| expr_61 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002e3, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x449c6c | 31 |
| expr_63 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x449c7c | 32 |
| expr_65 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002eb, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x449c7c | 33 |
| expr_67 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x449c8c | 34 |
| expr_69 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002f3, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x449c8c | 35 |
| expr_71 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x449c9c | 36 |
| expr_73 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002fb, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x449c9c | 37 |
| expr_75 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x449cac | 38 |
| expr_77 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000303, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x449cac | 39 |
| expr_79 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x449cbc | 40 |
| expr_81 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000030b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x449cbc | 41 |
| expr_83 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x449ccc | 42 |
| expr_85 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000313, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x449ccc | 43 |
| expr_87 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x449cdc | 44 |
| expr_89 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000031b, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x449cdc | 45 |
| expr_91 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x449cec | 46 |
| expr_93 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000323, 8), (const, 0x42, 4), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x449cec | 47 |
| expr_95 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x449cfc | 48 |
| expr_97 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000032b, 8), (const, 0x43, 4), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x449cfc | 49 |
| expr_99 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x449d0c | 50 |
| expr_101 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000333, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x449d0c | 51 |
| expr_103 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x449d1c | 52 |
| expr_105 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000033b, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x449d1c | 53 |
| expr_107 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x449d2c | 54 |
| expr_109 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000343, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x449d2c | 55 |
| expr_111 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x449d3c | 56 |
| expr_113 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000034b, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x449d3c | 57 |
| expr_115 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x449d4c | 58 |
| expr_117 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000353, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x449d4c | 59 |
| expr_119 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x449d5c | 60 |
| expr_121 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000035b, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x449d5c | 61 |
| expr_123 | ExprNode | (unique, 0x1000035b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x449d6c | 62 |
| expr_125 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000363, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x449d6c | 63 |
| expr_127 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x449d7c | 64 |
| expr_129 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000036b, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x449d7c | 65 |
| expr_131 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x449d8c | 66 |
| expr_133 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000373, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x449d8c | 67 |
| expr_135 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x449d9c | 68 |
| expr_137 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000037b, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x449d9c | 69 |
| expr_139 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x449dac | 70 |
| expr_141 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000383, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x449dac | 71 |
| expr_143 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x449dbc | 72 |
| expr_145 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000038b, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x449dbc | 73 |
| expr_147 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x449dcc | 74 |
| expr_149 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000393, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x449dcc | 75 |
| expr_151 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x449ddc | 76 |
| expr_153 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000039b, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x449ddc | 77 |
| expr_155 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x449dec | 78 |
| expr_157 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003a3, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x449dec | 79 |
| expr_159 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x449dfc | 80 |
| expr_161 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ab, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x449dfc | 81 |
| expr_163 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x449e0c | 82 |
| expr_165 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003b3, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x449e0c | 83 |
| expr_167 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x449e1c | 84 |
| expr_169 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003bb, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x449e1c | 85 |
| expr_171 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x449e2c | 86 |
| expr_173 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003c3, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x449e2c | 87 |
| expr_175 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x449e3c | 88 |
| expr_177 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003cb, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x449e3c | 89 |
| expr_179 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x449e4c | 90 |
| expr_181 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003d3, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x449e4c | 91 |
| expr_183 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x449e5c | 92 |
| expr_185 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003db, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x449e5c | 93 |
| expr_187 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x449e6c | 94 |
| expr_189 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003e3, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x449e6c | 95 |
| expr_191 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x449e7c | 96 |
| expr_193 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003eb, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x449e7c | 97 |
| expr_195 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x449e8c | 98 |
| expr_197 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003f3, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x449e8c | 99 |
| expr_199 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x449e9c | 100 |
| expr_201 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003fb, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x449e9c | 101 |
| expr_203 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x449eac | 102 |
| expr_205 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000403, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x449eac | 103 |
| expr_207 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x449ebc | 104 |
| expr_209 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000040b, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x449ebc | 105 |
| expr_211 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x449ecc | 106 |
| expr_213 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000413, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x449ecc | 107 |
| expr_215 | ExprNode | (unique, 0x10000413, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x449edc | 108 |
| expr_217 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000041b, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x449edc | 109 |
| expr_219 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x449eec | 110 |
| expr_221 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000423, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x449eec | 111 |
| expr_223 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x449efc | 112 |
| expr_225 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000042b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x449efc | 113 |
| expr_227 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x449f0c | 114 |
| expr_229 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000433, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x449f0c | 115 |
| expr_231 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x449f1c | 116 |
| expr_233 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000043b, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x449f1c | 117 |
| expr_235 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x449f2c | 118 |
| expr_237 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000443, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x449f2c | 119 |
| expr_239 | ExprNode | (unique, 0x10000443, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x449f3c | 120 |
| expr_241 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000044b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x449f3c | 121 |
| expr_243 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x449f4c | 122 |
| expr_245 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000453, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x449f4c | 123 |
| expr_247 | ExprNode | (unique, 0x10000453, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x449f5c | 124 |
| expr_249 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000045b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x449f5c | 125 |
| expr_251 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x449f6c | 126 |
| expr_253 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000463, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x449f6c | 127 |
| expr_255 | ExprNode | (unique, 0x10000463, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x449f7c | 128 |
| expr_257 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000046b, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x449f7c | 129 |
| expr_259 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x449f8c | 130 |
| expr_261 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000473, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x449f8c | 131 |
| expr_263 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x449f9c | 132 |
| expr_265 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000047b, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x449f9c | 133 |
| expr_267 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x449fac | 134 |
| expr_269 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000483, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x449fac | 135 |
| expr_271 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x449fbc | 136 |
| expr_273 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000048b, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x449fbc | 137 |
| expr_275 | ExprNode | (unique, 0x1000048b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x449fd4 | 138 |
| expr_277 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000493, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_278 | StmtNode | return | 0x449fd4 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x449fd4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000493, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x449b9c | (ram, 0x32e870, 8)((unique, 0x1000027b, 8), (register, 0x4008, 8)) |  | (ram, 0x32e870, 8), (unique, 0x1000027b, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x449b9c | (unique, 0x1000027b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x449bb8 | *((unique, 0x10000273, 8)) = (unique, 0x10000283, 8) |  | (const, 0x1b1, 4), (unique, 0x10000273, 8), (unique, 0x10000283, 8) | exact |
| 3 | 0x449bb8 | (unique, 0x1000025b, 8) = ptrsub((const, 0x0, 8), (const, 0x9254b8, 8)) | (unique, 0x1000025b, 8) | (const, 0x0, 8), (const, 0x9254b8, 8) | inferred |
| 4 | 0x449bb8 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x449bb8 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 6 | 0x449bb8 | (unique, 0x10000273, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x449bb8 | (unique, 0x10000283, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x10000283, 8) | (unique, 0x1000025b, 8) | inferred |
| 8 | 0x449bbc | (ram, 0x32beb0, 8)((unique, 0x1000028b, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000028b, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x449bbc | (unique, 0x1000028b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x449bcc | (ram, 0x32beb0, 8)((unique, 0x10000293, 8), (const, 0x7, 4), (const, 0x8, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000293, 8), (const, 0x7, 4), (cons... | inferred |
| 11 | 0x449bcc | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x449bdc | (ram, 0x32beb0, 8)((unique, 0x1000029b, 8), (const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000029b, 8), (const, 0x1, 4), (cons... | inferred |
| 13 | 0x449bdc | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x449bec | (ram, 0x32beb0, 8)((unique, 0x100002a3, 8), (const, 0x2, 4), (const, 0x3, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002a3, 8), (const, 0x2, 4), (cons... | inferred |
| 15 | 0x449bec | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x449bfc | (ram, 0x32beb0, 8)((unique, 0x100002ab, 8), (const, 0x6, 4), (const, 0x6, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002ab, 8), (const, 0x6, 4), (cons... | inferred |
| 17 | 0x449bfc | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x449c0c | (ram, 0x32beb0, 8)((unique, 0x100002b3, 8), (const, 0x3, 4), (const, 0x5, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002b3, 8), (const, 0x3, 4), (cons... | inferred |
| 19 | 0x449c0c | (unique, 0x100002b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x449c1c | (ram, 0x32beb0, 8)((unique, 0x100002bb, 8), (const, 0x5, 4), (const, 0x9, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002bb, 8), (const, 0x5, 4), (cons... | inferred |
| 21 | 0x449c1c | (unique, 0x100002bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x449c2c | (ram, 0x32beb0, 8)((unique, 0x100002c3, 8), (const, 0x5, 4), (const, 0xa, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002c3, 8), (const, 0x5, 4), (cons... | inferred |
| 23 | 0x449c2c | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x449c3c | (ram, 0x32beb0, 8)((unique, 0x100002cb, 8), (const, 0x2, 4), (const, 0x7, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002cb, 8), (const, 0x2, 4), (cons... | inferred |
| 25 | 0x449c3c | (unique, 0x100002cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x449c4c | (ram, 0x32beb0, 8)((unique, 0x100002d3, 8), (const, 0x4, 4), (const, 0x11, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002d3, 8), (const, 0x4, 4), (cons... | inferred |
| 27 | 0x449c4c | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x449c5c | (ram, 0x32beb0, 8)((unique, 0x100002db, 8), (const, 0x3, 4), (const, 0x16, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002db, 8), (const, 0x3, 4), (cons... | inferred |
| 29 | 0x449c5c | (unique, 0x100002db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x449c6c | (ram, 0x32beb0, 8)((unique, 0x100002e3, 8), (const, 0x1, 4), (const, 0x20, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002e3, 8), (const, 0x1, 4), (cons... | inferred |
| 31 | 0x449c6c | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x449c7c | (ram, 0x32beb0, 8)((unique, 0x100002eb, 8), (const, 0x6, 4), (const, 0x21, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002eb, 8), (const, 0x6, 4), (cons... | inferred |
| 33 | 0x449c7c | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x449c8c | (ram, 0x32beb0, 8)((unique, 0x100002f3, 8), (const, 0x2, 4), (const, 0x22, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002f3, 8), (const, 0x2, 4), (cons... | inferred |
| 35 | 0x449c8c | (unique, 0x100002f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x449c9c | (ram, 0x32beb0, 8)((unique, 0x100002fb, 8), (const, 0x0, 4), (const, 0x23, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002fb, 8), (const, 0x0, 4), (cons... | inferred |
| 37 | 0x449c9c | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x449cac | (ram, 0x32beb0, 8)((unique, 0x10000303, 8), (const, 0x7, 4), (const, 0x24, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000303, 8), (const, 0x7, 4), (cons... | inferred |
| 39 | 0x449cac | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x449cbc | (ram, 0x32beb0, 8)((unique, 0x1000030b, 8), (const, 0x0, 4), (const, 0x25, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000030b, 8), (const, 0x0, 4), (cons... | inferred |
| 41 | 0x449cbc | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x449ccc | (ram, 0x32beb0, 8)((unique, 0x10000313, 8), (const, 0x40, 4), (const, 0x18, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000313, 8), (const, 0x40, 4), (con... | inferred |
| 43 | 0x449ccc | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x449cdc | (ram, 0x32beb0, 8)((unique, 0x1000031b, 8), (const, 0x41, 4), (const, 0x19, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000031b, 8), (const, 0x41, 4), (con... | inferred |
| 45 | 0x449cdc | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x449cec | (ram, 0x32beb0, 8)((unique, 0x10000323, 8), (const, 0x42, 4), (const, 0x1c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000323, 8), (const, 0x42, 4), (con... | inferred |
| 47 | 0x449cec | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x449cfc | (ram, 0x32beb0, 8)((unique, 0x1000032b, 8), (const, 0x43, 4), (const, 0x1d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000032b, 8), (const, 0x43, 4), (con... | inferred |
| 49 | 0x449cfc | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x449d0c | (ram, 0x32beb0, 8)((unique, 0x10000333, 8), (const, 0x40, 4), (const, 0x1e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000333, 8), (const, 0x40, 4), (con... | inferred |
| 51 | 0x449d0c | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x449d1c | (ram, 0x32beb0, 8)((unique, 0x1000033b, 8), (const, 0x41, 4), (const, 0x1f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000033b, 8), (const, 0x41, 4), (con... | inferred |
| 53 | 0x449d1c | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x449d2c | (ram, 0x32beb0, 8)((unique, 0x10000343, 8), (const, 0x1, 4), (const, 0x28, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000343, 8), (const, 0x1, 4), (cons... | inferred |
| 55 | 0x449d2c | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x449d3c | (ram, 0x32beb0, 8)((unique, 0x1000034b, 8), (const, 0x4, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000034b, 8), (const, 0x4, 4), (cons... | inferred |
| 57 | 0x449d3c | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x449d4c | (ram, 0x32beb0, 8)((unique, 0x10000353, 8), (const, 0x0, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000353, 8), (const, 0x0, 4), (cons... | inferred |
| 59 | 0x449d4c | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x449d5c | (ram, 0x32beb0, 8)((unique, 0x1000035b, 8), (const, 0x41, 4), (const, 0x2e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000035b, 8), (const, 0x41, 4), (con... | inferred |
| 61 | 0x449d5c | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x449d6c | (ram, 0x32beb0, 8)((unique, 0x10000363, 8), (const, 0x41, 4), (const, 0x2f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000363, 8), (const, 0x41, 4), (con... | inferred |
| 63 | 0x449d6c | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x449d7c | (ram, 0x32beb0, 8)((unique, 0x1000036b, 8), (const, 0x40, 4), (const, 0x30, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000036b, 8), (const, 0x40, 4), (con... | inferred |
| 65 | 0x449d7c | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x449d8c | (ram, 0x32beb0, 8)((unique, 0x10000373, 8), (const, 0x40, 4), (const, 0x31, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000373, 8), (const, 0x40, 4), (con... | inferred |
| 67 | 0x449d8c | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x449d9c | (ram, 0x32beb0, 8)((unique, 0x1000037b, 8), (const, 0x1, 4), (const, 0x32, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000037b, 8), (const, 0x1, 4), (cons... | inferred |
| 69 | 0x449d9c | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x449dac | (ram, 0x32beb0, 8)((unique, 0x10000383, 8), (const, 0x3, 4), (const, 0x33, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000383, 8), (const, 0x3, 4), (cons... | inferred |
| 71 | 0x449dac | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x449dbc | (ram, 0x32beb0, 8)((unique, 0x1000038b, 8), (const, 0x6, 4), (const, 0x34, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000038b, 8), (const, 0x6, 4), (cons... | inferred |
| 73 | 0x449dbc | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x449dcc | (ram, 0x32beb0, 8)((unique, 0x10000393, 8), (const, 0x1, 4), (const, 0x35, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000393, 8), (const, 0x1, 4), (cons... | inferred |
| 75 | 0x449dcc | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x449ddc | (ram, 0x32beb0, 8)((unique, 0x1000039b, 8), (const, 0x2, 4), (const, 0x36, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000039b, 8), (const, 0x2, 4), (cons... | inferred |
| 77 | 0x449ddc | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x449dec | (ram, 0x32beb0, 8)((unique, 0x100003a3, 8), (const, 0x0, 4), (const, 0x37, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003a3, 8), (const, 0x0, 4), (cons... | inferred |
| 79 | 0x449dec | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x449dfc | (ram, 0x32beb0, 8)((unique, 0x100003ab, 8), (const, 0x0, 4), (const, 0x38, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ab, 8), (const, 0x0, 4), (cons... | inferred |
| 81 | 0x449dfc | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x449e0c | (ram, 0x32beb0, 8)((unique, 0x100003b3, 8), (const, 0x3, 4), (const, 0x39, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003b3, 8), (const, 0x3, 4), (cons... | inferred |
| 83 | 0x449e0c | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x449e1c | (ram, 0x32beb0, 8)((unique, 0x100003bb, 8), (const, 0x1, 4), (const, 0x3b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003bb, 8), (const, 0x1, 4), (cons... | inferred |
| 85 | 0x449e1c | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x449e2c | (ram, 0x32beb0, 8)((unique, 0x100003c3, 8), (const, 0x4, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003c3, 8), (const, 0x4, 4), (cons... | inferred |
| 87 | 0x449e2c | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x449e3c | (ram, 0x32beb0, 8)((unique, 0x100003cb, 8), (const, 0x0, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003cb, 8), (const, 0x0, 4), (cons... | inferred |
| 89 | 0x449e3c | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x449e4c | (ram, 0x32beb0, 8)((unique, 0x100003d3, 8), (const, 0x1, 4), (const, 0x41, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003d3, 8), (const, 0x1, 4), (cons... | inferred |
| 91 | 0x449e4c | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x449e5c | (ram, 0x32beb0, 8)((unique, 0x100003db, 8), (const, 0x5, 4), (const, 0x42, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003db, 8), (const, 0x5, 4), (cons... | inferred |
| 93 | 0x449e5c | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x449e6c | (ram, 0x32beb0, 8)((unique, 0x100003e3, 8), (const, 0x0, 4), (const, 0x43, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003e3, 8), (const, 0x0, 4), (cons... | inferred |
| 95 | 0x449e6c | (unique, 0x100003e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x449e7c | (ram, 0x32beb0, 8)((unique, 0x100003eb, 8), (const, 0x5, 4), (const, 0x45, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003eb, 8), (const, 0x5, 4), (cons... | inferred |
| 97 | 0x449e7c | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x449e8c | (ram, 0x32beb0, 8)((unique, 0x100003f3, 8), (const, 0x3, 4), (const, 0x44, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003f3, 8), (const, 0x3, 4), (cons... | inferred |
| 99 | 0x449e8c | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x449e9c | (ram, 0x32beb0, 8)((unique, 0x100003fb, 8), (const, 0x40, 4), (const, 0x46, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003fb, 8), (const, 0x40, 4), (con... | inferred |
| 101 | 0x449e9c | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x449eac | (ram, 0x32beb0, 8)((unique, 0x10000403, 8), (const, 0x0, 4), (const, 0x47, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000403, 8), (const, 0x0, 4), (cons... | inferred |
| 103 | 0x449eac | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x449ebc | (ram, 0x32beb0, 8)((unique, 0x1000040b, 8), (const, 0x6, 4), (const, 0x48, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000040b, 8), (const, 0x6, 4), (cons... | inferred |
| 105 | 0x449ebc | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x449ecc | (ram, 0x32beb0, 8)((unique, 0x10000413, 8), (const, 0x7, 4), (const, 0x49, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000413, 8), (const, 0x7, 4), (cons... | inferred |
| 107 | 0x449ecc | (unique, 0x10000413, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000413, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x449edc | (ram, 0x32beb0, 8)((unique, 0x1000041b, 8), (const, 0x7, 4), (const, 0x4a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000041b, 8), (const, 0x7, 4), (cons... | inferred |
| 109 | 0x449edc | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x449eec | (ram, 0x32beb0, 8)((unique, 0x10000423, 8), (const, 0x2, 4), (const, 0x4b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000423, 8), (const, 0x2, 4), (cons... | inferred |
| 111 | 0x449eec | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x449efc | (ram, 0x32beb0, 8)((unique, 0x1000042b, 8), (const, 0x0, 4), (const, 0x4c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000042b, 8), (const, 0x0, 4), (cons... | inferred |
| 113 | 0x449efc | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x449f0c | (ram, 0x32beb0, 8)((unique, 0x10000433, 8), (const, 0x1, 4), (const, 0x4d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000433, 8), (const, 0x1, 4), (cons... | inferred |
| 115 | 0x449f0c | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x449f1c | (ram, 0x32beb0, 8)((unique, 0x1000043b, 8), (const, 0x1, 4), (const, 0x4e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000043b, 8), (const, 0x1, 4), (cons... | inferred |
| 117 | 0x449f1c | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x449f2c | (ram, 0x32beb0, 8)((unique, 0x10000443, 8), (const, 0x2, 4), (const, 0x4f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000443, 8), (const, 0x2, 4), (cons... | inferred |
| 119 | 0x449f2c | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x449f3c | (ram, 0x32beb0, 8)((unique, 0x1000044b, 8), (const, 0x0, 4), (const, 0x52, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000044b, 8), (const, 0x0, 4), (cons... | inferred |
| 121 | 0x449f3c | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x449f4c | (ram, 0x32beb0, 8)((unique, 0x10000453, 8), (const, 0x9, 4), (const, 0x55, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000453, 8), (const, 0x9, 4), (cons... | inferred |
| 123 | 0x449f4c | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x449f5c | (ram, 0x32beb0, 8)((unique, 0x1000045b, 8), (const, 0x0, 4), (const, 0x58, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000045b, 8), (const, 0x0, 4), (cons... | inferred |
| 125 | 0x449f5c | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x449f6c | (ram, 0x32beb0, 8)((unique, 0x10000463, 8), (const, 0x1, 4), (const, 0x59, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000463, 8), (const, 0x1, 4), (cons... | inferred |
| 127 | 0x449f6c | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x449f7c | (ram, 0x32beb0, 8)((unique, 0x1000046b, 8), (const, 0x1, 4), (const, 0x5e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000046b, 8), (const, 0x1, 4), (cons... | inferred |
| 129 | 0x449f7c | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x449f8c | (ram, 0x32beb0, 8)((unique, 0x10000473, 8), (const, 0x6, 4), (const, 0x60, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000473, 8), (const, 0x6, 4), (cons... | inferred |
| 131 | 0x449f8c | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x449f9c | (ram, 0x32beb0, 8)((unique, 0x1000047b, 8), (const, 0x7, 4), (const, 0x61, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000047b, 8), (const, 0x7, 4), (cons... | inferred |
| 133 | 0x449f9c | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x449fac | (ram, 0x32beb0, 8)((unique, 0x10000483, 8), (const, 0x6, 4), (const, 0x64, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000483, 8), (const, 0x6, 4), (cons... | inferred |
| 135 | 0x449fac | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 136 | 0x449fbc | (ram, 0x32beb0, 8)((unique, 0x1000048b, 8), (const, 0x7, 4), (const, 0x65, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000048b, 8), (const, 0x7, 4), (cons... | inferred |
| 137 | 0x449fbc | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x449fd4 | (ram, 0x32beb0, 8)((unique, 0x10000493, 8), (const, 0x6, 4), (const, 0x67, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000493, 8), (const, 0x6, 4), (cons... | inferred |
| 139 | 0x449fd4 | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x449fd4 | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x449b8c\n0x449fd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449b8c | 0x449fd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x449b8c\n0x449fd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x449b8c | 0x449fd7 | 275 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDJoystickMogaPocket * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e870, 8) |
| global_write | addr: (unique, 0x10000273, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |
| call_arg | callee: (ram, 0x32beb0, 8) |

## Call Graph

```mermaid
flowchart LR
    CHIDJoystickMogaPocket["CHIDJoystickMogaPocket"]
    CHIDJoystickMogaPocket_caller["CHIDJoystickMogaPocket"]
    CHIDJoystickMogaPocket_caller --> CHIDJoystickMogaPocket
    CHIDJoystick_callee["CHIDJoystick"]
    CHIDJoystickMogaPocket -->|"call"| CHIDJoystick_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickMogaPocket -->|"call"| AddMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystickMogaPocket` | `CHIDJoystickMogaPocket` | `0x32fb00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x32e870` | `0x449b9c` | No | Yes | CHIDJoystick |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449bbc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449bcc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449bdc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449bec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449bfc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c6c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449c9c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449cac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449cbc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449ccc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449cdc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449cec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449cfc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d6c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449d9c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449dac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449dbc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449dcc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449ddc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449dec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449dfc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e6c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449e9c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449eac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449ebc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449ecc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449edc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449eec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449efc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f6c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449f9c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449fac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449fbc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449fd4` | No | Yes | AddMapping |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948e30` | — | — | DATA | No | Yes |
| `0x32fb0c` | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | COMPUTED_CALL | Yes | Yes |
| `0x86e510` | — | — | INDIRECTION | No | Yes |
| `0x8a6630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystickMogaPocket::CHIDJoystickMogaPocket | CHIDJoystickMogaPocket | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickMogaPocket`

```mermaid
classDiagram
    class CHIDJoystickMogaPocket {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickMogaPocket()
        CHIDJoystickMogaPocket()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickMogaPocket()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9254a8`
