# Function: `CHIDJoystickAmazon`

> **Qualified Name:** `CHIDJoystickAmazon::CHIDJoystickAmazon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x447f08` |
| **Signature** | `void CHIDJoystickAmazon(CHIDJoystickAmazon * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickAmazon` |
| **Class** | `CHIDJoystickAmazon` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 363 |
| **Body Range** | `0x447f08` .. `0x4484b3` |

## Function Metadata

**Comment:**

HIDJoystickAmazon.cpp:13
DWARF DIE: 2918c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDJoystickAmazon(CHIDJoystickAmazon * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x447f08
 * Qualified namespace: CHIDJoystickAmazon
 * Class / struct (namespace): CHIDJoystickAmazon
 * Signature: void CHIDJoystickAmazon(CHIDJoystickAmazon * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystick @ 0x32e870 | CHIDJoystick
 * CALLEE: AddMapping @ 0x32beb0 | CHIDJoystick
 * TYPE: char * | char
 * TYPE: CHIDJoystickAmazon * | CHIDJoystickAmazon
 */

/* HIDJoystickAmazon.cpp:13
   DWARF DIE: 2918c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDJoystickAmazon(CHIDJoystickAmazon * this, char *
   pszIconSprite) */

void __thiscall CHIDJoystickAmazon::CHIDJoystickAmazon(CHIDJoystickAmazon *this,char *pszIconSprite)

{
  CHIDJoystick::CHIDJoystick(&this->super_CHIDJoystick,pszIconSprite);
  (this->super_CHIDJoystick).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_009251b8;
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_SPRINT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ACCELERATE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_JUMP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_BRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_ENTER_CAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xd,HID_MAPPING_CAMERA_CLOSER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xd,HID_MAPPING_CAMERA_FARTHER);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,8,HID_MAPPING_RADIO_PREV_STATION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_RADIO_NEXT_STATION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_VITAL_STATS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_PREV_WEAPON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_HANDBRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_NEXT_WEAPON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xc,HID_MAPPING_CROUCH);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xc,HID_MAPPING_HORN);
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
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_MENU_MAP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ARCADE_BUTTON);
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
| 0 | `0x447f18` | **CALL** | `` | `(ram, 0x32e870, 8), (unique, 0x10000341, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x447f18` | **PTRSUB** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x447f34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x10000349, 8)` | Store value to memory address |
| 3 | `0x447f34` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(const, 0x0, 8), (const, 0x9251b8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447f34` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x447f34` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x447f34` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x447f34` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x10000321, 8)` | Type cast without changing bit representation |
| 8 | `0x447f38` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000351, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x447f38` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x447f48` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000359, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 11 | `0x447f48` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x447f58` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000361, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 13 | `0x447f58` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x447f68` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000369, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 15 | `0x447f68` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x447f78` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000371, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 17 | `0x447f78` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x447f88` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000379, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 19 | `0x447f88` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x447f98` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000381, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 21 | `0x447f98` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x447fa8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000389, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 23 | `0x447fa8` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x447fb8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000391, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 25 | `0x447fb8` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x447fc8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000399, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 27 | `0x447fc8` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x447fd8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003a1, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 29 | `0x447fd8` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x447fe8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003a9, 8), (const, 0x44, 4), (const...` | Direct function call |
| 31 | `0x447fe8` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x447ff8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003b1, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 33 | `0x447ff8` | **PTRSUB** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x448008` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003b9, 8), (const, 0x45, 4), (const...` | Direct function call |
| 35 | `0x448008` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x448018` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003c1, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 37 | `0x448018` | **PTRSUB** | `(unique, 0x100003c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x448028` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003c9, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 39 | `0x448028` | **PTRSUB** | `(unique, 0x100003c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x448038` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003d1, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 41 | `0x448038` | **PTRSUB** | `(unique, 0x100003d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x448048` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003d9, 8), (const, 0x44, 4), (const...` | Direct function call |
| 43 | `0x448048` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x448058` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003e1, 8), (const, 0x45, 4), (const...` | Direct function call |
| 45 | `0x448058` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x448068` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003e9, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 47 | `0x448068` | **PTRSUB** | `(unique, 0x100003e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x448078` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003f1, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 49 | `0x448078` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x448088` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003f9, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 51 | `0x448088` | **PTRSUB** | `(unique, 0x100003f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x448098` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000401, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 53 | `0x448098` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4480a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000409, 8), (const, 0x44, 4), (const...` | Direct function call |
| 55 | `0x4480a8` | **PTRSUB** | `(unique, 0x10000409, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4480b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000411, 8), (const, 0x45, 4), (const...` | Direct function call |
| 57 | `0x4480b8` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x4480c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000419, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 59 | `0x4480c8` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4480d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000421, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 61 | `0x4480d8` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x4480e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000429, 8), (const, 0x44, 4), (const...` | Direct function call |
| 63 | `0x4480e8` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x4480f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000431, 8), (const, 0x45, 4), (const...` | Direct function call |
| 65 | `0x4480f8` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x448108` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000439, 8), (const, 0x40, 4), (const...` | Direct function call |
| 67 | `0x448108` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x448118` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000441, 8), (const, 0x41, 4), (const...` | Direct function call |
| 69 | `0x448118` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x448128` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000449, 8), (const, 0x42, 4), (const...` | Direct function call |
| 71 | `0x448128` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x448138` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000451, 8), (const, 0x43, 4), (const...` | Direct function call |
| 73 | `0x448138` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x448148` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000459, 8), (const, 0x40, 4), (const...` | Direct function call |
| 75 | `0x448148` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x448158` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000461, 8), (const, 0x41, 4), (const...` | Direct function call |
| 77 | `0x448158` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x448168` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000469, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 79 | `0x448168` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x448178` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000471, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 81 | `0x448178` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x448188` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000479, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 83 | `0x448188` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x448198` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000481, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 85 | `0x448198` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x4481a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000489, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 87 | `0x4481a8` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x4481b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000491, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 89 | `0x4481b8` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x4481c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000499, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 91 | `0x4481c8` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x4481d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004a1, 8), (const, 0x41, 4), (const...` | Direct function call |
| 93 | `0x4481d8` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x4481e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004a9, 8), (const, 0x41, 4), (const...` | Direct function call |
| 95 | `0x4481e8` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x4481f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004b1, 8), (const, 0x40, 4), (const...` | Direct function call |
| 97 | `0x4481f8` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x448208` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004b9, 8), (const, 0x40, 4), (const...` | Direct function call |
| 99 | `0x448208` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x448218` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004c1, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 101 | `0x448218` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x448228` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004c9, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 103 | `0x448228` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x448238` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004d1, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 105 | `0x448238` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x448248` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004d9, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 107 | `0x448248` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x448258` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004e1, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 109 | `0x448258` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x448268` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004e9, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 111 | `0x448268` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x448278` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004f1, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 113 | `0x448278` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x448288` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004f9, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 115 | `0x448288` | **PTRSUB** | `(unique, 0x100004f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x448298` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000501, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 117 | `0x448298` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x4482a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000509, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 119 | `0x4482a8` | **PTRSUB** | `(unique, 0x10000509, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x4482b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000511, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 121 | `0x4482b8` | **PTRSUB** | `(unique, 0x10000511, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x4482c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000519, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 123 | `0x4482c8` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x4482d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000521, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 125 | `0x4482d8` | **PTRSUB** | `(unique, 0x10000521, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x4482e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000529, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 127 | `0x4482e8` | **PTRSUB** | `(unique, 0x10000529, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x4482f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000531, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 129 | `0x4482f8` | **PTRSUB** | `(unique, 0x10000531, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x448308` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000539, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 131 | `0x448308` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x448318` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000541, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 133 | `0x448318` | **PTRSUB** | `(unique, 0x10000541, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x448328` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000549, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 135 | `0x448328` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x448338` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000551, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 137 | `0x448338` | **PTRSUB** | `(unique, 0x10000551, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x448348` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000559, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 139 | `0x448348` | **PTRSUB** | `(unique, 0x10000559, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x448358` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000561, 8), (const, 0x40, 4), (const...` | Direct function call |
| 141 | `0x448358` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x448368` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000569, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 143 | `0x448368` | **PTRSUB** | `(unique, 0x10000569, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x448378` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000571, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 145 | `0x448378` | **PTRSUB** | `(unique, 0x10000571, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x448388` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000579, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 147 | `0x448388` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x448398` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000581, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 149 | `0x448398` | **PTRSUB** | `(unique, 0x10000581, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x4483a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000589, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 151 | `0x4483a8` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x4483b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000591, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 153 | `0x4483b8` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x4483c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000599, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 155 | `0x4483c8` | **PTRSUB** | `(unique, 0x10000599, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x4483d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005a1, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 157 | `0x4483d8` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x4483e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005a9, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 159 | `0x4483e8` | **PTRSUB** | `(unique, 0x100005a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x4483f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005b1, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 161 | `0x4483f8` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x448408` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005b9, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 163 | `0x448408` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x448418` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005c1, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 165 | `0x448418` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x448428` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005c9, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 167 | `0x448428` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x448438` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005d1, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 169 | `0x448438` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x448448` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005d9, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 171 | `0x448448` | **PTRSUB** | `(unique, 0x100005d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x448458` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005e1, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 173 | `0x448458` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x448468` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005e9, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 175 | `0x448468` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x448478` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005f1, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 177 | `0x448478` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x448488` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005f9, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 179 | `0x448488` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x448498` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000601, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 181 | `0x448498` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x4484b0` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000609, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 183 | `0x4484b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x4484b0` | **PTRSUB** | `(unique, 0x10000609, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 1945 | 2037 | 92 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszIconSprite | char * | 1 |
| this | CHIDJoystickAmazon * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 91

## Decompiler AST

Nodes: 372 | Edges: 371

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x447f08 | — |
| stmt_0 | StmtNode | call | 0x447f18 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e870, 8), (unique, 0x10000341, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x447f18 | 1 |
| expr_3 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x447f34 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x10000349, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447f34 | 3 |
| expr_7 | ExprNode | (unique, 0x10000321, 8) (const, 0x0, 8), (const, 0x9251b8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447f34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000329, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x447f34 | 5 |
| expr_11 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x447f34 | 6 |
| expr_13 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000331, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x447f34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000349, 8) (unique, 0x10000321, 8) | — | — |
| stmt_16 | StmtNode | call | 0x447f38 | 8 |
| expr_17 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000351, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x447f38 | 9 |
| expr_19 | ExprNode | (unique, 0x10000351, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x447f48 | 10 |
| expr_21 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000359, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x447f48 | 11 |
| expr_23 | ExprNode | (unique, 0x10000359, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x447f58 | 12 |
| expr_25 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000361, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x447f58 | 13 |
| expr_27 | ExprNode | (unique, 0x10000361, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x447f68 | 14 |
| expr_29 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000369, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x447f68 | 15 |
| expr_31 | ExprNode | (unique, 0x10000369, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x447f78 | 16 |
| expr_33 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000371, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x447f78 | 17 |
| expr_35 | ExprNode | (unique, 0x10000371, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x447f88 | 18 |
| expr_37 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000379, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x447f88 | 19 |
| expr_39 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x447f98 | 20 |
| expr_41 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000381, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x447f98 | 21 |
| expr_43 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x447fa8 | 22 |
| expr_45 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000389, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x447fa8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000389, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x447fb8 | 24 |
| expr_49 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000391, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x447fb8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000391, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x447fc8 | 26 |
| expr_53 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000399, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x447fc8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000399, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x447fd8 | 28 |
| expr_57 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003a1, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x447fd8 | 29 |
| expr_59 | ExprNode | (unique, 0x100003a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x447fe8 | 30 |
| expr_61 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003a9, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x447fe8 | 31 |
| expr_63 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x447ff8 | 32 |
| expr_65 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003b1, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x447ff8 | 33 |
| expr_67 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x448008 | 34 |
| expr_69 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003b9, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x448008 | 35 |
| expr_71 | ExprNode | (unique, 0x100003b9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x448018 | 36 |
| expr_73 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003c1, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x448018 | 37 |
| expr_75 | ExprNode | (unique, 0x100003c1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x448028 | 38 |
| expr_77 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003c9, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x448028 | 39 |
| expr_79 | ExprNode | (unique, 0x100003c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x448038 | 40 |
| expr_81 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003d1, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x448038 | 41 |
| expr_83 | ExprNode | (unique, 0x100003d1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x448048 | 42 |
| expr_85 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003d9, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x448048 | 43 |
| expr_87 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x448058 | 44 |
| expr_89 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003e1, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x448058 | 45 |
| expr_91 | ExprNode | (unique, 0x100003e1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x448068 | 46 |
| expr_93 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003e9, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x448068 | 47 |
| expr_95 | ExprNode | (unique, 0x100003e9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x448078 | 48 |
| expr_97 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003f1, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x448078 | 49 |
| expr_99 | ExprNode | (unique, 0x100003f1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x448088 | 50 |
| expr_101 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003f9, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x448088 | 51 |
| expr_103 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x448098 | 52 |
| expr_105 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000401, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x448098 | 53 |
| expr_107 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4480a8 | 54 |
| expr_109 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000409, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x4480a8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000409, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4480b8 | 56 |
| expr_113 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000411, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x4480b8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000411, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4480c8 | 58 |
| expr_117 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000419, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x4480c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000419, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x4480d8 | 60 |
| expr_121 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000421, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x4480d8 | 61 |
| expr_123 | ExprNode | (unique, 0x10000421, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4480e8 | 62 |
| expr_125 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000429, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x4480e8 | 63 |
| expr_127 | ExprNode | (unique, 0x10000429, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4480f8 | 64 |
| expr_129 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000431, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x4480f8 | 65 |
| expr_131 | ExprNode | (unique, 0x10000431, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x448108 | 66 |
| expr_133 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000439, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x448108 | 67 |
| expr_135 | ExprNode | (unique, 0x10000439, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x448118 | 68 |
| expr_137 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000441, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x448118 | 69 |
| expr_139 | ExprNode | (unique, 0x10000441, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x448128 | 70 |
| expr_141 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000449, 8), (const, 0x42, 4), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x448128 | 71 |
| expr_143 | ExprNode | (unique, 0x10000449, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x448138 | 72 |
| expr_145 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000451, 8), (const, 0x43, 4), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x448138 | 73 |
| expr_147 | ExprNode | (unique, 0x10000451, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x448148 | 74 |
| expr_149 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000459, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x448148 | 75 |
| expr_151 | ExprNode | (unique, 0x10000459, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x448158 | 76 |
| expr_153 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000461, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x448158 | 77 |
| expr_155 | ExprNode | (unique, 0x10000461, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x448168 | 78 |
| expr_157 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000469, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x448168 | 79 |
| expr_159 | ExprNode | (unique, 0x10000469, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x448178 | 80 |
| expr_161 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000471, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x448178 | 81 |
| expr_163 | ExprNode | (unique, 0x10000471, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x448188 | 82 |
| expr_165 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000479, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x448188 | 83 |
| expr_167 | ExprNode | (unique, 0x10000479, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x448198 | 84 |
| expr_169 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000481, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x448198 | 85 |
| expr_171 | ExprNode | (unique, 0x10000481, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x4481a8 | 86 |
| expr_173 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000489, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x4481a8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000489, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x4481b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000491, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x4481b8 | 89 |
| expr_179 | ExprNode | (unique, 0x10000491, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x4481c8 | 90 |
| expr_181 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000499, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x4481c8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000499, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x4481d8 | 92 |
| expr_185 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004a1, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x4481d8 | 93 |
| expr_187 | ExprNode | (unique, 0x100004a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x4481e8 | 94 |
| expr_189 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004a9, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x4481e8 | 95 |
| expr_191 | ExprNode | (unique, 0x100004a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x4481f8 | 96 |
| expr_193 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004b1, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x4481f8 | 97 |
| expr_195 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x448208 | 98 |
| expr_197 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004b9, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x448208 | 99 |
| expr_199 | ExprNode | (unique, 0x100004b9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x448218 | 100 |
| expr_201 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004c1, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x448218 | 101 |
| expr_203 | ExprNode | (unique, 0x100004c1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x448228 | 102 |
| expr_205 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004c9, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x448228 | 103 |
| expr_207 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x448238 | 104 |
| expr_209 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004d1, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x448238 | 105 |
| expr_211 | ExprNode | (unique, 0x100004d1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x448248 | 106 |
| expr_213 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004d9, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x448248 | 107 |
| expr_215 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x448258 | 108 |
| expr_217 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004e1, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x448258 | 109 |
| expr_219 | ExprNode | (unique, 0x100004e1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x448268 | 110 |
| expr_221 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004e9, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x448268 | 111 |
| expr_223 | ExprNode | (unique, 0x100004e9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x448278 | 112 |
| expr_225 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004f1, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x448278 | 113 |
| expr_227 | ExprNode | (unique, 0x100004f1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x448288 | 114 |
| expr_229 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004f9, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x448288 | 115 |
| expr_231 | ExprNode | (unique, 0x100004f9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x448298 | 116 |
| expr_233 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000501, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x448298 | 117 |
| expr_235 | ExprNode | (unique, 0x10000501, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x4482a8 | 118 |
| expr_237 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000509, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x4482a8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000509, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x4482b8 | 120 |
| expr_241 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000511, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x4482b8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000511, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x4482c8 | 122 |
| expr_245 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000519, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x4482c8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000519, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x4482d8 | 124 |
| expr_249 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000521, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x4482d8 | 125 |
| expr_251 | ExprNode | (unique, 0x10000521, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x4482e8 | 126 |
| expr_253 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000529, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x4482e8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000529, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x4482f8 | 128 |
| expr_257 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000531, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x4482f8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000531, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x448308 | 130 |
| expr_261 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000539, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x448308 | 131 |
| expr_263 | ExprNode | (unique, 0x10000539, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x448318 | 132 |
| expr_265 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000541, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x448318 | 133 |
| expr_267 | ExprNode | (unique, 0x10000541, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x448328 | 134 |
| expr_269 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000549, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x448328 | 135 |
| expr_271 | ExprNode | (unique, 0x10000549, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x448338 | 136 |
| expr_273 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000551, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x448338 | 137 |
| expr_275 | ExprNode | (unique, 0x10000551, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x448348 | 138 |
| expr_277 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000559, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x448348 | 139 |
| expr_279 | ExprNode | (unique, 0x10000559, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x448358 | 140 |
| expr_281 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000561, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x448358 | 141 |
| expr_283 | ExprNode | (unique, 0x10000561, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x448368 | 142 |
| expr_285 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000569, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x448368 | 143 |
| expr_287 | ExprNode | (unique, 0x10000569, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x448378 | 144 |
| expr_289 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000571, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x448378 | 145 |
| expr_291 | ExprNode | (unique, 0x10000571, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x448388 | 146 |
| expr_293 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000579, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x448388 | 147 |
| expr_295 | ExprNode | (unique, 0x10000579, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x448398 | 148 |
| expr_297 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000581, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x448398 | 149 |
| expr_299 | ExprNode | (unique, 0x10000581, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x4483a8 | 150 |
| expr_301 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000589, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x4483a8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000589, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x4483b8 | 152 |
| expr_305 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000591, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x4483b8 | 153 |
| expr_307 | ExprNode | (unique, 0x10000591, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | call | 0x4483c8 | 154 |
| expr_309 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000599, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x4483c8 | 155 |
| expr_311 | ExprNode | (unique, 0x10000599, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x4483d8 | 156 |
| expr_313 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005a1, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_314 | StmtNode | assignment | 0x4483d8 | 157 |
| expr_315 | ExprNode | (unique, 0x100005a1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x4483e8 | 158 |
| expr_317 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005a9, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_318 | StmtNode | assignment | 0x4483e8 | 159 |
| expr_319 | ExprNode | (unique, 0x100005a9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x4483f8 | 160 |
| expr_321 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005b1, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x4483f8 | 161 |
| expr_323 | ExprNode | (unique, 0x100005b1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x448408 | 162 |
| expr_325 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005b9, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x448408 | 163 |
| expr_327 | ExprNode | (unique, 0x100005b9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x448418 | 164 |
| expr_329 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005c1, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x448418 | 165 |
| expr_331 | ExprNode | (unique, 0x100005c1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x448428 | 166 |
| expr_333 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005c9, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x448428 | 167 |
| expr_335 | ExprNode | (unique, 0x100005c9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x448438 | 168 |
| expr_337 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005d1, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x448438 | 169 |
| expr_339 | ExprNode | (unique, 0x100005d1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x448448 | 170 |
| expr_341 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005d9, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_342 | StmtNode | assignment | 0x448448 | 171 |
| expr_343 | ExprNode | (unique, 0x100005d9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x448458 | 172 |
| expr_345 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005e1, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x448458 | 173 |
| expr_347 | ExprNode | (unique, 0x100005e1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x448468 | 174 |
| expr_349 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005e9, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x448468 | 175 |
| expr_351 | ExprNode | (unique, 0x100005e9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x448478 | 176 |
| expr_353 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005f1, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x448478 | 177 |
| expr_355 | ExprNode | (unique, 0x100005f1, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x448488 | 178 |
| expr_357 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005f9, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x448488 | 179 |
| expr_359 | ExprNode | (unique, 0x100005f9, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | call | 0x448498 | 180 |
| expr_361 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000601, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x448498 | 181 |
| expr_363 | ExprNode | (unique, 0x10000601, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | call | 0x4484b0 | 182 |
| expr_365 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000609, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_366 | StmtNode | return | 0x4484b0 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4484b0 | 184 |
| expr_369 | ExprNode | (unique, 0x10000609, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x447f18 | (ram, 0x32e870, 8)((unique, 0x10000341, 8), (register, 0x4008, 8)) |  | (ram, 0x32e870, 8), (unique, 0x10000341, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x447f18 | (unique, 0x10000341, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000341, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x447f34 | *((unique, 0x10000339, 8)) = (unique, 0x10000349, 8) |  | (const, 0x1b1, 4), (unique, 0x10000339, 8), (unique, 0x10000349, 8) | exact |
| 3 | 0x447f34 | (unique, 0x10000321, 8) = ptrsub((const, 0x0, 8), (const, 0x9251b8, 8)) | (unique, 0x10000321, 8) | (const, 0x0, 8), (const, 0x9251b8, 8) | inferred |
| 4 | 0x447f34 | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x447f34 | (unique, 0x10000331, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 6 | 0x447f34 | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000331, 8), (const, 0x0, 8) | inferred |
| 7 | 0x447f34 | (unique, 0x10000349, 8) = cast((unique, 0x10000321, 8)) | (unique, 0x10000349, 8) | (unique, 0x10000321, 8) | inferred |
| 8 | 0x447f38 | (ram, 0x32beb0, 8)((unique, 0x10000351, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000351, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x447f38 | (unique, 0x10000351, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000351, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x447f48 | (ram, 0x32beb0, 8)((unique, 0x10000359, 8), (const, 0x0, 4), (const, 0x8, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000359, 8), (const, 0x0, 4), (cons... | inferred |
| 11 | 0x447f48 | (unique, 0x10000359, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000359, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x447f58 | (ram, 0x32beb0, 8)((unique, 0x10000361, 8), (const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000361, 8), (const, 0x1, 4), (cons... | inferred |
| 13 | 0x447f58 | (unique, 0x10000361, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000361, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x447f68 | (ram, 0x32beb0, 8)((unique, 0x10000369, 8), (const, 0x2, 4), (const, 0x3, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000369, 8), (const, 0x2, 4), (cons... | inferred |
| 15 | 0x447f68 | (unique, 0x10000369, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000369, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x447f78 | (ram, 0x32beb0, 8)((unique, 0x10000371, 8), (const, 0x2, 4), (const, 0x6, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000371, 8), (const, 0x2, 4), (cons... | inferred |
| 17 | 0x447f78 | (unique, 0x10000371, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000371, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x447f88 | (ram, 0x32beb0, 8)((unique, 0x10000379, 8), (const, 0x3, 4), (const, 0x5, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000379, 8), (const, 0x3, 4), (cons... | inferred |
| 19 | 0x447f88 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x447f98 | (ram, 0x32beb0, 8)((unique, 0x10000381, 8), (const, 0xd, 4), (const, 0x9, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000381, 8), (const, 0xd, 4), (cons... | inferred |
| 21 | 0x447f98 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x447fa8 | (ram, 0x32beb0, 8)((unique, 0x10000389, 8), (const, 0xd, 4), (const, 0xa, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000389, 8), (const, 0xd, 4), (cons... | inferred |
| 23 | 0x447fa8 | (unique, 0x10000389, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000389, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x447fb8 | (ram, 0x32beb0, 8)((unique, 0x10000391, 8), (const, 0x8, 4), (const, 0xc, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000391, 8), (const, 0x8, 4), (cons... | inferred |
| 25 | 0x447fb8 | (unique, 0x10000391, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000391, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x447fc8 | (ram, 0x32beb0, 8)((unique, 0x10000399, 8), (const, 0x9, 4), (const, 0xd, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000399, 8), (const, 0x9, 4), (cons... | inferred |
| 27 | 0x447fc8 | (unique, 0x10000399, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000399, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x447fd8 | (ram, 0x32beb0, 8)((unique, 0x100003a1, 8), (const, 0x6, 4), (const, 0xe, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003a1, 8), (const, 0x6, 4), (cons... | inferred |
| 29 | 0x447fd8 | (unique, 0x100003a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x447fe8 | (ram, 0x32beb0, 8)((unique, 0x100003a9, 8), (const, 0x44, 4), (const, 0x10, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003a9, 8), (const, 0x44, 4), (con... | inferred |
| 31 | 0x447fe8 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x447ff8 | (ram, 0x32beb0, 8)((unique, 0x100003b1, 8), (const, 0x7, 4), (const, 0x7, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003b1, 8), (const, 0x7, 4), (cons... | inferred |
| 33 | 0x447ff8 | (unique, 0x100003b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x448008 | (ram, 0x32beb0, 8)((unique, 0x100003b9, 8), (const, 0x45, 4), (const, 0xf, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003b9, 8), (const, 0x45, 4), (con... | inferred |
| 35 | 0x448008 | (unique, 0x100003b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x448018 | (ram, 0x32beb0, 8)((unique, 0x100003c1, 8), (const, 0xc, 4), (const, 0x4, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003c1, 8), (const, 0xc, 4), (cons... | inferred |
| 37 | 0x448018 | (unique, 0x100003c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x448028 | (ram, 0x32beb0, 8)((unique, 0x100003c9, 8), (const, 0xc, 4), (const, 0xb, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003c9, 8), (const, 0xc, 4), (cons... | inferred |
| 39 | 0x448028 | (unique, 0x100003c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x448038 | (ram, 0x32beb0, 8)((unique, 0x100003d1, 8), (const, 0x4, 4), (const, 0x11, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003d1, 8), (const, 0x4, 4), (cons... | inferred |
| 41 | 0x448038 | (unique, 0x100003d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x448048 | (ram, 0x32beb0, 8)((unique, 0x100003d9, 8), (const, 0x44, 4), (const, 0x13, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003d9, 8), (const, 0x44, 4), (con... | inferred |
| 43 | 0x448048 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x448058 | (ram, 0x32beb0, 8)((unique, 0x100003e1, 8), (const, 0x45, 4), (const, 0x14, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003e1, 8), (const, 0x45, 4), (con... | inferred |
| 45 | 0x448058 | (unique, 0x100003e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x448068 | (ram, 0x32beb0, 8)((unique, 0x100003e9, 8), (const, 0x3, 4), (const, 0x16, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003e9, 8), (const, 0x3, 4), (cons... | inferred |
| 47 | 0x448068 | (unique, 0x100003e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x448078 | (ram, 0x32beb0, 8)((unique, 0x100003f1, 8), (const, 0xd, 4), (const, 0x17, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003f1, 8), (const, 0xd, 4), (cons... | inferred |
| 49 | 0x448078 | (unique, 0x100003f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x448088 | (ram, 0x32beb0, 8)((unique, 0x100003f9, 8), (const, 0x1, 4), (const, 0x20, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003f9, 8), (const, 0x1, 4), (cons... | inferred |
| 51 | 0x448088 | (unique, 0x100003f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x448098 | (ram, 0x32beb0, 8)((unique, 0x10000401, 8), (const, 0x6, 4), (const, 0x21, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000401, 8), (const, 0x6, 4), (cons... | inferred |
| 53 | 0x448098 | (unique, 0x10000401, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000401, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4480a8 | (ram, 0x32beb0, 8)((unique, 0x10000409, 8), (const, 0x44, 4), (const, 0x22, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000409, 8), (const, 0x44, 4), (con... | inferred |
| 55 | 0x4480a8 | (unique, 0x10000409, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000409, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4480b8 | (ram, 0x32beb0, 8)((unique, 0x10000411, 8), (const, 0x45, 4), (const, 0x23, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000411, 8), (const, 0x45, 4), (con... | inferred |
| 57 | 0x4480b8 | (unique, 0x10000411, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000411, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x4480c8 | (ram, 0x32beb0, 8)((unique, 0x10000419, 8), (const, 0x7, 4), (const, 0x24, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000419, 8), (const, 0x7, 4), (cons... | inferred |
| 59 | 0x4480c8 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x4480d8 | (ram, 0x32beb0, 8)((unique, 0x10000421, 8), (const, 0xa, 4), (const, 0x25, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000421, 8), (const, 0xa, 4), (cons... | inferred |
| 61 | 0x4480d8 | (unique, 0x10000421, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000421, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4480e8 | (ram, 0x32beb0, 8)((unique, 0x10000429, 8), (const, 0x44, 4), (const, 0x26, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000429, 8), (const, 0x44, 4), (con... | inferred |
| 63 | 0x4480e8 | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4480f8 | (ram, 0x32beb0, 8)((unique, 0x10000431, 8), (const, 0x45, 4), (const, 0x27, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000431, 8), (const, 0x45, 4), (con... | inferred |
| 65 | 0x4480f8 | (unique, 0x10000431, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000431, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x448108 | (ram, 0x32beb0, 8)((unique, 0x10000439, 8), (const, 0x40, 4), (const, 0x18, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000439, 8), (const, 0x40, 4), (con... | inferred |
| 67 | 0x448108 | (unique, 0x10000439, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000439, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x448118 | (ram, 0x32beb0, 8)((unique, 0x10000441, 8), (const, 0x41, 4), (const, 0x19, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000441, 8), (const, 0x41, 4), (con... | inferred |
| 69 | 0x448118 | (unique, 0x10000441, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000441, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x448128 | (ram, 0x32beb0, 8)((unique, 0x10000449, 8), (const, 0x42, 4), (const, 0x1c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000449, 8), (const, 0x42, 4), (con... | inferred |
| 71 | 0x448128 | (unique, 0x10000449, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000449, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x448138 | (ram, 0x32beb0, 8)((unique, 0x10000451, 8), (const, 0x43, 4), (const, 0x1d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000451, 8), (const, 0x43, 4), (con... | inferred |
| 73 | 0x448138 | (unique, 0x10000451, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000451, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x448148 | (ram, 0x32beb0, 8)((unique, 0x10000459, 8), (const, 0x40, 4), (const, 0x1e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000459, 8), (const, 0x40, 4), (con... | inferred |
| 75 | 0x448148 | (unique, 0x10000459, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000459, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x448158 | (ram, 0x32beb0, 8)((unique, 0x10000461, 8), (const, 0x41, 4), (const, 0x1f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000461, 8), (const, 0x41, 4), (con... | inferred |
| 77 | 0x448158 | (unique, 0x10000461, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000461, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x448168 | (ram, 0x32beb0, 8)((unique, 0x10000469, 8), (const, 0x1, 4), (const, 0x28, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000469, 8), (const, 0x1, 4), (cons... | inferred |
| 79 | 0x448168 | (unique, 0x10000469, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000469, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x448178 | (ram, 0x32beb0, 8)((unique, 0x10000471, 8), (const, 0x4, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000471, 8), (const, 0x4, 4), (cons... | inferred |
| 81 | 0x448178 | (unique, 0x10000471, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000471, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x448188 | (ram, 0x32beb0, 8)((unique, 0x10000479, 8), (const, 0x0, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000479, 8), (const, 0x0, 4), (cons... | inferred |
| 83 | 0x448188 | (unique, 0x10000479, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000479, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x448198 | (ram, 0x32beb0, 8)((unique, 0x10000481, 8), (const, 0xa, 4), (const, 0x2a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000481, 8), (const, 0xa, 4), (cons... | inferred |
| 85 | 0x448198 | (unique, 0x10000481, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000481, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x4481a8 | (ram, 0x32beb0, 8)((unique, 0x10000489, 8), (const, 0xb, 4), (const, 0x2b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000489, 8), (const, 0xb, 4), (cons... | inferred |
| 87 | 0x4481a8 | (unique, 0x10000489, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000489, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x4481b8 | (ram, 0x32beb0, 8)((unique, 0x10000491, 8), (const, 0x8, 4), (const, 0x2c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000491, 8), (const, 0x8, 4), (cons... | inferred |
| 89 | 0x4481b8 | (unique, 0x10000491, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000491, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x4481c8 | (ram, 0x32beb0, 8)((unique, 0x10000499, 8), (const, 0x9, 4), (const, 0x2d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000499, 8), (const, 0x9, 4), (cons... | inferred |
| 91 | 0x4481c8 | (unique, 0x10000499, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000499, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x4481d8 | (ram, 0x32beb0, 8)((unique, 0x100004a1, 8), (const, 0x41, 4), (const, 0x2e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004a1, 8), (const, 0x41, 4), (con... | inferred |
| 93 | 0x4481d8 | (unique, 0x100004a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x4481e8 | (ram, 0x32beb0, 8)((unique, 0x100004a9, 8), (const, 0x41, 4), (const, 0x2f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004a9, 8), (const, 0x41, 4), (con... | inferred |
| 95 | 0x4481e8 | (unique, 0x100004a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x4481f8 | (ram, 0x32beb0, 8)((unique, 0x100004b1, 8), (const, 0x40, 4), (const, 0x30, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004b1, 8), (const, 0x40, 4), (con... | inferred |
| 97 | 0x4481f8 | (unique, 0x100004b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x448208 | (ram, 0x32beb0, 8)((unique, 0x100004b9, 8), (const, 0x40, 4), (const, 0x31, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004b9, 8), (const, 0x40, 4), (con... | inferred |
| 99 | 0x448208 | (unique, 0x100004b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x448218 | (ram, 0x32beb0, 8)((unique, 0x100004c1, 8), (const, 0x1, 4), (const, 0x32, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004c1, 8), (const, 0x1, 4), (cons... | inferred |
| 101 | 0x448218 | (unique, 0x100004c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x448228 | (ram, 0x32beb0, 8)((unique, 0x100004c9, 8), (const, 0x3, 4), (const, 0x33, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004c9, 8), (const, 0x3, 4), (cons... | inferred |
| 103 | 0x448228 | (unique, 0x100004c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x448238 | (ram, 0x32beb0, 8)((unique, 0x100004d1, 8), (const, 0x6, 4), (const, 0x34, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004d1, 8), (const, 0x6, 4), (cons... | inferred |
| 105 | 0x448238 | (unique, 0x100004d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x448248 | (ram, 0x32beb0, 8)((unique, 0x100004d9, 8), (const, 0x1, 4), (const, 0x35, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004d9, 8), (const, 0x1, 4), (cons... | inferred |
| 107 | 0x448248 | (unique, 0x100004d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x448258 | (ram, 0x32beb0, 8)((unique, 0x100004e1, 8), (const, 0x2, 4), (const, 0x36, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004e1, 8), (const, 0x2, 4), (cons... | inferred |
| 109 | 0x448258 | (unique, 0x100004e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x448268 | (ram, 0x32beb0, 8)((unique, 0x100004e9, 8), (const, 0x0, 4), (const, 0x37, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004e9, 8), (const, 0x0, 4), (cons... | inferred |
| 111 | 0x448268 | (unique, 0x100004e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x448278 | (ram, 0x32beb0, 8)((unique, 0x100004f1, 8), (const, 0x0, 4), (const, 0x38, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004f1, 8), (const, 0x0, 4), (cons... | inferred |
| 113 | 0x448278 | (unique, 0x100004f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x448288 | (ram, 0x32beb0, 8)((unique, 0x100004f9, 8), (const, 0x3, 4), (const, 0x39, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004f9, 8), (const, 0x3, 4), (cons... | inferred |
| 115 | 0x448288 | (unique, 0x100004f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x448298 | (ram, 0x32beb0, 8)((unique, 0x10000501, 8), (const, 0x7, 4), (const, 0x3a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000501, 8), (const, 0x7, 4), (cons... | inferred |
| 117 | 0x448298 | (unique, 0x10000501, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000501, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x4482a8 | (ram, 0x32beb0, 8)((unique, 0x10000509, 8), (const, 0x1, 4), (const, 0x3b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000509, 8), (const, 0x1, 4), (cons... | inferred |
| 119 | 0x4482a8 | (unique, 0x10000509, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000509, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x4482b8 | (ram, 0x32beb0, 8)((unique, 0x10000511, 8), (const, 0x9, 4), (const, 0x3c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000511, 8), (const, 0x9, 4), (cons... | inferred |
| 121 | 0x4482b8 | (unique, 0x10000511, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000511, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x4482c8 | (ram, 0x32beb0, 8)((unique, 0x10000519, 8), (const, 0x8, 4), (const, 0x3d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000519, 8), (const, 0x8, 4), (cons... | inferred |
| 123 | 0x4482c8 | (unique, 0x10000519, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000519, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x4482d8 | (ram, 0x32beb0, 8)((unique, 0x10000521, 8), (const, 0xa, 4), (const, 0x3e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000521, 8), (const, 0xa, 4), (cons... | inferred |
| 125 | 0x4482d8 | (unique, 0x10000521, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000521, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x4482e8 | (ram, 0x32beb0, 8)((unique, 0x10000529, 8), (const, 0xb, 4), (const, 0x3f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000529, 8), (const, 0xb, 4), (cons... | inferred |
| 127 | 0x4482e8 | (unique, 0x10000529, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000529, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x4482f8 | (ram, 0x32beb0, 8)((unique, 0x10000531, 8), (const, 0x4, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000531, 8), (const, 0x4, 4), (cons... | inferred |
| 129 | 0x4482f8 | (unique, 0x10000531, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000531, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x448308 | (ram, 0x32beb0, 8)((unique, 0x10000539, 8), (const, 0x0, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000539, 8), (const, 0x0, 4), (cons... | inferred |
| 131 | 0x448308 | (unique, 0x10000539, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000539, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x448318 | (ram, 0x32beb0, 8)((unique, 0x10000541, 8), (const, 0x1, 4), (const, 0x41, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000541, 8), (const, 0x1, 4), (cons... | inferred |
| 133 | 0x448318 | (unique, 0x10000541, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000541, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x448328 | (ram, 0x32beb0, 8)((unique, 0x10000549, 8), (const, 0x3, 4), (const, 0x42, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000549, 8), (const, 0x3, 4), (cons... | inferred |
| 135 | 0x448328 | (unique, 0x10000549, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000549, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 136 | 0x448338 | (ram, 0x32beb0, 8)((unique, 0x10000551, 8), (const, 0x0, 4), (const, 0x43, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000551, 8), (const, 0x0, 4), (cons... | inferred |
| 137 | 0x448338 | (unique, 0x10000551, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000551, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x448348 | (ram, 0x32beb0, 8)((unique, 0x10000559, 8), (const, 0x3, 4), (const, 0x44, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000559, 8), (const, 0x3, 4), (cons... | inferred |
| 139 | 0x448348 | (unique, 0x10000559, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000559, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x448358 | (ram, 0x32beb0, 8)((unique, 0x10000561, 8), (const, 0x40, 4), (const, 0x46, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000561, 8), (const, 0x40, 4), (con... | inferred |
| 141 | 0x448358 | (unique, 0x10000561, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000561, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x448368 | (ram, 0x32beb0, 8)((unique, 0x10000569, 8), (const, 0x0, 4), (const, 0x47, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000569, 8), (const, 0x0, 4), (cons... | inferred |
| 143 | 0x448368 | (unique, 0x10000569, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000569, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x448378 | (ram, 0x32beb0, 8)((unique, 0x10000571, 8), (const, 0xa, 4), (const, 0x48, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000571, 8), (const, 0xa, 4), (cons... | inferred |
| 145 | 0x448378 | (unique, 0x10000571, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000571, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x448388 | (ram, 0x32beb0, 8)((unique, 0x10000579, 8), (const, 0xb, 4), (const, 0x49, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000579, 8), (const, 0xb, 4), (cons... | inferred |
| 147 | 0x448388 | (unique, 0x10000579, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000579, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 148 | 0x448398 | (ram, 0x32beb0, 8)((unique, 0x10000581, 8), (const, 0x7, 4), (const, 0x4a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000581, 8), (const, 0x7, 4), (cons... | inferred |
| 149 | 0x448398 | (unique, 0x10000581, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000581, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x4483a8 | (ram, 0x32beb0, 8)((unique, 0x10000589, 8), (const, 0x2, 4), (const, 0x4b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000589, 8), (const, 0x2, 4), (cons... | inferred |
| 151 | 0x4483a8 | (unique, 0x10000589, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000589, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x4483b8 | (ram, 0x32beb0, 8)((unique, 0x10000591, 8), (const, 0x0, 4), (const, 0x4c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000591, 8), (const, 0x0, 4), (cons... | inferred |
| 153 | 0x4483b8 | (unique, 0x10000591, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000591, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x4483c8 | (ram, 0x32beb0, 8)((unique, 0x10000599, 8), (const, 0x1, 4), (const, 0x4d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000599, 8), (const, 0x1, 4), (cons... | inferred |
| 155 | 0x4483c8 | (unique, 0x10000599, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000599, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 156 | 0x4483d8 | (ram, 0x32beb0, 8)((unique, 0x100005a1, 8), (const, 0x1, 4), (const, 0x4e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005a1, 8), (const, 0x1, 4), (cons... | inferred |
| 157 | 0x4483d8 | (unique, 0x100005a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x4483e8 | (ram, 0x32beb0, 8)((unique, 0x100005a9, 8), (const, 0x2, 4), (const, 0x4f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005a9, 8), (const, 0x2, 4), (cons... | inferred |
| 159 | 0x4483e8 | (unique, 0x100005a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x4483f8 | (ram, 0x32beb0, 8)((unique, 0x100005b1, 8), (const, 0x0, 4), (const, 0x52, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005b1, 8), (const, 0x0, 4), (cons... | inferred |
| 161 | 0x4483f8 | (unique, 0x100005b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x448408 | (ram, 0x32beb0, 8)((unique, 0x100005b9, 8), (const, 0x8, 4), (const, 0x53, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005b9, 8), (const, 0x8, 4), (cons... | inferred |
| 163 | 0x448408 | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x448418 | (ram, 0x32beb0, 8)((unique, 0x100005c1, 8), (const, 0x9, 4), (const, 0x54, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005c1, 8), (const, 0x9, 4), (cons... | inferred |
| 165 | 0x448418 | (unique, 0x100005c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x448428 | (ram, 0x32beb0, 8)((unique, 0x100005c9, 8), (const, 0xd, 4), (const, 0x55, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005c9, 8), (const, 0xd, 4), (cons... | inferred |
| 167 | 0x448428 | (unique, 0x100005c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 168 | 0x448438 | (ram, 0x32beb0, 8)((unique, 0x100005d1, 8), (const, 0x7, 4), (const, 0x58, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005d1, 8), (const, 0x7, 4), (cons... | inferred |
| 169 | 0x448438 | (unique, 0x100005d1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x448448 | (ram, 0x32beb0, 8)((unique, 0x100005d9, 8), (const, 0x1, 4), (const, 0x59, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005d9, 8), (const, 0x1, 4), (cons... | inferred |
| 171 | 0x448448 | (unique, 0x100005d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x448458 | (ram, 0x32beb0, 8)((unique, 0x100005e1, 8), (const, 0x1, 4), (const, 0x5e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005e1, 8), (const, 0x1, 4), (cons... | inferred |
| 173 | 0x448458 | (unique, 0x100005e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 174 | 0x448468 | (ram, 0x32beb0, 8)((unique, 0x100005e9, 8), (const, 0x6, 4), (const, 0x60, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005e9, 8), (const, 0x6, 4), (cons... | inferred |
| 175 | 0x448468 | (unique, 0x100005e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x448478 | (ram, 0x32beb0, 8)((unique, 0x100005f1, 8), (const, 0x7, 4), (const, 0x61, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005f1, 8), (const, 0x7, 4), (cons... | inferred |
| 177 | 0x448478 | (unique, 0x100005f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f1, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x448488 | (ram, 0x32beb0, 8)((unique, 0x100005f9, 8), (const, 0x6, 4), (const, 0x64, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005f9, 8), (const, 0x6, 4), (cons... | inferred |
| 179 | 0x448488 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f9, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 180 | 0x448498 | (ram, 0x32beb0, 8)((unique, 0x10000601, 8), (const, 0x7, 4), (const, 0x65, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000601, 8), (const, 0x7, 4), (cons... | inferred |
| 181 | 0x448498 | (unique, 0x10000601, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000601, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 182 | 0x4484b0 | (ram, 0x32beb0, 8)((unique, 0x10000609, 8), (const, 0x6, 4), (const, 0x67, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000609, 8), (const, 0x6, 4), (cons... | inferred |
| 183 | 0x4484b0 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x4484b0 | (unique, 0x10000609, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000609, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447f08\n0x4484b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x447f08 | 0x4484b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x447f08\n0x4484b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x447f08 | 0x4484b3 | 363 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDJoystickAmazon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e870, 8) |
| global_write | addr: (unique, 0x10000339, 8) |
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
    CHIDJoystickAmazon["CHIDJoystickAmazon"]
    CHIDJoystickAmazon_caller["CHIDJoystickAmazon"]
    CHIDJoystickAmazon_caller --> CHIDJoystickAmazon
    CHIDJoystick_callee["CHIDJoystick"]
    CHIDJoystickAmazon -->|"call"| CHIDJoystick_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAmazon -->|"call"| AddMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystickAmazon` | `CHIDJoystickAmazon` | `0x3211f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x32e870` | `0x447f18` | No | Yes | CHIDJoystick |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447f38` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447f48` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447f58` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447f68` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447f78` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447f88` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447f98` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447fa8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447fb8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447fc8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447fd8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447fe8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x447ff8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448008` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448018` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448028` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448038` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448048` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448058` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448068` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448078` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448088` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448098` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4480a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4480b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4480c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4480d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4480e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4480f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448108` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448118` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448128` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448138` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448148` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448158` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448168` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448178` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448188` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448198` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4481a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4481b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4481c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4481d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4481e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4481f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448208` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448218` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448228` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448238` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448248` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448258` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448268` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448278` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448288` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448298` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4482a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4482b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4482c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4482d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4482e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4482f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448308` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448318` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448328` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448338` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448348` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448358` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448368` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448378` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448388` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448398` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4483a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4483b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4483c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4483d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4483e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4483f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448408` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448418` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448428` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448438` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448448` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448458` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448468` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448478` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448488` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448498` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4484b0` | No | Yes | AddMapping |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9419a8` | — | — | DATA | No | Yes |
| `0x3211fc` | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | COMPUTED_CALL | Yes | Yes |
| `0x86e4b0` | — | — | INDIRECTION | No | Yes |
| `0x8a64b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystickAmazon::CHIDJoystickAmazon | CHIDJoystickAmazon | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickAmazon`

```mermaid
classDiagram
    class CHIDJoystickAmazon {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickAmazon()
        CHIDJoystickAmazon()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickAmazon()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9251a8`
