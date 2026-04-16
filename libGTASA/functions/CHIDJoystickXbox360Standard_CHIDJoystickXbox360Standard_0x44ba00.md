# Function: `CHIDJoystickXbox360Standard`

> **Qualified Name:** `CHIDJoystickXbox360Standard::CHIDJoystickXbox360Standard`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44ba00` |
| **Signature** | `void CHIDJoystickXbox360Standard(CHIDJoystickXbox360Standard * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickXbox360Standard` |
| **Class** | `CHIDJoystickXbox360Standard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 411 |
| **Body Range** | `0x44ba00` .. `0x44c06b` |

## Function Metadata

**Comment:**

HIDJoystickXbox360Standard.cpp:13
DWARF DIE: 2aeef9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDJoystickXbox360Standard(CHIDJoystickXbox360Standard * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x44ba00
 * Qualified namespace: CHIDJoystickXbox360Standard
 * Class / struct (namespace): CHIDJoystickXbox360Standard
 * Signature: void CHIDJoystickXbox360Standard(CHIDJoystickXbox360Standard * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystick @ 0x32e870 | CHIDJoystick
 * CALLEE: AddMapping @ 0x32beb0 | CHIDJoystick
 * TYPE: CHIDJoystickXbox360Standard * | CHIDJoystickXbox360Standard
 * TYPE: char * | char
 */

/* HIDJoystickXbox360Standard.cpp:13
   DWARF DIE: 2aeef9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDJoystickXbox360Standard(CHIDJoystickXbox360Standard * this,
   char * pszIconSprite) */

void __thiscall
CHIDJoystickXbox360Standard::CHIDJoystickXbox360Standard
          (CHIDJoystickXbox360Standard *this,char *pszIconSprite)

{
  CHIDJoystick::CHIDJoystick(&this->super_CHIDJoystick,pszIconSprite);
  (this->super_CHIDJoystick).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_009257b8;
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_SPRINT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_ACCELERATE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_JUMP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_BRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_ENTER_CAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_CAMERA_CLOSER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,5,HID_MAPPING_CAMERA_FARTHER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,8,HID_MAPPING_RADIO_PREV_STATION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_RADIO_NEXT_STATION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_VITAL_STATS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_PREV_WEAPON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_HANDBRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_NEXT_WEAPON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xc,HID_MAPPING_CROUCH);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xc,HID_MAPPING_HORN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xd,HID_MAPPING_PED_LOOK_BACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,4,HID_MAPPING_RADAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_VEHICLE_LOOK_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_VEHICLE_LOOK_RIGHT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_MISSION_START_AND_CANCEL);
  CHIDJoystick::AddMapping
            (&this->super_CHIDJoystick,0xd,HID_MAPPING_MISSION_START_AND_CANCEL_VIGILANTE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_AUTO_HYDRAULICS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_SWAP_WEAPONS_AND_PURCHASE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_WEAPON_ZOOM_IN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_WEAPON_ZOOM_OUT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_ENTER_AND_EXIT_TARGETING);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_VEHICLE_BOMB);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_TURRET_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_TURRET_RIGHT);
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
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_PHONE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_NITRO);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_CRANE_UP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_CRANE_DOWN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ACCEPT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_CANCEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_GRAB);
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
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_GYM_ACTION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_GYM_EASIER_LEVEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xb,HID_MAPPING_GYM_HARDER_LEVEL);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_BLACK_JACK_SPLIT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_BLACK_JACK_DOUBLE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_BLACK_JACK_HIT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_BLACK_JACK_STAND);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_PLACE_BET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_REMOVE_BET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_PREV_TARGET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_NEXT_TARGET);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_WAYPOINT_BLIP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_HELICOPTER_MAGNET_UP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xb,HID_MAPPING_HELICOPTER_MAGNET_DOWN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xd,HID_MAPPING_LOCK_HYDRAULICS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_FLIGHT_PRIMARY_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_FLIGHT_SECONDARY_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_BASKETBALL_SHOOT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_BUNNY_HOP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_MAP_ZOOM_IN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_MAP_ZOOM_OUT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ALT_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_BLOCK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_TAKE_COVER_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_TAKE_COVER_RIGHT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xc,HID_MAPPING_TOGGLE_LANDING_GEAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_KISS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_DANCING_UP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_DANCING_DOWN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_DANCING_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_DANCING_RIGHT);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x44ba10` | **CALL** | `` | `(ram, 0x32e870, 8), (unique, 0x100003ad, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x44ba10` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x44ba2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a5, 8), (unique, 0x100003b5, 8)` | Store value to memory address |
| 3 | `0x44ba2c` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(const, 0x0, 8), (const, 0x9257b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x44ba2c` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x44ba2c` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x10000395, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x44ba2c` | **PTRSUB** | `(unique, 0x100003a5, 8)` | `(unique, 0x1000039d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x44ba2c` | **CAST** | `(unique, 0x100003b5, 8)` | `(unique, 0x1000038d, 8)` | Type cast without changing bit representation |
| 8 | `0x44ba30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003bd, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x44ba30` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x44ba40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003c5, 8), (const, 0x45, 4), (const...` | Direct function call |
| 11 | `0x44ba40` | **PTRSUB** | `(unique, 0x100003c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x44ba50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003cd, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 13 | `0x44ba50` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x44ba60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003d5, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 15 | `0x44ba60` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x44ba70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003dd, 8), (const, 0x44, 4), (const...` | Direct function call |
| 17 | `0x44ba70` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x44ba80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003e5, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 19 | `0x44ba80` | **PTRSUB** | `(unique, 0x100003e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x44ba90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ed, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 21 | `0x44ba90` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x44baa0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003f5, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 23 | `0x44baa0` | **PTRSUB** | `(unique, 0x100003f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x44bab0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003fd, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 25 | `0x44bab0` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x44bac0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000405, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 27 | `0x44bac0` | **PTRSUB** | `(unique, 0x10000405, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x44bad0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000040d, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 29 | `0x44bad0` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x44bae0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000415, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 31 | `0x44bae0` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x44baf0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000041d, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 33 | `0x44baf0` | **PTRSUB** | `(unique, 0x1000041d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x44bb00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000425, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 35 | `0x44bb00` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x44bb10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000042d, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 37 | `0x44bb10` | **PTRSUB** | `(unique, 0x1000042d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x44bb20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000435, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 39 | `0x44bb20` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x44bb30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000043d, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 41 | `0x44bb30` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x44bb40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000445, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 43 | `0x44bb40` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x44bb50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000044d, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 45 | `0x44bb50` | **PTRSUB** | `(unique, 0x1000044d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x44bb60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000455, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 47 | `0x44bb60` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x44bb70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000045d, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 49 | `0x44bb70` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x44bb80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000465, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 51 | `0x44bb80` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x44bb90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000046d, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 53 | `0x44bb90` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x44bba0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000475, 8), (const, 0x44, 4), (const...` | Direct function call |
| 55 | `0x44bba0` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x44bbb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000047d, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 57 | `0x44bbb0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x44bbc0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000485, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 59 | `0x44bbc0` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x44bbd0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000048d, 8), (const, 0x45, 4), (const...` | Direct function call |
| 61 | `0x44bbd0` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x44bbe0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000495, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 63 | `0x44bbe0` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x44bbf0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000049d, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 65 | `0x44bbf0` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x44bc00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004a5, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 67 | `0x44bc00` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x44bc10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004ad, 8), (const, 0x40, 4), (const...` | Direct function call |
| 69 | `0x44bc10` | **PTRSUB** | `(unique, 0x100004ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x44bc20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004b5, 8), (const, 0x41, 4), (const...` | Direct function call |
| 71 | `0x44bc20` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x44bc30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004bd, 8), (const, 0x42, 4), (const...` | Direct function call |
| 73 | `0x44bc30` | **PTRSUB** | `(unique, 0x100004bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x44bc40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004c5, 8), (const, 0x43, 4), (const...` | Direct function call |
| 75 | `0x44bc40` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x44bc50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004cd, 8), (const, 0x40, 4), (const...` | Direct function call |
| 77 | `0x44bc50` | **PTRSUB** | `(unique, 0x100004cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x44bc60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004d5, 8), (const, 0x41, 4), (const...` | Direct function call |
| 79 | `0x44bc60` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x44bc70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004dd, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 81 | `0x44bc70` | **PTRSUB** | `(unique, 0x100004dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x44bc80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004e5, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 83 | `0x44bc80` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x44bc90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004ed, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 85 | `0x44bc90` | **PTRSUB** | `(unique, 0x100004ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x44bca0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004f5, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 87 | `0x44bca0` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x44bcb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004fd, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 89 | `0x44bcb0` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x44bcc0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000505, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 91 | `0x44bcc0` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x44bcd0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000050d, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 93 | `0x44bcd0` | **PTRSUB** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x44bce0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000515, 8), (const, 0x41, 4), (const...` | Direct function call |
| 95 | `0x44bce0` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x44bcf0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000051d, 8), (const, 0x41, 4), (const...` | Direct function call |
| 97 | `0x44bcf0` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x44bd00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000525, 8), (const, 0x40, 4), (const...` | Direct function call |
| 99 | `0x44bd00` | **PTRSUB** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x44bd10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000052d, 8), (const, 0x40, 4), (const...` | Direct function call |
| 101 | `0x44bd10` | **PTRSUB** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x44bd20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000535, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 103 | `0x44bd20` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x44bd30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000053d, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 105 | `0x44bd30` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x44bd40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000545, 8), (const, 0x44, 4), (const...` | Direct function call |
| 107 | `0x44bd40` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x44bd50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000054d, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 109 | `0x44bd50` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x44bd60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000555, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 111 | `0x44bd60` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x44bd70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000055d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 113 | `0x44bd70` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x44bd80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000565, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 115 | `0x44bd80` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x44bd90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000056d, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 117 | `0x44bd90` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x44bda0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000575, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 119 | `0x44bda0` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x44bdb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000057d, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 121 | `0x44bdb0` | **PTRSUB** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x44bdc0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000585, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 123 | `0x44bdc0` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x44bdd0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000058d, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 125 | `0x44bdd0` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x44bde0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000595, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 127 | `0x44bde0` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x44bdf0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000059d, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 129 | `0x44bdf0` | **PTRSUB** | `(unique, 0x1000059d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x44be00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005a5, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 131 | `0x44be00` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x44be10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005ad, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 133 | `0x44be10` | **PTRSUB** | `(unique, 0x100005ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x44be20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005b5, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 135 | `0x44be20` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x44be30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005bd, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 137 | `0x44be30` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x44be40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005c5, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 139 | `0x44be40` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x44be50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005cd, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 141 | `0x44be50` | **PTRSUB** | `(unique, 0x100005cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x44be60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005d5, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 143 | `0x44be60` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x44be70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005dd, 8), (const, 0x40, 4), (const...` | Direct function call |
| 145 | `0x44be70` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x44be80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005e5, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 147 | `0x44be80` | **PTRSUB** | `(unique, 0x100005e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x44be90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005ed, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 149 | `0x44be90` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x44bea0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005f5, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 151 | `0x44bea0` | **PTRSUB** | `(unique, 0x100005f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x44beb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005fd, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 153 | `0x44beb0` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x44bec0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000605, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 155 | `0x44bec0` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x44bed0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000060d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 157 | `0x44bed0` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x44bee0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000615, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 159 | `0x44bee0` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x44bef0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000061d, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 161 | `0x44bef0` | **PTRSUB** | `(unique, 0x1000061d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x44bf00` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000625, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 163 | `0x44bf00` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x44bf10` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000062d, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 165 | `0x44bf10` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x44bf20` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000635, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 167 | `0x44bf20` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x44bf30` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000063d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 169 | `0x44bf30` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x44bf40` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000645, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 171 | `0x44bf40` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x44bf50` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000064d, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 173 | `0x44bf50` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x44bf60` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000655, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 175 | `0x44bf60` | **PTRSUB** | `(unique, 0x10000655, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x44bf70` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000065d, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 177 | `0x44bf70` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x44bf80` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000665, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 179 | `0x44bf80` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x44bf90` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000066d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 181 | `0x44bf90` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x44bfa0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000675, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 183 | `0x44bfa0` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x44bfb0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000067d, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 185 | `0x44bfb0` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x44bfc0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000685, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 187 | `0x44bfc0` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x44bfd0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000068d, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 189 | `0x44bfd0` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x44bfe0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000695, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 191 | `0x44bfe0` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x44bff0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000069d, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 193 | `0x44bff0` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x44c000` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006a5, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 195 | `0x44c000` | **PTRSUB** | `(unique, 0x100006a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x44c010` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006ad, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 197 | `0x44c010` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x44c020` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006b5, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 199 | `0x44c020` | **PTRSUB** | `(unique, 0x100006b5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x44c030` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006bd, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 201 | `0x44c030` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x44c040` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006c5, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 203 | `0x44c040` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x44c050` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006cd, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 205 | `0x44c050` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 206 | `0x44c068` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006d5, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 207 | `0x44c068` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 208 | `0x44c068` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 2205 | 2309 | 104 |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystickXbox360Standard * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 103

## Decompiler AST

Nodes: 420 | Edges: 419

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x44ba00 | — |
| stmt_0 | StmtNode | call | 0x44ba10 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e870, 8), (unique, 0x100003ad, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x44ba10 | 1 |
| expr_3 | ExprNode | (unique, 0x100003ad, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x44ba2c | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003a5, 8), (unique, 0x100003b5, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x44ba2c | 3 |
| expr_7 | ExprNode | (unique, 0x1000038d, 8) (const, 0x0, 8), (const, 0x9257b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x44ba2c | 4 |
| expr_9 | ExprNode | (unique, 0x10000395, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x44ba2c | 5 |
| expr_11 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x10000395, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x44ba2c | 6 |
| expr_13 | ExprNode | (unique, 0x100003a5, 8) (unique, 0x1000039d, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x44ba2c | 7 |
| expr_15 | ExprNode | (unique, 0x100003b5, 8) (unique, 0x1000038d, 8) | — | — |
| stmt_16 | StmtNode | call | 0x44ba30 | 8 |
| expr_17 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003bd, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x44ba30 | 9 |
| expr_19 | ExprNode | (unique, 0x100003bd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x44ba40 | 10 |
| expr_21 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003c5, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x44ba40 | 11 |
| expr_23 | ExprNode | (unique, 0x100003c5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x44ba50 | 12 |
| expr_25 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003cd, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x44ba50 | 13 |
| expr_27 | ExprNode | (unique, 0x100003cd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x44ba60 | 14 |
| expr_29 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003d5, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x44ba60 | 15 |
| expr_31 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x44ba70 | 16 |
| expr_33 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003dd, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x44ba70 | 17 |
| expr_35 | ExprNode | (unique, 0x100003dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x44ba80 | 18 |
| expr_37 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003e5, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x44ba80 | 19 |
| expr_39 | ExprNode | (unique, 0x100003e5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x44ba90 | 20 |
| expr_41 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ed, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x44ba90 | 21 |
| expr_43 | ExprNode | (unique, 0x100003ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x44baa0 | 22 |
| expr_45 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003f5, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x44baa0 | 23 |
| expr_47 | ExprNode | (unique, 0x100003f5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x44bab0 | 24 |
| expr_49 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003fd, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x44bab0 | 25 |
| expr_51 | ExprNode | (unique, 0x100003fd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x44bac0 | 26 |
| expr_53 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000405, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x44bac0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000405, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x44bad0 | 28 |
| expr_57 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000040d, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x44bad0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000040d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x44bae0 | 30 |
| expr_61 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000415, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x44bae0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000415, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x44baf0 | 32 |
| expr_65 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000041d, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x44baf0 | 33 |
| expr_67 | ExprNode | (unique, 0x1000041d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x44bb00 | 34 |
| expr_69 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000425, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x44bb00 | 35 |
| expr_71 | ExprNode | (unique, 0x10000425, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x44bb10 | 36 |
| expr_73 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000042d, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x44bb10 | 37 |
| expr_75 | ExprNode | (unique, 0x1000042d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x44bb20 | 38 |
| expr_77 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000435, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x44bb20 | 39 |
| expr_79 | ExprNode | (unique, 0x10000435, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x44bb30 | 40 |
| expr_81 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000043d, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x44bb30 | 41 |
| expr_83 | ExprNode | (unique, 0x1000043d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x44bb40 | 42 |
| expr_85 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000445, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x44bb40 | 43 |
| expr_87 | ExprNode | (unique, 0x10000445, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x44bb50 | 44 |
| expr_89 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000044d, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x44bb50 | 45 |
| expr_91 | ExprNode | (unique, 0x1000044d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x44bb60 | 46 |
| expr_93 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000455, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x44bb60 | 47 |
| expr_95 | ExprNode | (unique, 0x10000455, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x44bb70 | 48 |
| expr_97 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000045d, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x44bb70 | 49 |
| expr_99 | ExprNode | (unique, 0x1000045d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x44bb80 | 50 |
| expr_101 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000465, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x44bb80 | 51 |
| expr_103 | ExprNode | (unique, 0x10000465, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x44bb90 | 52 |
| expr_105 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000046d, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x44bb90 | 53 |
| expr_107 | ExprNode | (unique, 0x1000046d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x44bba0 | 54 |
| expr_109 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000475, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x44bba0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000475, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x44bbb0 | 56 |
| expr_113 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000047d, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x44bbb0 | 57 |
| expr_115 | ExprNode | (unique, 0x1000047d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x44bbc0 | 58 |
| expr_117 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000485, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x44bbc0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000485, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x44bbd0 | 60 |
| expr_121 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000048d, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x44bbd0 | 61 |
| expr_123 | ExprNode | (unique, 0x1000048d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x44bbe0 | 62 |
| expr_125 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000495, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x44bbe0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000495, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x44bbf0 | 64 |
| expr_129 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000049d, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x44bbf0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000049d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x44bc00 | 66 |
| expr_133 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004a5, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x44bc00 | 67 |
| expr_135 | ExprNode | (unique, 0x100004a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x44bc10 | 68 |
| expr_137 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004ad, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x44bc10 | 69 |
| expr_139 | ExprNode | (unique, 0x100004ad, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x44bc20 | 70 |
| expr_141 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004b5, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x44bc20 | 71 |
| expr_143 | ExprNode | (unique, 0x100004b5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x44bc30 | 72 |
| expr_145 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004bd, 8), (const, 0x42, 4), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x44bc30 | 73 |
| expr_147 | ExprNode | (unique, 0x100004bd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x44bc40 | 74 |
| expr_149 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004c5, 8), (const, 0x43, 4), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x44bc40 | 75 |
| expr_151 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x44bc50 | 76 |
| expr_153 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004cd, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x44bc50 | 77 |
| expr_155 | ExprNode | (unique, 0x100004cd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x44bc60 | 78 |
| expr_157 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004d5, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x44bc60 | 79 |
| expr_159 | ExprNode | (unique, 0x100004d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x44bc70 | 80 |
| expr_161 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004dd, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x44bc70 | 81 |
| expr_163 | ExprNode | (unique, 0x100004dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x44bc80 | 82 |
| expr_165 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004e5, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x44bc80 | 83 |
| expr_167 | ExprNode | (unique, 0x100004e5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x44bc90 | 84 |
| expr_169 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004ed, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x44bc90 | 85 |
| expr_171 | ExprNode | (unique, 0x100004ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x44bca0 | 86 |
| expr_173 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004f5, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x44bca0 | 87 |
| expr_175 | ExprNode | (unique, 0x100004f5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x44bcb0 | 88 |
| expr_177 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004fd, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x44bcb0 | 89 |
| expr_179 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x44bcc0 | 90 |
| expr_181 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000505, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x44bcc0 | 91 |
| expr_183 | ExprNode | (unique, 0x10000505, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x44bcd0 | 92 |
| expr_185 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000050d, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x44bcd0 | 93 |
| expr_187 | ExprNode | (unique, 0x1000050d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x44bce0 | 94 |
| expr_189 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000515, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x44bce0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x44bcf0 | 96 |
| expr_193 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000051d, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x44bcf0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000051d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x44bd00 | 98 |
| expr_197 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000525, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x44bd00 | 99 |
| expr_199 | ExprNode | (unique, 0x10000525, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x44bd10 | 100 |
| expr_201 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000052d, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x44bd10 | 101 |
| expr_203 | ExprNode | (unique, 0x1000052d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x44bd20 | 102 |
| expr_205 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000535, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x44bd20 | 103 |
| expr_207 | ExprNode | (unique, 0x10000535, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x44bd30 | 104 |
| expr_209 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000053d, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x44bd30 | 105 |
| expr_211 | ExprNode | (unique, 0x1000053d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x44bd40 | 106 |
| expr_213 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000545, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x44bd40 | 107 |
| expr_215 | ExprNode | (unique, 0x10000545, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x44bd50 | 108 |
| expr_217 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000054d, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x44bd50 | 109 |
| expr_219 | ExprNode | (unique, 0x1000054d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x44bd60 | 110 |
| expr_221 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000555, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x44bd60 | 111 |
| expr_223 | ExprNode | (unique, 0x10000555, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x44bd70 | 112 |
| expr_225 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000055d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x44bd70 | 113 |
| expr_227 | ExprNode | (unique, 0x1000055d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x44bd80 | 114 |
| expr_229 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000565, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x44bd80 | 115 |
| expr_231 | ExprNode | (unique, 0x10000565, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x44bd90 | 116 |
| expr_233 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000056d, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x44bd90 | 117 |
| expr_235 | ExprNode | (unique, 0x1000056d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x44bda0 | 118 |
| expr_237 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000575, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x44bda0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000575, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x44bdb0 | 120 |
| expr_241 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000057d, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x44bdb0 | 121 |
| expr_243 | ExprNode | (unique, 0x1000057d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x44bdc0 | 122 |
| expr_245 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000585, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x44bdc0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000585, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x44bdd0 | 124 |
| expr_249 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000058d, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x44bdd0 | 125 |
| expr_251 | ExprNode | (unique, 0x1000058d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x44bde0 | 126 |
| expr_253 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000595, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x44bde0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000595, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x44bdf0 | 128 |
| expr_257 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000059d, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x44bdf0 | 129 |
| expr_259 | ExprNode | (unique, 0x1000059d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x44be00 | 130 |
| expr_261 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005a5, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x44be00 | 131 |
| expr_263 | ExprNode | (unique, 0x100005a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x44be10 | 132 |
| expr_265 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005ad, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x44be10 | 133 |
| expr_267 | ExprNode | (unique, 0x100005ad, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x44be20 | 134 |
| expr_269 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005b5, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x44be20 | 135 |
| expr_271 | ExprNode | (unique, 0x100005b5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x44be30 | 136 |
| expr_273 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005bd, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x44be30 | 137 |
| expr_275 | ExprNode | (unique, 0x100005bd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x44be40 | 138 |
| expr_277 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005c5, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x44be40 | 139 |
| expr_279 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x44be50 | 140 |
| expr_281 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005cd, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x44be50 | 141 |
| expr_283 | ExprNode | (unique, 0x100005cd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x44be60 | 142 |
| expr_285 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005d5, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x44be60 | 143 |
| expr_287 | ExprNode | (unique, 0x100005d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x44be70 | 144 |
| expr_289 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005dd, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_290 | StmtNode | assignment | 0x44be70 | 145 |
| expr_291 | ExprNode | (unique, 0x100005dd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x44be80 | 146 |
| expr_293 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005e5, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x44be80 | 147 |
| expr_295 | ExprNode | (unique, 0x100005e5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x44be90 | 148 |
| expr_297 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005ed, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x44be90 | 149 |
| expr_299 | ExprNode | (unique, 0x100005ed, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x44bea0 | 150 |
| expr_301 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005f5, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x44bea0 | 151 |
| expr_303 | ExprNode | (unique, 0x100005f5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x44beb0 | 152 |
| expr_305 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005fd, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x44beb0 | 153 |
| expr_307 | ExprNode | (unique, 0x100005fd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | call | 0x44bec0 | 154 |
| expr_309 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000605, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x44bec0 | 155 |
| expr_311 | ExprNode | (unique, 0x10000605, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x44bed0 | 156 |
| expr_313 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000060d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_314 | StmtNode | assignment | 0x44bed0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000060d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x44bee0 | 158 |
| expr_317 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000615, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_318 | StmtNode | assignment | 0x44bee0 | 159 |
| expr_319 | ExprNode | (unique, 0x10000615, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x44bef0 | 160 |
| expr_321 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000061d, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x44bef0 | 161 |
| expr_323 | ExprNode | (unique, 0x1000061d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x44bf00 | 162 |
| expr_325 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000625, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x44bf00 | 163 |
| expr_327 | ExprNode | (unique, 0x10000625, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x44bf10 | 164 |
| expr_329 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000062d, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x44bf10 | 165 |
| expr_331 | ExprNode | (unique, 0x1000062d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x44bf20 | 166 |
| expr_333 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000635, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x44bf20 | 167 |
| expr_335 | ExprNode | (unique, 0x10000635, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x44bf30 | 168 |
| expr_337 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000063d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x44bf30 | 169 |
| expr_339 | ExprNode | (unique, 0x1000063d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x44bf40 | 170 |
| expr_341 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000645, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_342 | StmtNode | assignment | 0x44bf40 | 171 |
| expr_343 | ExprNode | (unique, 0x10000645, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x44bf50 | 172 |
| expr_345 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000064d, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x44bf50 | 173 |
| expr_347 | ExprNode | (unique, 0x1000064d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x44bf60 | 174 |
| expr_349 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000655, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x44bf60 | 175 |
| expr_351 | ExprNode | (unique, 0x10000655, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x44bf70 | 176 |
| expr_353 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000065d, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x44bf70 | 177 |
| expr_355 | ExprNode | (unique, 0x1000065d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x44bf80 | 178 |
| expr_357 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000665, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x44bf80 | 179 |
| expr_359 | ExprNode | (unique, 0x10000665, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | call | 0x44bf90 | 180 |
| expr_361 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000066d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x44bf90 | 181 |
| expr_363 | ExprNode | (unique, 0x1000066d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | call | 0x44bfa0 | 182 |
| expr_365 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000675, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x44bfa0 | 183 |
| expr_367 | ExprNode | (unique, 0x10000675, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | call | 0x44bfb0 | 184 |
| expr_369 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000067d, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_370 | StmtNode | assignment | 0x44bfb0 | 185 |
| expr_371 | ExprNode | (unique, 0x1000067d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | call | 0x44bfc0 | 186 |
| expr_373 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000685, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_374 | StmtNode | assignment | 0x44bfc0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000685, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | call | 0x44bfd0 | 188 |
| expr_377 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000068d, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_378 | StmtNode | assignment | 0x44bfd0 | 189 |
| expr_379 | ExprNode | (unique, 0x1000068d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | call | 0x44bfe0 | 190 |
| expr_381 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000695, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_382 | StmtNode | assignment | 0x44bfe0 | 191 |
| expr_383 | ExprNode | (unique, 0x10000695, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | call | 0x44bff0 | 192 |
| expr_385 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000069d, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_386 | StmtNode | assignment | 0x44bff0 | 193 |
| expr_387 | ExprNode | (unique, 0x1000069d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | call | 0x44c000 | 194 |
| expr_389 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006a5, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_390 | StmtNode | assignment | 0x44c000 | 195 |
| expr_391 | ExprNode | (unique, 0x100006a5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | call | 0x44c010 | 196 |
| expr_393 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006ad, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x44c010 | 197 |
| expr_395 | ExprNode | (unique, 0x100006ad, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | call | 0x44c020 | 198 |
| expr_397 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006b5, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x44c020 | 199 |
| expr_399 | ExprNode | (unique, 0x100006b5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | call | 0x44c030 | 200 |
| expr_401 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006bd, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_402 | StmtNode | assignment | 0x44c030 | 201 |
| expr_403 | ExprNode | (unique, 0x100006bd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | call | 0x44c040 | 202 |
| expr_405 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006c5, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_406 | StmtNode | assignment | 0x44c040 | 203 |
| expr_407 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | call | 0x44c050 | 204 |
| expr_409 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006cd, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_410 | StmtNode | assignment | 0x44c050 | 205 |
| expr_411 | ExprNode | (unique, 0x100006cd, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_412 | StmtNode | call | 0x44c068 | 206 |
| expr_413 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006d5, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_414 | StmtNode | return | 0x44c068 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x44c068 | 208 |
| expr_417 | ExprNode | (unique, 0x100006d5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x44ba10 | (ram, 0x32e870, 8)((unique, 0x100003ad, 8), (register, 0x4008, 8)) |  | (ram, 0x32e870, 8), (unique, 0x100003ad, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x44ba10 | (unique, 0x100003ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ad, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x44ba2c | *((unique, 0x100003a5, 8)) = (unique, 0x100003b5, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a5, 8), (unique, 0x100003b5, 8) | exact |
| 3 | 0x44ba2c | (unique, 0x1000038d, 8) = ptrsub((const, 0x0, 8), (const, 0x9257b8, 8)) | (unique, 0x1000038d, 8) | (const, 0x0, 8), (const, 0x9257b8, 8) | inferred |
| 4 | 0x44ba2c | (unique, 0x10000395, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x44ba2c | (unique, 0x1000039d, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x10000395, 8), (const, 0x0, 8) | inferred |
| 6 | 0x44ba2c | (unique, 0x100003a5, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x0, 8)) | (unique, 0x100003a5, 8) | (unique, 0x1000039d, 8), (const, 0x0, 8) | inferred |
| 7 | 0x44ba2c | (unique, 0x100003b5, 8) = cast((unique, 0x1000038d, 8)) | (unique, 0x100003b5, 8) | (unique, 0x1000038d, 8) | inferred |
| 8 | 0x44ba30 | (ram, 0x32beb0, 8)((unique, 0x100003bd, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003bd, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x44ba30 | (unique, 0x100003bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x44ba40 | (ram, 0x32beb0, 8)((unique, 0x100003c5, 8), (const, 0x45, 4), (const, 0x8, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003c5, 8), (const, 0x45, 4), (con... | inferred |
| 11 | 0x44ba40 | (unique, 0x100003c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x44ba50 | (ram, 0x32beb0, 8)((unique, 0x100003cd, 8), (const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003cd, 8), (const, 0x1, 4), (cons... | inferred |
| 13 | 0x44ba50 | (unique, 0x100003cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x44ba60 | (ram, 0x32beb0, 8)((unique, 0x100003d5, 8), (const, 0x2, 4), (const, 0x3, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003d5, 8), (const, 0x2, 4), (cons... | inferred |
| 15 | 0x44ba60 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x44ba70 | (ram, 0x32beb0, 8)((unique, 0x100003dd, 8), (const, 0x44, 4), (const, 0x6, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003dd, 8), (const, 0x44, 4), (con... | inferred |
| 17 | 0x44ba70 | (unique, 0x100003dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x44ba80 | (ram, 0x32beb0, 8)((unique, 0x100003e5, 8), (const, 0x3, 4), (const, 0x5, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003e5, 8), (const, 0x3, 4), (cons... | inferred |
| 19 | 0x44ba80 | (unique, 0x100003e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x44ba90 | (ram, 0x32beb0, 8)((unique, 0x100003ed, 8), (const, 0x5, 4), (const, 0x9, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ed, 8), (const, 0x5, 4), (cons... | inferred |
| 21 | 0x44ba90 | (unique, 0x100003ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x44baa0 | (ram, 0x32beb0, 8)((unique, 0x100003f5, 8), (const, 0x5, 4), (const, 0xa, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003f5, 8), (const, 0x5, 4), (cons... | inferred |
| 23 | 0x44baa0 | (unique, 0x100003f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x44bab0 | (ram, 0x32beb0, 8)((unique, 0x100003fd, 8), (const, 0x8, 4), (const, 0xc, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003fd, 8), (const, 0x8, 4), (cons... | inferred |
| 25 | 0x44bab0 | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x44bac0 | (ram, 0x32beb0, 8)((unique, 0x10000405, 8), (const, 0x9, 4), (const, 0xd, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000405, 8), (const, 0x9, 4), (cons... | inferred |
| 27 | 0x44bac0 | (unique, 0x10000405, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000405, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x44bad0 | (ram, 0x32beb0, 8)((unique, 0x1000040d, 8), (const, 0xa, 4), (const, 0xe, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000040d, 8), (const, 0xa, 4), (cons... | inferred |
| 29 | 0x44bad0 | (unique, 0x1000040d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x44bae0 | (ram, 0x32beb0, 8)((unique, 0x10000415, 8), (const, 0x6, 4), (const, 0x10, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000415, 8), (const, 0x6, 4), (cons... | inferred |
| 31 | 0x44bae0 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x44baf0 | (ram, 0x32beb0, 8)((unique, 0x1000041d, 8), (const, 0x2, 4), (const, 0x7, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000041d, 8), (const, 0x2, 4), (cons... | inferred |
| 33 | 0x44baf0 | (unique, 0x1000041d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000041d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x44bb00 | (ram, 0x32beb0, 8)((unique, 0x10000425, 8), (const, 0x7, 4), (const, 0xf, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000425, 8), (const, 0x7, 4), (cons... | inferred |
| 35 | 0x44bb00 | (unique, 0x10000425, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000425, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x44bb10 | (ram, 0x32beb0, 8)((unique, 0x1000042d, 8), (const, 0xc, 4), (const, 0x4, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000042d, 8), (const, 0xc, 4), (cons... | inferred |
| 37 | 0x44bb10 | (unique, 0x1000042d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000042d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x44bb20 | (ram, 0x32beb0, 8)((unique, 0x10000435, 8), (const, 0xc, 4), (const, 0xb, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000435, 8), (const, 0xc, 4), (cons... | inferred |
| 39 | 0x44bb20 | (unique, 0x10000435, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000435, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x44bb30 | (ram, 0x32beb0, 8)((unique, 0x1000043d, 8), (const, 0xd, 4), (const, 0x12, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000043d, 8), (const, 0xd, 4), (cons... | inferred |
| 41 | 0x44bb30 | (unique, 0x1000043d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000043d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x44bb40 | (ram, 0x32beb0, 8)((unique, 0x10000445, 8), (const, 0x4, 4), (const, 0x11, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000445, 8), (const, 0x4, 4), (cons... | inferred |
| 43 | 0x44bb40 | (unique, 0x10000445, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000445, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x44bb50 | (ram, 0x32beb0, 8)((unique, 0x1000044d, 8), (const, 0x6, 4), (const, 0x13, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000044d, 8), (const, 0x6, 4), (cons... | inferred |
| 45 | 0x44bb50 | (unique, 0x1000044d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x44bb60 | (ram, 0x32beb0, 8)((unique, 0x10000455, 8), (const, 0x7, 4), (const, 0x14, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000455, 8), (const, 0x7, 4), (cons... | inferred |
| 47 | 0x44bb60 | (unique, 0x10000455, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000455, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x44bb70 | (ram, 0x32beb0, 8)((unique, 0x1000045d, 8), (const, 0x3, 4), (const, 0x16, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000045d, 8), (const, 0x3, 4), (cons... | inferred |
| 49 | 0x44bb70 | (unique, 0x1000045d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x44bb80 | (ram, 0x32beb0, 8)((unique, 0x10000465, 8), (const, 0xd, 4), (const, 0x17, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000465, 8), (const, 0xd, 4), (cons... | inferred |
| 51 | 0x44bb80 | (unique, 0x10000465, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000465, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x44bb90 | (ram, 0x32beb0, 8)((unique, 0x1000046d, 8), (const, 0x1, 4), (const, 0x20, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000046d, 8), (const, 0x1, 4), (cons... | inferred |
| 53 | 0x44bb90 | (unique, 0x1000046d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x44bba0 | (ram, 0x32beb0, 8)((unique, 0x10000475, 8), (const, 0x44, 4), (const, 0x21, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000475, 8), (const, 0x44, 4), (con... | inferred |
| 55 | 0x44bba0 | (unique, 0x10000475, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000475, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x44bbb0 | (ram, 0x32beb0, 8)((unique, 0x1000047d, 8), (const, 0x6, 4), (const, 0x22, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000047d, 8), (const, 0x6, 4), (cons... | inferred |
| 57 | 0x44bbb0 | (unique, 0x1000047d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000047d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x44bbc0 | (ram, 0x32beb0, 8)((unique, 0x10000485, 8), (const, 0x7, 4), (const, 0x23, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000485, 8), (const, 0x7, 4), (cons... | inferred |
| 59 | 0x44bbc0 | (unique, 0x10000485, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000485, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x44bbd0 | (ram, 0x32beb0, 8)((unique, 0x1000048d, 8), (const, 0x45, 4), (const, 0x24, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000048d, 8), (const, 0x45, 4), (con... | inferred |
| 61 | 0x44bbd0 | (unique, 0x1000048d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000048d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x44bbe0 | (ram, 0x32beb0, 8)((unique, 0x10000495, 8), (const, 0xa, 4), (const, 0x25, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000495, 8), (const, 0xa, 4), (cons... | inferred |
| 63 | 0x44bbe0 | (unique, 0x10000495, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000495, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x44bbf0 | (ram, 0x32beb0, 8)((unique, 0x1000049d, 8), (const, 0x6, 4), (const, 0x26, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000049d, 8), (const, 0x6, 4), (cons... | inferred |
| 65 | 0x44bbf0 | (unique, 0x1000049d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000049d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x44bc00 | (ram, 0x32beb0, 8)((unique, 0x100004a5, 8), (const, 0x7, 4), (const, 0x27, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004a5, 8), (const, 0x7, 4), (cons... | inferred |
| 67 | 0x44bc00 | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x44bc10 | (ram, 0x32beb0, 8)((unique, 0x100004ad, 8), (const, 0x40, 4), (const, 0x18, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004ad, 8), (const, 0x40, 4), (con... | inferred |
| 69 | 0x44bc10 | (unique, 0x100004ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ad, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x44bc20 | (ram, 0x32beb0, 8)((unique, 0x100004b5, 8), (const, 0x41, 4), (const, 0x19, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004b5, 8), (const, 0x41, 4), (con... | inferred |
| 71 | 0x44bc20 | (unique, 0x100004b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x44bc30 | (ram, 0x32beb0, 8)((unique, 0x100004bd, 8), (const, 0x42, 4), (const, 0x1c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004bd, 8), (const, 0x42, 4), (con... | inferred |
| 73 | 0x44bc30 | (unique, 0x100004bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004bd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x44bc40 | (ram, 0x32beb0, 8)((unique, 0x100004c5, 8), (const, 0x43, 4), (const, 0x1d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004c5, 8), (const, 0x43, 4), (con... | inferred |
| 75 | 0x44bc40 | (unique, 0x100004c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x44bc50 | (ram, 0x32beb0, 8)((unique, 0x100004cd, 8), (const, 0x40, 4), (const, 0x1e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004cd, 8), (const, 0x40, 4), (con... | inferred |
| 77 | 0x44bc50 | (unique, 0x100004cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004cd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x44bc60 | (ram, 0x32beb0, 8)((unique, 0x100004d5, 8), (const, 0x41, 4), (const, 0x1f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004d5, 8), (const, 0x41, 4), (con... | inferred |
| 79 | 0x44bc60 | (unique, 0x100004d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x44bc70 | (ram, 0x32beb0, 8)((unique, 0x100004dd, 8), (const, 0x1, 4), (const, 0x28, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004dd, 8), (const, 0x1, 4), (cons... | inferred |
| 81 | 0x44bc70 | (unique, 0x100004dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x44bc80 | (ram, 0x32beb0, 8)((unique, 0x100004e5, 8), (const, 0x4, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004e5, 8), (const, 0x4, 4), (cons... | inferred |
| 83 | 0x44bc80 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x44bc90 | (ram, 0x32beb0, 8)((unique, 0x100004ed, 8), (const, 0x0, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004ed, 8), (const, 0x0, 4), (cons... | inferred |
| 85 | 0x44bc90 | (unique, 0x100004ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x44bca0 | (ram, 0x32beb0, 8)((unique, 0x100004f5, 8), (const, 0xa, 4), (const, 0x2a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004f5, 8), (const, 0xa, 4), (cons... | inferred |
| 87 | 0x44bca0 | (unique, 0x100004f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x44bcb0 | (ram, 0x32beb0, 8)((unique, 0x100004fd, 8), (const, 0xb, 4), (const, 0x2b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004fd, 8), (const, 0xb, 4), (cons... | inferred |
| 89 | 0x44bcb0 | (unique, 0x100004fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x44bcc0 | (ram, 0x32beb0, 8)((unique, 0x10000505, 8), (const, 0x8, 4), (const, 0x2c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000505, 8), (const, 0x8, 4), (cons... | inferred |
| 91 | 0x44bcc0 | (unique, 0x10000505, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000505, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x44bcd0 | (ram, 0x32beb0, 8)((unique, 0x1000050d, 8), (const, 0x9, 4), (const, 0x2d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000050d, 8), (const, 0x9, 4), (cons... | inferred |
| 93 | 0x44bcd0 | (unique, 0x1000050d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x44bce0 | (ram, 0x32beb0, 8)((unique, 0x10000515, 8), (const, 0x41, 4), (const, 0x2e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000515, 8), (const, 0x41, 4), (con... | inferred |
| 95 | 0x44bce0 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x44bcf0 | (ram, 0x32beb0, 8)((unique, 0x1000051d, 8), (const, 0x41, 4), (const, 0x2f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000051d, 8), (const, 0x41, 4), (con... | inferred |
| 97 | 0x44bcf0 | (unique, 0x1000051d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x44bd00 | (ram, 0x32beb0, 8)((unique, 0x10000525, 8), (const, 0x40, 4), (const, 0x30, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000525, 8), (const, 0x40, 4), (con... | inferred |
| 99 | 0x44bd00 | (unique, 0x10000525, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000525, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x44bd10 | (ram, 0x32beb0, 8)((unique, 0x1000052d, 8), (const, 0x40, 4), (const, 0x31, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000052d, 8), (const, 0x40, 4), (con... | inferred |
| 101 | 0x44bd10 | (unique, 0x1000052d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x44bd20 | (ram, 0x32beb0, 8)((unique, 0x10000535, 8), (const, 0x1, 4), (const, 0x32, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000535, 8), (const, 0x1, 4), (cons... | inferred |
| 103 | 0x44bd20 | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x44bd30 | (ram, 0x32beb0, 8)((unique, 0x1000053d, 8), (const, 0x3, 4), (const, 0x33, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000053d, 8), (const, 0x3, 4), (cons... | inferred |
| 105 | 0x44bd30 | (unique, 0x1000053d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000053d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x44bd40 | (ram, 0x32beb0, 8)((unique, 0x10000545, 8), (const, 0x44, 4), (const, 0x34, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000545, 8), (const, 0x44, 4), (con... | inferred |
| 107 | 0x44bd40 | (unique, 0x10000545, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000545, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x44bd50 | (ram, 0x32beb0, 8)((unique, 0x1000054d, 8), (const, 0x1, 4), (const, 0x35, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000054d, 8), (const, 0x1, 4), (cons... | inferred |
| 109 | 0x44bd50 | (unique, 0x1000054d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000054d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x44bd60 | (ram, 0x32beb0, 8)((unique, 0x10000555, 8), (const, 0x2, 4), (const, 0x36, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000555, 8), (const, 0x2, 4), (cons... | inferred |
| 111 | 0x44bd60 | (unique, 0x10000555, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000555, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x44bd70 | (ram, 0x32beb0, 8)((unique, 0x1000055d, 8), (const, 0x0, 4), (const, 0x37, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000055d, 8), (const, 0x0, 4), (cons... | inferred |
| 113 | 0x44bd70 | (unique, 0x1000055d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000055d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x44bd80 | (ram, 0x32beb0, 8)((unique, 0x10000565, 8), (const, 0x0, 4), (const, 0x38, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000565, 8), (const, 0x0, 4), (cons... | inferred |
| 115 | 0x44bd80 | (unique, 0x10000565, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000565, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x44bd90 | (ram, 0x32beb0, 8)((unique, 0x1000056d, 8), (const, 0x3, 4), (const, 0x39, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000056d, 8), (const, 0x3, 4), (cons... | inferred |
| 117 | 0x44bd90 | (unique, 0x1000056d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000056d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x44bda0 | (ram, 0x32beb0, 8)((unique, 0x10000575, 8), (const, 0x0, 4), (const, 0x3a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000575, 8), (const, 0x0, 4), (cons... | inferred |
| 119 | 0x44bda0 | (unique, 0x10000575, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000575, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x44bdb0 | (ram, 0x32beb0, 8)((unique, 0x1000057d, 8), (const, 0x1, 4), (const, 0x3b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000057d, 8), (const, 0x1, 4), (cons... | inferred |
| 121 | 0x44bdb0 | (unique, 0x1000057d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000057d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x44bdc0 | (ram, 0x32beb0, 8)((unique, 0x10000585, 8), (const, 0x9, 4), (const, 0x3c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000585, 8), (const, 0x9, 4), (cons... | inferred |
| 123 | 0x44bdc0 | (unique, 0x10000585, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000585, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x44bdd0 | (ram, 0x32beb0, 8)((unique, 0x1000058d, 8), (const, 0x8, 4), (const, 0x3d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000058d, 8), (const, 0x8, 4), (cons... | inferred |
| 125 | 0x44bdd0 | (unique, 0x1000058d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000058d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x44bde0 | (ram, 0x32beb0, 8)((unique, 0x10000595, 8), (const, 0xa, 4), (const, 0x3e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000595, 8), (const, 0xa, 4), (cons... | inferred |
| 127 | 0x44bde0 | (unique, 0x10000595, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000595, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x44bdf0 | (ram, 0x32beb0, 8)((unique, 0x1000059d, 8), (const, 0xb, 4), (const, 0x3f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000059d, 8), (const, 0xb, 4), (cons... | inferred |
| 129 | 0x44bdf0 | (unique, 0x1000059d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000059d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x44be00 | (ram, 0x32beb0, 8)((unique, 0x100005a5, 8), (const, 0x4, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005a5, 8), (const, 0x4, 4), (cons... | inferred |
| 131 | 0x44be00 | (unique, 0x100005a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x44be10 | (ram, 0x32beb0, 8)((unique, 0x100005ad, 8), (const, 0x0, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005ad, 8), (const, 0x0, 4), (cons... | inferred |
| 133 | 0x44be10 | (unique, 0x100005ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ad, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x44be20 | (ram, 0x32beb0, 8)((unique, 0x100005b5, 8), (const, 0x1, 4), (const, 0x41, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005b5, 8), (const, 0x1, 4), (cons... | inferred |
| 135 | 0x44be20 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 136 | 0x44be30 | (ram, 0x32beb0, 8)((unique, 0x100005bd, 8), (const, 0x5, 4), (const, 0x42, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005bd, 8), (const, 0x5, 4), (cons... | inferred |
| 137 | 0x44be30 | (unique, 0x100005bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005bd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x44be40 | (ram, 0x32beb0, 8)((unique, 0x100005c5, 8), (const, 0x0, 4), (const, 0x43, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005c5, 8), (const, 0x0, 4), (cons... | inferred |
| 139 | 0x44be40 | (unique, 0x100005c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x44be50 | (ram, 0x32beb0, 8)((unique, 0x100005cd, 8), (const, 0x5, 4), (const, 0x45, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005cd, 8), (const, 0x5, 4), (cons... | inferred |
| 141 | 0x44be50 | (unique, 0x100005cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005cd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x44be60 | (ram, 0x32beb0, 8)((unique, 0x100005d5, 8), (const, 0x3, 4), (const, 0x44, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005d5, 8), (const, 0x3, 4), (cons... | inferred |
| 143 | 0x44be60 | (unique, 0x100005d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x44be70 | (ram, 0x32beb0, 8)((unique, 0x100005dd, 8), (const, 0x40, 4), (const, 0x46, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005dd, 8), (const, 0x40, 4), (con... | inferred |
| 145 | 0x44be70 | (unique, 0x100005dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005dd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x44be80 | (ram, 0x32beb0, 8)((unique, 0x100005e5, 8), (const, 0x2, 4), (const, 0x47, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005e5, 8), (const, 0x2, 4), (cons... | inferred |
| 147 | 0x44be80 | (unique, 0x100005e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 148 | 0x44be90 | (ram, 0x32beb0, 8)((unique, 0x100005ed, 8), (const, 0xa, 4), (const, 0x48, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005ed, 8), (const, 0xa, 4), (cons... | inferred |
| 149 | 0x44be90 | (unique, 0x100005ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ed, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x44bea0 | (ram, 0x32beb0, 8)((unique, 0x100005f5, 8), (const, 0xb, 4), (const, 0x49, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005f5, 8), (const, 0xb, 4), (cons... | inferred |
| 151 | 0x44bea0 | (unique, 0x100005f5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x44beb0 | (ram, 0x32beb0, 8)((unique, 0x100005fd, 8), (const, 0x7, 4), (const, 0x4a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005fd, 8), (const, 0x7, 4), (cons... | inferred |
| 153 | 0x44beb0 | (unique, 0x100005fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005fd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x44bec0 | (ram, 0x32beb0, 8)((unique, 0x10000605, 8), (const, 0x2, 4), (const, 0x4b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000605, 8), (const, 0x2, 4), (cons... | inferred |
| 155 | 0x44bec0 | (unique, 0x10000605, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000605, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 156 | 0x44bed0 | (ram, 0x32beb0, 8)((unique, 0x1000060d, 8), (const, 0x0, 4), (const, 0x4c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000060d, 8), (const, 0x0, 4), (cons... | inferred |
| 157 | 0x44bed0 | (unique, 0x1000060d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000060d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x44bee0 | (ram, 0x32beb0, 8)((unique, 0x10000615, 8), (const, 0x1, 4), (const, 0x4d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000615, 8), (const, 0x1, 4), (cons... | inferred |
| 159 | 0x44bee0 | (unique, 0x10000615, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000615, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x44bef0 | (ram, 0x32beb0, 8)((unique, 0x1000061d, 8), (const, 0x1, 4), (const, 0x4e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000061d, 8), (const, 0x1, 4), (cons... | inferred |
| 161 | 0x44bef0 | (unique, 0x1000061d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000061d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x44bf00 | (ram, 0x32beb0, 8)((unique, 0x10000625, 8), (const, 0x2, 4), (const, 0x4f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000625, 8), (const, 0x2, 4), (cons... | inferred |
| 163 | 0x44bf00 | (unique, 0x10000625, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000625, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x44bf10 | (ram, 0x32beb0, 8)((unique, 0x1000062d, 8), (const, 0x6, 4), (const, 0x51, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000062d, 8), (const, 0x6, 4), (cons... | inferred |
| 165 | 0x44bf10 | (unique, 0x1000062d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000062d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x44bf20 | (ram, 0x32beb0, 8)((unique, 0x10000635, 8), (const, 0x7, 4), (const, 0x50, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000635, 8), (const, 0x7, 4), (cons... | inferred |
| 167 | 0x44bf20 | (unique, 0x10000635, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000635, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 168 | 0x44bf30 | (ram, 0x32beb0, 8)((unique, 0x1000063d, 8), (const, 0x0, 4), (const, 0x52, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000063d, 8), (const, 0x0, 4), (cons... | inferred |
| 169 | 0x44bf30 | (unique, 0x1000063d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000063d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x44bf40 | (ram, 0x32beb0, 8)((unique, 0x10000645, 8), (const, 0xa, 4), (const, 0x53, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000645, 8), (const, 0xa, 4), (cons... | inferred |
| 171 | 0x44bf40 | (unique, 0x10000645, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000645, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x44bf50 | (ram, 0x32beb0, 8)((unique, 0x1000064d, 8), (const, 0xb, 4), (const, 0x54, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000064d, 8), (const, 0xb, 4), (cons... | inferred |
| 173 | 0x44bf50 | (unique, 0x1000064d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000064d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 174 | 0x44bf60 | (ram, 0x32beb0, 8)((unique, 0x10000655, 8), (const, 0xd, 4), (const, 0x55, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000655, 8), (const, 0xd, 4), (cons... | inferred |
| 175 | 0x44bf60 | (unique, 0x10000655, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000655, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x44bf70 | (ram, 0x32beb0, 8)((unique, 0x1000065d, 8), (const, 0x1, 4), (const, 0x58, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000065d, 8), (const, 0x1, 4), (cons... | inferred |
| 177 | 0x44bf70 | (unique, 0x1000065d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000065d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x44bf80 | (ram, 0x32beb0, 8)((unique, 0x10000665, 8), (const, 0x0, 4), (const, 0x59, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000665, 8), (const, 0x0, 4), (cons... | inferred |
| 179 | 0x44bf80 | (unique, 0x10000665, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000665, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 180 | 0x44bf90 | (ram, 0x32beb0, 8)((unique, 0x1000066d, 8), (const, 0x0, 4), (const, 0x5e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000066d, 8), (const, 0x0, 4), (cons... | inferred |
| 181 | 0x44bf90 | (unique, 0x1000066d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000066d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 182 | 0x44bfa0 | (ram, 0x32beb0, 8)((unique, 0x10000675, 8), (const, 0x0, 4), (const, 0x5f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000675, 8), (const, 0x0, 4), (cons... | inferred |
| 183 | 0x44bfa0 | (unique, 0x10000675, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000675, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 184 | 0x44bfb0 | (ram, 0x32beb0, 8)((unique, 0x1000067d, 8), (const, 0x6, 4), (const, 0x60, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000067d, 8), (const, 0x6, 4), (cons... | inferred |
| 185 | 0x44bfb0 | (unique, 0x1000067d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000067d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 186 | 0x44bfc0 | (ram, 0x32beb0, 8)((unique, 0x10000685, 8), (const, 0x7, 4), (const, 0x61, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000685, 8), (const, 0x7, 4), (cons... | inferred |
| 187 | 0x44bfc0 | (unique, 0x10000685, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000685, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 188 | 0x44bfd0 | (ram, 0x32beb0, 8)((unique, 0x1000068d, 8), (const, 0x0, 4), (const, 0x62, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000068d, 8), (const, 0x0, 4), (cons... | inferred |
| 189 | 0x44bfd0 | (unique, 0x1000068d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000068d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 190 | 0x44bfe0 | (ram, 0x32beb0, 8)((unique, 0x10000695, 8), (const, 0x2, 4), (const, 0x63, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000695, 8), (const, 0x2, 4), (cons... | inferred |
| 191 | 0x44bfe0 | (unique, 0x10000695, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000695, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 192 | 0x44bff0 | (ram, 0x32beb0, 8)((unique, 0x1000069d, 8), (const, 0x6, 4), (const, 0x64, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000069d, 8), (const, 0x6, 4), (cons... | inferred |
| 193 | 0x44bff0 | (unique, 0x1000069d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000069d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 194 | 0x44c000 | (ram, 0x32beb0, 8)((unique, 0x100006a5, 8), (const, 0x7, 4), (const, 0x65, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006a5, 8), (const, 0x7, 4), (cons... | inferred |
| 195 | 0x44c000 | (unique, 0x100006a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006a5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 196 | 0x44c010 | (ram, 0x32beb0, 8)((unique, 0x100006ad, 8), (const, 0xc, 4), (const, 0x66, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006ad, 8), (const, 0xc, 4), (cons... | inferred |
| 197 | 0x44c010 | (unique, 0x100006ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ad, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 198 | 0x44c020 | (ram, 0x32beb0, 8)((unique, 0x100006b5, 8), (const, 0x6, 4), (const, 0x67, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006b5, 8), (const, 0x6, 4), (cons... | inferred |
| 199 | 0x44c020 | (unique, 0x100006b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006b5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 200 | 0x44c030 | (ram, 0x32beb0, 8)((unique, 0x100006bd, 8), (const, 0x3, 4), (const, 0x68, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006bd, 8), (const, 0x3, 4), (cons... | inferred |
| 201 | 0x44c030 | (unique, 0x100006bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006bd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 202 | 0x44c040 | (ram, 0x32beb0, 8)((unique, 0x100006c5, 8), (const, 0x0, 4), (const, 0x69, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006c5, 8), (const, 0x0, 4), (cons... | inferred |
| 203 | 0x44c040 | (unique, 0x100006c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006c5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 204 | 0x44c050 | (ram, 0x32beb0, 8)((unique, 0x100006cd, 8), (const, 0x2, 4), (const, 0x6a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006cd, 8), (const, 0x2, 4), (cons... | inferred |
| 205 | 0x44c050 | (unique, 0x100006cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006cd, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 206 | 0x44c068 | (ram, 0x32beb0, 8)((unique, 0x100006d5, 8), (const, 0x1, 4), (const, 0x6b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006d5, 8), (const, 0x1, 4), (cons... | inferred |
| 207 | 0x44c068 | return  |  | (const, 0x0, 8) | inferred |
| 208 | 0x44c068 | (unique, 0x100006d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006d5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44ba00\n0x44c068"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44ba00 | 0x44c068 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x44ba00\n0x44c06b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x44ba00 | 0x44c06b | 411 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickXbox360Standard * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e870, 8) |
| global_write | addr: (unique, 0x100003a5, 8) |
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
    CHIDJoystickXbox360Standard["CHIDJoystickXbox360Standard"]
    CHIDJoystick_callee["CHIDJoystick"]
    CHIDJoystickXbox360Standard -->|"call"| CHIDJoystick_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickXbox360Standard -->|"call"| AddMapping_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x32e870` | `0x44ba10` | No | Yes | CHIDJoystick |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ba30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ba40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ba50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ba60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ba70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ba80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44ba90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44baa0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bab0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bac0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bad0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bae0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44baf0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bb90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bba0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bbb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bbc0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bbd0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bbe0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bbf0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bc90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bca0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bcb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bcc0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bcd0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bce0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bcf0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bd90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bda0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bdb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bdc0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bdd0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bde0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bdf0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44be90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bea0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44beb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bec0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bed0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bee0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bef0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf00` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf10` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf20` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf30` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf40` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf50` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf60` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf70` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf80` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bf90` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bfa0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bfb0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bfc0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bfd0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bfe0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44bff0` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44c000` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44c010` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44c020` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44c030` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44c040` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44c050` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44c068` | No | Yes | AddMapping |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e570` | — | — | INDIRECTION | No | Yes |
| `0x8a67c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystickXbox360Standard::CHIDJoystickXbox360Standard | CHIDJoystickXbox360Standard | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickXbox360Standard`

```mermaid
classDiagram
    class CHIDJoystickXbox360Standard {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickXbox360Standard()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickXbox360Standard()
        virtual 0x0()
        virtual InternalImplements()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9257a8`
