# Function: `CHIDJoystickIOSExtended`

> **Qualified Name:** `CHIDJoystickIOSExtended::CHIDJoystickIOSExtended`

| Property | Value |
| -------- | ----- |
| **Address** | `0x448f98` |
| **Signature** | `void CHIDJoystickIOSExtended(CHIDJoystickIOSExtended * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickIOSExtended` |
| **Class** | `CHIDJoystickIOSExtended` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 351 |
| **Body Range** | `0x448f98` .. `0x449513` |

## Function Metadata

**Comment:**

HIDJoystickIOSExtended.cpp:13
DWARF DIE: 298f9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDJoystickIOSExtended(CHIDJoystickIOSExtended * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x448f98
 * Qualified namespace: CHIDJoystickIOSExtended
 * Class / struct (namespace): CHIDJoystickIOSExtended
 * Signature: void CHIDJoystickIOSExtended(CHIDJoystickIOSExtended * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystick @ 0x32e870 | CHIDJoystick
 * CALLEE: AddMapping @ 0x32beb0 | CHIDJoystick
 * TYPE: CHIDJoystickIOSExtended * | CHIDJoystickIOSExtended
 * TYPE: char * | char
 */

/* HIDJoystickIOSExtended.cpp:13
   DWARF DIE: 298f9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDJoystickIOSExtended(CHIDJoystickIOSExtended * this, char *
   pszIconSprite) */

void __thiscall
CHIDJoystickIOSExtended::CHIDJoystickIOSExtended(CHIDJoystickIOSExtended *this,char *pszIconSprite)

{
  CHIDJoystick::CHIDJoystick(&this->super_CHIDJoystick,pszIconSprite);
  (this->super_CHIDJoystick).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_00925338;
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_SPRINT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_ACCELERATE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_JUMP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x44,HID_MAPPING_BRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_ENTER_CAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,10,HID_MAPPING_RADIO_PREV_STATION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0xb,HID_MAPPING_RADIO_NEXT_STATION);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_PREV_WEAPON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_HANDBRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_NEXT_WEAPON);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_CROUCH);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,8,HID_MAPPING_HORN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,4,HID_MAPPING_RADAR);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_VEHICLE_LOOK_LEFT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_VEHICLE_LOOK_RIGHT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,8,HID_MAPPING_MISSION_START_AND_CANCEL);
  CHIDJoystick::AddMapping
            (&this->super_CHIDJoystick,8,HID_MAPPING_MISSION_START_AND_CANCEL_VIGILANTE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_AUTO_HYDRAULICS);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_SWAP_WEAPONS_AND_PURCHASE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_WEAPON_ZOOM_IN);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_WEAPON_ZOOM_OUT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0x45,HID_MAPPING_ENTER_AND_EXIT_TARGETING);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,9,HID_MAPPING_VEHICLE_BOMB);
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
| 0 | `0x448fa8` | **CALL** | `` | `(ram, 0x32e870, 8), (unique, 0x10000326, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x448fa8` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x448fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x1000032e, 8)` | Store value to memory address |
| 3 | `0x448fc4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(const, 0x0, 8), (const, 0x925338, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x448fc4` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x448fc4` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x448fc4` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(unique, 0x10000316, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x448fc4` | **CAST** | `(unique, 0x1000032e, 8)` | `(unique, 0x10000306, 8)` | Type cast without changing bit representation |
| 8 | `0x448fc8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000336, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x448fc8` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x448fd8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000033e, 8), (const, 0x45, 4), (const...` | Direct function call |
| 11 | `0x448fd8` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x448fe8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000346, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 13 | `0x448fe8` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x448ff8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000034e, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 15 | `0x448ff8` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x449008` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000356, 8), (const, 0x44, 4), (const...` | Direct function call |
| 17 | `0x449008` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x449018` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000035e, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 19 | `0x449018` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x449028` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000366, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 21 | `0x449028` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x449038` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000036e, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 23 | `0x449038` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x449048` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000376, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 25 | `0x449048` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x449058` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000037e, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 27 | `0x449058` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x449068` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000386, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 29 | `0x449068` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x449078` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000038e, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 31 | `0x449078` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x449088` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000396, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 33 | `0x449088` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x449098` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000039e, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 35 | `0x449098` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x4490a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003a6, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 37 | `0x4490a8` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x4490b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ae, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 39 | `0x4490b8` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x4490c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003b6, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 41 | `0x4490c8` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4490d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003be, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 43 | `0x4490d8` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4490e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003c6, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 45 | `0x4490e8` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4490f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ce, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 47 | `0x4490f8` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x449108` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003d6, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 49 | `0x449108` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x449118` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003de, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 51 | `0x449118` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x449128` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003e6, 8), (const, 0x45, 4), (const...` | Direct function call |
| 53 | `0x449128` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x449138` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ee, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 55 | `0x449138` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x449148` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003f6, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 57 | `0x449148` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x449158` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003fe, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 59 | `0x449158` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x449168` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000406, 8), (const, 0x40, 4), (const...` | Direct function call |
| 61 | `0x449168` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x449178` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000040e, 8), (const, 0x41, 4), (const...` | Direct function call |
| 63 | `0x449178` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x449188` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000416, 8), (const, 0x42, 4), (const...` | Direct function call |
| 65 | `0x449188` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x449198` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000041e, 8), (const, 0x43, 4), (const...` | Direct function call |
| 67 | `0x449198` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x4491a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000426, 8), (const, 0x40, 4), (const...` | Direct function call |
| 69 | `0x4491a8` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x4491b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000042e, 8), (const, 0x41, 4), (const...` | Direct function call |
| 71 | `0x4491b8` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x4491c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000436, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 73 | `0x4491c8` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x4491d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000043e, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 75 | `0x4491d8` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x4491e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000446, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 77 | `0x4491e8` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x4491f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000044e, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 79 | `0x4491f8` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x449208` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000456, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 81 | `0x449208` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x449218` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000045e, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 83 | `0x449218` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x449228` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000466, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 85 | `0x449228` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x449238` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000046e, 8), (const, 0x41, 4), (const...` | Direct function call |
| 87 | `0x449238` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x449248` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000476, 8), (const, 0x41, 4), (const...` | Direct function call |
| 89 | `0x449248` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x449258` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000047e, 8), (const, 0x40, 4), (const...` | Direct function call |
| 91 | `0x449258` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x449268` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000486, 8), (const, 0x40, 4), (const...` | Direct function call |
| 93 | `0x449268` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x449278` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000048e, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 95 | `0x449278` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x449288` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000496, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 97 | `0x449288` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x449298` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000049e, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 99 | `0x449298` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x4492a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004a6, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 101 | `0x4492a8` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x4492b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004ae, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 103 | `0x4492b8` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x4492c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004b6, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 105 | `0x4492c8` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x4492d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004be, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 107 | `0x4492d8` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x4492e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004c6, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 109 | `0x4492e8` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x4492f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004ce, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 111 | `0x4492f8` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x449308` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004d6, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 113 | `0x449308` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x449318` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004de, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 115 | `0x449318` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x449328` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004e6, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 117 | `0x449328` | **PTRSUB** | `(unique, 0x100004e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x449338` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004ee, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 119 | `0x449338` | **PTRSUB** | `(unique, 0x100004ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x449348` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004f6, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 121 | `0x449348` | **PTRSUB** | `(unique, 0x100004f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x449358` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004fe, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 123 | `0x449358` | **PTRSUB** | `(unique, 0x100004fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x449368` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000506, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 125 | `0x449368` | **PTRSUB** | `(unique, 0x10000506, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x449378` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000050e, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 127 | `0x449378` | **PTRSUB** | `(unique, 0x1000050e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x449388` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000516, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 129 | `0x449388` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x449398` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000051e, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 131 | `0x449398` | **PTRSUB** | `(unique, 0x1000051e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x4493a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000526, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 133 | `0x4493a8` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x4493b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000052e, 8), (const, 0x40, 4), (const...` | Direct function call |
| 135 | `0x4493b8` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x4493c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000536, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 137 | `0x4493c8` | **PTRSUB** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x4493d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000053e, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 139 | `0x4493d8` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x4493e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000546, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 141 | `0x4493e8` | **PTRSUB** | `(unique, 0x10000546, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x4493f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000054e, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 143 | `0x4493f8` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x449408` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000556, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 145 | `0x449408` | **PTRSUB** | `(unique, 0x10000556, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x449418` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000055e, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 147 | `0x449418` | **PTRSUB** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x449428` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000566, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 149 | `0x449428` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x449438` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000056e, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 151 | `0x449438` | **PTRSUB** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x449448` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000576, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 153 | `0x449448` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x449458` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000057e, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 155 | `0x449458` | **PTRSUB** | `(unique, 0x1000057e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x449468` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000586, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 157 | `0x449468` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x449478` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000058e, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 159 | `0x449478` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x449488` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000596, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 161 | `0x449488` | **PTRSUB** | `(unique, 0x10000596, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x449498` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000059e, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 163 | `0x449498` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x4494a8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005a6, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 165 | `0x4494a8` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x4494b8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005ae, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 167 | `0x4494b8` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x4494c8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005b6, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 169 | `0x4494c8` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x4494d8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005be, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 171 | `0x4494d8` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x4494e8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005c6, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 173 | `0x4494e8` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x4494f8` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005ce, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 175 | `0x4494f8` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x449510` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005d6, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 177 | `0x449510` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 178 | `0x449510` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 1885 | 1974 | 89 |
| pszIconSprite | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDJoystickIOSExtended * | 1 |
| pszIconSprite | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 88

## Decompiler AST

Nodes: 360 | Edges: 359

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x448f98 | — |
| stmt_0 | StmtNode | call | 0x448fa8 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e870, 8), (unique, 0x10000326, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x448fa8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x448fc4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x1000032e, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x448fc4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000306, 8) (const, 0x0, 8), (const, 0x925338, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x448fc4 | 4 |
| expr_9 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x448fc4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x448fc4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000031e, 8) (unique, 0x10000316, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x448fc4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x10000306, 8) | — | — |
| stmt_16 | StmtNode | call | 0x448fc8 | 8 |
| expr_17 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000336, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x448fc8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x448fd8 | 10 |
| expr_21 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000033e, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x448fd8 | 11 |
| expr_23 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x448fe8 | 12 |
| expr_25 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000346, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x448fe8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x448ff8 | 14 |
| expr_29 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000034e, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x448ff8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x449008 | 16 |
| expr_33 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000356, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x449008 | 17 |
| expr_35 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x449018 | 18 |
| expr_37 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000035e, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x449018 | 19 |
| expr_39 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x449028 | 20 |
| expr_41 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000366, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x449028 | 21 |
| expr_43 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x449038 | 22 |
| expr_45 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000036e, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x449038 | 23 |
| expr_47 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x449048 | 24 |
| expr_49 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000376, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x449048 | 25 |
| expr_51 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x449058 | 26 |
| expr_53 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000037e, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x449058 | 27 |
| expr_55 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x449068 | 28 |
| expr_57 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000386, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x449068 | 29 |
| expr_59 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x449078 | 30 |
| expr_61 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000038e, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x449078 | 31 |
| expr_63 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x449088 | 32 |
| expr_65 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000396, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x449088 | 33 |
| expr_67 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x449098 | 34 |
| expr_69 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000039e, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x449098 | 35 |
| expr_71 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x4490a8 | 36 |
| expr_73 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003a6, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x4490a8 | 37 |
| expr_75 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x4490b8 | 38 |
| expr_77 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ae, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x4490b8 | 39 |
| expr_79 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4490c8 | 40 |
| expr_81 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003b6, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x4490c8 | 41 |
| expr_83 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4490d8 | 42 |
| expr_85 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003be, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x4490d8 | 43 |
| expr_87 | ExprNode | (unique, 0x100003be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x4490e8 | 44 |
| expr_89 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003c6, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x4490e8 | 45 |
| expr_91 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4490f8 | 46 |
| expr_93 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ce, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x4490f8 | 47 |
| expr_95 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x449108 | 48 |
| expr_97 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003d6, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x449108 | 49 |
| expr_99 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x449118 | 50 |
| expr_101 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003de, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x449118 | 51 |
| expr_103 | ExprNode | (unique, 0x100003de, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x449128 | 52 |
| expr_105 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003e6, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x449128 | 53 |
| expr_107 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x449138 | 54 |
| expr_109 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ee, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_110 | StmtNode | assignment | 0x449138 | 55 |
| expr_111 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x449148 | 56 |
| expr_113 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003f6, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x449148 | 57 |
| expr_115 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x449158 | 58 |
| expr_117 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003fe, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x449158 | 59 |
| expr_119 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x449168 | 60 |
| expr_121 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000406, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x449168 | 61 |
| expr_123 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x449178 | 62 |
| expr_125 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000040e, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x449178 | 63 |
| expr_127 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x449188 | 64 |
| expr_129 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000416, 8), (const, 0x42, 4), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x449188 | 65 |
| expr_131 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x449198 | 66 |
| expr_133 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000041e, 8), (const, 0x43, 4), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x449198 | 67 |
| expr_135 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x4491a8 | 68 |
| expr_137 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000426, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x4491a8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x4491b8 | 70 |
| expr_141 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000042e, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x4491b8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000042e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4491c8 | 72 |
| expr_145 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000436, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x4491c8 | 73 |
| expr_147 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4491d8 | 74 |
| expr_149 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000043e, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x4491d8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000043e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4491e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000446, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x4491e8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000446, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x4491f8 | 78 |
| expr_157 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000044e, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x4491f8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000044e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x449208 | 80 |
| expr_161 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000456, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x449208 | 81 |
| expr_163 | ExprNode | (unique, 0x10000456, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x449218 | 82 |
| expr_165 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000045e, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x449218 | 83 |
| expr_167 | ExprNode | (unique, 0x1000045e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x449228 | 84 |
| expr_169 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000466, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x449228 | 85 |
| expr_171 | ExprNode | (unique, 0x10000466, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x449238 | 86 |
| expr_173 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000046e, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x449238 | 87 |
| expr_175 | ExprNode | (unique, 0x1000046e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x449248 | 88 |
| expr_177 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000476, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x449248 | 89 |
| expr_179 | ExprNode | (unique, 0x10000476, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x449258 | 90 |
| expr_181 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000047e, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x449258 | 91 |
| expr_183 | ExprNode | (unique, 0x1000047e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x449268 | 92 |
| expr_185 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000486, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x449268 | 93 |
| expr_187 | ExprNode | (unique, 0x10000486, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x449278 | 94 |
| expr_189 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000048e, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x449278 | 95 |
| expr_191 | ExprNode | (unique, 0x1000048e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x449288 | 96 |
| expr_193 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000496, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x449288 | 97 |
| expr_195 | ExprNode | (unique, 0x10000496, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x449298 | 98 |
| expr_197 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000049e, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x449298 | 99 |
| expr_199 | ExprNode | (unique, 0x1000049e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x4492a8 | 100 |
| expr_201 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004a6, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x4492a8 | 101 |
| expr_203 | ExprNode | (unique, 0x100004a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x4492b8 | 102 |
| expr_205 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004ae, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x4492b8 | 103 |
| expr_207 | ExprNode | (unique, 0x100004ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x4492c8 | 104 |
| expr_209 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004b6, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x4492c8 | 105 |
| expr_211 | ExprNode | (unique, 0x100004b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x4492d8 | 106 |
| expr_213 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004be, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x4492d8 | 107 |
| expr_215 | ExprNode | (unique, 0x100004be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x4492e8 | 108 |
| expr_217 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004c6, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x4492e8 | 109 |
| expr_219 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x4492f8 | 110 |
| expr_221 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004ce, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x4492f8 | 111 |
| expr_223 | ExprNode | (unique, 0x100004ce, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x449308 | 112 |
| expr_225 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004d6, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x449308 | 113 |
| expr_227 | ExprNode | (unique, 0x100004d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x449318 | 114 |
| expr_229 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004de, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x449318 | 115 |
| expr_231 | ExprNode | (unique, 0x100004de, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x449328 | 116 |
| expr_233 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004e6, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x449328 | 117 |
| expr_235 | ExprNode | (unique, 0x100004e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x449338 | 118 |
| expr_237 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004ee, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x449338 | 119 |
| expr_239 | ExprNode | (unique, 0x100004ee, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x449348 | 120 |
| expr_241 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004f6, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x449348 | 121 |
| expr_243 | ExprNode | (unique, 0x100004f6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x449358 | 122 |
| expr_245 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004fe, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x449358 | 123 |
| expr_247 | ExprNode | (unique, 0x100004fe, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x449368 | 124 |
| expr_249 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000506, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x449368 | 125 |
| expr_251 | ExprNode | (unique, 0x10000506, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x449378 | 126 |
| expr_253 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000050e, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x449378 | 127 |
| expr_255 | ExprNode | (unique, 0x1000050e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x449388 | 128 |
| expr_257 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000516, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x449388 | 129 |
| expr_259 | ExprNode | (unique, 0x10000516, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x449398 | 130 |
| expr_261 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000051e, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x449398 | 131 |
| expr_263 | ExprNode | (unique, 0x1000051e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x4493a8 | 132 |
| expr_265 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000526, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x4493a8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000526, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x4493b8 | 134 |
| expr_269 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000052e, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x4493b8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x4493c8 | 136 |
| expr_273 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000536, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x4493c8 | 137 |
| expr_275 | ExprNode | (unique, 0x10000536, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x4493d8 | 138 |
| expr_277 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000053e, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x4493d8 | 139 |
| expr_279 | ExprNode | (unique, 0x1000053e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x4493e8 | 140 |
| expr_281 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000546, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x4493e8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000546, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x4493f8 | 142 |
| expr_285 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000054e, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_286 | StmtNode | assignment | 0x4493f8 | 143 |
| expr_287 | ExprNode | (unique, 0x1000054e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x449408 | 144 |
| expr_289 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000556, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x449408 | 145 |
| expr_291 | ExprNode | (unique, 0x10000556, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x449418 | 146 |
| expr_293 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000055e, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x449418 | 147 |
| expr_295 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x449428 | 148 |
| expr_297 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000566, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x449428 | 149 |
| expr_299 | ExprNode | (unique, 0x10000566, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x449438 | 150 |
| expr_301 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000056e, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x449438 | 151 |
| expr_303 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x449448 | 152 |
| expr_305 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000576, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x449448 | 153 |
| expr_307 | ExprNode | (unique, 0x10000576, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | call | 0x449458 | 154 |
| expr_309 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000057e, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x449458 | 155 |
| expr_311 | ExprNode | (unique, 0x1000057e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x449468 | 156 |
| expr_313 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000586, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_314 | StmtNode | assignment | 0x449468 | 157 |
| expr_315 | ExprNode | (unique, 0x10000586, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x449478 | 158 |
| expr_317 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000058e, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_318 | StmtNode | assignment | 0x449478 | 159 |
| expr_319 | ExprNode | (unique, 0x1000058e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x449488 | 160 |
| expr_321 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000596, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x449488 | 161 |
| expr_323 | ExprNode | (unique, 0x10000596, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x449498 | 162 |
| expr_325 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000059e, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x449498 | 163 |
| expr_327 | ExprNode | (unique, 0x1000059e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x4494a8 | 164 |
| expr_329 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005a6, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x4494a8 | 165 |
| expr_331 | ExprNode | (unique, 0x100005a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x4494b8 | 166 |
| expr_333 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005ae, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x4494b8 | 167 |
| expr_335 | ExprNode | (unique, 0x100005ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x4494c8 | 168 |
| expr_337 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005b6, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x4494c8 | 169 |
| expr_339 | ExprNode | (unique, 0x100005b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x4494d8 | 170 |
| expr_341 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005be, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_342 | StmtNode | assignment | 0x4494d8 | 171 |
| expr_343 | ExprNode | (unique, 0x100005be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x4494e8 | 172 |
| expr_345 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005c6, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x4494e8 | 173 |
| expr_347 | ExprNode | (unique, 0x100005c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x4494f8 | 174 |
| expr_349 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005ce, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x4494f8 | 175 |
| expr_351 | ExprNode | (unique, 0x100005ce, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x449510 | 176 |
| expr_353 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005d6, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_354 | StmtNode | return | 0x449510 | 177 |
| expr_355 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x449510 | 178 |
| expr_357 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x448fa8 | (ram, 0x32e870, 8)((unique, 0x10000326, 8), (register, 0x4008, 8)) |  | (ram, 0x32e870, 8), (unique, 0x10000326, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x448fa8 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x448fc4 | *((unique, 0x1000031e, 8)) = (unique, 0x1000032e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000031e, 8), (unique, 0x1000032e, 8) | exact |
| 3 | 0x448fc4 | (unique, 0x10000306, 8) = ptrsub((const, 0x0, 8), (const, 0x925338, 8)) | (unique, 0x10000306, 8) | (const, 0x0, 8), (const, 0x925338, 8) | inferred |
| 4 | 0x448fc4 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x448fc4 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x448fc4 | (unique, 0x1000031e, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x0, 8)) | (unique, 0x1000031e, 8) | (unique, 0x10000316, 8), (const, 0x0, 8) | inferred |
| 7 | 0x448fc4 | (unique, 0x1000032e, 8) = cast((unique, 0x10000306, 8)) | (unique, 0x1000032e, 8) | (unique, 0x10000306, 8) | inferred |
| 8 | 0x448fc8 | (ram, 0x32beb0, 8)((unique, 0x10000336, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000336, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x448fc8 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x448fd8 | (ram, 0x32beb0, 8)((unique, 0x1000033e, 8), (const, 0x45, 4), (const, 0x8, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000033e, 8), (const, 0x45, 4), (con... | inferred |
| 11 | 0x448fd8 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x448fe8 | (ram, 0x32beb0, 8)((unique, 0x10000346, 8), (const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000346, 8), (const, 0x1, 4), (cons... | inferred |
| 13 | 0x448fe8 | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x448ff8 | (ram, 0x32beb0, 8)((unique, 0x1000034e, 8), (const, 0x2, 4), (const, 0x3, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000034e, 8), (const, 0x2, 4), (cons... | inferred |
| 15 | 0x448ff8 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x449008 | (ram, 0x32beb0, 8)((unique, 0x10000356, 8), (const, 0x44, 4), (const, 0x6, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000356, 8), (const, 0x44, 4), (con... | inferred |
| 17 | 0x449008 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x449018 | (ram, 0x32beb0, 8)((unique, 0x1000035e, 8), (const, 0x3, 4), (const, 0x5, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000035e, 8), (const, 0x3, 4), (cons... | inferred |
| 19 | 0x449018 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x449028 | (ram, 0x32beb0, 8)((unique, 0x10000366, 8), (const, 0xa, 4), (const, 0xc, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000366, 8), (const, 0xa, 4), (cons... | inferred |
| 21 | 0x449028 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x449038 | (ram, 0x32beb0, 8)((unique, 0x1000036e, 8), (const, 0xb, 4), (const, 0xd, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000036e, 8), (const, 0xb, 4), (cons... | inferred |
| 23 | 0x449038 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x449048 | (ram, 0x32beb0, 8)((unique, 0x10000376, 8), (const, 0x6, 4), (const, 0x10, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000376, 8), (const, 0x6, 4), (cons... | inferred |
| 25 | 0x449048 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x449058 | (ram, 0x32beb0, 8)((unique, 0x1000037e, 8), (const, 0x2, 4), (const, 0x7, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000037e, 8), (const, 0x2, 4), (cons... | inferred |
| 27 | 0x449058 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x449068 | (ram, 0x32beb0, 8)((unique, 0x10000386, 8), (const, 0x7, 4), (const, 0xf, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000386, 8), (const, 0x7, 4), (cons... | inferred |
| 29 | 0x449068 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x449078 | (ram, 0x32beb0, 8)((unique, 0x1000038e, 8), (const, 0x9, 4), (const, 0x4, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000038e, 8), (const, 0x9, 4), (cons... | inferred |
| 31 | 0x449078 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x449088 | (ram, 0x32beb0, 8)((unique, 0x10000396, 8), (const, 0x8, 4), (const, 0xb, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000396, 8), (const, 0x8, 4), (cons... | inferred |
| 33 | 0x449088 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x449098 | (ram, 0x32beb0, 8)((unique, 0x1000039e, 8), (const, 0x4, 4), (const, 0x11, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000039e, 8), (const, 0x4, 4), (cons... | inferred |
| 35 | 0x449098 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x4490a8 | (ram, 0x32beb0, 8)((unique, 0x100003a6, 8), (const, 0x6, 4), (const, 0x13, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003a6, 8), (const, 0x6, 4), (cons... | inferred |
| 37 | 0x4490a8 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x4490b8 | (ram, 0x32beb0, 8)((unique, 0x100003ae, 8), (const, 0x7, 4), (const, 0x14, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ae, 8), (const, 0x7, 4), (cons... | inferred |
| 39 | 0x4490b8 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4490c8 | (ram, 0x32beb0, 8)((unique, 0x100003b6, 8), (const, 0x8, 4), (const, 0x16, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003b6, 8), (const, 0x8, 4), (cons... | inferred |
| 41 | 0x4490c8 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x4490d8 | (ram, 0x32beb0, 8)((unique, 0x100003be, 8), (const, 0x8, 4), (const, 0x17, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003be, 8), (const, 0x8, 4), (cons... | inferred |
| 43 | 0x4490d8 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x4490e8 | (ram, 0x32beb0, 8)((unique, 0x100003c6, 8), (const, 0x1, 4), (const, 0x20, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003c6, 8), (const, 0x1, 4), (cons... | inferred |
| 45 | 0x4490e8 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4490f8 | (ram, 0x32beb0, 8)((unique, 0x100003ce, 8), (const, 0x6, 4), (const, 0x21, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ce, 8), (const, 0x6, 4), (cons... | inferred |
| 47 | 0x4490f8 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x449108 | (ram, 0x32beb0, 8)((unique, 0x100003d6, 8), (const, 0x6, 4), (const, 0x22, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003d6, 8), (const, 0x6, 4), (cons... | inferred |
| 49 | 0x449108 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x449118 | (ram, 0x32beb0, 8)((unique, 0x100003de, 8), (const, 0x7, 4), (const, 0x23, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003de, 8), (const, 0x7, 4), (cons... | inferred |
| 51 | 0x449118 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x449128 | (ram, 0x32beb0, 8)((unique, 0x100003e6, 8), (const, 0x45, 4), (const, 0x24, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003e6, 8), (const, 0x45, 4), (con... | inferred |
| 53 | 0x449128 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x449138 | (ram, 0x32beb0, 8)((unique, 0x100003ee, 8), (const, 0x9, 4), (const, 0x25, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ee, 8), (const, 0x9, 4), (cons... | inferred |
| 55 | 0x449138 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x449148 | (ram, 0x32beb0, 8)((unique, 0x100003f6, 8), (const, 0x6, 4), (const, 0x26, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003f6, 8), (const, 0x6, 4), (cons... | inferred |
| 57 | 0x449148 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x449158 | (ram, 0x32beb0, 8)((unique, 0x100003fe, 8), (const, 0x7, 4), (const, 0x27, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003fe, 8), (const, 0x7, 4), (cons... | inferred |
| 59 | 0x449158 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x449168 | (ram, 0x32beb0, 8)((unique, 0x10000406, 8), (const, 0x40, 4), (const, 0x18, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000406, 8), (const, 0x40, 4), (con... | inferred |
| 61 | 0x449168 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x449178 | (ram, 0x32beb0, 8)((unique, 0x1000040e, 8), (const, 0x41, 4), (const, 0x19, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000040e, 8), (const, 0x41, 4), (con... | inferred |
| 63 | 0x449178 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x449188 | (ram, 0x32beb0, 8)((unique, 0x10000416, 8), (const, 0x42, 4), (const, 0x1c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000416, 8), (const, 0x42, 4), (con... | inferred |
| 65 | 0x449188 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x449198 | (ram, 0x32beb0, 8)((unique, 0x1000041e, 8), (const, 0x43, 4), (const, 0x1d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000041e, 8), (const, 0x43, 4), (con... | inferred |
| 67 | 0x449198 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x4491a8 | (ram, 0x32beb0, 8)((unique, 0x10000426, 8), (const, 0x40, 4), (const, 0x1e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000426, 8), (const, 0x40, 4), (con... | inferred |
| 69 | 0x4491a8 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x4491b8 | (ram, 0x32beb0, 8)((unique, 0x1000042e, 8), (const, 0x41, 4), (const, 0x1f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000042e, 8), (const, 0x41, 4), (con... | inferred |
| 71 | 0x4491b8 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x4491c8 | (ram, 0x32beb0, 8)((unique, 0x10000436, 8), (const, 0x1, 4), (const, 0x28, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000436, 8), (const, 0x1, 4), (cons... | inferred |
| 73 | 0x4491c8 | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x4491d8 | (ram, 0x32beb0, 8)((unique, 0x1000043e, 8), (const, 0x4, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000043e, 8), (const, 0x4, 4), (cons... | inferred |
| 75 | 0x4491d8 | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x4491e8 | (ram, 0x32beb0, 8)((unique, 0x10000446, 8), (const, 0x0, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000446, 8), (const, 0x0, 4), (cons... | inferred |
| 77 | 0x4491e8 | (unique, 0x10000446, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000446, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x4491f8 | (ram, 0x32beb0, 8)((unique, 0x1000044e, 8), (const, 0xa, 4), (const, 0x2a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000044e, 8), (const, 0xa, 4), (cons... | inferred |
| 79 | 0x4491f8 | (unique, 0x1000044e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x449208 | (ram, 0x32beb0, 8)((unique, 0x10000456, 8), (const, 0xb, 4), (const, 0x2b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000456, 8), (const, 0xb, 4), (cons... | inferred |
| 81 | 0x449208 | (unique, 0x10000456, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000456, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x449218 | (ram, 0x32beb0, 8)((unique, 0x1000045e, 8), (const, 0x8, 4), (const, 0x2c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000045e, 8), (const, 0x8, 4), (cons... | inferred |
| 83 | 0x449218 | (unique, 0x1000045e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x449228 | (ram, 0x32beb0, 8)((unique, 0x10000466, 8), (const, 0x9, 4), (const, 0x2d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000466, 8), (const, 0x9, 4), (cons... | inferred |
| 85 | 0x449228 | (unique, 0x10000466, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000466, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x449238 | (ram, 0x32beb0, 8)((unique, 0x1000046e, 8), (const, 0x41, 4), (const, 0x2e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000046e, 8), (const, 0x41, 4), (con... | inferred |
| 87 | 0x449238 | (unique, 0x1000046e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x449248 | (ram, 0x32beb0, 8)((unique, 0x10000476, 8), (const, 0x41, 4), (const, 0x2f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000476, 8), (const, 0x41, 4), (con... | inferred |
| 89 | 0x449248 | (unique, 0x10000476, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000476, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x449258 | (ram, 0x32beb0, 8)((unique, 0x1000047e, 8), (const, 0x40, 4), (const, 0x30, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000047e, 8), (const, 0x40, 4), (con... | inferred |
| 91 | 0x449258 | (unique, 0x1000047e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000047e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x449268 | (ram, 0x32beb0, 8)((unique, 0x10000486, 8), (const, 0x40, 4), (const, 0x31, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000486, 8), (const, 0x40, 4), (con... | inferred |
| 93 | 0x449268 | (unique, 0x10000486, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000486, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x449278 | (ram, 0x32beb0, 8)((unique, 0x1000048e, 8), (const, 0x1, 4), (const, 0x32, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000048e, 8), (const, 0x1, 4), (cons... | inferred |
| 95 | 0x449278 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000048e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x449288 | (ram, 0x32beb0, 8)((unique, 0x10000496, 8), (const, 0x3, 4), (const, 0x33, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000496, 8), (const, 0x3, 4), (cons... | inferred |
| 97 | 0x449288 | (unique, 0x10000496, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000496, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x449298 | (ram, 0x32beb0, 8)((unique, 0x1000049e, 8), (const, 0x6, 4), (const, 0x34, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000049e, 8), (const, 0x6, 4), (cons... | inferred |
| 99 | 0x449298 | (unique, 0x1000049e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000049e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x4492a8 | (ram, 0x32beb0, 8)((unique, 0x100004a6, 8), (const, 0x1, 4), (const, 0x35, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004a6, 8), (const, 0x1, 4), (cons... | inferred |
| 101 | 0x4492a8 | (unique, 0x100004a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x4492b8 | (ram, 0x32beb0, 8)((unique, 0x100004ae, 8), (const, 0x2, 4), (const, 0x36, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004ae, 8), (const, 0x2, 4), (cons... | inferred |
| 103 | 0x4492b8 | (unique, 0x100004ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x4492c8 | (ram, 0x32beb0, 8)((unique, 0x100004b6, 8), (const, 0x0, 4), (const, 0x37, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004b6, 8), (const, 0x0, 4), (cons... | inferred |
| 105 | 0x4492c8 | (unique, 0x100004b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x4492d8 | (ram, 0x32beb0, 8)((unique, 0x100004be, 8), (const, 0x0, 4), (const, 0x38, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004be, 8), (const, 0x0, 4), (cons... | inferred |
| 107 | 0x4492d8 | (unique, 0x100004be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x4492e8 | (ram, 0x32beb0, 8)((unique, 0x100004c6, 8), (const, 0x3, 4), (const, 0x39, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004c6, 8), (const, 0x3, 4), (cons... | inferred |
| 109 | 0x4492e8 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x4492f8 | (ram, 0x32beb0, 8)((unique, 0x100004ce, 8), (const, 0x7, 4), (const, 0x3a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004ce, 8), (const, 0x7, 4), (cons... | inferred |
| 111 | 0x4492f8 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x449308 | (ram, 0x32beb0, 8)((unique, 0x100004d6, 8), (const, 0x1, 4), (const, 0x3b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004d6, 8), (const, 0x1, 4), (cons... | inferred |
| 113 | 0x449308 | (unique, 0x100004d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x449318 | (ram, 0x32beb0, 8)((unique, 0x100004de, 8), (const, 0x9, 4), (const, 0x3c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004de, 8), (const, 0x9, 4), (cons... | inferred |
| 115 | 0x449318 | (unique, 0x100004de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x449328 | (ram, 0x32beb0, 8)((unique, 0x100004e6, 8), (const, 0x8, 4), (const, 0x3d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004e6, 8), (const, 0x8, 4), (cons... | inferred |
| 117 | 0x449328 | (unique, 0x100004e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x449338 | (ram, 0x32beb0, 8)((unique, 0x100004ee, 8), (const, 0xa, 4), (const, 0x3e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004ee, 8), (const, 0xa, 4), (cons... | inferred |
| 119 | 0x449338 | (unique, 0x100004ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x449348 | (ram, 0x32beb0, 8)((unique, 0x100004f6, 8), (const, 0xb, 4), (const, 0x3f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004f6, 8), (const, 0xb, 4), (cons... | inferred |
| 121 | 0x449348 | (unique, 0x100004f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x449358 | (ram, 0x32beb0, 8)((unique, 0x100004fe, 8), (const, 0x4, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004fe, 8), (const, 0x4, 4), (cons... | inferred |
| 123 | 0x449358 | (unique, 0x100004fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004fe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x449368 | (ram, 0x32beb0, 8)((unique, 0x10000506, 8), (const, 0x0, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000506, 8), (const, 0x0, 4), (cons... | inferred |
| 125 | 0x449368 | (unique, 0x10000506, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000506, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x449378 | (ram, 0x32beb0, 8)((unique, 0x1000050e, 8), (const, 0x1, 4), (const, 0x41, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000050e, 8), (const, 0x1, 4), (cons... | inferred |
| 127 | 0x449378 | (unique, 0x1000050e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000050e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x449388 | (ram, 0x32beb0, 8)((unique, 0x10000516, 8), (const, 0x3, 4), (const, 0x42, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000516, 8), (const, 0x3, 4), (cons... | inferred |
| 129 | 0x449388 | (unique, 0x10000516, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000516, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x449398 | (ram, 0x32beb0, 8)((unique, 0x1000051e, 8), (const, 0x0, 4), (const, 0x43, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000051e, 8), (const, 0x0, 4), (cons... | inferred |
| 131 | 0x449398 | (unique, 0x1000051e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000051e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x4493a8 | (ram, 0x32beb0, 8)((unique, 0x10000526, 8), (const, 0x3, 4), (const, 0x44, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000526, 8), (const, 0x3, 4), (cons... | inferred |
| 133 | 0x4493a8 | (unique, 0x10000526, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000526, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x4493b8 | (ram, 0x32beb0, 8)((unique, 0x1000052e, 8), (const, 0x40, 4), (const, 0x46, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000052e, 8), (const, 0x40, 4), (con... | inferred |
| 135 | 0x4493b8 | (unique, 0x1000052e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000052e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 136 | 0x4493c8 | (ram, 0x32beb0, 8)((unique, 0x10000536, 8), (const, 0x0, 4), (const, 0x47, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000536, 8), (const, 0x0, 4), (cons... | inferred |
| 137 | 0x4493c8 | (unique, 0x10000536, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000536, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x4493d8 | (ram, 0x32beb0, 8)((unique, 0x1000053e, 8), (const, 0xa, 4), (const, 0x48, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000053e, 8), (const, 0xa, 4), (cons... | inferred |
| 139 | 0x4493d8 | (unique, 0x1000053e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000053e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x4493e8 | (ram, 0x32beb0, 8)((unique, 0x10000546, 8), (const, 0xb, 4), (const, 0x49, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000546, 8), (const, 0xb, 4), (cons... | inferred |
| 141 | 0x4493e8 | (unique, 0x10000546, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000546, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x4493f8 | (ram, 0x32beb0, 8)((unique, 0x1000054e, 8), (const, 0x7, 4), (const, 0x4a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000054e, 8), (const, 0x7, 4), (cons... | inferred |
| 143 | 0x4493f8 | (unique, 0x1000054e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000054e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x449408 | (ram, 0x32beb0, 8)((unique, 0x10000556, 8), (const, 0x2, 4), (const, 0x4b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000556, 8), (const, 0x2, 4), (cons... | inferred |
| 145 | 0x449408 | (unique, 0x10000556, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000556, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x449418 | (ram, 0x32beb0, 8)((unique, 0x1000055e, 8), (const, 0x0, 4), (const, 0x4c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000055e, 8), (const, 0x0, 4), (cons... | inferred |
| 147 | 0x449418 | (unique, 0x1000055e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000055e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 148 | 0x449428 | (ram, 0x32beb0, 8)((unique, 0x10000566, 8), (const, 0x1, 4), (const, 0x4d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000566, 8), (const, 0x1, 4), (cons... | inferred |
| 149 | 0x449428 | (unique, 0x10000566, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000566, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x449438 | (ram, 0x32beb0, 8)((unique, 0x1000056e, 8), (const, 0x1, 4), (const, 0x4e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000056e, 8), (const, 0x1, 4), (cons... | inferred |
| 151 | 0x449438 | (unique, 0x1000056e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x449448 | (ram, 0x32beb0, 8)((unique, 0x10000576, 8), (const, 0x2, 4), (const, 0x4f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000576, 8), (const, 0x2, 4), (cons... | inferred |
| 153 | 0x449448 | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x449458 | (ram, 0x32beb0, 8)((unique, 0x1000057e, 8), (const, 0x0, 4), (const, 0x52, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000057e, 8), (const, 0x0, 4), (cons... | inferred |
| 155 | 0x449458 | (unique, 0x1000057e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000057e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 156 | 0x449468 | (ram, 0x32beb0, 8)((unique, 0x10000586, 8), (const, 0x8, 4), (const, 0x53, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000586, 8), (const, 0x8, 4), (cons... | inferred |
| 157 | 0x449468 | (unique, 0x10000586, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000586, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x449478 | (ram, 0x32beb0, 8)((unique, 0x1000058e, 8), (const, 0x9, 4), (const, 0x54, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000058e, 8), (const, 0x9, 4), (cons... | inferred |
| 159 | 0x449478 | (unique, 0x1000058e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000058e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x449488 | (ram, 0x32beb0, 8)((unique, 0x10000596, 8), (const, 0x9, 4), (const, 0x55, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000596, 8), (const, 0x9, 4), (cons... | inferred |
| 161 | 0x449488 | (unique, 0x10000596, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000596, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x449498 | (ram, 0x32beb0, 8)((unique, 0x1000059e, 8), (const, 0x0, 4), (const, 0x58, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000059e, 8), (const, 0x0, 4), (cons... | inferred |
| 163 | 0x449498 | (unique, 0x1000059e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000059e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x4494a8 | (ram, 0x32beb0, 8)((unique, 0x100005a6, 8), (const, 0x1, 4), (const, 0x59, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005a6, 8), (const, 0x1, 4), (cons... | inferred |
| 165 | 0x4494a8 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x4494b8 | (ram, 0x32beb0, 8)((unique, 0x100005ae, 8), (const, 0x1, 4), (const, 0x5e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005ae, 8), (const, 0x1, 4), (cons... | inferred |
| 167 | 0x4494b8 | (unique, 0x100005ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 168 | 0x4494c8 | (ram, 0x32beb0, 8)((unique, 0x100005b6, 8), (const, 0x6, 4), (const, 0x60, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005b6, 8), (const, 0x6, 4), (cons... | inferred |
| 169 | 0x4494c8 | (unique, 0x100005b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x4494d8 | (ram, 0x32beb0, 8)((unique, 0x100005be, 8), (const, 0x7, 4), (const, 0x61, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005be, 8), (const, 0x7, 4), (cons... | inferred |
| 171 | 0x4494d8 | (unique, 0x100005be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x4494e8 | (ram, 0x32beb0, 8)((unique, 0x100005c6, 8), (const, 0x6, 4), (const, 0x64, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005c6, 8), (const, 0x6, 4), (cons... | inferred |
| 173 | 0x4494e8 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 174 | 0x4494f8 | (ram, 0x32beb0, 8)((unique, 0x100005ce, 8), (const, 0x7, 4), (const, 0x65, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005ce, 8), (const, 0x7, 4), (cons... | inferred |
| 175 | 0x4494f8 | (unique, 0x100005ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x449510 | (ram, 0x32beb0, 8)((unique, 0x100005d6, 8), (const, 0x6, 4), (const, 0x67, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005d6, 8), (const, 0x6, 4), (cons... | inferred |
| 177 | 0x449510 | return  |  | (const, 0x0, 8) | inferred |
| 178 | 0x449510 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x448f98\n0x449510"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x448f98 | 0x449510 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x448f98\n0x449513"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x448f98 | 0x449513 | 351 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDJoystickIOSExtended * |
| parameter | pszIconSprite | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e870, 8) |
| global_write | addr: (unique, 0x1000031e, 8) |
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
    CHIDJoystickIOSExtended["CHIDJoystickIOSExtended"]
    CHIDJoystickIOSExtended_caller["CHIDJoystickIOSExtended"]
    CHIDJoystickIOSExtended_caller --> CHIDJoystickIOSExtended
    CHIDJoystick_callee["CHIDJoystick"]
    CHIDJoystickIOSExtended -->|"call"| CHIDJoystick_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSExtended -->|"call"| AddMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystickIOSExtended` | `CHIDJoystickIOSExtended` | `0x329760` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x32e870` | `0x448fa8` | No | Yes | CHIDJoystick |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448fc8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448fd8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448fe8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448ff8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449008` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449018` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449028` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449038` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449048` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449058` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449068` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449078` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449088` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449098` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4490a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4490b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4490c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4490d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4490e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4490f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449108` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449118` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449128` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449138` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449148` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449158` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449168` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449178` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449188` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449198` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4491a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4491b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4491c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4491d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4491e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4491f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449208` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449218` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449228` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449238` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449248` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449258` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449268` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449278` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449288` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449298` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4492a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4492b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4492c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4492d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4492e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4492f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449308` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449318` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449328` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449338` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449348` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449358` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449368` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449378` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449388` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449398` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4493a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4493b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4493c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4493d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4493e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4493f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449408` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449418` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449428` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449438` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449448` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449458` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449468` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449478` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449488` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449498` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4494a8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4494b8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4494c8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4494d8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4494e8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4494f8` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449510` | No | Yes | AddMapping |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945c60` | — | — | DATA | No | Yes |
| `0x32976c` | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | COMPUTED_CALL | Yes | Yes |
| `0x86e4e0` | — | — | INDIRECTION | No | Yes |
| `0x8a6580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystickIOSExtended::CHIDJoystickIOSExtended | CHIDJoystickIOSExtended | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickIOSExtended`

```mermaid
classDiagram
    class CHIDJoystickIOSExtended {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickIOSExtended()
        CHIDJoystickIOSExtended()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickIOSExtended()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925328`
