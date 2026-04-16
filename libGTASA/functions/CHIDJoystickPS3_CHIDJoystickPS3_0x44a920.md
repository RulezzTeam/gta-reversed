# Function: `CHIDJoystickPS3`

> **Qualified Name:** `CHIDJoystickPS3::CHIDJoystickPS3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a920` |
| **Signature** | `void CHIDJoystickPS3(CHIDJoystickPS3 * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickPS3` |
| **Class** | `CHIDJoystickPS3` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 371 |
| **Body Range** | `0x44a920` .. `0x44aeeb` |

## Function Metadata

**Comment:**

HIDJoystickPS3.cpp:13
DWARF DIE: 2a781f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDJoystickPS3(CHIDJoystickPS3 * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44a920
 * Qualified namespace: CHIDJoystickPS3
 * Class / struct (namespace): CHIDJoystickPS3
 * Signature: void CHIDJoystickPS3(CHIDJoystickPS3 * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystick @ 0x32e870 | CHIDJoystick
 * CALLEE: AddMapping @ 0x32beb0 | CHIDJoystick
 * TYPE: CHIDJoystickPS3 * | CHIDJoystickPS3
 * TYPE: char * | char
 */

/* HIDJoystickPS3.cpp:13
   DWARF DIE: 2a781f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDJoystickPS3(CHIDJoystickPS3 * this, char * pszIconSprite) */

void __thiscall CHIDJoystickPS3::CHIDJoystickPS3(CHIDJoystickPS3 *this,char *pszIconSprite)

{
  CHIDJoystick::CHIDJoystick(&this->super_CHIDJoystick,pszIconSprite);
  (this->super_CHIDJoystick).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_00925638;
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_SPRINT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ACCELERATE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_JUMP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_BRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_ENTER_CAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_CAMERA_CLOSER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_CAMERA_FARTHER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,8,HID_MAPPING_RADIO_PREV_STATION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_RADIO_NEXT_STATION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_VITAL_STATS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_PREV_WEAPON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_HANDBRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_NEXT_WEAPON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xc,HID_MAPPING_CROUCH);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xc,HID_MAPPING_HORN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xd,HID_MAPPING_PED_LOOK_BACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,4,HID_MAPPING_RADAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_VEHICLE_LOOK_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_VEHICLE_LOOK_RIGHT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_MISSION_START_AND_CANCEL);
  CHIDJoystick::AddMapping
            (&this->super_CHIDJoystick,0xd,HID_MAPPING_MISSION_START_AND_CANCEL_VIGILANTE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_AUTO_HYDRAULICS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_SWAP_WEAPONS_AND_PURCHASE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_WEAPON_ZOOM_IN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_WEAPON_ZOOM_OUT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_ENTER_AND_EXIT_TARGETING);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_VEHICLE_BOMB);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_TURRET_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_TURRET_RIGHT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x40,HID_MAPPING_VEHICLE_STEER_X);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x41,HID_MAPPING_VEHICLE_STEER_Y);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x42,HID_MAPPING_LOOK_X);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x43,HID_MAPPING_LOOK_Y);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x40,HID_MAPPING_PED_MOVE_X);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x41,HID_MAPPING_PED_MOVE_Y);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_MAGNET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,4,HID_MAPPING_SKIP_CUTSCENE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_SKIP_CUTSCENE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_GANG_RECRUIT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xb,HID_MAPPING_GANG_IGNORE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,8,HID_MAPPING_GANG_FOLLOW);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_GANG_HOLD_POSITION);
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
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_GRAB);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_STINGER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_MENU_DOWN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,8,HID_MAPPING_MENU_UP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_MENU_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xb,HID_MAPPING_MENU_RIGHT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,4,HID_MAPPING_MENU_ACCEPT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_MENU_ACCEPT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_MENU_BACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_MENU_MAP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ARCADE_BUTTON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_ARCADE_RESET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_ARCADE_POWER_OFF);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x40,HID_MAPPING_ARCADE_JOYSTICK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_GYM_ACTION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_GYM_EASIER_LEVEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xb,HID_MAPPING_GYM_HARDER_LEVEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_BLACK_JACK_SPLIT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_BLACK_JACK_DOUBLE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_BLACK_JACK_HIT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_BLACK_JACK_STAND);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_PLACE_BET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_REMOVE_BET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_WAYPOINT_BLIP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,8,HID_MAPPING_HELICOPTER_MAGNET_UP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_HELICOPTER_MAGNET_DOWN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xd,HID_MAPPING_LOCK_HYDRAULICS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_FLIGHT_PRIMARY_ATTACK);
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
| 0 | `0x44a930` | **CALL** | `` | `(ram, 0x32e870, 8), (unique, 0x10000353, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x44a930` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x44a94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000034b, 8), (unique, 0x1000035b, 8)` | Store value to memory address |
| 3 | `0x44a94c` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(const, 0x0, 8), (const, 0x925638, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x44a94c` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x44a94c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x1000033b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x44a94c` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x44a94c` | **CAST** | `(unique, 0x1000035b, 8)` | `(unique, 0x10000333, 8)` | Type cast without changing bit representation |
| 8 | `0x44a950` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000363, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x44a950` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x44a960` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000036b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 11 | `0x44a960` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x44a970` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000373, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 13 | `0x44a970` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x44a980` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000037b, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 15 | `0x44a980` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x44a990` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000383, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 17 | `0x44a990` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x44a9a0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000038b, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 19 | `0x44a9a0` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x44a9b0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000393, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 21 | `0x44a9b0` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x44a9c0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000039b, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 23 | `0x44a9c0` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x44a9d0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003a3, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 25 | `0x44a9d0` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x44a9e0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ab, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 27 | `0x44a9e0` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x44a9f0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003b3, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 29 | `0x44a9f0` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x44aa00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003bb, 8), (const, 0x44, 4), (const...` | Direct function call |
| 31 | `0x44aa00` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x44aa10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003c3, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 33 | `0x44aa10` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x44aa20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003cb, 8), (const, 0x45, 4), (const...` | Direct function call |
| 35 | `0x44aa20` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x44aa30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003d3, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 37 | `0x44aa30` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x44aa40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003db, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 39 | `0x44aa40` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x44aa50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003e3, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 41 | `0x44aa50` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x44aa60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003eb, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 43 | `0x44aa60` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x44aa70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003f3, 8), (const, 0x44, 4), (const...` | Direct function call |
| 45 | `0x44aa70` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x44aa80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003fb, 8), (const, 0x45, 4), (const...` | Direct function call |
| 47 | `0x44aa80` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x44aa90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000403, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 49 | `0x44aa90` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x44aaa0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000040b, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 51 | `0x44aaa0` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x44aab0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000413, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 53 | `0x44aab0` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x44aac0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000041b, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 55 | `0x44aac0` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x44aad0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000423, 8), (const, 0x44, 4), (const...` | Direct function call |
| 57 | `0x44aad0` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x44aae0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000042b, 8), (const, 0x45, 4), (const...` | Direct function call |
| 59 | `0x44aae0` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x44aaf0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000433, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 61 | `0x44aaf0` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x44ab00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000043b, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 63 | `0x44ab00` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x44ab10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000443, 8), (const, 0x44, 4), (const...` | Direct function call |
| 65 | `0x44ab10` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x44ab20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000044b, 8), (const, 0x45, 4), (const...` | Direct function call |
| 67 | `0x44ab20` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x44ab30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000453, 8), (const, 0x40, 4), (const...` | Direct function call |
| 69 | `0x44ab30` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x44ab40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000045b, 8), (const, 0x41, 4), (const...` | Direct function call |
| 71 | `0x44ab40` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x44ab50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000463, 8), (const, 0x42, 4), (const...` | Direct function call |
| 73 | `0x44ab50` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x44ab60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000046b, 8), (const, 0x43, 4), (const...` | Direct function call |
| 75 | `0x44ab60` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x44ab70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000473, 8), (const, 0x40, 4), (const...` | Direct function call |
| 77 | `0x44ab70` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x44ab80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000047b, 8), (const, 0x41, 4), (const...` | Direct function call |
| 79 | `0x44ab80` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x44ab90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000483, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 81 | `0x44ab90` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x44aba0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000048b, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 83 | `0x44aba0` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x44abb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000493, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 85 | `0x44abb0` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x44abc0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000049b, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 87 | `0x44abc0` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x44abd0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004a3, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 89 | `0x44abd0` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x44abe0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004ab, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 91 | `0x44abe0` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x44abf0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004b3, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 93 | `0x44abf0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x44ac00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004bb, 8), (const, 0x41, 4), (const...` | Direct function call |
| 95 | `0x44ac00` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x44ac10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004c3, 8), (const, 0x41, 4), (const...` | Direct function call |
| 97 | `0x44ac10` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x44ac20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004cb, 8), (const, 0x40, 4), (const...` | Direct function call |
| 99 | `0x44ac20` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x44ac30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004d3, 8), (const, 0x40, 4), (const...` | Direct function call |
| 101 | `0x44ac30` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x44ac40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004db, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 103 | `0x44ac40` | **PTRSUB** | `(unique, 0x100004db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x44ac50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004e3, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 105 | `0x44ac50` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x44ac60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004eb, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 107 | `0x44ac60` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x44ac70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004f3, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 109 | `0x44ac70` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x44ac80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004fb, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 111 | `0x44ac80` | **PTRSUB** | `(unique, 0x100004fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x44ac90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000503, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 113 | `0x44ac90` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x44aca0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000050b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 115 | `0x44aca0` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x44acb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000513, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 117 | `0x44acb0` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x44acc0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000051b, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 119 | `0x44acc0` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x44acd0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000523, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 121 | `0x44acd0` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x44ace0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000052b, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 123 | `0x44ace0` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x44acf0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000533, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 125 | `0x44acf0` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x44ad00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000053b, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 127 | `0x44ad00` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x44ad10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000543, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 129 | `0x44ad10` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x44ad20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000054b, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 131 | `0x44ad20` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x44ad30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000553, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 133 | `0x44ad30` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x44ad40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000055b, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 135 | `0x44ad40` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x44ad50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000563, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 137 | `0x44ad50` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x44ad60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000056b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 139 | `0x44ad60` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x44ad70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000573, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 141 | `0x44ad70` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x44ad80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000057b, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 143 | `0x44ad80` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x44ad90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000583, 8), (const, 0x40, 4), (const...` | Direct function call |
| 145 | `0x44ad90` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x44ada0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000058b, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 147 | `0x44ada0` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x44adb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000593, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 149 | `0x44adb0` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x44adc0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000059b, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 151 | `0x44adc0` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x44add0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005a3, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 153 | `0x44add0` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x44ade0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005ab, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 155 | `0x44ade0` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x44adf0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005b3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 157 | `0x44adf0` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x44ae00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005bb, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 159 | `0x44ae00` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x44ae10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005c3, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 161 | `0x44ae10` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x44ae20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005cb, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 163 | `0x44ae20` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x44ae30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005d3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 165 | `0x44ae30` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x44ae40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005db, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 167 | `0x44ae40` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x44ae50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005e3, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 169 | `0x44ae50` | **PTRSUB** | `(unique, 0x100005e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x44ae60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005eb, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 171 | `0x44ae60` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x44ae70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005f3, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 173 | `0x44ae70` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x44ae80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005fb, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 175 | `0x44ae80` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x44ae90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000603, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 177 | `0x44ae90` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x44aea0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000060b, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 179 | `0x44aea0` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x44aeb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000613, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 181 | `0x44aeb0` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x44aec0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000061b, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 183 | `0x44aec0` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x44aed0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000623, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 185 | `0x44aed0` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x44aee8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000062b, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 187 | `0x44aee8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 188 | `0x44aee8` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 1982 | 2076 | 94 |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystickPS3 * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 93

## Decompiler AST

Nodes: 380 | Edges: 379

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44a920 | — |
| stmt_0 | StmtNode | call | 0x44a930 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e870, 8), (unique, 0x10000353, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x44a930 | 1 |
| expr_3 | ExprNode | (unique, 0x10000353, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x44a94c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000034b, 8), (unique, 0x1000035b, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x44a94c | 3 |
| expr_7 | ExprNode | (unique, 0x10000333, 8) (const, 0x0, 8), (const, 0x925638, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x44a94c | 4 |
| expr_9 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x44a94c | 5 |
| expr_11 | ExprNode | (unique, 0x10000343, 8) (unique, 0x1000033b, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x44a94c | 6 |
| expr_13 | ExprNode | (unique, 0x1000034b, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x44a94c | 7 |
| expr_15 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x10000333, 8) | — | — |
| stmt_16 | StmtNode | call | 0x44a950 | 8 |
| expr_17 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000363, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x44a950 | 9 |
| expr_19 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x44a960 | 10 |
| expr_21 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000036b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x44a960 | 11 |
| expr_23 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x44a970 | 12 |
| expr_25 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000373, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x44a970 | 13 |
| expr_27 | ExprNode | (unique, 0x10000373, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x44a980 | 14 |
| expr_29 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000037b, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x44a980 | 15 |
| expr_31 | ExprNode | (unique, 0x1000037b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x44a990 | 16 |
| expr_33 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000383, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x44a990 | 17 |
| expr_35 | ExprNode | (unique, 0x10000383, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x44a9a0 | 18 |
| expr_37 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000038b, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x44a9a0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x44a9b0 | 20 |
| expr_41 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000393, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x44a9b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x44a9c0 | 22 |
| expr_45 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000039b, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x44a9c0 | 23 |
| expr_47 | ExprNode | (unique, 0x1000039b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x44a9d0 | 24 |
| expr_49 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003a3, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x44a9d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x44a9e0 | 26 |
| expr_53 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ab, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x44a9e0 | 27 |
| expr_55 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x44a9f0 | 28 |
| expr_57 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003b3, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x44a9f0 | 29 |
| expr_59 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x44aa00 | 30 |
| expr_61 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003bb, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x44aa00 | 31 |
| expr_63 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x44aa10 | 32 |
| expr_65 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003c3, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x44aa10 | 33 |
| expr_67 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x44aa20 | 34 |
| expr_69 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003cb, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x44aa20 | 35 |
| expr_71 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x44aa30 | 36 |
| expr_73 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003d3, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x44aa30 | 37 |
| expr_75 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x44aa40 | 38 |
| expr_77 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003db, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x44aa40 | 39 |
| expr_79 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x44aa50 | 40 |
| expr_81 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003e3, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x44aa50 | 41 |
| expr_83 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x44aa60 | 42 |
| expr_85 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003eb, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x44aa60 | 43 |
| expr_87 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x44aa70 | 44 |
| expr_89 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003f3, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x44aa70 | 45 |
| expr_91 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x44aa80 | 46 |
| expr_93 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003fb, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x44aa80 | 47 |
| expr_95 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x44aa90 | 48 |
| expr_97 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000403, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x44aa90 | 49 |
| expr_99 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x44aaa0 | 50 |
| expr_101 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000040b, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x44aaa0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x44aab0 | 52 |
| expr_105 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000413, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x44aab0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000413, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x44aac0 | 54 |
| expr_109 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000041b, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x44aac0 | 55 |
| expr_111 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x44aad0 | 56 |
| expr_113 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000423, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x44aad0 | 57 |
| expr_115 | ExprNode | (unique, 0x10000423, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x44aae0 | 58 |
| expr_117 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000042b, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x44aae0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x44aaf0 | 60 |
| expr_121 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000433, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x44aaf0 | 61 |
| expr_123 | ExprNode | (unique, 0x10000433, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x44ab00 | 62 |
| expr_125 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000043b, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x44ab00 | 63 |
| expr_127 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x44ab10 | 64 |
| expr_129 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000443, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x44ab10 | 65 |
| expr_131 | ExprNode | (unique, 0x10000443, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x44ab20 | 66 |
| expr_133 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000044b, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x44ab20 | 67 |
| expr_135 | ExprNode | (unique, 0x1000044b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x44ab30 | 68 |
| expr_137 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000453, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x44ab30 | 69 |
| expr_139 | ExprNode | (unique, 0x10000453, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x44ab40 | 70 |
| expr_141 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000045b, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x44ab40 | 71 |
| expr_143 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x44ab50 | 72 |
| expr_145 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000463, 8), (const, 0x42, 4), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x44ab50 | 73 |
| expr_147 | ExprNode | (unique, 0x10000463, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x44ab60 | 74 |
| expr_149 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000046b, 8), (const, 0x43, 4), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x44ab60 | 75 |
| expr_151 | ExprNode | (unique, 0x1000046b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x44ab70 | 76 |
| expr_153 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000473, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x44ab70 | 77 |
| expr_155 | ExprNode | (unique, 0x10000473, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x44ab80 | 78 |
| expr_157 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000047b, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x44ab80 | 79 |
| expr_159 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x44ab90 | 80 |
| expr_161 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000483, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x44ab90 | 81 |
| expr_163 | ExprNode | (unique, 0x10000483, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x44aba0 | 82 |
| expr_165 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000048b, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x44aba0 | 83 |
| expr_167 | ExprNode | (unique, 0x1000048b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x44abb0 | 84 |
| expr_169 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000493, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x44abb0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000493, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x44abc0 | 86 |
| expr_173 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000049b, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x44abc0 | 87 |
| expr_175 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x44abd0 | 88 |
| expr_177 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004a3, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x44abd0 | 89 |
| expr_179 | ExprNode | (unique, 0x100004a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x44abe0 | 90 |
| expr_181 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004ab, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x44abe0 | 91 |
| expr_183 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x44abf0 | 92 |
| expr_185 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004b3, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x44abf0 | 93 |
| expr_187 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x44ac00 | 94 |
| expr_189 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004bb, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x44ac00 | 95 |
| expr_191 | ExprNode | (unique, 0x100004bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x44ac10 | 96 |
| expr_193 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004c3, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x44ac10 | 97 |
| expr_195 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x44ac20 | 98 |
| expr_197 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004cb, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x44ac20 | 99 |
| expr_199 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x44ac30 | 100 |
| expr_201 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004d3, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x44ac30 | 101 |
| expr_203 | ExprNode | (unique, 0x100004d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x44ac40 | 102 |
| expr_205 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004db, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x44ac40 | 103 |
| expr_207 | ExprNode | (unique, 0x100004db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x44ac50 | 104 |
| expr_209 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004e3, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x44ac50 | 105 |
| expr_211 | ExprNode | (unique, 0x100004e3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x44ac60 | 106 |
| expr_213 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004eb, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x44ac60 | 107 |
| expr_215 | ExprNode | (unique, 0x100004eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x44ac70 | 108 |
| expr_217 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004f3, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x44ac70 | 109 |
| expr_219 | ExprNode | (unique, 0x100004f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x44ac80 | 110 |
| expr_221 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004fb, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x44ac80 | 111 |
| expr_223 | ExprNode | (unique, 0x100004fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x44ac90 | 112 |
| expr_225 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000503, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x44ac90 | 113 |
| expr_227 | ExprNode | (unique, 0x10000503, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x44aca0 | 114 |
| expr_229 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000050b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x44aca0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000050b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x44acb0 | 116 |
| expr_233 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000513, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x44acb0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000513, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x44acc0 | 118 |
| expr_237 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000051b, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x44acc0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x44acd0 | 120 |
| expr_241 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000523, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x44acd0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000523, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x44ace0 | 122 |
| expr_245 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000052b, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x44ace0 | 123 |
| expr_247 | ExprNode | (unique, 0x1000052b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x44acf0 | 124 |
| expr_249 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000533, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x44acf0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000533, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x44ad00 | 126 |
| expr_253 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000053b, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x44ad00 | 127 |
| expr_255 | ExprNode | (unique, 0x1000053b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x44ad10 | 128 |
| expr_257 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000543, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x44ad10 | 129 |
| expr_259 | ExprNode | (unique, 0x10000543, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x44ad20 | 130 |
| expr_261 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000054b, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x44ad20 | 131 |
| expr_263 | ExprNode | (unique, 0x1000054b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x44ad30 | 132 |
| expr_265 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000553, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x44ad30 | 133 |
| expr_267 | ExprNode | (unique, 0x10000553, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x44ad40 | 134 |
| expr_269 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000055b, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x44ad40 | 135 |
| expr_271 | ExprNode | (unique, 0x1000055b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x44ad50 | 136 |
| expr_273 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000563, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x44ad50 | 137 |
| expr_275 | ExprNode | (unique, 0x10000563, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x44ad60 | 138 |
| expr_277 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000056b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x44ad60 | 139 |
| expr_279 | ExprNode | (unique, 0x1000056b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x44ad70 | 140 |
| expr_281 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000573, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x44ad70 | 141 |
| expr_283 | ExprNode | (unique, 0x10000573, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x44ad80 | 142 |
| expr_285 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000057b, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x44ad80 | 143 |
| expr_287 | ExprNode | (unique, 0x1000057b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x44ad90 | 144 |
| expr_289 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000583, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x44ad90 | 145 |
| expr_291 | ExprNode | (unique, 0x10000583, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x44ada0 | 146 |
| expr_293 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000058b, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x44ada0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000058b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x44adb0 | 148 |
| expr_297 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000593, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x44adb0 | 149 |
| expr_299 | ExprNode | (unique, 0x10000593, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x44adc0 | 150 |
| expr_301 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000059b, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x44adc0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000059b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x44add0 | 152 |
| expr_305 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005a3, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x44add0 | 153 |
| expr_307 | ExprNode | (unique, 0x100005a3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | call | 0x44ade0 | 154 |
| expr_309 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005ab, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x44ade0 | 155 |
| expr_311 | ExprNode | (unique, 0x100005ab, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x44adf0 | 156 |
| expr_313 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005b3, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_314 | StmtNode | assignment | 0x44adf0 | 157 |
| expr_315 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x44ae00 | 158 |
| expr_317 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005bb, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_318 | StmtNode | assignment | 0x44ae00 | 159 |
| expr_319 | ExprNode | (unique, 0x100005bb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x44ae10 | 160 |
| expr_321 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005c3, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x44ae10 | 161 |
| expr_323 | ExprNode | (unique, 0x100005c3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x44ae20 | 162 |
| expr_325 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005cb, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x44ae20 | 163 |
| expr_327 | ExprNode | (unique, 0x100005cb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x44ae30 | 164 |
| expr_329 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005d3, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x44ae30 | 165 |
| expr_331 | ExprNode | (unique, 0x100005d3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x44ae40 | 166 |
| expr_333 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005db, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x44ae40 | 167 |
| expr_335 | ExprNode | (unique, 0x100005db, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x44ae50 | 168 |
| expr_337 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005e3, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x44ae50 | 169 |
| expr_339 | ExprNode | (unique, 0x100005e3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x44ae60 | 170 |
| expr_341 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005eb, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_342 | StmtNode | assignment | 0x44ae60 | 171 |
| expr_343 | ExprNode | (unique, 0x100005eb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x44ae70 | 172 |
| expr_345 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005f3, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x44ae70 | 173 |
| expr_347 | ExprNode | (unique, 0x100005f3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x44ae80 | 174 |
| expr_349 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005fb, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x44ae80 | 175 |
| expr_351 | ExprNode | (unique, 0x100005fb, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x44ae90 | 176 |
| expr_353 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000603, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x44ae90 | 177 |
| expr_355 | ExprNode | (unique, 0x10000603, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x44aea0 | 178 |
| expr_357 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000060b, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x44aea0 | 179 |
| expr_359 | ExprNode | (unique, 0x1000060b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | call | 0x44aeb0 | 180 |
| expr_361 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000613, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x44aeb0 | 181 |
| expr_363 | ExprNode | (unique, 0x10000613, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | call | 0x44aec0 | 182 |
| expr_365 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000061b, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x44aec0 | 183 |
| expr_367 | ExprNode | (unique, 0x1000061b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | call | 0x44aed0 | 184 |
| expr_369 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000623, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_370 | StmtNode | assignment | 0x44aed0 | 185 |
| expr_371 | ExprNode | (unique, 0x10000623, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | call | 0x44aee8 | 186 |
| expr_373 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000062b, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_374 | StmtNode | return | 0x44aee8 | 187 |
| expr_375 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x44aee8 | 188 |
| expr_377 | ExprNode | (unique, 0x1000062b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x44a930 | (ram, 0x32e870, 8)((unique, 0x10000353, 8), (register, 0x4008, 8)) |  | (ram, 0x32e870, 8), (unique, 0x10000353, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x44a930 | (unique, 0x10000353, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000353, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x44a94c | *((unique, 0x1000034b, 8)) = (unique, 0x1000035b, 8) |  | (const, 0x1b1, 4), (unique, 0x1000034b, 8), (unique, 0x1000035b, 8) | exact |
| 3 | 0x44a94c | (unique, 0x10000333, 8) = ptrsub((const, 0x0, 8), (const, 0x925638, 8)) | (unique, 0x10000333, 8) | (const, 0x0, 8), (const, 0x925638, 8) | inferred |
| 4 | 0x44a94c | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x44a94c | (unique, 0x10000343, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x1000033b, 8), (const, 0x0, 8) | inferred |
| 6 | 0x44a94c | (unique, 0x1000034b, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 7 | 0x44a94c | (unique, 0x1000035b, 8) = cast((unique, 0x10000333, 8)) | (unique, 0x1000035b, 8) | (unique, 0x10000333, 8) | inferred |
| 8 | 0x44a950 | (ram, 0x32beb0, 8)((unique, 0x10000363, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000363, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x44a950 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x44a960 | (ram, 0x32beb0, 8)((unique, 0x1000036b, 8), (const, 0x0, 4), (const, 0x8, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000036b, 8), (const, 0x0, 4), (cons... | inferred |
| 11 | 0x44a960 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x44a970 | (ram, 0x32beb0, 8)((unique, 0x10000373, 8), (const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000373, 8), (const, 0x1, 4), (cons... | inferred |
| 13 | 0x44a970 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x44a980 | (ram, 0x32beb0, 8)((unique, 0x1000037b, 8), (const, 0x2, 4), (const, 0x3, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000037b, 8), (const, 0x2, 4), (cons... | inferred |
| 15 | 0x44a980 | (unique, 0x1000037b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x44a990 | (ram, 0x32beb0, 8)((unique, 0x10000383, 8), (const, 0x2, 4), (const, 0x6, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000383, 8), (const, 0x2, 4), (cons... | inferred |
| 17 | 0x44a990 | (unique, 0x10000383, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000383, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x44a9a0 | (ram, 0x32beb0, 8)((unique, 0x1000038b, 8), (const, 0x3, 4), (const, 0x5, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000038b, 8), (const, 0x3, 4), (cons... | inferred |
| 19 | 0x44a9a0 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x44a9b0 | (ram, 0x32beb0, 8)((unique, 0x10000393, 8), (const, 0x5, 4), (const, 0x9, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000393, 8), (const, 0x5, 4), (cons... | inferred |
| 21 | 0x44a9b0 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x44a9c0 | (ram, 0x32beb0, 8)((unique, 0x1000039b, 8), (const, 0x5, 4), (const, 0xa, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000039b, 8), (const, 0x5, 4), (cons... | inferred |
| 23 | 0x44a9c0 | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x44a9d0 | (ram, 0x32beb0, 8)((unique, 0x100003a3, 8), (const, 0x8, 4), (const, 0xc, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003a3, 8), (const, 0x8, 4), (cons... | inferred |
| 25 | 0x44a9d0 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x44a9e0 | (ram, 0x32beb0, 8)((unique, 0x100003ab, 8), (const, 0x9, 4), (const, 0xd, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ab, 8), (const, 0x9, 4), (cons... | inferred |
| 27 | 0x44a9e0 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x44a9f0 | (ram, 0x32beb0, 8)((unique, 0x100003b3, 8), (const, 0x6, 4), (const, 0xe, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003b3, 8), (const, 0x6, 4), (cons... | inferred |
| 29 | 0x44a9f0 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x44aa00 | (ram, 0x32beb0, 8)((unique, 0x100003bb, 8), (const, 0x44, 4), (const, 0x10, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003bb, 8), (const, 0x44, 4), (con... | inferred |
| 31 | 0x44aa00 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x44aa10 | (ram, 0x32beb0, 8)((unique, 0x100003c3, 8), (const, 0x7, 4), (const, 0x7, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003c3, 8), (const, 0x7, 4), (cons... | inferred |
| 33 | 0x44aa10 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x44aa20 | (ram, 0x32beb0, 8)((unique, 0x100003cb, 8), (const, 0x45, 4), (const, 0xf, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003cb, 8), (const, 0x45, 4), (con... | inferred |
| 35 | 0x44aa20 | (unique, 0x100003cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x44aa30 | (ram, 0x32beb0, 8)((unique, 0x100003d3, 8), (const, 0xc, 4), (const, 0x4, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003d3, 8), (const, 0xc, 4), (cons... | inferred |
| 37 | 0x44aa30 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x44aa40 | (ram, 0x32beb0, 8)((unique, 0x100003db, 8), (const, 0xc, 4), (const, 0xb, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003db, 8), (const, 0xc, 4), (cons... | inferred |
| 39 | 0x44aa40 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x44aa50 | (ram, 0x32beb0, 8)((unique, 0x100003e3, 8), (const, 0xd, 4), (const, 0x12, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003e3, 8), (const, 0xd, 4), (cons... | inferred |
| 41 | 0x44aa50 | (unique, 0x100003e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x44aa60 | (ram, 0x32beb0, 8)((unique, 0x100003eb, 8), (const, 0x4, 4), (const, 0x11, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003eb, 8), (const, 0x4, 4), (cons... | inferred |
| 43 | 0x44aa60 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x44aa70 | (ram, 0x32beb0, 8)((unique, 0x100003f3, 8), (const, 0x44, 4), (const, 0x13, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003f3, 8), (const, 0x44, 4), (con... | inferred |
| 45 | 0x44aa70 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x44aa80 | (ram, 0x32beb0, 8)((unique, 0x100003fb, 8), (const, 0x45, 4), (const, 0x14, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003fb, 8), (const, 0x45, 4), (con... | inferred |
| 47 | 0x44aa80 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x44aa90 | (ram, 0x32beb0, 8)((unique, 0x10000403, 8), (const, 0x3, 4), (const, 0x16, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000403, 8), (const, 0x3, 4), (cons... | inferred |
| 49 | 0x44aa90 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x44aaa0 | (ram, 0x32beb0, 8)((unique, 0x1000040b, 8), (const, 0xd, 4), (const, 0x17, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000040b, 8), (const, 0xd, 4), (cons... | inferred |
| 51 | 0x44aaa0 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x44aab0 | (ram, 0x32beb0, 8)((unique, 0x10000413, 8), (const, 0x1, 4), (const, 0x20, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000413, 8), (const, 0x1, 4), (cons... | inferred |
| 53 | 0x44aab0 | (unique, 0x10000413, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000413, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x44aac0 | (ram, 0x32beb0, 8)((unique, 0x1000041b, 8), (const, 0x6, 4), (const, 0x21, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000041b, 8), (const, 0x6, 4), (cons... | inferred |
| 55 | 0x44aac0 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x44aad0 | (ram, 0x32beb0, 8)((unique, 0x10000423, 8), (const, 0x44, 4), (const, 0x22, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000423, 8), (const, 0x44, 4), (con... | inferred |
| 57 | 0x44aad0 | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x44aae0 | (ram, 0x32beb0, 8)((unique, 0x1000042b, 8), (const, 0x45, 4), (const, 0x23, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000042b, 8), (const, 0x45, 4), (con... | inferred |
| 59 | 0x44aae0 | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x44aaf0 | (ram, 0x32beb0, 8)((unique, 0x10000433, 8), (const, 0x7, 4), (const, 0x24, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000433, 8), (const, 0x7, 4), (cons... | inferred |
| 61 | 0x44aaf0 | (unique, 0x10000433, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000433, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x44ab00 | (ram, 0x32beb0, 8)((unique, 0x1000043b, 8), (const, 0xa, 4), (const, 0x25, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000043b, 8), (const, 0xa, 4), (cons... | inferred |
| 63 | 0x44ab00 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x44ab10 | (ram, 0x32beb0, 8)((unique, 0x10000443, 8), (const, 0x44, 4), (const, 0x26, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000443, 8), (const, 0x44, 4), (con... | inferred |
| 65 | 0x44ab10 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x44ab20 | (ram, 0x32beb0, 8)((unique, 0x1000044b, 8), (const, 0x45, 4), (const, 0x27, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000044b, 8), (const, 0x45, 4), (con... | inferred |
| 67 | 0x44ab20 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x44ab30 | (ram, 0x32beb0, 8)((unique, 0x10000453, 8), (const, 0x40, 4), (const, 0x18, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000453, 8), (const, 0x40, 4), (con... | inferred |
| 69 | 0x44ab30 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x44ab40 | (ram, 0x32beb0, 8)((unique, 0x1000045b, 8), (const, 0x41, 4), (const, 0x19, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000045b, 8), (const, 0x41, 4), (con... | inferred |
| 71 | 0x44ab40 | (unique, 0x1000045b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x44ab50 | (ram, 0x32beb0, 8)((unique, 0x10000463, 8), (const, 0x42, 4), (const, 0x1c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000463, 8), (const, 0x42, 4), (con... | inferred |
| 73 | 0x44ab50 | (unique, 0x10000463, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000463, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x44ab60 | (ram, 0x32beb0, 8)((unique, 0x1000046b, 8), (const, 0x43, 4), (const, 0x1d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000046b, 8), (const, 0x43, 4), (con... | inferred |
| 75 | 0x44ab60 | (unique, 0x1000046b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x44ab70 | (ram, 0x32beb0, 8)((unique, 0x10000473, 8), (const, 0x40, 4), (const, 0x1e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000473, 8), (const, 0x40, 4), (con... | inferred |
| 77 | 0x44ab70 | (unique, 0x10000473, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000473, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x44ab80 | (ram, 0x32beb0, 8)((unique, 0x1000047b, 8), (const, 0x41, 4), (const, 0x1f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000047b, 8), (const, 0x41, 4), (con... | inferred |
| 79 | 0x44ab80 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x44ab90 | (ram, 0x32beb0, 8)((unique, 0x10000483, 8), (const, 0x1, 4), (const, 0x28, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000483, 8), (const, 0x1, 4), (cons... | inferred |
| 81 | 0x44ab90 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x44aba0 | (ram, 0x32beb0, 8)((unique, 0x1000048b, 8), (const, 0x4, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000048b, 8), (const, 0x4, 4), (cons... | inferred |
| 83 | 0x44aba0 | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x44abb0 | (ram, 0x32beb0, 8)((unique, 0x10000493, 8), (const, 0x0, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000493, 8), (const, 0x0, 4), (cons... | inferred |
| 85 | 0x44abb0 | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x44abc0 | (ram, 0x32beb0, 8)((unique, 0x1000049b, 8), (const, 0xa, 4), (const, 0x2a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000049b, 8), (const, 0xa, 4), (cons... | inferred |
| 87 | 0x44abc0 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x44abd0 | (ram, 0x32beb0, 8)((unique, 0x100004a3, 8), (const, 0xb, 4), (const, 0x2b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004a3, 8), (const, 0xb, 4), (cons... | inferred |
| 89 | 0x44abd0 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x44abe0 | (ram, 0x32beb0, 8)((unique, 0x100004ab, 8), (const, 0x8, 4), (const, 0x2c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004ab, 8), (const, 0x8, 4), (cons... | inferred |
| 91 | 0x44abe0 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x44abf0 | (ram, 0x32beb0, 8)((unique, 0x100004b3, 8), (const, 0x9, 4), (const, 0x2d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004b3, 8), (const, 0x9, 4), (cons... | inferred |
| 93 | 0x44abf0 | (unique, 0x100004b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x44ac00 | (ram, 0x32beb0, 8)((unique, 0x100004bb, 8), (const, 0x41, 4), (const, 0x2e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004bb, 8), (const, 0x41, 4), (con... | inferred |
| 95 | 0x44ac00 | (unique, 0x100004bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x44ac10 | (ram, 0x32beb0, 8)((unique, 0x100004c3, 8), (const, 0x41, 4), (const, 0x2f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004c3, 8), (const, 0x41, 4), (con... | inferred |
| 97 | 0x44ac10 | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x44ac20 | (ram, 0x32beb0, 8)((unique, 0x100004cb, 8), (const, 0x40, 4), (const, 0x30, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004cb, 8), (const, 0x40, 4), (con... | inferred |
| 99 | 0x44ac20 | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x44ac30 | (ram, 0x32beb0, 8)((unique, 0x100004d3, 8), (const, 0x40, 4), (const, 0x31, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004d3, 8), (const, 0x40, 4), (con... | inferred |
| 101 | 0x44ac30 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x44ac40 | (ram, 0x32beb0, 8)((unique, 0x100004db, 8), (const, 0x1, 4), (const, 0x32, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004db, 8), (const, 0x1, 4), (cons... | inferred |
| 103 | 0x44ac40 | (unique, 0x100004db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x44ac50 | (ram, 0x32beb0, 8)((unique, 0x100004e3, 8), (const, 0x3, 4), (const, 0x33, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004e3, 8), (const, 0x3, 4), (cons... | inferred |
| 105 | 0x44ac50 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x44ac60 | (ram, 0x32beb0, 8)((unique, 0x100004eb, 8), (const, 0x6, 4), (const, 0x34, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004eb, 8), (const, 0x6, 4), (cons... | inferred |
| 107 | 0x44ac60 | (unique, 0x100004eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x44ac70 | (ram, 0x32beb0, 8)((unique, 0x100004f3, 8), (const, 0x1, 4), (const, 0x35, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004f3, 8), (const, 0x1, 4), (cons... | inferred |
| 109 | 0x44ac70 | (unique, 0x100004f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x44ac80 | (ram, 0x32beb0, 8)((unique, 0x100004fb, 8), (const, 0x2, 4), (const, 0x36, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004fb, 8), (const, 0x2, 4), (cons... | inferred |
| 111 | 0x44ac80 | (unique, 0x100004fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x44ac90 | (ram, 0x32beb0, 8)((unique, 0x10000503, 8), (const, 0x0, 4), (const, 0x37, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000503, 8), (const, 0x0, 4), (cons... | inferred |
| 113 | 0x44ac90 | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x44aca0 | (ram, 0x32beb0, 8)((unique, 0x1000050b, 8), (const, 0x0, 4), (const, 0x38, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000050b, 8), (const, 0x0, 4), (cons... | inferred |
| 115 | 0x44aca0 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x44acb0 | (ram, 0x32beb0, 8)((unique, 0x10000513, 8), (const, 0x3, 4), (const, 0x39, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000513, 8), (const, 0x3, 4), (cons... | inferred |
| 117 | 0x44acb0 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x44acc0 | (ram, 0x32beb0, 8)((unique, 0x1000051b, 8), (const, 0x7, 4), (const, 0x3a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000051b, 8), (const, 0x7, 4), (cons... | inferred |
| 119 | 0x44acc0 | (unique, 0x1000051b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000051b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x44acd0 | (ram, 0x32beb0, 8)((unique, 0x10000523, 8), (const, 0x1, 4), (const, 0x3b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000523, 8), (const, 0x1, 4), (cons... | inferred |
| 121 | 0x44acd0 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x44ace0 | (ram, 0x32beb0, 8)((unique, 0x1000052b, 8), (const, 0x9, 4), (const, 0x3c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000052b, 8), (const, 0x9, 4), (cons... | inferred |
| 123 | 0x44ace0 | (unique, 0x1000052b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000052b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x44acf0 | (ram, 0x32beb0, 8)((unique, 0x10000533, 8), (const, 0x8, 4), (const, 0x3d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000533, 8), (const, 0x8, 4), (cons... | inferred |
| 125 | 0x44acf0 | (unique, 0x10000533, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x44ad00 | (ram, 0x32beb0, 8)((unique, 0x1000053b, 8), (const, 0xa, 4), (const, 0x3e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000053b, 8), (const, 0xa, 4), (cons... | inferred |
| 127 | 0x44ad00 | (unique, 0x1000053b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000053b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x44ad10 | (ram, 0x32beb0, 8)((unique, 0x10000543, 8), (const, 0xb, 4), (const, 0x3f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000543, 8), (const, 0xb, 4), (cons... | inferred |
| 129 | 0x44ad10 | (unique, 0x10000543, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000543, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x44ad20 | (ram, 0x32beb0, 8)((unique, 0x1000054b, 8), (const, 0x4, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000054b, 8), (const, 0x4, 4), (cons... | inferred |
| 131 | 0x44ad20 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x44ad30 | (ram, 0x32beb0, 8)((unique, 0x10000553, 8), (const, 0x0, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000553, 8), (const, 0x0, 4), (cons... | inferred |
| 133 | 0x44ad30 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x44ad40 | (ram, 0x32beb0, 8)((unique, 0x1000055b, 8), (const, 0x1, 4), (const, 0x41, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000055b, 8), (const, 0x1, 4), (cons... | inferred |
| 135 | 0x44ad40 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 136 | 0x44ad50 | (ram, 0x32beb0, 8)((unique, 0x10000563, 8), (const, 0x5, 4), (const, 0x42, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000563, 8), (const, 0x5, 4), (cons... | inferred |
| 137 | 0x44ad50 | (unique, 0x10000563, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000563, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x44ad60 | (ram, 0x32beb0, 8)((unique, 0x1000056b, 8), (const, 0x0, 4), (const, 0x43, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000056b, 8), (const, 0x0, 4), (cons... | inferred |
| 139 | 0x44ad60 | (unique, 0x1000056b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000056b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x44ad70 | (ram, 0x32beb0, 8)((unique, 0x10000573, 8), (const, 0x5, 4), (const, 0x45, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000573, 8), (const, 0x5, 4), (cons... | inferred |
| 141 | 0x44ad70 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x44ad80 | (ram, 0x32beb0, 8)((unique, 0x1000057b, 8), (const, 0x3, 4), (const, 0x44, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000057b, 8), (const, 0x3, 4), (cons... | inferred |
| 143 | 0x44ad80 | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x44ad90 | (ram, 0x32beb0, 8)((unique, 0x10000583, 8), (const, 0x40, 4), (const, 0x46, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000583, 8), (const, 0x40, 4), (con... | inferred |
| 145 | 0x44ad90 | (unique, 0x10000583, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000583, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x44ada0 | (ram, 0x32beb0, 8)((unique, 0x1000058b, 8), (const, 0x0, 4), (const, 0x47, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000058b, 8), (const, 0x0, 4), (cons... | inferred |
| 147 | 0x44ada0 | (unique, 0x1000058b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000058b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 148 | 0x44adb0 | (ram, 0x32beb0, 8)((unique, 0x10000593, 8), (const, 0xa, 4), (const, 0x48, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000593, 8), (const, 0xa, 4), (cons... | inferred |
| 149 | 0x44adb0 | (unique, 0x10000593, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000593, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x44adc0 | (ram, 0x32beb0, 8)((unique, 0x1000059b, 8), (const, 0xb, 4), (const, 0x49, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000059b, 8), (const, 0xb, 4), (cons... | inferred |
| 151 | 0x44adc0 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000059b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x44add0 | (ram, 0x32beb0, 8)((unique, 0x100005a3, 8), (const, 0x7, 4), (const, 0x4a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005a3, 8), (const, 0x7, 4), (cons... | inferred |
| 153 | 0x44add0 | (unique, 0x100005a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x44ade0 | (ram, 0x32beb0, 8)((unique, 0x100005ab, 8), (const, 0x2, 4), (const, 0x4b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005ab, 8), (const, 0x2, 4), (cons... | inferred |
| 155 | 0x44ade0 | (unique, 0x100005ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ab, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 156 | 0x44adf0 | (ram, 0x32beb0, 8)((unique, 0x100005b3, 8), (const, 0x0, 4), (const, 0x4c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005b3, 8), (const, 0x0, 4), (cons... | inferred |
| 157 | 0x44adf0 | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x44ae00 | (ram, 0x32beb0, 8)((unique, 0x100005bb, 8), (const, 0x1, 4), (const, 0x4d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005bb, 8), (const, 0x1, 4), (cons... | inferred |
| 159 | 0x44ae00 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x44ae10 | (ram, 0x32beb0, 8)((unique, 0x100005c3, 8), (const, 0x1, 4), (const, 0x4e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005c3, 8), (const, 0x1, 4), (cons... | inferred |
| 161 | 0x44ae10 | (unique, 0x100005c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x44ae20 | (ram, 0x32beb0, 8)((unique, 0x100005cb, 8), (const, 0x2, 4), (const, 0x4f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005cb, 8), (const, 0x2, 4), (cons... | inferred |
| 163 | 0x44ae20 | (unique, 0x100005cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x44ae30 | (ram, 0x32beb0, 8)((unique, 0x100005d3, 8), (const, 0x0, 4), (const, 0x52, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005d3, 8), (const, 0x0, 4), (cons... | inferred |
| 165 | 0x44ae30 | (unique, 0x100005d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x44ae40 | (ram, 0x32beb0, 8)((unique, 0x100005db, 8), (const, 0x8, 4), (const, 0x53, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005db, 8), (const, 0x8, 4), (cons... | inferred |
| 167 | 0x44ae40 | (unique, 0x100005db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005db, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 168 | 0x44ae50 | (ram, 0x32beb0, 8)((unique, 0x100005e3, 8), (const, 0x9, 4), (const, 0x54, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005e3, 8), (const, 0x9, 4), (cons... | inferred |
| 169 | 0x44ae50 | (unique, 0x100005e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x44ae60 | (ram, 0x32beb0, 8)((unique, 0x100005eb, 8), (const, 0xd, 4), (const, 0x55, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005eb, 8), (const, 0xd, 4), (cons... | inferred |
| 171 | 0x44ae60 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x44ae70 | (ram, 0x32beb0, 8)((unique, 0x100005f3, 8), (const, 0x7, 4), (const, 0x58, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005f3, 8), (const, 0x7, 4), (cons... | inferred |
| 173 | 0x44ae70 | (unique, 0x100005f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 174 | 0x44ae80 | (ram, 0x32beb0, 8)((unique, 0x100005fb, 8), (const, 0x1, 4), (const, 0x59, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005fb, 8), (const, 0x1, 4), (cons... | inferred |
| 175 | 0x44ae80 | (unique, 0x100005fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x44ae90 | (ram, 0x32beb0, 8)((unique, 0x10000603, 8), (const, 0x1, 4), (const, 0x5e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000603, 8), (const, 0x1, 4), (cons... | inferred |
| 177 | 0x44ae90 | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x44aea0 | (ram, 0x32beb0, 8)((unique, 0x1000060b, 8), (const, 0x6, 4), (const, 0x60, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000060b, 8), (const, 0x6, 4), (cons... | inferred |
| 179 | 0x44aea0 | (unique, 0x1000060b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000060b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 180 | 0x44aeb0 | (ram, 0x32beb0, 8)((unique, 0x10000613, 8), (const, 0x7, 4), (const, 0x61, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000613, 8), (const, 0x7, 4), (cons... | inferred |
| 181 | 0x44aeb0 | (unique, 0x10000613, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000613, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 182 | 0x44aec0 | (ram, 0x32beb0, 8)((unique, 0x1000061b, 8), (const, 0x6, 4), (const, 0x64, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000061b, 8), (const, 0x6, 4), (cons... | inferred |
| 183 | 0x44aec0 | (unique, 0x1000061b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000061b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 184 | 0x44aed0 | (ram, 0x32beb0, 8)((unique, 0x10000623, 8), (const, 0x7, 4), (const, 0x65, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000623, 8), (const, 0x7, 4), (cons... | inferred |
| 185 | 0x44aed0 | (unique, 0x10000623, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000623, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 186 | 0x44aee8 | (ram, 0x32beb0, 8)((unique, 0x1000062b, 8), (const, 0x6, 4), (const, 0x67, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000062b, 8), (const, 0x6, 4), (cons... | inferred |
| 187 | 0x44aee8 | return  |  | (const, 0x0, 8) | inferred |
| 188 | 0x44aee8 | (unique, 0x1000062b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000062b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44a920\n0x44aee8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a920 | 0x44aee8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44a920\n0x44aeeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x44a920 | 0x44aeeb | 371 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickPS3 * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e870, 8) |
| global_write | addr: (unique, 0x1000034b, 8) |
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
    CHIDJoystickPS3["CHIDJoystickPS3"]
    CHIDJoystickPS3_caller["CHIDJoystickPS3"]
    CHIDJoystickPS3_caller --> CHIDJoystickPS3
    CHIDJoystick_callee["CHIDJoystick"]
    CHIDJoystickPS3 -->|"call"| CHIDJoystick_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickPS3 -->|"call"| AddMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystickPS3` | `CHIDJoystickPS3` | `0x31c640` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x32e870` | `0x44a930` | No | Yes | CHIDJoystick |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a950` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a960` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a970` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a980` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a990` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a9a0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a9b0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a9c0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a9d0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a9e0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44a9f0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aa90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aaa0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aab0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aac0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aad0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aae0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aaf0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ab90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aba0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44abb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44abc0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44abd0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44abe0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44abf0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ac90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aca0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44acb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44acc0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44acd0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ace0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44acf0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ad90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ada0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44adb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44adc0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44add0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ade0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44adf0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ae90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aea0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aeb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aec0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aed0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44aee8` | No | Yes | AddMapping |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f3d0` | — | — | DATA | No | Yes |
| `0x31c64c` | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | COMPUTED_CALL | Yes | Yes |
| `0x86e540` | — | — | INDIRECTION | No | Yes |
| `0x8a66f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystickPS3::CHIDJoystickPS3 | CHIDJoystickPS3 | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickPS3`

```mermaid
classDiagram
    class CHIDJoystickPS3 {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickPS3()
        CHIDJoystickPS3()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickPS3()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925628`
