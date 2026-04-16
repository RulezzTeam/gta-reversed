# Function: `CHIDJoystickAndroidTV`

> **Qualified Name:** `CHIDJoystickAndroidTV::CHIDJoystickAndroidTV`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4486fc` |
| **Signature** | `void CHIDJoystickAndroidTV(CHIDJoystickAndroidTV * this, char * pszIconSprite)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystickAndroidTV` |
| **Class** | `CHIDJoystickAndroidTV` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 407 |
| **Body Range** | `0x4486fc` .. `0x448d57` |

## Function Metadata

**Comment:**

HIDJoystickAndroidTV.cpp:13
DWARF DIE: 29542f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CHIDJoystickAndroidTV(CHIDJoystickAndroidTV * this, char * pszIconSprite)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4486fc
 * Qualified namespace: CHIDJoystickAndroidTV
 * Class / struct (namespace): CHIDJoystickAndroidTV
 * Signature: void CHIDJoystickAndroidTV(CHIDJoystickAndroidTV * this, char * pszIconSprite)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CHIDJoystick @ 0x32e870 | CHIDJoystick
 * CALLEE: AddMapping @ 0x32beb0 | CHIDJoystick
 * TYPE: char * | char
 * TYPE: CHIDJoystickAndroidTV * | CHIDJoystickAndroidTV
 */

/* HIDJoystickAndroidTV.cpp:13
   DWARF DIE: 29542f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CHIDJoystickAndroidTV(CHIDJoystickAndroidTV * this, char *
   pszIconSprite) */

void __thiscall
CHIDJoystickAndroidTV::CHIDJoystickAndroidTV(CHIDJoystickAndroidTV *this,char *pszIconSprite)

{
  CHIDJoystick::CHIDJoystick(&this->super_CHIDJoystick,pszIconSprite);
  (this->super_CHIDJoystick).super_CHID._vptr_CHID = (_func_int **)&PTR_InternalImplements_00925278;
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
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,3,HID_MAPPING_MENU_MAP);
  CHIDJoystick::AddMapping(&this->super_CHIDJoystick,0,HID_MAPPING_ARCADE_BUTTON);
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
| 0 | `0x44870c` | **CALL** | `` | `(ram, 0x32e870, 8), (unique, 0x100003a4, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x44870c` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x448728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x100003ac, 8)` | Store value to memory address |
| 3 | `0x448728` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(const, 0x0, 8), (const, 0x925278, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x448728` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x448728` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x448728` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(unique, 0x10000394, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x448728` | **CAST** | `(unique, 0x100003ac, 8)` | `(unique, 0x10000384, 8)` | Type cast without changing bit representation |
| 8 | `0x44872c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003b4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 9 | `0x44872c` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x44873c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003bc, 8), (const, 0x45, 4), (const...` | Direct function call |
| 11 | `0x44873c` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x44874c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003c4, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 13 | `0x44874c` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x44875c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003cc, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 15 | `0x44875c` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x44876c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003d4, 8), (const, 0x44, 4), (const...` | Direct function call |
| 17 | `0x44876c` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x44877c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003dc, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 19 | `0x44877c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x44878c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003e4, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 21 | `0x44878c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x44879c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003ec, 8), (const, 0x5, 4), (const,...` | Direct function call |
| 23 | `0x44879c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x4487ac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003f4, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 25 | `0x4487ac` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x4487bc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100003fc, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 27 | `0x4487bc` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4487cc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000404, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 29 | `0x4487cc` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4487dc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000040c, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 31 | `0x4487dc` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4487ec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000414, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 33 | `0x4487ec` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4487fc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000041c, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 35 | `0x4487fc` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x44880c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000424, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 37 | `0x44880c` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x44881c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000042c, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 39 | `0x44881c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x44882c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000434, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 41 | `0x44882c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x44883c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000043c, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 43 | `0x44883c` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x44884c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000444, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 45 | `0x44884c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x44885c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000044c, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 47 | `0x44885c` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x44886c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000454, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 49 | `0x44886c` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x44887c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000045c, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 51 | `0x44887c` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x44888c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000464, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 53 | `0x44888c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x44889c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000046c, 8), (const, 0x44, 4), (const...` | Direct function call |
| 55 | `0x44889c` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4488ac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000474, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 57 | `0x4488ac` | **PTRSUB** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x4488bc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000047c, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 59 | `0x4488bc` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x4488cc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000484, 8), (const, 0x45, 4), (const...` | Direct function call |
| 61 | `0x4488cc` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x4488dc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000048c, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 63 | `0x4488dc` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x4488ec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000494, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 65 | `0x4488ec` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x4488fc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000049c, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 67 | `0x4488fc` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x44890c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004a4, 8), (const, 0x40, 4), (const...` | Direct function call |
| 69 | `0x44890c` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x44891c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004ac, 8), (const, 0x41, 4), (const...` | Direct function call |
| 71 | `0x44891c` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x44892c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004b4, 8), (const, 0x42, 4), (const...` | Direct function call |
| 73 | `0x44892c` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x44893c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004bc, 8), (const, 0x43, 4), (const...` | Direct function call |
| 75 | `0x44893c` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x44894c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004c4, 8), (const, 0x40, 4), (const...` | Direct function call |
| 77 | `0x44894c` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x44895c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004cc, 8), (const, 0x41, 4), (const...` | Direct function call |
| 79 | `0x44895c` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x44896c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004d4, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 81 | `0x44896c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x44897c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004dc, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 83 | `0x44897c` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x44898c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004e4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 85 | `0x44898c` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x44899c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004ec, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 87 | `0x44899c` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x4489ac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004f4, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 89 | `0x4489ac` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x4489bc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100004fc, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 91 | `0x4489bc` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x4489cc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000504, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 93 | `0x4489cc` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x4489dc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000050c, 8), (const, 0x41, 4), (const...` | Direct function call |
| 95 | `0x4489dc` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x4489ec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000514, 8), (const, 0x41, 4), (const...` | Direct function call |
| 97 | `0x4489ec` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x4489fc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000051c, 8), (const, 0x40, 4), (const...` | Direct function call |
| 99 | `0x4489fc` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x448a0c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000524, 8), (const, 0x40, 4), (const...` | Direct function call |
| 101 | `0x448a0c` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x448a1c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000052c, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 103 | `0x448a1c` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x448a2c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000534, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 105 | `0x448a2c` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x448a3c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000053c, 8), (const, 0x44, 4), (const...` | Direct function call |
| 107 | `0x448a3c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x448a4c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000544, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 109 | `0x448a4c` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x448a5c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000054c, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 111 | `0x448a5c` | **PTRSUB** | `(unique, 0x1000054c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x448a6c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000554, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 113 | `0x448a6c` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x448a7c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000055c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 115 | `0x448a7c` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x448a8c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000564, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 117 | `0x448a8c` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x448a9c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000056c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 119 | `0x448a9c` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x448aac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000574, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 121 | `0x448aac` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x448abc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000057c, 8), (const, 0x9, 4), (const,...` | Direct function call |
| 123 | `0x448abc` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x448acc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000584, 8), (const, 0x8, 4), (const,...` | Direct function call |
| 125 | `0x448acc` | **PTRSUB** | `(unique, 0x10000584, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x448adc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000058c, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 127 | `0x448adc` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x448aec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000594, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 129 | `0x448aec` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x448afc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000059c, 8), (const, 0x4, 4), (const,...` | Direct function call |
| 131 | `0x448afc` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x448b0c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005a4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 133 | `0x448b0c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x448b1c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005ac, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 135 | `0x448b1c` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x448b2c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005b4, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 137 | `0x448b2c` | **PTRSUB** | `(unique, 0x100005b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x448b3c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005bc, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 139 | `0x448b3c` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x448b4c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005c4, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 141 | `0x448b4c` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x448b5c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005cc, 8), (const, 0x40, 4), (const...` | Direct function call |
| 143 | `0x448b5c` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x448b6c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005d4, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 145 | `0x448b6c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x448b7c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005dc, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 147 | `0x448b7c` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x448b8c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005e4, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 149 | `0x448b8c` | **PTRSUB** | `(unique, 0x100005e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x448b9c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005ec, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 151 | `0x448b9c` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x448bac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005f4, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 153 | `0x448bac` | **PTRSUB** | `(unique, 0x100005f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x448bbc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100005fc, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 155 | `0x448bbc` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x448bcc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000604, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 157 | `0x448bcc` | **PTRSUB** | `(unique, 0x10000604, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x448bdc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000060c, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 159 | `0x448bdc` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x448bec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000614, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 161 | `0x448bec` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x448bfc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000061c, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 163 | `0x448bfc` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x448c0c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000624, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 165 | `0x448c0c` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x448c1c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000062c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 167 | `0x448c1c` | **PTRSUB** | `(unique, 0x1000062c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x448c2c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000634, 8), (const, 0xa, 4), (const,...` | Direct function call |
| 169 | `0x448c2c` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x448c3c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000063c, 8), (const, 0xb, 4), (const,...` | Direct function call |
| 171 | `0x448c3c` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x448c4c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000644, 8), (const, 0xd, 4), (const,...` | Direct function call |
| 173 | `0x448c4c` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x448c5c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000064c, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 175 | `0x448c5c` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x448c6c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000654, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 177 | `0x448c6c` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x448c7c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000065c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 179 | `0x448c7c` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x448c8c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000664, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 181 | `0x448c8c` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x448c9c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000066c, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 183 | `0x448c9c` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x448cac` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000674, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 185 | `0x448cac` | **PTRSUB** | `(unique, 0x10000674, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x448cbc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000067c, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 187 | `0x448cbc` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x448ccc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000684, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 189 | `0x448ccc` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x448cdc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000068c, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 191 | `0x448cdc` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x448cec` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x10000694, 8), (const, 0x7, 4), (const,...` | Direct function call |
| 193 | `0x448cec` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x448cfc` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x1000069c, 8), (const, 0xc, 4), (const,...` | Direct function call |
| 195 | `0x448cfc` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 196 | `0x448d0c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006a4, 8), (const, 0x6, 4), (const,...` | Direct function call |
| 197 | `0x448d0c` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 198 | `0x448d1c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006ac, 8), (const, 0x3, 4), (const,...` | Direct function call |
| 199 | `0x448d1c` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 200 | `0x448d2c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006b4, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 201 | `0x448d2c` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 202 | `0x448d3c` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006bc, 8), (const, 0x2, 4), (const,...` | Direct function call |
| 203 | `0x448d3c` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 204 | `0x448d54` | **CALL** | `` | `(ram, 0x32beb0, 8), (unique, 0x100006c4, 8), (const, 0x1, 4), (const,...` | Direct function call |
| 205 | `0x448d54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 206 | `0x448d54` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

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
| this | (register, 0x4000, 8) | ? | — | 2188 | 2291 | 103 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pszIconSprite | char * | 1 |
| this | CHIDJoystickAndroidTV * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 102

## Decompiler AST

Nodes: 416 | Edges: 415

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4486fc | — |
| stmt_0 | StmtNode | call | 0x44870c | 0 |
| expr_1 | ExprNode | None (ram, 0x32e870, 8), (unique, 0x100003a4, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x44870c | 1 |
| expr_3 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x448728 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x100003ac, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x448728 | 3 |
| expr_7 | ExprNode | (unique, 0x10000384, 8) (const, 0x0, 8), (const, 0x925278, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x448728 | 4 |
| expr_9 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x448728 | 5 |
| expr_11 | ExprNode | (unique, 0x10000394, 8) (unique, 0x1000038c, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x448728 | 6 |
| expr_13 | ExprNode | (unique, 0x1000039c, 8) (unique, 0x10000394, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x448728 | 7 |
| expr_15 | ExprNode | (unique, 0x100003ac, 8) (unique, 0x10000384, 8) | — | — |
| stmt_16 | StmtNode | call | 0x44872c | 8 |
| expr_17 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003b4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x44872c | 9 |
| expr_19 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x44873c | 10 |
| expr_21 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003bc, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x44873c | 11 |
| expr_23 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x44874c | 12 |
| expr_25 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003c4, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x44874c | 13 |
| expr_27 | ExprNode | (unique, 0x100003c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x44875c | 14 |
| expr_29 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003cc, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_30 | StmtNode | assignment | 0x44875c | 15 |
| expr_31 | ExprNode | (unique, 0x100003cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x44876c | 16 |
| expr_33 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003d4, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x44876c | 17 |
| expr_35 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x44877c | 18 |
| expr_37 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003dc, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_38 | StmtNode | assignment | 0x44877c | 19 |
| expr_39 | ExprNode | (unique, 0x100003dc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x44878c | 20 |
| expr_41 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003e4, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_42 | StmtNode | assignment | 0x44878c | 21 |
| expr_43 | ExprNode | (unique, 0x100003e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x44879c | 22 |
| expr_45 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003ec, 8), (const, 0x5, 4), (const, 0x... | — | — |
| stmt_46 | StmtNode | assignment | 0x44879c | 23 |
| expr_47 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x4487ac | 24 |
| expr_49 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003f4, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_50 | StmtNode | assignment | 0x4487ac | 25 |
| expr_51 | ExprNode | (unique, 0x100003f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x4487bc | 26 |
| expr_53 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100003fc, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_54 | StmtNode | assignment | 0x4487bc | 27 |
| expr_55 | ExprNode | (unique, 0x100003fc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4487cc | 28 |
| expr_57 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000404, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x4487cc | 29 |
| expr_59 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4487dc | 30 |
| expr_61 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000040c, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x4487dc | 31 |
| expr_63 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4487ec | 32 |
| expr_65 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000414, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x4487ec | 33 |
| expr_67 | ExprNode | (unique, 0x10000414, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4487fc | 34 |
| expr_69 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000041c, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x4487fc | 35 |
| expr_71 | ExprNode | (unique, 0x1000041c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x44880c | 36 |
| expr_73 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000424, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_74 | StmtNode | assignment | 0x44880c | 37 |
| expr_75 | ExprNode | (unique, 0x10000424, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x44881c | 38 |
| expr_77 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000042c, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_78 | StmtNode | assignment | 0x44881c | 39 |
| expr_79 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x44882c | 40 |
| expr_81 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000434, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_82 | StmtNode | assignment | 0x44882c | 41 |
| expr_83 | ExprNode | (unique, 0x10000434, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x44883c | 42 |
| expr_85 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000043c, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_86 | StmtNode | assignment | 0x44883c | 43 |
| expr_87 | ExprNode | (unique, 0x1000043c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x44884c | 44 |
| expr_89 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000444, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_90 | StmtNode | assignment | 0x44884c | 45 |
| expr_91 | ExprNode | (unique, 0x10000444, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x44885c | 46 |
| expr_93 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000044c, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_94 | StmtNode | assignment | 0x44885c | 47 |
| expr_95 | ExprNode | (unique, 0x1000044c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x44886c | 48 |
| expr_97 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000454, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_98 | StmtNode | assignment | 0x44886c | 49 |
| expr_99 | ExprNode | (unique, 0x10000454, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x44887c | 50 |
| expr_101 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000045c, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_102 | StmtNode | assignment | 0x44887c | 51 |
| expr_103 | ExprNode | (unique, 0x1000045c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x44888c | 52 |
| expr_105 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000464, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_106 | StmtNode | assignment | 0x44888c | 53 |
| expr_107 | ExprNode | (unique, 0x10000464, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x44889c | 54 |
| expr_109 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000046c, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x44889c | 55 |
| expr_111 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4488ac | 56 |
| expr_113 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000474, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_114 | StmtNode | assignment | 0x4488ac | 57 |
| expr_115 | ExprNode | (unique, 0x10000474, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4488bc | 58 |
| expr_117 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000047c, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_118 | StmtNode | assignment | 0x4488bc | 59 |
| expr_119 | ExprNode | (unique, 0x1000047c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x4488cc | 60 |
| expr_121 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000484, 8), (const, 0x45, 4), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x4488cc | 61 |
| expr_123 | ExprNode | (unique, 0x10000484, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4488dc | 62 |
| expr_125 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000048c, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_126 | StmtNode | assignment | 0x4488dc | 63 |
| expr_127 | ExprNode | (unique, 0x1000048c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x4488ec | 64 |
| expr_129 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000494, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_130 | StmtNode | assignment | 0x4488ec | 65 |
| expr_131 | ExprNode | (unique, 0x10000494, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x4488fc | 66 |
| expr_133 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000049c, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_134 | StmtNode | assignment | 0x4488fc | 67 |
| expr_135 | ExprNode | (unique, 0x1000049c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x44890c | 68 |
| expr_137 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004a4, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x44890c | 69 |
| expr_139 | ExprNode | (unique, 0x100004a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x44891c | 70 |
| expr_141 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004ac, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x44891c | 71 |
| expr_143 | ExprNode | (unique, 0x100004ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x44892c | 72 |
| expr_145 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004b4, 8), (const, 0x42, 4), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x44892c | 73 |
| expr_147 | ExprNode | (unique, 0x100004b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x44893c | 74 |
| expr_149 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004bc, 8), (const, 0x43, 4), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x44893c | 75 |
| expr_151 | ExprNode | (unique, 0x100004bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x44894c | 76 |
| expr_153 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004c4, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x44894c | 77 |
| expr_155 | ExprNode | (unique, 0x100004c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x44895c | 78 |
| expr_157 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004cc, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x44895c | 79 |
| expr_159 | ExprNode | (unique, 0x100004cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x44896c | 80 |
| expr_161 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004d4, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_162 | StmtNode | assignment | 0x44896c | 81 |
| expr_163 | ExprNode | (unique, 0x100004d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x44897c | 82 |
| expr_165 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004dc, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x44897c | 83 |
| expr_167 | ExprNode | (unique, 0x100004dc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x44898c | 84 |
| expr_169 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004e4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_170 | StmtNode | assignment | 0x44898c | 85 |
| expr_171 | ExprNode | (unique, 0x100004e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x44899c | 86 |
| expr_173 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004ec, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_174 | StmtNode | assignment | 0x44899c | 87 |
| expr_175 | ExprNode | (unique, 0x100004ec, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x4489ac | 88 |
| expr_177 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004f4, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_178 | StmtNode | assignment | 0x4489ac | 89 |
| expr_179 | ExprNode | (unique, 0x100004f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x4489bc | 90 |
| expr_181 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100004fc, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x4489bc | 91 |
| expr_183 | ExprNode | (unique, 0x100004fc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x4489cc | 92 |
| expr_185 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000504, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_186 | StmtNode | assignment | 0x4489cc | 93 |
| expr_187 | ExprNode | (unique, 0x10000504, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x4489dc | 94 |
| expr_189 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000050c, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x4489dc | 95 |
| expr_191 | ExprNode | (unique, 0x1000050c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x4489ec | 96 |
| expr_193 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000514, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x4489ec | 97 |
| expr_195 | ExprNode | (unique, 0x10000514, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x4489fc | 98 |
| expr_197 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000051c, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x4489fc | 99 |
| expr_199 | ExprNode | (unique, 0x1000051c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x448a0c | 100 |
| expr_201 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000524, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x448a0c | 101 |
| expr_203 | ExprNode | (unique, 0x10000524, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x448a1c | 102 |
| expr_205 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000052c, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_206 | StmtNode | assignment | 0x448a1c | 103 |
| expr_207 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x448a2c | 104 |
| expr_209 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000534, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_210 | StmtNode | assignment | 0x448a2c | 105 |
| expr_211 | ExprNode | (unique, 0x10000534, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x448a3c | 106 |
| expr_213 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000053c, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x448a3c | 107 |
| expr_215 | ExprNode | (unique, 0x1000053c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x448a4c | 108 |
| expr_217 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000544, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x448a4c | 109 |
| expr_219 | ExprNode | (unique, 0x10000544, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x448a5c | 110 |
| expr_221 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000054c, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x448a5c | 111 |
| expr_223 | ExprNode | (unique, 0x1000054c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x448a6c | 112 |
| expr_225 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000554, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_226 | StmtNode | assignment | 0x448a6c | 113 |
| expr_227 | ExprNode | (unique, 0x10000554, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x448a7c | 114 |
| expr_229 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000055c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_230 | StmtNode | assignment | 0x448a7c | 115 |
| expr_231 | ExprNode | (unique, 0x1000055c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x448a8c | 116 |
| expr_233 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000564, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_234 | StmtNode | assignment | 0x448a8c | 117 |
| expr_235 | ExprNode | (unique, 0x10000564, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x448a9c | 118 |
| expr_237 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000056c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x448a9c | 119 |
| expr_239 | ExprNode | (unique, 0x1000056c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x448aac | 120 |
| expr_241 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000574, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x448aac | 121 |
| expr_243 | ExprNode | (unique, 0x10000574, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x448abc | 122 |
| expr_245 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000057c, 8), (const, 0x9, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x448abc | 123 |
| expr_247 | ExprNode | (unique, 0x1000057c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x448acc | 124 |
| expr_249 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000584, 8), (const, 0x8, 4), (const, 0x... | — | — |
| stmt_250 | StmtNode | assignment | 0x448acc | 125 |
| expr_251 | ExprNode | (unique, 0x10000584, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x448adc | 126 |
| expr_253 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000058c, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_254 | StmtNode | assignment | 0x448adc | 127 |
| expr_255 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x448aec | 128 |
| expr_257 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000594, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_258 | StmtNode | assignment | 0x448aec | 129 |
| expr_259 | ExprNode | (unique, 0x10000594, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x448afc | 130 |
| expr_261 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000059c, 8), (const, 0x4, 4), (const, 0x... | — | — |
| stmt_262 | StmtNode | assignment | 0x448afc | 131 |
| expr_263 | ExprNode | (unique, 0x1000059c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x448b0c | 132 |
| expr_265 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005a4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_266 | StmtNode | assignment | 0x448b0c | 133 |
| expr_267 | ExprNode | (unique, 0x100005a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x448b1c | 134 |
| expr_269 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005ac, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_270 | StmtNode | assignment | 0x448b1c | 135 |
| expr_271 | ExprNode | (unique, 0x100005ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x448b2c | 136 |
| expr_273 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005b4, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_274 | StmtNode | assignment | 0x448b2c | 137 |
| expr_275 | ExprNode | (unique, 0x100005b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x448b3c | 138 |
| expr_277 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005bc, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_278 | StmtNode | assignment | 0x448b3c | 139 |
| expr_279 | ExprNode | (unique, 0x100005bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x448b4c | 140 |
| expr_281 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005c4, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_282 | StmtNode | assignment | 0x448b4c | 141 |
| expr_283 | ExprNode | (unique, 0x100005c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x448b5c | 142 |
| expr_285 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005cc, 8), (const, 0x40, 4), (const, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x448b5c | 143 |
| expr_287 | ExprNode | (unique, 0x100005cc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x448b6c | 144 |
| expr_289 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005d4, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x448b6c | 145 |
| expr_291 | ExprNode | (unique, 0x100005d4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x448b7c | 146 |
| expr_293 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005dc, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x448b7c | 147 |
| expr_295 | ExprNode | (unique, 0x100005dc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x448b8c | 148 |
| expr_297 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005e4, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x448b8c | 149 |
| expr_299 | ExprNode | (unique, 0x100005e4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x448b9c | 150 |
| expr_301 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005ec, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_302 | StmtNode | assignment | 0x448b9c | 151 |
| expr_303 | ExprNode | (unique, 0x100005ec, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x448bac | 152 |
| expr_305 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005f4, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_306 | StmtNode | assignment | 0x448bac | 153 |
| expr_307 | ExprNode | (unique, 0x100005f4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | call | 0x448bbc | 154 |
| expr_309 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100005fc, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_310 | StmtNode | assignment | 0x448bbc | 155 |
| expr_311 | ExprNode | (unique, 0x100005fc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x448bcc | 156 |
| expr_313 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000604, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_314 | StmtNode | assignment | 0x448bcc | 157 |
| expr_315 | ExprNode | (unique, 0x10000604, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x448bdc | 158 |
| expr_317 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000060c, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_318 | StmtNode | assignment | 0x448bdc | 159 |
| expr_319 | ExprNode | (unique, 0x1000060c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x448bec | 160 |
| expr_321 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000614, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_322 | StmtNode | assignment | 0x448bec | 161 |
| expr_323 | ExprNode | (unique, 0x10000614, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x448bfc | 162 |
| expr_325 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000061c, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x448bfc | 163 |
| expr_327 | ExprNode | (unique, 0x1000061c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x448c0c | 164 |
| expr_329 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000624, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_330 | StmtNode | assignment | 0x448c0c | 165 |
| expr_331 | ExprNode | (unique, 0x10000624, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x448c1c | 166 |
| expr_333 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000062c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_334 | StmtNode | assignment | 0x448c1c | 167 |
| expr_335 | ExprNode | (unique, 0x1000062c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x448c2c | 168 |
| expr_337 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000634, 8), (const, 0xa, 4), (const, 0x... | — | — |
| stmt_338 | StmtNode | assignment | 0x448c2c | 169 |
| expr_339 | ExprNode | (unique, 0x10000634, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x448c3c | 170 |
| expr_341 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000063c, 8), (const, 0xb, 4), (const, 0x... | — | — |
| stmt_342 | StmtNode | assignment | 0x448c3c | 171 |
| expr_343 | ExprNode | (unique, 0x1000063c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x448c4c | 172 |
| expr_345 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000644, 8), (const, 0xd, 4), (const, 0x... | — | — |
| stmt_346 | StmtNode | assignment | 0x448c4c | 173 |
| expr_347 | ExprNode | (unique, 0x10000644, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x448c5c | 174 |
| expr_349 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000064c, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_350 | StmtNode | assignment | 0x448c5c | 175 |
| expr_351 | ExprNode | (unique, 0x1000064c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x448c6c | 176 |
| expr_353 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000654, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_354 | StmtNode | assignment | 0x448c6c | 177 |
| expr_355 | ExprNode | (unique, 0x10000654, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x448c7c | 178 |
| expr_357 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000065c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_358 | StmtNode | assignment | 0x448c7c | 179 |
| expr_359 | ExprNode | (unique, 0x1000065c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | call | 0x448c8c | 180 |
| expr_361 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000664, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_362 | StmtNode | assignment | 0x448c8c | 181 |
| expr_363 | ExprNode | (unique, 0x10000664, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | call | 0x448c9c | 182 |
| expr_365 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000066c, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_366 | StmtNode | assignment | 0x448c9c | 183 |
| expr_367 | ExprNode | (unique, 0x1000066c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | call | 0x448cac | 184 |
| expr_369 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000674, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_370 | StmtNode | assignment | 0x448cac | 185 |
| expr_371 | ExprNode | (unique, 0x10000674, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | call | 0x448cbc | 186 |
| expr_373 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000067c, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_374 | StmtNode | assignment | 0x448cbc | 187 |
| expr_375 | ExprNode | (unique, 0x1000067c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | call | 0x448ccc | 188 |
| expr_377 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000684, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_378 | StmtNode | assignment | 0x448ccc | 189 |
| expr_379 | ExprNode | (unique, 0x10000684, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | call | 0x448cdc | 190 |
| expr_381 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000068c, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_382 | StmtNode | assignment | 0x448cdc | 191 |
| expr_383 | ExprNode | (unique, 0x1000068c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | call | 0x448cec | 192 |
| expr_385 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x10000694, 8), (const, 0x7, 4), (const, 0x... | — | — |
| stmt_386 | StmtNode | assignment | 0x448cec | 193 |
| expr_387 | ExprNode | (unique, 0x10000694, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | call | 0x448cfc | 194 |
| expr_389 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x1000069c, 8), (const, 0xc, 4), (const, 0x... | — | — |
| stmt_390 | StmtNode | assignment | 0x448cfc | 195 |
| expr_391 | ExprNode | (unique, 0x1000069c, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | call | 0x448d0c | 196 |
| expr_393 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006a4, 8), (const, 0x6, 4), (const, 0x... | — | — |
| stmt_394 | StmtNode | assignment | 0x448d0c | 197 |
| expr_395 | ExprNode | (unique, 0x100006a4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | call | 0x448d1c | 198 |
| expr_397 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006ac, 8), (const, 0x3, 4), (const, 0x... | — | — |
| stmt_398 | StmtNode | assignment | 0x448d1c | 199 |
| expr_399 | ExprNode | (unique, 0x100006ac, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | call | 0x448d2c | 200 |
| expr_401 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006b4, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_402 | StmtNode | assignment | 0x448d2c | 201 |
| expr_403 | ExprNode | (unique, 0x100006b4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | call | 0x448d3c | 202 |
| expr_405 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006bc, 8), (const, 0x2, 4), (const, 0x... | — | — |
| stmt_406 | StmtNode | assignment | 0x448d3c | 203 |
| expr_407 | ExprNode | (unique, 0x100006bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | call | 0x448d54 | 204 |
| expr_409 | ExprNode | None (ram, 0x32beb0, 8), (unique, 0x100006c4, 8), (const, 0x1, 4), (const, 0x... | — | — |
| stmt_410 | StmtNode | return | 0x448d54 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x448d54 | 206 |
| expr_413 | ExprNode | (unique, 0x100006c4, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x44870c | (ram, 0x32e870, 8)((unique, 0x100003a4, 8), (register, 0x4008, 8)) |  | (ram, 0x32e870, 8), (unique, 0x100003a4, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x44870c | (unique, 0x100003a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x448728 | *((unique, 0x1000039c, 8)) = (unique, 0x100003ac, 8) |  | (const, 0x1b1, 4), (unique, 0x1000039c, 8), (unique, 0x100003ac, 8) | exact |
| 3 | 0x448728 | (unique, 0x10000384, 8) = ptrsub((const, 0x0, 8), (const, 0x925278, 8)) | (unique, 0x10000384, 8) | (const, 0x0, 8), (const, 0x925278, 8) | inferred |
| 4 | 0x448728 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x448728 | (unique, 0x10000394, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000394, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 6 | 0x448728 | (unique, 0x1000039c, 8) = ptrsub((unique, 0x10000394, 8), (const, 0x0, 8)) | (unique, 0x1000039c, 8) | (unique, 0x10000394, 8), (const, 0x0, 8) | inferred |
| 7 | 0x448728 | (unique, 0x100003ac, 8) = cast((unique, 0x10000384, 8)) | (unique, 0x100003ac, 8) | (unique, 0x10000384, 8) | inferred |
| 8 | 0x44872c | (ram, 0x32beb0, 8)((unique, 0x100003b4, 8), (const, 0x0, 4), (const, 0x2, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003b4, 8), (const, 0x0, 4), (cons... | inferred |
| 9 | 0x44872c | (unique, 0x100003b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x44873c | (ram, 0x32beb0, 8)((unique, 0x100003bc, 8), (const, 0x45, 4), (const, 0x8, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003bc, 8), (const, 0x45, 4), (con... | inferred |
| 11 | 0x44873c | (unique, 0x100003bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x44874c | (ram, 0x32beb0, 8)((unique, 0x100003c4, 8), (const, 0x1, 4), (const, 0x1, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003c4, 8), (const, 0x1, 4), (cons... | inferred |
| 13 | 0x44874c | (unique, 0x100003c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x44875c | (ram, 0x32beb0, 8)((unique, 0x100003cc, 8), (const, 0x2, 4), (const, 0x3, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003cc, 8), (const, 0x2, 4), (cons... | inferred |
| 15 | 0x44875c | (unique, 0x100003cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x44876c | (ram, 0x32beb0, 8)((unique, 0x100003d4, 8), (const, 0x44, 4), (const, 0x6, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003d4, 8), (const, 0x44, 4), (con... | inferred |
| 17 | 0x44876c | (unique, 0x100003d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x44877c | (ram, 0x32beb0, 8)((unique, 0x100003dc, 8), (const, 0x3, 4), (const, 0x5, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003dc, 8), (const, 0x3, 4), (cons... | inferred |
| 19 | 0x44877c | (unique, 0x100003dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003dc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x44878c | (ram, 0x32beb0, 8)((unique, 0x100003e4, 8), (const, 0x5, 4), (const, 0x9, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003e4, 8), (const, 0x5, 4), (cons... | inferred |
| 21 | 0x44878c | (unique, 0x100003e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x44879c | (ram, 0x32beb0, 8)((unique, 0x100003ec, 8), (const, 0x5, 4), (const, 0xa, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003ec, 8), (const, 0x5, 4), (cons... | inferred |
| 23 | 0x44879c | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x4487ac | (ram, 0x32beb0, 8)((unique, 0x100003f4, 8), (const, 0x8, 4), (const, 0xc, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003f4, 8), (const, 0x8, 4), (cons... | inferred |
| 25 | 0x4487ac | (unique, 0x100003f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x4487bc | (ram, 0x32beb0, 8)((unique, 0x100003fc, 8), (const, 0x9, 4), (const, 0xd, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100003fc, 8), (const, 0x9, 4), (cons... | inferred |
| 27 | 0x4487bc | (unique, 0x100003fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003fc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x4487cc | (ram, 0x32beb0, 8)((unique, 0x10000404, 8), (const, 0xa, 4), (const, 0xe, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000404, 8), (const, 0xa, 4), (cons... | inferred |
| 29 | 0x4487cc | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x4487dc | (ram, 0x32beb0, 8)((unique, 0x1000040c, 8), (const, 0x6, 4), (const, 0x10, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000040c, 8), (const, 0x6, 4), (cons... | inferred |
| 31 | 0x4487dc | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4487ec | (ram, 0x32beb0, 8)((unique, 0x10000414, 8), (const, 0x2, 4), (const, 0x7, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000414, 8), (const, 0x2, 4), (cons... | inferred |
| 33 | 0x4487ec | (unique, 0x10000414, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000414, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x4487fc | (ram, 0x32beb0, 8)((unique, 0x1000041c, 8), (const, 0x7, 4), (const, 0xf, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000041c, 8), (const, 0x7, 4), (cons... | inferred |
| 35 | 0x4487fc | (unique, 0x1000041c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000041c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x44880c | (ram, 0x32beb0, 8)((unique, 0x10000424, 8), (const, 0xc, 4), (const, 0x4, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000424, 8), (const, 0xc, 4), (cons... | inferred |
| 37 | 0x44880c | (unique, 0x10000424, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000424, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x44881c | (ram, 0x32beb0, 8)((unique, 0x1000042c, 8), (const, 0xc, 4), (const, 0xb, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000042c, 8), (const, 0xc, 4), (cons... | inferred |
| 39 | 0x44881c | (unique, 0x1000042c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000042c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x44882c | (ram, 0x32beb0, 8)((unique, 0x10000434, 8), (const, 0xd, 4), (const, 0x12, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000434, 8), (const, 0xd, 4), (cons... | inferred |
| 41 | 0x44882c | (unique, 0x10000434, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000434, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x44883c | (ram, 0x32beb0, 8)((unique, 0x1000043c, 8), (const, 0x4, 4), (const, 0x11, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000043c, 8), (const, 0x4, 4), (cons... | inferred |
| 43 | 0x44883c | (unique, 0x1000043c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000043c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x44884c | (ram, 0x32beb0, 8)((unique, 0x10000444, 8), (const, 0x6, 4), (const, 0x13, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000444, 8), (const, 0x6, 4), (cons... | inferred |
| 45 | 0x44884c | (unique, 0x10000444, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000444, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x44885c | (ram, 0x32beb0, 8)((unique, 0x1000044c, 8), (const, 0x7, 4), (const, 0x14, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000044c, 8), (const, 0x7, 4), (cons... | inferred |
| 47 | 0x44885c | (unique, 0x1000044c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000044c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x44886c | (ram, 0x32beb0, 8)((unique, 0x10000454, 8), (const, 0x3, 4), (const, 0x16, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000454, 8), (const, 0x3, 4), (cons... | inferred |
| 49 | 0x44886c | (unique, 0x10000454, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000454, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x44887c | (ram, 0x32beb0, 8)((unique, 0x1000045c, 8), (const, 0xd, 4), (const, 0x17, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000045c, 8), (const, 0xd, 4), (cons... | inferred |
| 51 | 0x44887c | (unique, 0x1000045c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000045c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x44888c | (ram, 0x32beb0, 8)((unique, 0x10000464, 8), (const, 0x1, 4), (const, 0x20, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000464, 8), (const, 0x1, 4), (cons... | inferred |
| 53 | 0x44888c | (unique, 0x10000464, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000464, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x44889c | (ram, 0x32beb0, 8)((unique, 0x1000046c, 8), (const, 0x44, 4), (const, 0x21, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000046c, 8), (const, 0x44, 4), (con... | inferred |
| 55 | 0x44889c | (unique, 0x1000046c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000046c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4488ac | (ram, 0x32beb0, 8)((unique, 0x10000474, 8), (const, 0x6, 4), (const, 0x22, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000474, 8), (const, 0x6, 4), (cons... | inferred |
| 57 | 0x4488ac | (unique, 0x10000474, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000474, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x4488bc | (ram, 0x32beb0, 8)((unique, 0x1000047c, 8), (const, 0x7, 4), (const, 0x23, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000047c, 8), (const, 0x7, 4), (cons... | inferred |
| 59 | 0x4488bc | (unique, 0x1000047c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000047c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x4488cc | (ram, 0x32beb0, 8)((unique, 0x10000484, 8), (const, 0x45, 4), (const, 0x24, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000484, 8), (const, 0x45, 4), (con... | inferred |
| 61 | 0x4488cc | (unique, 0x10000484, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000484, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4488dc | (ram, 0x32beb0, 8)((unique, 0x1000048c, 8), (const, 0xa, 4), (const, 0x25, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000048c, 8), (const, 0xa, 4), (cons... | inferred |
| 63 | 0x4488dc | (unique, 0x1000048c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000048c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x4488ec | (ram, 0x32beb0, 8)((unique, 0x10000494, 8), (const, 0x6, 4), (const, 0x26, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000494, 8), (const, 0x6, 4), (cons... | inferred |
| 65 | 0x4488ec | (unique, 0x10000494, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000494, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x4488fc | (ram, 0x32beb0, 8)((unique, 0x1000049c, 8), (const, 0x7, 4), (const, 0x27, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000049c, 8), (const, 0x7, 4), (cons... | inferred |
| 67 | 0x4488fc | (unique, 0x1000049c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000049c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x44890c | (ram, 0x32beb0, 8)((unique, 0x100004a4, 8), (const, 0x40, 4), (const, 0x18, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004a4, 8), (const, 0x40, 4), (con... | inferred |
| 69 | 0x44890c | (unique, 0x100004a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x44891c | (ram, 0x32beb0, 8)((unique, 0x100004ac, 8), (const, 0x41, 4), (const, 0x19, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004ac, 8), (const, 0x41, 4), (con... | inferred |
| 71 | 0x44891c | (unique, 0x100004ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x44892c | (ram, 0x32beb0, 8)((unique, 0x100004b4, 8), (const, 0x42, 4), (const, 0x1c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004b4, 8), (const, 0x42, 4), (con... | inferred |
| 73 | 0x44892c | (unique, 0x100004b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x44893c | (ram, 0x32beb0, 8)((unique, 0x100004bc, 8), (const, 0x43, 4), (const, 0x1d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004bc, 8), (const, 0x43, 4), (con... | inferred |
| 75 | 0x44893c | (unique, 0x100004bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x44894c | (ram, 0x32beb0, 8)((unique, 0x100004c4, 8), (const, 0x40, 4), (const, 0x1e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004c4, 8), (const, 0x40, 4), (con... | inferred |
| 77 | 0x44894c | (unique, 0x100004c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x44895c | (ram, 0x32beb0, 8)((unique, 0x100004cc, 8), (const, 0x41, 4), (const, 0x1f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004cc, 8), (const, 0x41, 4), (con... | inferred |
| 79 | 0x44895c | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x44896c | (ram, 0x32beb0, 8)((unique, 0x100004d4, 8), (const, 0x1, 4), (const, 0x28, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004d4, 8), (const, 0x1, 4), (cons... | inferred |
| 81 | 0x44896c | (unique, 0x100004d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x44897c | (ram, 0x32beb0, 8)((unique, 0x100004dc, 8), (const, 0x4, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004dc, 8), (const, 0x4, 4), (cons... | inferred |
| 83 | 0x44897c | (unique, 0x100004dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004dc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x44898c | (ram, 0x32beb0, 8)((unique, 0x100004e4, 8), (const, 0x0, 4), (const, 0x29, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004e4, 8), (const, 0x0, 4), (cons... | inferred |
| 85 | 0x44898c | (unique, 0x100004e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x44899c | (ram, 0x32beb0, 8)((unique, 0x100004ec, 8), (const, 0xa, 4), (const, 0x2a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004ec, 8), (const, 0xa, 4), (cons... | inferred |
| 87 | 0x44899c | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x4489ac | (ram, 0x32beb0, 8)((unique, 0x100004f4, 8), (const, 0xb, 4), (const, 0x2b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004f4, 8), (const, 0xb, 4), (cons... | inferred |
| 89 | 0x4489ac | (unique, 0x100004f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x4489bc | (ram, 0x32beb0, 8)((unique, 0x100004fc, 8), (const, 0x8, 4), (const, 0x2c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100004fc, 8), (const, 0x8, 4), (cons... | inferred |
| 91 | 0x4489bc | (unique, 0x100004fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004fc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x4489cc | (ram, 0x32beb0, 8)((unique, 0x10000504, 8), (const, 0x9, 4), (const, 0x2d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000504, 8), (const, 0x9, 4), (cons... | inferred |
| 93 | 0x4489cc | (unique, 0x10000504, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000504, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x4489dc | (ram, 0x32beb0, 8)((unique, 0x1000050c, 8), (const, 0x41, 4), (const, 0x2e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000050c, 8), (const, 0x41, 4), (con... | inferred |
| 95 | 0x4489dc | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x4489ec | (ram, 0x32beb0, 8)((unique, 0x10000514, 8), (const, 0x41, 4), (const, 0x2f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000514, 8), (const, 0x41, 4), (con... | inferred |
| 97 | 0x4489ec | (unique, 0x10000514, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000514, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x4489fc | (ram, 0x32beb0, 8)((unique, 0x1000051c, 8), (const, 0x40, 4), (const, 0x30, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000051c, 8), (const, 0x40, 4), (con... | inferred |
| 99 | 0x4489fc | (unique, 0x1000051c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000051c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x448a0c | (ram, 0x32beb0, 8)((unique, 0x10000524, 8), (const, 0x40, 4), (const, 0x31, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000524, 8), (const, 0x40, 4), (con... | inferred |
| 101 | 0x448a0c | (unique, 0x10000524, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000524, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x448a1c | (ram, 0x32beb0, 8)((unique, 0x1000052c, 8), (const, 0x1, 4), (const, 0x32, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000052c, 8), (const, 0x1, 4), (cons... | inferred |
| 103 | 0x448a1c | (unique, 0x1000052c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000052c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x448a2c | (ram, 0x32beb0, 8)((unique, 0x10000534, 8), (const, 0x3, 4), (const, 0x33, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000534, 8), (const, 0x3, 4), (cons... | inferred |
| 105 | 0x448a2c | (unique, 0x10000534, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000534, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x448a3c | (ram, 0x32beb0, 8)((unique, 0x1000053c, 8), (const, 0x44, 4), (const, 0x34, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000053c, 8), (const, 0x44, 4), (con... | inferred |
| 107 | 0x448a3c | (unique, 0x1000053c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000053c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x448a4c | (ram, 0x32beb0, 8)((unique, 0x10000544, 8), (const, 0x1, 4), (const, 0x35, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000544, 8), (const, 0x1, 4), (cons... | inferred |
| 109 | 0x448a4c | (unique, 0x10000544, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000544, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x448a5c | (ram, 0x32beb0, 8)((unique, 0x1000054c, 8), (const, 0x2, 4), (const, 0x36, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000054c, 8), (const, 0x2, 4), (cons... | inferred |
| 111 | 0x448a5c | (unique, 0x1000054c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000054c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x448a6c | (ram, 0x32beb0, 8)((unique, 0x10000554, 8), (const, 0x0, 4), (const, 0x37, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000554, 8), (const, 0x0, 4), (cons... | inferred |
| 113 | 0x448a6c | (unique, 0x10000554, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000554, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x448a7c | (ram, 0x32beb0, 8)((unique, 0x1000055c, 8), (const, 0x0, 4), (const, 0x38, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000055c, 8), (const, 0x0, 4), (cons... | inferred |
| 115 | 0x448a7c | (unique, 0x1000055c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000055c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x448a8c | (ram, 0x32beb0, 8)((unique, 0x10000564, 8), (const, 0x3, 4), (const, 0x39, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000564, 8), (const, 0x3, 4), (cons... | inferred |
| 117 | 0x448a8c | (unique, 0x10000564, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000564, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x448a9c | (ram, 0x32beb0, 8)((unique, 0x1000056c, 8), (const, 0x0, 4), (const, 0x3a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000056c, 8), (const, 0x0, 4), (cons... | inferred |
| 119 | 0x448a9c | (unique, 0x1000056c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000056c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x448aac | (ram, 0x32beb0, 8)((unique, 0x10000574, 8), (const, 0x1, 4), (const, 0x3b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000574, 8), (const, 0x1, 4), (cons... | inferred |
| 121 | 0x448aac | (unique, 0x10000574, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000574, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x448abc | (ram, 0x32beb0, 8)((unique, 0x1000057c, 8), (const, 0x9, 4), (const, 0x3c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000057c, 8), (const, 0x9, 4), (cons... | inferred |
| 123 | 0x448abc | (unique, 0x1000057c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000057c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x448acc | (ram, 0x32beb0, 8)((unique, 0x10000584, 8), (const, 0x8, 4), (const, 0x3d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000584, 8), (const, 0x8, 4), (cons... | inferred |
| 125 | 0x448acc | (unique, 0x10000584, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000584, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x448adc | (ram, 0x32beb0, 8)((unique, 0x1000058c, 8), (const, 0xa, 4), (const, 0x3e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000058c, 8), (const, 0xa, 4), (cons... | inferred |
| 127 | 0x448adc | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x448aec | (ram, 0x32beb0, 8)((unique, 0x10000594, 8), (const, 0xb, 4), (const, 0x3f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000594, 8), (const, 0xb, 4), (cons... | inferred |
| 129 | 0x448aec | (unique, 0x10000594, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000594, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x448afc | (ram, 0x32beb0, 8)((unique, 0x1000059c, 8), (const, 0x4, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000059c, 8), (const, 0x4, 4), (cons... | inferred |
| 131 | 0x448afc | (unique, 0x1000059c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000059c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x448b0c | (ram, 0x32beb0, 8)((unique, 0x100005a4, 8), (const, 0x0, 4), (const, 0x40, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005a4, 8), (const, 0x0, 4), (cons... | inferred |
| 133 | 0x448b0c | (unique, 0x100005a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x448b1c | (ram, 0x32beb0, 8)((unique, 0x100005ac, 8), (const, 0x1, 4), (const, 0x41, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005ac, 8), (const, 0x1, 4), (cons... | inferred |
| 135 | 0x448b1c | (unique, 0x100005ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 136 | 0x448b2c | (ram, 0x32beb0, 8)((unique, 0x100005b4, 8), (const, 0x3, 4), (const, 0x42, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005b4, 8), (const, 0x3, 4), (cons... | inferred |
| 137 | 0x448b2c | (unique, 0x100005b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x448b3c | (ram, 0x32beb0, 8)((unique, 0x100005bc, 8), (const, 0x0, 4), (const, 0x43, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005bc, 8), (const, 0x0, 4), (cons... | inferred |
| 139 | 0x448b3c | (unique, 0x100005bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x448b4c | (ram, 0x32beb0, 8)((unique, 0x100005c4, 8), (const, 0x3, 4), (const, 0x44, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005c4, 8), (const, 0x3, 4), (cons... | inferred |
| 141 | 0x448b4c | (unique, 0x100005c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x448b5c | (ram, 0x32beb0, 8)((unique, 0x100005cc, 8), (const, 0x40, 4), (const, 0x46, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005cc, 8), (const, 0x40, 4), (con... | inferred |
| 143 | 0x448b5c | (unique, 0x100005cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005cc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x448b6c | (ram, 0x32beb0, 8)((unique, 0x100005d4, 8), (const, 0x2, 4), (const, 0x47, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005d4, 8), (const, 0x2, 4), (cons... | inferred |
| 145 | 0x448b6c | (unique, 0x100005d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x448b7c | (ram, 0x32beb0, 8)((unique, 0x100005dc, 8), (const, 0xa, 4), (const, 0x48, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005dc, 8), (const, 0xa, 4), (cons... | inferred |
| 147 | 0x448b7c | (unique, 0x100005dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005dc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 148 | 0x448b8c | (ram, 0x32beb0, 8)((unique, 0x100005e4, 8), (const, 0xb, 4), (const, 0x49, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005e4, 8), (const, 0xb, 4), (cons... | inferred |
| 149 | 0x448b8c | (unique, 0x100005e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x448b9c | (ram, 0x32beb0, 8)((unique, 0x100005ec, 8), (const, 0x7, 4), (const, 0x4a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005ec, 8), (const, 0x7, 4), (cons... | inferred |
| 151 | 0x448b9c | (unique, 0x100005ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ec, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x448bac | (ram, 0x32beb0, 8)((unique, 0x100005f4, 8), (const, 0x2, 4), (const, 0x4b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005f4, 8), (const, 0x2, 4), (cons... | inferred |
| 153 | 0x448bac | (unique, 0x100005f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x448bbc | (ram, 0x32beb0, 8)((unique, 0x100005fc, 8), (const, 0x0, 4), (const, 0x4c, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100005fc, 8), (const, 0x0, 4), (cons... | inferred |
| 155 | 0x448bbc | (unique, 0x100005fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005fc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 156 | 0x448bcc | (ram, 0x32beb0, 8)((unique, 0x10000604, 8), (const, 0x1, 4), (const, 0x4d, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000604, 8), (const, 0x1, 4), (cons... | inferred |
| 157 | 0x448bcc | (unique, 0x10000604, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000604, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x448bdc | (ram, 0x32beb0, 8)((unique, 0x1000060c, 8), (const, 0x1, 4), (const, 0x4e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000060c, 8), (const, 0x1, 4), (cons... | inferred |
| 159 | 0x448bdc | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x448bec | (ram, 0x32beb0, 8)((unique, 0x10000614, 8), (const, 0x2, 4), (const, 0x4f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000614, 8), (const, 0x2, 4), (cons... | inferred |
| 161 | 0x448bec | (unique, 0x10000614, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000614, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x448bfc | (ram, 0x32beb0, 8)((unique, 0x1000061c, 8), (const, 0x6, 4), (const, 0x51, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000061c, 8), (const, 0x6, 4), (cons... | inferred |
| 163 | 0x448bfc | (unique, 0x1000061c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000061c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x448c0c | (ram, 0x32beb0, 8)((unique, 0x10000624, 8), (const, 0x7, 4), (const, 0x50, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000624, 8), (const, 0x7, 4), (cons... | inferred |
| 165 | 0x448c0c | (unique, 0x10000624, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000624, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x448c1c | (ram, 0x32beb0, 8)((unique, 0x1000062c, 8), (const, 0x0, 4), (const, 0x52, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000062c, 8), (const, 0x0, 4), (cons... | inferred |
| 167 | 0x448c1c | (unique, 0x1000062c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000062c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 168 | 0x448c2c | (ram, 0x32beb0, 8)((unique, 0x10000634, 8), (const, 0xa, 4), (const, 0x53, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000634, 8), (const, 0xa, 4), (cons... | inferred |
| 169 | 0x448c2c | (unique, 0x10000634, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000634, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x448c3c | (ram, 0x32beb0, 8)((unique, 0x1000063c, 8), (const, 0xb, 4), (const, 0x54, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000063c, 8), (const, 0xb, 4), (cons... | inferred |
| 171 | 0x448c3c | (unique, 0x1000063c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000063c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x448c4c | (ram, 0x32beb0, 8)((unique, 0x10000644, 8), (const, 0xd, 4), (const, 0x55, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000644, 8), (const, 0xd, 4), (cons... | inferred |
| 173 | 0x448c4c | (unique, 0x10000644, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000644, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 174 | 0x448c5c | (ram, 0x32beb0, 8)((unique, 0x1000064c, 8), (const, 0x1, 4), (const, 0x58, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000064c, 8), (const, 0x1, 4), (cons... | inferred |
| 175 | 0x448c5c | (unique, 0x1000064c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000064c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x448c6c | (ram, 0x32beb0, 8)((unique, 0x10000654, 8), (const, 0x0, 4), (const, 0x59, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000654, 8), (const, 0x0, 4), (cons... | inferred |
| 177 | 0x448c6c | (unique, 0x10000654, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000654, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x448c7c | (ram, 0x32beb0, 8)((unique, 0x1000065c, 8), (const, 0x0, 4), (const, 0x5e, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000065c, 8), (const, 0x0, 4), (cons... | inferred |
| 179 | 0x448c7c | (unique, 0x1000065c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000065c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 180 | 0x448c8c | (ram, 0x32beb0, 8)((unique, 0x10000664, 8), (const, 0x0, 4), (const, 0x5f, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000664, 8), (const, 0x0, 4), (cons... | inferred |
| 181 | 0x448c8c | (unique, 0x10000664, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000664, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 182 | 0x448c9c | (ram, 0x32beb0, 8)((unique, 0x1000066c, 8), (const, 0x6, 4), (const, 0x60, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000066c, 8), (const, 0x6, 4), (cons... | inferred |
| 183 | 0x448c9c | (unique, 0x1000066c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000066c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 184 | 0x448cac | (ram, 0x32beb0, 8)((unique, 0x10000674, 8), (const, 0x7, 4), (const, 0x61, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000674, 8), (const, 0x7, 4), (cons... | inferred |
| 185 | 0x448cac | (unique, 0x10000674, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000674, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 186 | 0x448cbc | (ram, 0x32beb0, 8)((unique, 0x1000067c, 8), (const, 0x0, 4), (const, 0x62, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000067c, 8), (const, 0x0, 4), (cons... | inferred |
| 187 | 0x448cbc | (unique, 0x1000067c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000067c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 188 | 0x448ccc | (ram, 0x32beb0, 8)((unique, 0x10000684, 8), (const, 0x2, 4), (const, 0x63, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000684, 8), (const, 0x2, 4), (cons... | inferred |
| 189 | 0x448ccc | (unique, 0x10000684, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000684, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 190 | 0x448cdc | (ram, 0x32beb0, 8)((unique, 0x1000068c, 8), (const, 0x6, 4), (const, 0x64, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000068c, 8), (const, 0x6, 4), (cons... | inferred |
| 191 | 0x448cdc | (unique, 0x1000068c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000068c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 192 | 0x448cec | (ram, 0x32beb0, 8)((unique, 0x10000694, 8), (const, 0x7, 4), (const, 0x65, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x10000694, 8), (const, 0x7, 4), (cons... | inferred |
| 193 | 0x448cec | (unique, 0x10000694, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000694, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 194 | 0x448cfc | (ram, 0x32beb0, 8)((unique, 0x1000069c, 8), (const, 0xc, 4), (const, 0x66, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x1000069c, 8), (const, 0xc, 4), (cons... | inferred |
| 195 | 0x448cfc | (unique, 0x1000069c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000069c, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 196 | 0x448d0c | (ram, 0x32beb0, 8)((unique, 0x100006a4, 8), (const, 0x6, 4), (const, 0x67, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006a4, 8), (const, 0x6, 4), (cons... | inferred |
| 197 | 0x448d0c | (unique, 0x100006a4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006a4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 198 | 0x448d1c | (ram, 0x32beb0, 8)((unique, 0x100006ac, 8), (const, 0x3, 4), (const, 0x68, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006ac, 8), (const, 0x3, 4), (cons... | inferred |
| 199 | 0x448d1c | (unique, 0x100006ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006ac, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 200 | 0x448d2c | (ram, 0x32beb0, 8)((unique, 0x100006b4, 8), (const, 0x0, 4), (const, 0x69, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006b4, 8), (const, 0x0, 4), (cons... | inferred |
| 201 | 0x448d2c | (unique, 0x100006b4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006b4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 202 | 0x448d3c | (ram, 0x32beb0, 8)((unique, 0x100006bc, 8), (const, 0x2, 4), (const, 0x6a, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006bc, 8), (const, 0x2, 4), (cons... | inferred |
| 203 | 0x448d3c | (unique, 0x100006bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 204 | 0x448d54 | (ram, 0x32beb0, 8)((unique, 0x100006c4, 8), (const, 0x1, 4), (const, 0x6b, 4)) |  | (ram, 0x32beb0, 8), (unique, 0x100006c4, 8), (const, 0x1, 4), (cons... | inferred |
| 205 | 0x448d54 | return  |  | (const, 0x0, 8) | inferred |
| 206 | 0x448d54 | (unique, 0x100006c4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100006c4, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4486fc\n0x448d54"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4486fc | 0x448d54 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4486fc\n0x448d57"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4486fc | 0x448d57 | 407 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pszIconSprite | char * |
| parameter | this | CHIDJoystickAndroidTV * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e870, 8) |
| global_write | addr: (unique, 0x1000039c, 8) |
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
    CHIDJoystickAndroidTV["CHIDJoystickAndroidTV"]
    CHIDJoystickAndroidTV_caller["CHIDJoystickAndroidTV"]
    CHIDJoystickAndroidTV_caller --> CHIDJoystickAndroidTV
    CHIDJoystick_callee["CHIDJoystick"]
    CHIDJoystickAndroidTV -->|"call"| CHIDJoystick_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    CHIDJoystickAndroidTV -->|"call"| AddMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDJoystickAndroidTV` | `CHIDJoystickAndroidTV` | `0x32c570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CHIDJoystick` | `CHIDJoystick` | `0x32e870` | `0x44870c` | No | Yes | CHIDJoystick |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44872c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44873c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44874c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44875c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44876c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44877c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44878c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44879c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4487ac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4487bc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4487cc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4487dc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4487ec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4487fc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44880c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44881c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44882c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44883c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44884c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44885c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44886c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44887c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44888c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44889c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4488ac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4488bc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4488cc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4488dc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4488ec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4488fc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44890c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44891c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44892c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44893c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44894c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44895c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44896c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44897c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44898c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x44899c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4489ac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4489bc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4489cc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4489dc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4489ec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x4489fc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a6c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448a9c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448aac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448abc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448acc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448adc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448aec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448afc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b6c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448b9c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448bac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448bbc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448bcc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448bdc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448bec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448bfc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c6c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448c9c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448cac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448cbc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448ccc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448cdc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448cec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448cfc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448d0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448d1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448d2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448d3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDJoystick` | `0x32beb0` | `0x448d54` | No | Yes | AddMapping |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947368` | — | — | DATA | No | Yes |
| `0x32c57c` | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | COMPUTED_CALL | Yes | Yes |
| `0x86e4c8` | — | — | INDIRECTION | No | Yes |
| `0x8a6518` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDJoystickAndroidTV::CHIDJoystickAndroidTV | CHIDJoystickAndroidTV | WRITE | Yes | Yes |

## Class Context: `CHIDJoystickAndroidTV`

```mermaid
classDiagram
    class CHIDJoystickAndroidTV {
        CHIDJoystick super_CHIDJoystick
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDJoystickAndroidTV()
        CHIDJoystickAndroidTV()
        virtual FindUVsFromMapping()
        virtual ~CHIDJoystickAndroidTV()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925268`
