# Function: `CHIDJoystickIOSSimple`

> **Qualified Name:** `CHIDJoystickIOSSimple::CHIDJoystickIOSSimple`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449674` |
| **Signature** | `void CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickIOSSimple` |
| **Class** | `CHIDJoystickIOSSimple` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 255 |
| **Body Range** | `0x449674` .. `0x449a6f` |

## Function Metadata

**Comment:**

HIDJoystickIOSSimple.cpp:13
DWARF DIE: 29c94e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x449674
 * Qualified namespace: CHIDJoystickIOSSimple
 * Class / struct (namespace): CHIDJoystickIOSSimple
 * Signature: void CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystick @ 0x32e870 | CHIDJoystick
 * CALLEE: AddMapping @ 0x32beb0 | CHIDJoystick
 * TYPE: char * | char
 * TYPE: CHIDJoystickIOSSimple * | CHIDJoystickIOSSimple
 */

/* HIDJoystickIOSSimple.cpp:13
   DWARF DIE: 29c94e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDJoystickIOSSimple(CHIDJoystickIOSSimple * this, char *
   pszIconSprite) */

void __thiscall
CHIDJoystickIOSSimple::CHIDJoystickIOSSimple(CHIDJoystickIOSSimple *this,char *pszIconSprite)

{
  CHIDJoystick::CHIDJoystick(&this->super_CHIDJoystick,pszIconSprite);
  (this->super_CHIDJoystick).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_009253f8;
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_SPRINT);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,7,HID_MAPPING_ACCELERATE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,1,HID_MAPPING_ATTACK);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,2,HID_MAPPING_JUMP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,6,HID_MAPPING_BRAKE);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_ENTER_CAR);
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
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_MENU_MAP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ARCADE_BUTTON);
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
| 0 | `0x449684` | **CALL** | `` | `(ram, 0x32e870, 8), (unique, 0x1000024e, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x449684` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x4496a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x10000256, 8)` | Store value to memory address |
| 3 | `0x4496a0` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(const, 0x0, 8), (const, 0x9253f8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4496a0` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4496a0` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4496a0` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(unique, 0x1000023e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4496a0` | **CAST** | `(unique, 0x10000256, 8)` | `(unique, 0x1000022e, 8)` | Type cast without changing bit representation |
| 8 | `0x4496a4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000025e, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x4496a4` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4496b4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000266, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 11 | `0x4496b4` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4496c4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000026e, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 13 | `0x4496c4` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4496d4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000276, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 15 | `0x4496d4` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x4496e4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000027e, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 17 | `0x4496e4` | **PTRSUB** | `(unique, 0x1000027e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x4496f4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000286, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 19 | `0x4496f4` | **PTRSUB** | `(unique, 0x10000286, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x449704` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000028e, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 21 | `0x449704` | **PTRSUB** | `(unique, 0x1000028e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x449714` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000296, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 23 | `0x449714` | **PTRSUB** | `(unique, 0x10000296, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x449724` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000029e, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 25 | `0x449724` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x449734` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002a6, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 27 | `0x449734` | **PTRSUB** | `(unique, 0x100002a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x449744` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002ae, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 29 | `0x449744` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x449754` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002b6, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 31 | `0x449754` | **PTRSUB** | `(unique, 0x100002b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x449764` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002be, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 33 | `0x449764` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x449774` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002c6, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 35 | `0x449774` | **PTRSUB** | `(unique, 0x100002c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x449784` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002ce, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 37 | `0x449784` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x449794` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002d6, 8), (const, 0x40, 4), (const...` | Direct function call |
| 39 | `0x449794` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x4497a4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002de, 8), (const, 0x41, 4), (const...` | Direct function call |
| 41 | `0x4497a4` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x4497b4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002e6, 8), (const, 0x40, 4), (const...` | Direct function call |
| 43 | `0x4497b4` | **PTRSUB** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x4497c4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002ee, 8), (const, 0x41, 4), (const...` | Direct function call |
| 45 | `0x4497c4` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x4497d4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002f6, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 47 | `0x4497d4` | **PTRSUB** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x4497e4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100002fe, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 49 | `0x4497e4` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4497f4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000306, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 51 | `0x4497f4` | **PTRSUB** | `(unique, 0x10000306, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x449804` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000030e, 8), (const, 0x41, 4), (const...` | Direct function call |
| 53 | `0x449804` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x449814` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000316, 8), (const, 0x41, 4), (const...` | Direct function call |
| 55 | `0x449814` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x449824` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000031e, 8), (const, 0x40, 4), (const...` | Direct function call |
| 57 | `0x449824` | **PTRSUB** | `(unique, 0x1000031e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x449834` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000326, 8), (const, 0x40, 4), (const...` | Direct function call |
| 59 | `0x449834` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x449844` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000032e, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 61 | `0x449844` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x449854` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000336, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 63 | `0x449854` | **PTRSUB** | `(unique, 0x10000336, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x449864` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000033e, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 65 | `0x449864` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x449874` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000346, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 67 | `0x449874` | **PTRSUB** | `(unique, 0x10000346, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x449884` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000034e, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 69 | `0x449884` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x449894` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000356, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 71 | `0x449894` | **PTRSUB** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x4498a4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000035e, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 73 | `0x4498a4` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x4498b4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000366, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 75 | `0x4498b4` | **PTRSUB** | `(unique, 0x10000366, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x4498c4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000036e, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 77 | `0x4498c4` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x4498d4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000376, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 79 | `0x4498d4` | **PTRSUB** | `(unique, 0x10000376, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x4498e4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000037e, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 81 | `0x4498e4` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x4498f4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000386, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 83 | `0x4498f4` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x449904` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000038e, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 85 | `0x449904` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x449914` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000396, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 87 | `0x449914` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x449924` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000039e, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 89 | `0x449924` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x449934` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003a6, 8), (const, 0x40, 4), (const...` | Direct function call |
| 91 | `0x449934` | **PTRSUB** | `(unique, 0x100003a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x449944` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ae, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 93 | `0x449944` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x449954` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003b6, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 95 | `0x449954` | **PTRSUB** | `(unique, 0x100003b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x449964` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003be, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 97 | `0x449964` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x449974` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003c6, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 99 | `0x449974` | **PTRSUB** | `(unique, 0x100003c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x449984` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ce, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 101 | `0x449984` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x449994` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003d6, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 103 | `0x449994` | **PTRSUB** | `(unique, 0x100003d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x4499a4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003de, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 105 | `0x4499a4` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x4499b4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003e6, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 107 | `0x4499b4` | **PTRSUB** | `(unique, 0x100003e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x4499c4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ee, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 109 | `0x4499c4` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x4499d4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003f6, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 111 | `0x4499d4` | **PTRSUB** | `(unique, 0x100003f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x4499e4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003fe, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 113 | `0x4499e4` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x4499f4` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000406, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 115 | `0x4499f4` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x449a04` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000040e, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 117 | `0x449a04` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x449a14` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000416, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 119 | `0x449a14` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x449a24` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000041e, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 121 | `0x449a24` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x449a34` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000426, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 123 | `0x449a34` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x449a44` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000042e, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 125 | `0x449a44` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x449a54` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000436, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 127 | `0x449a54` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x449a6c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000043e, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 129 | `0x449a6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 130 | `0x449a6c` | **PTRSUB** | `(unique, 0x1000043e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 1382 | 1447 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszIconSprite | char * | 1 |
| this | CHIDJoystickIOSSimple * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 64

## Decompiler AST

Nodes: 264 | Edges: 263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x449674 | — |
| stmt_0 | StmtNode | call | 0x449684 | 0 |
| expr_1 | ExprNode | None (ram, 0x32e870, 8), (unique, 0x1000024e, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x449684 | 1 |
| expr_3 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x4496a0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x10000256, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4496a0 | 3 |
| expr_7 | ExprNode | (unique, 0x1000022e, 8) (const, 0x0, 8), (const, 0x9253f8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4496a0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4496a0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x10000236, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4496a0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000246, 8) (unique, 0x1000023e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4496a0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000022e, 8) | — | — |
| stmt_16 | StmtNode | call | 0x4496a4 | 8 |
| expr_17 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000025e, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x4496a4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4496b4 | 10 |
| expr_21 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000266, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_22 | StmtNode | assignment | 0x4496b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4496c4 | 12 |
| expr_25 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000026e, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x4496c4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4496d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000276, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x4496d4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x4496e4 | 16 |
| expr_33 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000027e, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_34 | StmtNode | assignment | 0x4496e4 | 17 |
| expr_35 | ExprNode | (unique, 0x1000027e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x4496f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000286, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x4496f4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000286, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x449704 | 20 |
| expr_41 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000028e, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x449704 | 21 |
| expr_43 | ExprNode | (unique, 0x1000028e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x449714 | 22 |
| expr_45 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000296, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x449714 | 23 |
| expr_47 | ExprNode | (unique, 0x10000296, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x449724 | 24 |
| expr_49 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000029e, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x449724 | 25 |
| expr_51 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x449734 | 26 |
| expr_53 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002a6, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x449734 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x449744 | 28 |
| expr_57 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002ae, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x449744 | 29 |
| expr_59 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x449754 | 30 |
| expr_61 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002b6, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x449754 | 31 |
| expr_63 | ExprNode | (unique, 0x100002b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x449764 | 32 |
| expr_65 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002be, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x449764 | 33 |
| expr_67 | ExprNode | (unique, 0x100002be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x449774 | 34 |
| expr_69 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002c6, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x449774 | 35 |
| expr_71 | ExprNode | (unique, 0x100002c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x449784 | 36 |
| expr_73 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002ce, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x449784 | 37 |
| expr_75 | ExprNode | (unique, 0x100002ce, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x449794 | 38 |
| expr_77 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002d6, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x449794 | 39 |
| expr_79 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x4497a4 | 40 |
| expr_81 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002de, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x4497a4 | 41 |
| expr_83 | ExprNode | (unique, 0x100002de, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x4497b4 | 42 |
| expr_85 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002e6, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x4497b4 | 43 |
| expr_87 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x4497c4 | 44 |
| expr_89 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002ee, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x4497c4 | 45 |
| expr_91 | ExprNode | (unique, 0x100002ee, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x4497d4 | 46 |
| expr_93 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002f6, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x4497d4 | 47 |
| expr_95 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x4497e4 | 48 |
| expr_97 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100002fe, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x4497e4 | 49 |
| expr_99 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x4497f4 | 50 |
| expr_101 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000306, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x4497f4 | 51 |
| expr_103 | ExprNode | (unique, 0x10000306, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x449804 | 52 |
| expr_105 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000030e, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x449804 | 53 |
| expr_107 | ExprNode | (unique, 0x1000030e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x449814 | 54 |
| expr_109 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000316, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x449814 | 55 |
| expr_111 | ExprNode | (unique, 0x10000316, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x449824 | 56 |
| expr_113 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000031e, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x449824 | 57 |
| expr_115 | ExprNode | (unique, 0x1000031e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x449834 | 58 |
| expr_117 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000326, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x449834 | 59 |
| expr_119 | ExprNode | (unique, 0x10000326, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x449844 | 60 |
| expr_121 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000032e, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_122 | StmtNode | assignment | 0x449844 | 61 |
| expr_123 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x449854 | 62 |
| expr_125 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000336, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x449854 | 63 |
| expr_127 | ExprNode | (unique, 0x10000336, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x449864 | 64 |
| expr_129 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000033e, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x449864 | 65 |
| expr_131 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x449874 | 66 |
| expr_133 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000346, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x449874 | 67 |
| expr_135 | ExprNode | (unique, 0x10000346, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x449884 | 68 |
| expr_137 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000034e, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_138 | StmtNode | assignment | 0x449884 | 69 |
| expr_139 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x449894 | 70 |
| expr_141 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000356, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_142 | StmtNode | assignment | 0x449894 | 71 |
| expr_143 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4498a4 | 72 |
| expr_145 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000035e, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_146 | StmtNode | assignment | 0x4498a4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4498b4 | 74 |
| expr_149 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000366, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_150 | StmtNode | assignment | 0x4498b4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000366, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4498c4 | 76 |
| expr_153 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000036e, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_154 | StmtNode | assignment | 0x4498c4 | 77 |
| expr_155 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x4498d4 | 78 |
| expr_157 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000376, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_158 | StmtNode | assignment | 0x4498d4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000376, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x4498e4 | 80 |
| expr_161 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000037e, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x4498e4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000037e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x4498f4 | 82 |
| expr_165 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000386, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x4498f4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000386, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x449904 | 84 |
| expr_169 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000038e, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x449904 | 85 |
| expr_171 | ExprNode | (unique, 0x1000038e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x449914 | 86 |
| expr_173 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000396, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x449914 | 87 |
| expr_175 | ExprNode | (unique, 0x10000396, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x449924 | 88 |
| expr_177 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000039e, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x449924 | 89 |
| expr_179 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x449934 | 90 |
| expr_181 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003a6, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x449934 | 91 |
| expr_183 | ExprNode | (unique, 0x100003a6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x449944 | 92 |
| expr_185 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ae, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x449944 | 93 |
| expr_187 | ExprNode | (unique, 0x100003ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x449954 | 94 |
| expr_189 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003b6, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_190 | StmtNode | assignment | 0x449954 | 95 |
| expr_191 | ExprNode | (unique, 0x100003b6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x449964 | 96 |
| expr_193 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003be, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_194 | StmtNode | assignment | 0x449964 | 97 |
| expr_195 | ExprNode | (unique, 0x100003be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x449974 | 98 |
| expr_197 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003c6, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_198 | StmtNode | assignment | 0x449974 | 99 |
| expr_199 | ExprNode | (unique, 0x100003c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x449984 | 100 |
| expr_201 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ce, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_202 | StmtNode | assignment | 0x449984 | 101 |
| expr_203 | ExprNode | (unique, 0x100003ce, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x449994 | 102 |
| expr_205 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003d6, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x449994 | 103 |
| expr_207 | ExprNode | (unique, 0x100003d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x4499a4 | 104 |
| expr_209 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003de, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x4499a4 | 105 |
| expr_211 | ExprNode | (unique, 0x100003de, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x4499b4 | 106 |
| expr_213 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003e6, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x4499b4 | 107 |
| expr_215 | ExprNode | (unique, 0x100003e6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x4499c4 | 108 |
| expr_217 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ee, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x4499c4 | 109 |
| expr_219 | ExprNode | (unique, 0x100003ee, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x4499d4 | 110 |
| expr_221 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003f6, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x4499d4 | 111 |
| expr_223 | ExprNode | (unique, 0x100003f6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x4499e4 | 112 |
| expr_225 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003fe, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x4499e4 | 113 |
| expr_227 | ExprNode | (unique, 0x100003fe, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x4499f4 | 114 |
| expr_229 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000406, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x4499f4 | 115 |
| expr_231 | ExprNode | (unique, 0x10000406, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x449a04 | 116 |
| expr_233 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000040e, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x449a04 | 117 |
| expr_235 | ExprNode | (unique, 0x1000040e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x449a14 | 118 |
| expr_237 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000416, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x449a14 | 119 |
| expr_239 | ExprNode | (unique, 0x10000416, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x449a24 | 120 |
| expr_241 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000041e, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x449a24 | 121 |
| expr_243 | ExprNode | (unique, 0x1000041e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x449a34 | 122 |
| expr_245 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000426, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x449a34 | 123 |
| expr_247 | ExprNode | (unique, 0x10000426, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x449a44 | 124 |
| expr_249 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000042e, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x449a44 | 125 |
| expr_251 | ExprNode | (unique, 0x1000042e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x449a54 | 126 |
| expr_253 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000436, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x449a54 | 127 |
| expr_255 | ExprNode | (unique, 0x10000436, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x449a6c | 128 |
| expr_257 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000043e, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_258 | StmtNode | return | 0x449a6c | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x449a6c | 130 |
| expr_261 | ExprNode | (unique, 0x1000043e, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x449684 | (ram, 0x32e870, 8)((unique, 0x1000024e, 8), (register, 0x4008, 8)) |  | (ram, 0x32e870, 8), (unique, 0x1000024e, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x449684 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4496a0 | *((unique, 0x10000246, 8)) = (unique, 0x10000256, 8) |  | (const, 0x1b1, 4), (unique, 0x10000246, 8), (unique, 0x10000256, 8) | exact |
| 3 | 0x4496a0 | (unique, 0x1000022e, 8) = ptrsub((const, 0x0, 8), (const, 0x9253f8, 8)) | (unique, 0x1000022e, 8) | (const, 0x0, 8), (const, 0x9253f8, 8) | inferred |
| 4 | 0x4496a0 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4496a0 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4496a0 | (unique, 0x10000246, 8) = ptrsub((unique, 0x1000023e, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (unique, 0x1000023e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4496a0 | (unique, 0x10000256, 8) = cast((unique, 0x1000022e, 8)) | (unique, 0x10000256, 8) | (unique, 0x1000022e, 8) | inferred |
| 8 | 0x4496a4 | (ram, 0x32beb0, 8)((unique, 0x1000025e, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000025e, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x4496a4 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x4496b4 | (ram, 0x32beb0, 8)((unique, 0x10000266, 8), (const, 0x7, 4), (const, 0x8, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000266, 8), (const, 0x7, 4), (cons... | inferred |
| 11 | 0x4496b4 | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4496c4 | (ram, 0x32beb0, 8)((unique, 0x1000026e, 8), (const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000026e, 8), (const, 0x1, 4), (cons... | inferred |
| 13 | 0x4496c4 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x4496d4 | (ram, 0x32beb0, 8)((unique, 0x10000276, 8), (const, 0x2, 4), (const, 0x3, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000276, 8), (const, 0x2, 4), (cons... | inferred |
| 15 | 0x4496d4 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x4496e4 | (ram, 0x32beb0, 8)((unique, 0x1000027e, 8), (const, 0x6, 4), (const, 0x6, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000027e, 8), (const, 0x6, 4), (cons... | inferred |
| 17 | 0x4496e4 | (unique, 0x1000027e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000027e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x4496f4 | (ram, 0x32beb0, 8)((unique, 0x10000286, 8), (const, 0x3, 4), (const, 0x5, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000286, 8), (const, 0x3, 4), (cons... | inferred |
| 19 | 0x4496f4 | (unique, 0x10000286, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000286, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x449704 | (ram, 0x32beb0, 8)((unique, 0x1000028e, 8), (const, 0x2, 4), (const, 0x7, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000028e, 8), (const, 0x2, 4), (cons... | inferred |
| 21 | 0x449704 | (unique, 0x1000028e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000028e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x449714 | (ram, 0x32beb0, 8)((unique, 0x10000296, 8), (const, 0x4, 4), (const, 0x11, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000296, 8), (const, 0x4, 4), (cons... | inferred |
| 23 | 0x449714 | (unique, 0x10000296, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000296, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x449724 | (ram, 0x32beb0, 8)((unique, 0x1000029e, 8), (const, 0x3, 4), (const, 0x16, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000029e, 8), (const, 0x3, 4), (cons... | inferred |
| 25 | 0x449724 | (unique, 0x1000029e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000029e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x449734 | (ram, 0x32beb0, 8)((unique, 0x100002a6, 8), (const, 0x1, 4), (const, 0x20, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002a6, 8), (const, 0x1, 4), (cons... | inferred |
| 27 | 0x449734 | (unique, 0x100002a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x449744 | (ram, 0x32beb0, 8)((unique, 0x100002ae, 8), (const, 0x6, 4), (const, 0x21, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002ae, 8), (const, 0x6, 4), (cons... | inferred |
| 29 | 0x449744 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x449754 | (ram, 0x32beb0, 8)((unique, 0x100002b6, 8), (const, 0x2, 4), (const, 0x22, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002b6, 8), (const, 0x2, 4), (cons... | inferred |
| 31 | 0x449754 | (unique, 0x100002b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x449764 | (ram, 0x32beb0, 8)((unique, 0x100002be, 8), (const, 0x0, 4), (const, 0x23, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002be, 8), (const, 0x0, 4), (cons... | inferred |
| 33 | 0x449764 | (unique, 0x100002be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x449774 | (ram, 0x32beb0, 8)((unique, 0x100002c6, 8), (const, 0x7, 4), (const, 0x24, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002c6, 8), (const, 0x7, 4), (cons... | inferred |
| 35 | 0x449774 | (unique, 0x100002c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x449784 | (ram, 0x32beb0, 8)((unique, 0x100002ce, 8), (const, 0x0, 4), (const, 0x25, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002ce, 8), (const, 0x0, 4), (cons... | inferred |
| 37 | 0x449784 | (unique, 0x100002ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x449794 | (ram, 0x32beb0, 8)((unique, 0x100002d6, 8), (const, 0x40, 4), (const, 0x18, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002d6, 8), (const, 0x40, 4), (con... | inferred |
| 39 | 0x449794 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4497a4 | (ram, 0x32beb0, 8)((unique, 0x100002de, 8), (const, 0x41, 4), (const, 0x19, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002de, 8), (const, 0x41, 4), (con... | inferred |
| 41 | 0x4497a4 | (unique, 0x100002de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x4497b4 | (ram, 0x32beb0, 8)((unique, 0x100002e6, 8), (const, 0x40, 4), (const, 0x1e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002e6, 8), (const, 0x40, 4), (con... | inferred |
| 43 | 0x4497b4 | (unique, 0x100002e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x4497c4 | (ram, 0x32beb0, 8)((unique, 0x100002ee, 8), (const, 0x41, 4), (const, 0x1f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002ee, 8), (const, 0x41, 4), (con... | inferred |
| 45 | 0x4497c4 | (unique, 0x100002ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x4497d4 | (ram, 0x32beb0, 8)((unique, 0x100002f6, 8), (const, 0x1, 4), (const, 0x28, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002f6, 8), (const, 0x1, 4), (cons... | inferred |
| 47 | 0x4497d4 | (unique, 0x100002f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4497e4 | (ram, 0x32beb0, 8)((unique, 0x100002fe, 8), (const, 0x4, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100002fe, 8), (const, 0x4, 4), (cons... | inferred |
| 49 | 0x4497e4 | (unique, 0x100002fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x4497f4 | (ram, 0x32beb0, 8)((unique, 0x10000306, 8), (const, 0x0, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000306, 8), (const, 0x0, 4), (cons... | inferred |
| 51 | 0x4497f4 | (unique, 0x10000306, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000306, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x449804 | (ram, 0x32beb0, 8)((unique, 0x1000030e, 8), (const, 0x41, 4), (const, 0x2e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000030e, 8), (const, 0x41, 4), (con... | inferred |
| 53 | 0x449804 | (unique, 0x1000030e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000030e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x449814 | (ram, 0x32beb0, 8)((unique, 0x10000316, 8), (const, 0x41, 4), (const, 0x2f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000316, 8), (const, 0x41, 4), (con... | inferred |
| 55 | 0x449814 | (unique, 0x10000316, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000316, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x449824 | (ram, 0x32beb0, 8)((unique, 0x1000031e, 8), (const, 0x40, 4), (const, 0x30, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000031e, 8), (const, 0x40, 4), (con... | inferred |
| 57 | 0x449824 | (unique, 0x1000031e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000031e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x449834 | (ram, 0x32beb0, 8)((unique, 0x10000326, 8), (const, 0x40, 4), (const, 0x31, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000326, 8), (const, 0x40, 4), (con... | inferred |
| 59 | 0x449834 | (unique, 0x10000326, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000326, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x449844 | (ram, 0x32beb0, 8)((unique, 0x1000032e, 8), (const, 0x1, 4), (const, 0x32, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000032e, 8), (const, 0x1, 4), (cons... | inferred |
| 61 | 0x449844 | (unique, 0x1000032e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x449854 | (ram, 0x32beb0, 8)((unique, 0x10000336, 8), (const, 0x3, 4), (const, 0x33, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000336, 8), (const, 0x3, 4), (cons... | inferred |
| 63 | 0x449854 | (unique, 0x10000336, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000336, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x449864 | (ram, 0x32beb0, 8)((unique, 0x1000033e, 8), (const, 0x6, 4), (const, 0x34, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000033e, 8), (const, 0x6, 4), (cons... | inferred |
| 65 | 0x449864 | (unique, 0x1000033e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000033e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x449874 | (ram, 0x32beb0, 8)((unique, 0x10000346, 8), (const, 0x1, 4), (const, 0x35, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000346, 8), (const, 0x1, 4), (cons... | inferred |
| 67 | 0x449874 | (unique, 0x10000346, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000346, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x449884 | (ram, 0x32beb0, 8)((unique, 0x1000034e, 8), (const, 0x2, 4), (const, 0x36, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000034e, 8), (const, 0x2, 4), (cons... | inferred |
| 69 | 0x449884 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x449894 | (ram, 0x32beb0, 8)((unique, 0x10000356, 8), (const, 0x0, 4), (const, 0x37, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000356, 8), (const, 0x0, 4), (cons... | inferred |
| 71 | 0x449894 | (unique, 0x10000356, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000356, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x4498a4 | (ram, 0x32beb0, 8)((unique, 0x1000035e, 8), (const, 0x0, 4), (const, 0x38, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000035e, 8), (const, 0x0, 4), (cons... | inferred |
| 73 | 0x4498a4 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x4498b4 | (ram, 0x32beb0, 8)((unique, 0x10000366, 8), (const, 0x3, 4), (const, 0x39, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000366, 8), (const, 0x3, 4), (cons... | inferred |
| 75 | 0x4498b4 | (unique, 0x10000366, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000366, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x4498c4 | (ram, 0x32beb0, 8)((unique, 0x1000036e, 8), (const, 0x1, 4), (const, 0x3b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000036e, 8), (const, 0x1, 4), (cons... | inferred |
| 77 | 0x4498c4 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x4498d4 | (ram, 0x32beb0, 8)((unique, 0x10000376, 8), (const, 0x4, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000376, 8), (const, 0x4, 4), (cons... | inferred |
| 79 | 0x4498d4 | (unique, 0x10000376, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000376, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x4498e4 | (ram, 0x32beb0, 8)((unique, 0x1000037e, 8), (const, 0x0, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000037e, 8), (const, 0x0, 4), (cons... | inferred |
| 81 | 0x4498e4 | (unique, 0x1000037e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000037e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x4498f4 | (ram, 0x32beb0, 8)((unique, 0x10000386, 8), (const, 0x1, 4), (const, 0x41, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000386, 8), (const, 0x1, 4), (cons... | inferred |
| 83 | 0x4498f4 | (unique, 0x10000386, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000386, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x449904 | (ram, 0x32beb0, 8)((unique, 0x1000038e, 8), (const, 0x3, 4), (const, 0x42, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000038e, 8), (const, 0x3, 4), (cons... | inferred |
| 85 | 0x449904 | (unique, 0x1000038e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x449914 | (ram, 0x32beb0, 8)((unique, 0x10000396, 8), (const, 0x0, 4), (const, 0x43, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000396, 8), (const, 0x0, 4), (cons... | inferred |
| 87 | 0x449914 | (unique, 0x10000396, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000396, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x449924 | (ram, 0x32beb0, 8)((unique, 0x1000039e, 8), (const, 0x3, 4), (const, 0x44, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000039e, 8), (const, 0x3, 4), (cons... | inferred |
| 89 | 0x449924 | (unique, 0x1000039e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000039e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x449934 | (ram, 0x32beb0, 8)((unique, 0x100003a6, 8), (const, 0x40, 4), (const, 0x46, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003a6, 8), (const, 0x40, 4), (con... | inferred |
| 91 | 0x449934 | (unique, 0x100003a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x449944 | (ram, 0x32beb0, 8)((unique, 0x100003ae, 8), (const, 0x0, 4), (const, 0x47, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ae, 8), (const, 0x0, 4), (cons... | inferred |
| 93 | 0x449944 | (unique, 0x100003ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x449954 | (ram, 0x32beb0, 8)((unique, 0x100003b6, 8), (const, 0x6, 4), (const, 0x48, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003b6, 8), (const, 0x6, 4), (cons... | inferred |
| 95 | 0x449954 | (unique, 0x100003b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x449964 | (ram, 0x32beb0, 8)((unique, 0x100003be, 8), (const, 0x7, 4), (const, 0x49, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003be, 8), (const, 0x7, 4), (cons... | inferred |
| 97 | 0x449964 | (unique, 0x100003be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x449974 | (ram, 0x32beb0, 8)((unique, 0x100003c6, 8), (const, 0x7, 4), (const, 0x4a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003c6, 8), (const, 0x7, 4), (cons... | inferred |
| 99 | 0x449974 | (unique, 0x100003c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x449984 | (ram, 0x32beb0, 8)((unique, 0x100003ce, 8), (const, 0x2, 4), (const, 0x4b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ce, 8), (const, 0x2, 4), (cons... | inferred |
| 101 | 0x449984 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x449994 | (ram, 0x32beb0, 8)((unique, 0x100003d6, 8), (const, 0x0, 4), (const, 0x4c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003d6, 8), (const, 0x0, 4), (cons... | inferred |
| 103 | 0x449994 | (unique, 0x100003d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x4499a4 | (ram, 0x32beb0, 8)((unique, 0x100003de, 8), (const, 0x1, 4), (const, 0x4d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003de, 8), (const, 0x1, 4), (cons... | inferred |
| 105 | 0x4499a4 | (unique, 0x100003de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x4499b4 | (ram, 0x32beb0, 8)((unique, 0x100003e6, 8), (const, 0x1, 4), (const, 0x4e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003e6, 8), (const, 0x1, 4), (cons... | inferred |
| 107 | 0x4499b4 | (unique, 0x100003e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x4499c4 | (ram, 0x32beb0, 8)((unique, 0x100003ee, 8), (const, 0x2, 4), (const, 0x4f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ee, 8), (const, 0x2, 4), (cons... | inferred |
| 109 | 0x4499c4 | (unique, 0x100003ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x4499d4 | (ram, 0x32beb0, 8)((unique, 0x100003f6, 8), (const, 0x0, 4), (const, 0x52, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003f6, 8), (const, 0x0, 4), (cons... | inferred |
| 111 | 0x4499d4 | (unique, 0x100003f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x4499e4 | (ram, 0x32beb0, 8)((unique, 0x100003fe, 8), (const, 0x9, 4), (const, 0x55, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003fe, 8), (const, 0x9, 4), (cons... | inferred |
| 113 | 0x4499e4 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x4499f4 | (ram, 0x32beb0, 8)((unique, 0x10000406, 8), (const, 0x0, 4), (const, 0x58, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000406, 8), (const, 0x0, 4), (cons... | inferred |
| 115 | 0x4499f4 | (unique, 0x10000406, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000406, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x449a04 | (ram, 0x32beb0, 8)((unique, 0x1000040e, 8), (const, 0x1, 4), (const, 0x59, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000040e, 8), (const, 0x1, 4), (cons... | inferred |
| 117 | 0x449a04 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x449a14 | (ram, 0x32beb0, 8)((unique, 0x10000416, 8), (const, 0x1, 4), (const, 0x5e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000416, 8), (const, 0x1, 4), (cons... | inferred |
| 119 | 0x449a14 | (unique, 0x10000416, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000416, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x449a24 | (ram, 0x32beb0, 8)((unique, 0x1000041e, 8), (const, 0x6, 4), (const, 0x60, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000041e, 8), (const, 0x6, 4), (cons... | inferred |
| 121 | 0x449a24 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000041e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x449a34 | (ram, 0x32beb0, 8)((unique, 0x10000426, 8), (const, 0x7, 4), (const, 0x61, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000426, 8), (const, 0x7, 4), (cons... | inferred |
| 123 | 0x449a34 | (unique, 0x10000426, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000426, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x449a44 | (ram, 0x32beb0, 8)((unique, 0x1000042e, 8), (const, 0x6, 4), (const, 0x64, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000042e, 8), (const, 0x6, 4), (cons... | inferred |
| 125 | 0x449a44 | (unique, 0x1000042e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000042e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x449a54 | (ram, 0x32beb0, 8)((unique, 0x10000436, 8), (const, 0x7, 4), (const, 0x65, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000436, 8), (const, 0x7, 4), (cons... | inferred |
| 127 | 0x449a54 | (unique, 0x10000436, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000436, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x449a6c | (ram, 0x32beb0, 8)((unique, 0x1000043e, 8), (const, 0x6, 4), (const, 0x67, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000043e, 8), (const, 0x6, 4), (cons... | inferred |
| 129 | 0x449a6c | return  |  | (const, 0x0, 8) | inferred |
| 130 | 0x449a6c | (unique, 0x1000043e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000043e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x449674\n0x449a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449674 | 0x449a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x449674\n0x449a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x449674 | 0x449a6f | 255 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDJoystickIOSSimple * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e870, 8) |
| global_write | addr: (unique, 0x10000246, 8) |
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
    CHIDJoystickIOSSimple["CHIDJoystickIOSSimple"]
    CHIDJoystickIOSSimple_caller["CHIDJoystickIOSSimple"]
    CHIDJoystickIOSSimple_caller --> CHIDJoystickIOSSimple
    CHIDJoystick_callee["CHIDJoystick"]
    CHIDJoystickIOSSimple -->|"call"| CHIDJoystick_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickIOSSimple -->|"call"| AddMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystickIOSSimple` | `CHIDJoystickIOSSimple` | `0x329600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x32e870` | `0x449684` | No | Yes | CHIDJoystick |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4496a4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4496b4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4496c4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4496d4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4496e4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4496f4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449704` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449714` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449724` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449734` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449744` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449754` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449764` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449774` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449784` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449794` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4497a4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4497b4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4497c4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4497d4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4497e4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4497f4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449804` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449814` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449824` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449834` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449844` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449854` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449864` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449874` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449884` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449894` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4498a4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4498b4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4498c4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4498d4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4498e4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4498f4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449904` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449914` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449924` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449934` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449944` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449954` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449964` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449974` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449984` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449994` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4499a4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4499b4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4499c4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4499d4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4499e4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4499f4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449a04` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449a14` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449a24` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449a34` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449a44` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449a54` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x449a6c` | No | Yes | AddMapping |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945bb0` | — | — | DATA | No | Yes |
| `0x32960c` | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | COMPUTED_CALL | Yes | Yes |
| `0x86e4f8` | — | — | INDIRECTION | No | Yes |
| `0x8a65d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystickIOSSimple::CHIDJoystickIOSSimple | CHIDJoystickIOSSimple | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickIOSSimple`

```mermaid
classDiagram
    class CHIDJoystickIOSSimple {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickIOSSimple()
        CHIDJoystickIOSSimple()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickIOSSimple()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9253e8`
