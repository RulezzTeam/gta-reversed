# Function: `DoDefaultMappings`

> **Qualified Name:** `CHIDKeyboardPC::DoDefaultMappings`

| Property | Value |
| -------- | ----- |
| **Address** | `0x451660` |
| **Signature** | `void DoDefaultMappings(CHIDKeyboardPC * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDKeyboardPC` |
| **Class** | `CHIDKeyboardPC` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 582 |
| **Body Range** | `0x451660` .. `0x451f77` |

## Function Metadata

**Comment:**

HIDKeyboardPC.cpp:21
DWARF DIE: 2bb1c0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DoDefaultMappings(CHIDKeyboardPC * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x451660
 * Qualified namespace: CHIDKeyboardPC
 * Class / struct (namespace): CHIDKeyboardPC
 * Signature: void DoDefaultMappings(CHIDKeyboardPC * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMapping @ 0x328770 | CHIDKeyboard
 * TYPE: CHIDKeyboardPC * | CHIDKeyboardPC
 */

/* HIDKeyboardPC.cpp:21
   DWARF DIE: 2bb1c0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DoDefaultMappings(CHIDKeyboardPC * this) */

void __thiscall CHIDKeyboardPC::DoDefaultMappings(CHIDKeyboardPC *this)

{
  (this->super_CHIDKeyboard).m_Mappings.numEntries = 0;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_LEFTSHIFT,HID_MAPPING_SPRINT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_W,HID_MAPPING_ACCELERATE,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_ATTACK,false,LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_SPACE,HID_MAPPING_JUMP,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_S,HID_MAPPING_BRAKE,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_TAB,HID_MAPPING_ENTER_CAR,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_CAMERA_CLOSER,false,MOUSE_WHEEL_FORWARD);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_CAMERA_FARTHER,false,MOUSE_WHEEL_BACKWARD)
  ;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_3,HID_MAPPING_RADIO_PREV_STATION,false,~LEFT_MOUSE_BUTTON)
  ;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_4,HID_MAPPING_RADIO_NEXT_STATION,false,~LEFT_MOUSE_BUTTON)
  ;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_RADIO_NEXT_STATION,false,
             MIDDLE_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_LEFTCONTROL,HID_MAPPING_VITAL_STATS,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_1,HID_MAPPING_PREV_WEAPON,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_2,HID_MAPPING_NEXT_WEAPON,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_NEXT_WEAPON,false,RIGHT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_HANDBRAKE,false,RIGHT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_C,HID_MAPPING_CROUCH,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping(&this->super_CHIDKeyboard,KK_V,HID_MAPPING_HORN,false,~LEFT_MOUSE_BUTTON)
  ;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_PED_LOOK_BACK,false,MIDDLE_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_Q,HID_MAPPING_VEHICLE_LOOK_LEFT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_VEHICLE_LOOK_RIGHT,false,~LEFT_MOUSE_BUTTON)
  ;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_SPACE,HID_MAPPING_VEHICLE_LOOK_BACK,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_R,HID_MAPPING_MISSION_START_AND_CANCEL,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_R,HID_MAPPING_MISSION_START_AND_CANCEL_VIGILANTE,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_C,HID_MAPPING_AUTO_HYDRAULICS,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_SWAP_WEAPONS_AND_PURCHASE,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_WEAPON_ZOOM_IN,false,MOUSE_WHEEL_FORWARD);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_WEAPON_ZOOM_OUT,false,MOUSE_WHEEL_BACKWARD
            );
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_Q,HID_MAPPING_ENTER_AND_EXIT_TARGETING,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_R,HID_MAPPING_VEHICLE_BOMB,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_A,HID_MAPPING_VEHICLE_STEER_X,true,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_D,HID_MAPPING_VEHICLE_STEER_X,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_A,HID_MAPPING_VEHICLE_STEER_LEFT,false,~LEFT_MOUSE_BUTTON)
  ;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_D,HID_MAPPING_VEHICLE_STEER_RIGHT,false,~LEFT_MOUSE_BUTTON
            );
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_A,HID_MAPPING_PED_MOVE_X,true,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_D,HID_MAPPING_PED_MOVE_X,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_S,HID_MAPPING_PED_MOVE_Y,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_W,HID_MAPPING_PED_MOVE_Y,true,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_MAGNET,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_SPACE,HID_MAPPING_SKIP_CUTSCENE,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ENTER,HID_MAPPING_SKIP_CUTSCENE,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_GANG_RECRUIT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_R,HID_MAPPING_GANG_IGNORE,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_GANG_FOLLOW,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_R,HID_MAPPING_GANG_HOLD_POSITION,false,~LEFT_MOUSE_BUTTON)
  ;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWUP,HID_MAPPING_RHYTHM_UP,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWDOWN,HID_MAPPING_RHYTHM_DOWN,false,~LEFT_MOUSE_BUTTON
            );
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWLEFT,HID_MAPPING_RHYTHM_LEFT,false,~LEFT_MOUSE_BUTTON
            );
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWRIGHT,HID_MAPPING_RHYTHM_RIGHT,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_DROP_CRANE,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_DROP_ITEM,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_PHONE,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_X,HID_MAPPING_NITRO,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_C,HID_MAPPING_CRANE_UP,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_Z,HID_MAPPING_CRANE_DOWN,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_SPACE,HID_MAPPING_ACCEPT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ENTER,HID_MAPPING_ACCEPT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ESCAPE,HID_MAPPING_CANCEL,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping(&this->super_CHIDKeyboard,KK_R,HID_MAPPING_GRAB,false,~LEFT_MOUSE_BUTTON)
  ;
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_R,HID_MAPPING_STINGER,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_S,HID_MAPPING_MENU_DOWN,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWDOWN,HID_MAPPING_MENU_DOWN,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_W,HID_MAPPING_MENU_UP,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWUP,HID_MAPPING_MENU_UP,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_A,HID_MAPPING_MENU_LEFT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWLEFT,HID_MAPPING_MENU_LEFT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_D,HID_MAPPING_MENU_RIGHT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWRIGHT,HID_MAPPING_MENU_RIGHT,false,~LEFT_MOUSE_BUTTON
            );
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_SPACE,HID_MAPPING_MENU_ACCEPT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ENTER,HID_MAPPING_MENU_ACCEPT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ESCAPE,HID_MAPPING_MENU_BACK,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_BACKSPACE,HID_MAPPING_MENU_BACK,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_GYM_ACTION,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_Z,HID_MAPPING_GYM_EASIER_LEVEL,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_C,HID_MAPPING_GYM_HARDER_LEVEL,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_W,HID_MAPPING_BLACK_JACK_SPLIT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_D,HID_MAPPING_BLACK_JACK_DOUBLE,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_A,HID_MAPPING_BLACK_JACK_HIT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_S,HID_MAPPING_BLACK_JACK_STAND,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_C,HID_MAPPING_PLACE_BET,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_Z,HID_MAPPING_REMOVE_BET,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_C,HID_MAPPING_HELICOPTER_MAGNET_UP,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_Z,HID_MAPPING_HELICOPTER_MAGNET_DOWN,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_LEFTSHIFT,HID_MAPPING_LOCK_HYDRAULICS,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_RIGHTSHIFT,HID_MAPPING_LOCK_HYDRAULICS,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_FLIGHT_ASCEND,false,LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_MAX,HID_MAPPING_FLIGHT_DESCEND,false,RIGHT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_E,HID_MAPPING_FLIGHT_PRIMARY_ATTACK,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_Q,HID_MAPPING_FLIGHT_SECONDARY_ATTACK,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWLEFT,HID_MAPPING_FLIGHT_ALT_LEFT,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWRIGHT,HID_MAPPING_FLIGHT_ALT_RIGHT,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWUP,HID_MAPPING_FLIGHT_ALT_UP,false,~LEFT_MOUSE_BUTTON
            );
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_ARROWDOWN,HID_MAPPING_FLIGHT_ALT_DOWN,false,
             ~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_A,HID_MAPPING_TAKE_COVER_LEFT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping
            (&this->super_CHIDKeyboard,KK_D,HID_MAPPING_TAKE_COVER_RIGHT,false,~LEFT_MOUSE_BUTTON);
  CHIDKeyboard::AddMapping(&this->super_CHIDKeyboard,KK_R,HID_MAPPING_KISS,false,~LEFT_MOUSE_BUTTON)
  ;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x451680` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x451680` | **PTRSUB** | `(unique, 0x10000360, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x451680` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0x10000360, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x451680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x451684` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000388, 8), (const, 0x36, 4), (const...` | Direct function call |
| 5 | `0x451684` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x45169c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000390, 8), (const, 0x1d, 4), (const...` | Direct function call |
| 7 | `0x45169c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x4516b4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000398, 8), (const, 0x64, 4), (const...` | Direct function call |
| 9 | `0x4516b4` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 10 | `0x4516cc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003a0, 8), (const, 0x44, 4), (const...` | Direct function call |
| 11 | `0x4516cc` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x4516e4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003a8, 8), (const, 0x2b, 4), (const...` | Direct function call |
| 13 | `0x4516e4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x4516fc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003b0, 8), (const, 0x1b, 4), (const...` | Direct function call |
| 15 | `0x4516fc` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 16 | `0x451714` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003b8, 8), (const, 0x64, 4), (const...` | Direct function call |
| 17 | `0x451714` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x45172c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003c0, 8), (const, 0x64, 4), (const...` | Direct function call |
| 19 | `0x45172c` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x451744` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003c8, 8), (const, 0x11, 4), (const...` | Direct function call |
| 21 | `0x451744` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 22 | `0x45175c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003d0, 8), (const, 0x12, 4), (const...` | Direct function call |
| 23 | `0x45175c` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 24 | `0x451774` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003d8, 8), (const, 0x64, 4), (const...` | Direct function call |
| 25 | `0x451774` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x45178c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003e0, 8), (const, 0x42, 4), (const...` | Direct function call |
| 27 | `0x45178c` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 28 | `0x4517a4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003e8, 8), (const, 0xf, 4), (const,...` | Direct function call |
| 29 | `0x4517a4` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 30 | `0x4517bc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003f0, 8), (const, 0x10, 4), (const...` | Direct function call |
| 31 | `0x4517bc` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x4517d4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100003f8, 8), (const, 0x64, 4), (const...` | Direct function call |
| 33 | `0x4517d4` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x4517ec` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000400, 8), (const, 0x64, 4), (const...` | Direct function call |
| 35 | `0x4517ec` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 36 | `0x451804` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000408, 8), (const, 0x39, 4), (const...` | Direct function call |
| 37 | `0x451804` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x45181c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000410, 8), (const, 0x3a, 4), (const...` | Direct function call |
| 39 | `0x45181c` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x451834` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000418, 8), (const, 0x64, 4), (const...` | Direct function call |
| 41 | `0x451834` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x45184c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000420, 8), (const, 0x1c, 4), (const...` | Direct function call |
| 43 | `0x45184c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 44 | `0x451864` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000428, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 45 | `0x451864` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x45187c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000430, 8), (const, 0x44, 4), (const...` | Direct function call |
| 47 | `0x45187c` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x451894` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000438, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 49 | `0x451894` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x4518ac` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000440, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 51 | `0x4518ac` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 52 | `0x4518c4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000448, 8), (const, 0x39, 4), (const...` | Direct function call |
| 53 | `0x4518c4` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 54 | `0x4518dc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000450, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 55 | `0x4518dc` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 56 | `0x4518f4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000458, 8), (const, 0x64, 4), (const...` | Direct function call |
| 57 | `0x4518f4` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 58 | `0x45190c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000460, 8), (const, 0x64, 4), (const...` | Direct function call |
| 59 | `0x45190c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 60 | `0x451924` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000468, 8), (const, 0x1c, 4), (const...` | Direct function call |
| 61 | `0x451924` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x45193c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000470, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 63 | `0x45193c` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 64 | `0x451954` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000478, 8), (const, 0x2a, 4), (const...` | Direct function call |
| 65 | `0x451954` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 66 | `0x45196c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000480, 8), (const, 0x2c, 4), (const...` | Direct function call |
| 67 | `0x45196c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 68 | `0x451984` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000488, 8), (const, 0x2a, 4), (const...` | Direct function call |
| 69 | `0x451984` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 70 | `0x45199c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000490, 8), (const, 0x2c, 4), (const...` | Direct function call |
| 71 | `0x45199c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 72 | `0x4519b4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000498, 8), (const, 0x2a, 4), (const...` | Direct function call |
| 73 | `0x4519b4` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x4519cc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004a0, 8), (const, 0x2c, 4), (const...` | Direct function call |
| 75 | `0x4519cc` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x4519e4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004a8, 8), (const, 0x2b, 4), (const...` | Direct function call |
| 77 | `0x4519e4` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x4519fc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004b0, 8), (const, 0x1d, 4), (const...` | Direct function call |
| 79 | `0x4519fc` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 80 | `0x451a14` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004b8, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 81 | `0x451a14` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 82 | `0x451a2c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004c0, 8), (const, 0x44, 4), (const...` | Direct function call |
| 83 | `0x451a2c` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 84 | `0x451a44` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004c8, 8), (const, 0x35, 4), (const...` | Direct function call |
| 85 | `0x451a44` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x451a5c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004d0, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 87 | `0x451a5c` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x451a74` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004d8, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 89 | `0x451a74` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 90 | `0x451a8c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004e0, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 91 | `0x451a8c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x451aa4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004e8, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 93 | `0x451aa4` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 94 | `0x451abc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004f0, 8), (const, 0x4f, 4), (const...` | Direct function call |
| 95 | `0x451abc` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 96 | `0x451ad4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100004f8, 8), (const, 0x50, 4), (const...` | Direct function call |
| 97 | `0x451ad4` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x451aec` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000500, 8), (const, 0x51, 4), (const...` | Direct function call |
| 99 | `0x451aec` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 100 | `0x451b04` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000508, 8), (const, 0x52, 4), (const...` | Direct function call |
| 101 | `0x451b04` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 102 | `0x451b1c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000510, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 103 | `0x451b1c` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x451b34` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000518, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 105 | `0x451b34` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x451b4c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000520, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 107 | `0x451b4c` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 108 | `0x451b64` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000528, 8), (const, 0x38, 4), (const...` | Direct function call |
| 109 | `0x451b64` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x451b7c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000530, 8), (const, 0x39, 4), (const...` | Direct function call |
| 111 | `0x451b7c` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 112 | `0x451b94` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000538, 8), (const, 0x37, 4), (const...` | Direct function call |
| 113 | `0x451b94` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 114 | `0x451bac` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000540, 8), (const, 0x44, 4), (const...` | Direct function call |
| 115 | `0x451bac` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 116 | `0x451bc4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000548, 8), (const, 0x35, 4), (const...` | Direct function call |
| 117 | `0x451bc4` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 118 | `0x451bdc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000550, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 119 | `0x451bdc` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 120 | `0x451bf4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000558, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 121 | `0x451bf4` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 122 | `0x451c0c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000560, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 123 | `0x451c0c` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 124 | `0x451c24` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000568, 8), (const, 0x2b, 4), (const...` | Direct function call |
| 125 | `0x451c24` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 126 | `0x451c3c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000570, 8), (const, 0x50, 4), (const...` | Direct function call |
| 127 | `0x451c3c` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x451c54` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000578, 8), (const, 0x1d, 4), (const...` | Direct function call |
| 129 | `0x451c54` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 130 | `0x451c6c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000580, 8), (const, 0x4f, 4), (const...` | Direct function call |
| 131 | `0x451c6c` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 132 | `0x451c84` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000588, 8), (const, 0x2a, 4), (const...` | Direct function call |
| 133 | `0x451c84` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x451c9c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000590, 8), (const, 0x51, 4), (const...` | Direct function call |
| 135 | `0x451c9c` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 136 | `0x451cb4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000598, 8), (const, 0x2c, 4), (const...` | Direct function call |
| 137 | `0x451cb4` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 138 | `0x451ccc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005a0, 8), (const, 0x52, 4), (const...` | Direct function call |
| 139 | `0x451ccc` | **PTRSUB** | `(unique, 0x100005a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 140 | `0x451ce4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005a8, 8), (const, 0x44, 4), (const...` | Direct function call |
| 141 | `0x451ce4` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 142 | `0x451cfc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005b0, 8), (const, 0x35, 4), (const...` | Direct function call |
| 143 | `0x451cfc` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 144 | `0x451d14` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005b8, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 145 | `0x451d14` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x451d2c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005c0, 8), (const, 0x1a, 4), (const...` | Direct function call |
| 147 | `0x451d2c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 148 | `0x451d44` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005c8, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 149 | `0x451d44` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 150 | `0x451d5c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005d0, 8), (const, 0x37, 4), (const...` | Direct function call |
| 151 | `0x451d5c` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x451d74` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005d8, 8), (const, 0x39, 4), (const...` | Direct function call |
| 153 | `0x451d74` | **PTRSUB** | `(unique, 0x100005d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 154 | `0x451d8c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005e0, 8), (const, 0x1d, 4), (const...` | Direct function call |
| 155 | `0x451d8c` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 156 | `0x451da4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005e8, 8), (const, 0x2c, 4), (const...` | Direct function call |
| 157 | `0x451da4` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x451dbc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005f0, 8), (const, 0x2a, 4), (const...` | Direct function call |
| 159 | `0x451dbc` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 160 | `0x451dd4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x100005f8, 8), (const, 0x2b, 4), (const...` | Direct function call |
| 161 | `0x451dd4` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 162 | `0x451dec` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000600, 8), (const, 0x39, 4), (const...` | Direct function call |
| 163 | `0x451dec` | **PTRSUB** | `(unique, 0x10000600, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x451e04` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000608, 8), (const, 0x37, 4), (const...` | Direct function call |
| 165 | `0x451e04` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 166 | `0x451e1c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000610, 8), (const, 0x39, 4), (const...` | Direct function call |
| 167 | `0x451e1c` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 168 | `0x451e34` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000618, 8), (const, 0x37, 4), (const...` | Direct function call |
| 169 | `0x451e34` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 170 | `0x451e4c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000620, 8), (const, 0x36, 4), (const...` | Direct function call |
| 171 | `0x451e4c` | **PTRSUB** | `(unique, 0x10000620, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x451e64` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000628, 8), (const, 0x41, 4), (const...` | Direct function call |
| 173 | `0x451e64` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 174 | `0x451e7c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000630, 8), (const, 0x64, 4), (const...` | Direct function call |
| 175 | `0x451e7c` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 176 | `0x451e94` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000638, 8), (const, 0x64, 4), (const...` | Direct function call |
| 177 | `0x451e94` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 178 | `0x451eac` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000640, 8), (const, 0x1e, 4), (const...` | Direct function call |
| 179 | `0x451eac` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 180 | `0x451ec4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000648, 8), (const, 0x1c, 4), (const...` | Direct function call |
| 181 | `0x451ec4` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 182 | `0x451edc` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000650, 8), (const, 0x51, 4), (const...` | Direct function call |
| 183 | `0x451edc` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 184 | `0x451ef4` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000658, 8), (const, 0x52, 4), (const...` | Direct function call |
| 185 | `0x451ef4` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x451f0c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000660, 8), (const, 0x4f, 4), (const...` | Direct function call |
| 187 | `0x451f0c` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x451f24` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000668, 8), (const, 0x50, 4), (const...` | Direct function call |
| 189 | `0x451f24` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 190 | `0x451f3c` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000670, 8), (const, 0x2a, 4), (const...` | Direct function call |
| 191 | `0x451f3c` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 192 | `0x451f54` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000678, 8), (const, 0x2c, 4), (const...` | Direct function call |
| 193 | `0x451f54` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 194 | `0x451f74` | **CALL** | `` | `(ram, 0x328770, 8), (unique, 0x10000680, 8), (const, 0x1f, 4), (const...` | Direct function call |
| 195 | `0x451f74` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 196 | `0x451f74` | **PTRSUB** | `(unique, 0x10000680, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2763 | 2863 | 100 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboardPC * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 97

## Decompiler AST

Nodes: 396 | Edges: 395

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x451660 | — |
| stmt_0 | StmtNode | store | 0x451680 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x451680 | 1 |
| expr_3 | ExprNode | (unique, 0x10000360, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x451680 | 2 |
| expr_5 | ExprNode | (unique, 0x10000370, 8) (unique, 0x10000360, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x451680 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | call | 0x451684 | 4 |
| expr_9 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000388, 8), (const, 0x36, 4), (const, 0... | — | — |
| stmt_10 | StmtNode | assignment | 0x451684 | 5 |
| expr_11 | ExprNode | (unique, 0x10000388, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | call | 0x45169c | 6 |
| expr_13 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000390, 8), (const, 0x1d, 4), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x45169c | 7 |
| expr_15 | ExprNode | (unique, 0x10000390, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | call | 0x4516b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000398, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x4516b4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000398, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | call | 0x4516cc | 10 |
| expr_21 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003a0, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4516cc | 11 |
| expr_23 | ExprNode | (unique, 0x100003a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | call | 0x4516e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003a8, 8), (const, 0x2b, 4), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x4516e4 | 13 |
| expr_27 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | call | 0x4516fc | 14 |
| expr_29 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003b0, 8), (const, 0x1b, 4), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x4516fc | 15 |
| expr_31 | ExprNode | (unique, 0x100003b0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | call | 0x451714 | 16 |
| expr_33 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003b8, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x451714 | 17 |
| expr_35 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | call | 0x45172c | 18 |
| expr_37 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003c0, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x45172c | 19 |
| expr_39 | ExprNode | (unique, 0x100003c0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | call | 0x451744 | 20 |
| expr_41 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003c8, 8), (const, 0x11, 4), (const, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x451744 | 21 |
| expr_43 | ExprNode | (unique, 0x100003c8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | call | 0x45175c | 22 |
| expr_45 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003d0, 8), (const, 0x12, 4), (const, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x45175c | 23 |
| expr_47 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | call | 0x451774 | 24 |
| expr_49 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003d8, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x451774 | 25 |
| expr_51 | ExprNode | (unique, 0x100003d8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | call | 0x45178c | 26 |
| expr_53 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003e0, 8), (const, 0x42, 4), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x45178c | 27 |
| expr_55 | ExprNode | (unique, 0x100003e0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | call | 0x4517a4 | 28 |
| expr_57 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003e8, 8), (const, 0xf, 4), (const, 0x... | — | — |
| stmt_58 | StmtNode | assignment | 0x4517a4 | 29 |
| expr_59 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4517bc | 30 |
| expr_61 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003f0, 8), (const, 0x10, 4), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4517bc | 31 |
| expr_63 | ExprNode | (unique, 0x100003f0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | call | 0x4517d4 | 32 |
| expr_65 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100003f8, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_66 | StmtNode | assignment | 0x4517d4 | 33 |
| expr_67 | ExprNode | (unique, 0x100003f8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | call | 0x4517ec | 34 |
| expr_69 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000400, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_70 | StmtNode | assignment | 0x4517ec | 35 |
| expr_71 | ExprNode | (unique, 0x10000400, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | call | 0x451804 | 36 |
| expr_73 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000408, 8), (const, 0x39, 4), (const, 0... | — | — |
| stmt_74 | StmtNode | assignment | 0x451804 | 37 |
| expr_75 | ExprNode | (unique, 0x10000408, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | call | 0x45181c | 38 |
| expr_77 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000410, 8), (const, 0x3a, 4), (const, 0... | — | — |
| stmt_78 | StmtNode | assignment | 0x45181c | 39 |
| expr_79 | ExprNode | (unique, 0x10000410, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | call | 0x451834 | 40 |
| expr_81 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000418, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x451834 | 41 |
| expr_83 | ExprNode | (unique, 0x10000418, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | call | 0x45184c | 42 |
| expr_85 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000420, 8), (const, 0x1c, 4), (const, 0... | — | — |
| stmt_86 | StmtNode | assignment | 0x45184c | 43 |
| expr_87 | ExprNode | (unique, 0x10000420, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | call | 0x451864 | 44 |
| expr_89 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000428, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_90 | StmtNode | assignment | 0x451864 | 45 |
| expr_91 | ExprNode | (unique, 0x10000428, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | call | 0x45187c | 46 |
| expr_93 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000430, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x45187c | 47 |
| expr_95 | ExprNode | (unique, 0x10000430, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | call | 0x451894 | 48 |
| expr_97 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000438, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_98 | StmtNode | assignment | 0x451894 | 49 |
| expr_99 | ExprNode | (unique, 0x10000438, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x4518ac | 50 |
| expr_101 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000440, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_102 | StmtNode | assignment | 0x4518ac | 51 |
| expr_103 | ExprNode | (unique, 0x10000440, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x4518c4 | 52 |
| expr_105 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000448, 8), (const, 0x39, 4), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4518c4 | 53 |
| expr_107 | ExprNode | (unique, 0x10000448, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | call | 0x4518dc | 54 |
| expr_109 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000450, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x4518dc | 55 |
| expr_111 | ExprNode | (unique, 0x10000450, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | call | 0x4518f4 | 56 |
| expr_113 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000458, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_114 | StmtNode | assignment | 0x4518f4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000458, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | call | 0x45190c | 58 |
| expr_117 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000460, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x45190c | 59 |
| expr_119 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | call | 0x451924 | 60 |
| expr_121 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000468, 8), (const, 0x1c, 4), (const, 0... | — | — |
| stmt_122 | StmtNode | assignment | 0x451924 | 61 |
| expr_123 | ExprNode | (unique, 0x10000468, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | call | 0x45193c | 62 |
| expr_125 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000470, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_126 | StmtNode | assignment | 0x45193c | 63 |
| expr_127 | ExprNode | (unique, 0x10000470, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | call | 0x451954 | 64 |
| expr_129 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000478, 8), (const, 0x2a, 4), (const, 0... | — | — |
| stmt_130 | StmtNode | assignment | 0x451954 | 65 |
| expr_131 | ExprNode | (unique, 0x10000478, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | call | 0x45196c | 66 |
| expr_133 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000480, 8), (const, 0x2c, 4), (const, 0... | — | — |
| stmt_134 | StmtNode | assignment | 0x45196c | 67 |
| expr_135 | ExprNode | (unique, 0x10000480, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | call | 0x451984 | 68 |
| expr_137 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000488, 8), (const, 0x2a, 4), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x451984 | 69 |
| expr_139 | ExprNode | (unique, 0x10000488, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x45199c | 70 |
| expr_141 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000490, 8), (const, 0x2c, 4), (const, 0... | — | — |
| stmt_142 | StmtNode | assignment | 0x45199c | 71 |
| expr_143 | ExprNode | (unique, 0x10000490, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | call | 0x4519b4 | 72 |
| expr_145 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000498, 8), (const, 0x2a, 4), (const, 0... | — | — |
| stmt_146 | StmtNode | assignment | 0x4519b4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000498, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | call | 0x4519cc | 74 |
| expr_149 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004a0, 8), (const, 0x2c, 4), (const, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x4519cc | 75 |
| expr_151 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x4519e4 | 76 |
| expr_153 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004a8, 8), (const, 0x2b, 4), (const, 0... | — | — |
| stmt_154 | StmtNode | assignment | 0x4519e4 | 77 |
| expr_155 | ExprNode | (unique, 0x100004a8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | call | 0x4519fc | 78 |
| expr_157 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004b0, 8), (const, 0x1d, 4), (const, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x4519fc | 79 |
| expr_159 | ExprNode | (unique, 0x100004b0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | call | 0x451a14 | 80 |
| expr_161 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004b8, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x451a14 | 81 |
| expr_163 | ExprNode | (unique, 0x100004b8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | call | 0x451a2c | 82 |
| expr_165 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004c0, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_166 | StmtNode | assignment | 0x451a2c | 83 |
| expr_167 | ExprNode | (unique, 0x100004c0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | call | 0x451a44 | 84 |
| expr_169 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004c8, 8), (const, 0x35, 4), (const, 0... | — | — |
| stmt_170 | StmtNode | assignment | 0x451a44 | 85 |
| expr_171 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | call | 0x451a5c | 86 |
| expr_173 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004d0, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x451a5c | 87 |
| expr_175 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x451a74 | 88 |
| expr_177 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004d8, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_178 | StmtNode | assignment | 0x451a74 | 89 |
| expr_179 | ExprNode | (unique, 0x100004d8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | call | 0x451a8c | 90 |
| expr_181 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004e0, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_182 | StmtNode | assignment | 0x451a8c | 91 |
| expr_183 | ExprNode | (unique, 0x100004e0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | call | 0x451aa4 | 92 |
| expr_185 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004e8, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x451aa4 | 93 |
| expr_187 | ExprNode | (unique, 0x100004e8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_188 | StmtNode | call | 0x451abc | 94 |
| expr_189 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004f0, 8), (const, 0x4f, 4), (const, 0... | — | — |
| stmt_190 | StmtNode | assignment | 0x451abc | 95 |
| expr_191 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | call | 0x451ad4 | 96 |
| expr_193 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100004f8, 8), (const, 0x50, 4), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x451ad4 | 97 |
| expr_195 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | call | 0x451aec | 98 |
| expr_197 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000500, 8), (const, 0x51, 4), (const, 0... | — | — |
| stmt_198 | StmtNode | assignment | 0x451aec | 99 |
| expr_199 | ExprNode | (unique, 0x10000500, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | call | 0x451b04 | 100 |
| expr_201 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000508, 8), (const, 0x52, 4), (const, 0... | — | — |
| stmt_202 | StmtNode | assignment | 0x451b04 | 101 |
| expr_203 | ExprNode | (unique, 0x10000508, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | call | 0x451b1c | 102 |
| expr_205 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000510, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x451b1c | 103 |
| expr_207 | ExprNode | (unique, 0x10000510, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | call | 0x451b34 | 104 |
| expr_209 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000518, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x451b34 | 105 |
| expr_211 | ExprNode | (unique, 0x10000518, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | call | 0x451b4c | 106 |
| expr_213 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000520, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_214 | StmtNode | assignment | 0x451b4c | 107 |
| expr_215 | ExprNode | (unique, 0x10000520, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x451b64 | 108 |
| expr_217 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000528, 8), (const, 0x38, 4), (const, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x451b64 | 109 |
| expr_219 | ExprNode | (unique, 0x10000528, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | call | 0x451b7c | 110 |
| expr_221 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000530, 8), (const, 0x39, 4), (const, 0... | — | — |
| stmt_222 | StmtNode | assignment | 0x451b7c | 111 |
| expr_223 | ExprNode | (unique, 0x10000530, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | call | 0x451b94 | 112 |
| expr_225 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000538, 8), (const, 0x37, 4), (const, 0... | — | — |
| stmt_226 | StmtNode | assignment | 0x451b94 | 113 |
| expr_227 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | call | 0x451bac | 114 |
| expr_229 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000540, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_230 | StmtNode | assignment | 0x451bac | 115 |
| expr_231 | ExprNode | (unique, 0x10000540, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | call | 0x451bc4 | 116 |
| expr_233 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000548, 8), (const, 0x35, 4), (const, 0... | — | — |
| stmt_234 | StmtNode | assignment | 0x451bc4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000548, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | call | 0x451bdc | 118 |
| expr_237 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000550, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x451bdc | 119 |
| expr_239 | ExprNode | (unique, 0x10000550, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | call | 0x451bf4 | 120 |
| expr_241 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000558, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_242 | StmtNode | assignment | 0x451bf4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000558, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | call | 0x451c0c | 122 |
| expr_245 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000560, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x451c0c | 123 |
| expr_247 | ExprNode | (unique, 0x10000560, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | call | 0x451c24 | 124 |
| expr_249 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000568, 8), (const, 0x2b, 4), (const, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x451c24 | 125 |
| expr_251 | ExprNode | (unique, 0x10000568, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | call | 0x451c3c | 126 |
| expr_253 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000570, 8), (const, 0x50, 4), (const, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x451c3c | 127 |
| expr_255 | ExprNode | (unique, 0x10000570, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x451c54 | 128 |
| expr_257 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000578, 8), (const, 0x1d, 4), (const, 0... | — | — |
| stmt_258 | StmtNode | assignment | 0x451c54 | 129 |
| expr_259 | ExprNode | (unique, 0x10000578, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_260 | StmtNode | call | 0x451c6c | 130 |
| expr_261 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000580, 8), (const, 0x4f, 4), (const, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x451c6c | 131 |
| expr_263 | ExprNode | (unique, 0x10000580, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | call | 0x451c84 | 132 |
| expr_265 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000588, 8), (const, 0x2a, 4), (const, 0... | — | — |
| stmt_266 | StmtNode | assignment | 0x451c84 | 133 |
| expr_267 | ExprNode | (unique, 0x10000588, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | call | 0x451c9c | 134 |
| expr_269 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000590, 8), (const, 0x51, 4), (const, 0... | — | — |
| stmt_270 | StmtNode | assignment | 0x451c9c | 135 |
| expr_271 | ExprNode | (unique, 0x10000590, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | call | 0x451cb4 | 136 |
| expr_273 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000598, 8), (const, 0x2c, 4), (const, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x451cb4 | 137 |
| expr_275 | ExprNode | (unique, 0x10000598, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | call | 0x451ccc | 138 |
| expr_277 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005a0, 8), (const, 0x52, 4), (const, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x451ccc | 139 |
| expr_279 | ExprNode | (unique, 0x100005a0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | call | 0x451ce4 | 140 |
| expr_281 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005a8, 8), (const, 0x44, 4), (const, 0... | — | — |
| stmt_282 | StmtNode | assignment | 0x451ce4 | 141 |
| expr_283 | ExprNode | (unique, 0x100005a8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_284 | StmtNode | call | 0x451cfc | 142 |
| expr_285 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005b0, 8), (const, 0x35, 4), (const, 0... | — | — |
| stmt_286 | StmtNode | assignment | 0x451cfc | 143 |
| expr_287 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | call | 0x451d14 | 144 |
| expr_289 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005b8, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_290 | StmtNode | assignment | 0x451d14 | 145 |
| expr_291 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | call | 0x451d2c | 146 |
| expr_293 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005c0, 8), (const, 0x1a, 4), (const, 0... | — | — |
| stmt_294 | StmtNode | assignment | 0x451d2c | 147 |
| expr_295 | ExprNode | (unique, 0x100005c0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | call | 0x451d44 | 148 |
| expr_297 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005c8, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_298 | StmtNode | assignment | 0x451d44 | 149 |
| expr_299 | ExprNode | (unique, 0x100005c8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | call | 0x451d5c | 150 |
| expr_301 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005d0, 8), (const, 0x37, 4), (const, 0... | — | — |
| stmt_302 | StmtNode | assignment | 0x451d5c | 151 |
| expr_303 | ExprNode | (unique, 0x100005d0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x451d74 | 152 |
| expr_305 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005d8, 8), (const, 0x39, 4), (const, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x451d74 | 153 |
| expr_307 | ExprNode | (unique, 0x100005d8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_308 | StmtNode | call | 0x451d8c | 154 |
| expr_309 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005e0, 8), (const, 0x1d, 4), (const, 0... | — | — |
| stmt_310 | StmtNode | assignment | 0x451d8c | 155 |
| expr_311 | ExprNode | (unique, 0x100005e0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_312 | StmtNode | call | 0x451da4 | 156 |
| expr_313 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005e8, 8), (const, 0x2c, 4), (const, 0... | — | — |
| stmt_314 | StmtNode | assignment | 0x451da4 | 157 |
| expr_315 | ExprNode | (unique, 0x100005e8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | call | 0x451dbc | 158 |
| expr_317 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005f0, 8), (const, 0x2a, 4), (const, 0... | — | — |
| stmt_318 | StmtNode | assignment | 0x451dbc | 159 |
| expr_319 | ExprNode | (unique, 0x100005f0, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | call | 0x451dd4 | 160 |
| expr_321 | ExprNode | None (ram, 0x328770, 8), (unique, 0x100005f8, 8), (const, 0x2b, 4), (const, 0... | — | — |
| stmt_322 | StmtNode | assignment | 0x451dd4 | 161 |
| expr_323 | ExprNode | (unique, 0x100005f8, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | call | 0x451dec | 162 |
| expr_325 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000600, 8), (const, 0x39, 4), (const, 0... | — | — |
| stmt_326 | StmtNode | assignment | 0x451dec | 163 |
| expr_327 | ExprNode | (unique, 0x10000600, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | call | 0x451e04 | 164 |
| expr_329 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000608, 8), (const, 0x37, 4), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x451e04 | 165 |
| expr_331 | ExprNode | (unique, 0x10000608, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_332 | StmtNode | call | 0x451e1c | 166 |
| expr_333 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000610, 8), (const, 0x39, 4), (const, 0... | — | — |
| stmt_334 | StmtNode | assignment | 0x451e1c | 167 |
| expr_335 | ExprNode | (unique, 0x10000610, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | call | 0x451e34 | 168 |
| expr_337 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000618, 8), (const, 0x37, 4), (const, 0... | — | — |
| stmt_338 | StmtNode | assignment | 0x451e34 | 169 |
| expr_339 | ExprNode | (unique, 0x10000618, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_340 | StmtNode | call | 0x451e4c | 170 |
| expr_341 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000620, 8), (const, 0x36, 4), (const, 0... | — | — |
| stmt_342 | StmtNode | assignment | 0x451e4c | 171 |
| expr_343 | ExprNode | (unique, 0x10000620, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | call | 0x451e64 | 172 |
| expr_345 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000628, 8), (const, 0x41, 4), (const, 0... | — | — |
| stmt_346 | StmtNode | assignment | 0x451e64 | 173 |
| expr_347 | ExprNode | (unique, 0x10000628, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_348 | StmtNode | call | 0x451e7c | 174 |
| expr_349 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000630, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_350 | StmtNode | assignment | 0x451e7c | 175 |
| expr_351 | ExprNode | (unique, 0x10000630, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | call | 0x451e94 | 176 |
| expr_353 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000638, 8), (const, 0x64, 4), (const, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x451e94 | 177 |
| expr_355 | ExprNode | (unique, 0x10000638, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | call | 0x451eac | 178 |
| expr_357 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000640, 8), (const, 0x1e, 4), (const, 0... | — | — |
| stmt_358 | StmtNode | assignment | 0x451eac | 179 |
| expr_359 | ExprNode | (unique, 0x10000640, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_360 | StmtNode | call | 0x451ec4 | 180 |
| expr_361 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000648, 8), (const, 0x1c, 4), (const, 0... | — | — |
| stmt_362 | StmtNode | assignment | 0x451ec4 | 181 |
| expr_363 | ExprNode | (unique, 0x10000648, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | call | 0x451edc | 182 |
| expr_365 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000650, 8), (const, 0x51, 4), (const, 0... | — | — |
| stmt_366 | StmtNode | assignment | 0x451edc | 183 |
| expr_367 | ExprNode | (unique, 0x10000650, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | call | 0x451ef4 | 184 |
| expr_369 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000658, 8), (const, 0x52, 4), (const, 0... | — | — |
| stmt_370 | StmtNode | assignment | 0x451ef4 | 185 |
| expr_371 | ExprNode | (unique, 0x10000658, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | call | 0x451f0c | 186 |
| expr_373 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000660, 8), (const, 0x4f, 4), (const, 0... | — | — |
| stmt_374 | StmtNode | assignment | 0x451f0c | 187 |
| expr_375 | ExprNode | (unique, 0x10000660, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | call | 0x451f24 | 188 |
| expr_377 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000668, 8), (const, 0x50, 4), (const, 0... | — | — |
| stmt_378 | StmtNode | assignment | 0x451f24 | 189 |
| expr_379 | ExprNode | (unique, 0x10000668, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_380 | StmtNode | call | 0x451f3c | 190 |
| expr_381 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000670, 8), (const, 0x2a, 4), (const, 0... | — | — |
| stmt_382 | StmtNode | assignment | 0x451f3c | 191 |
| expr_383 | ExprNode | (unique, 0x10000670, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_384 | StmtNode | call | 0x451f54 | 192 |
| expr_385 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000678, 8), (const, 0x2c, 4), (const, 0... | — | — |
| stmt_386 | StmtNode | assignment | 0x451f54 | 193 |
| expr_387 | ExprNode | (unique, 0x10000678, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_388 | StmtNode | call | 0x451f74 | 194 |
| expr_389 | ExprNode | None (ram, 0x328770, 8), (unique, 0x10000680, 8), (const, 0x1f, 4), (const, 0... | — | — |
| stmt_390 | StmtNode | return | 0x451f74 | 195 |
| expr_391 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x451f74 | 196 |
| expr_393 | ExprNode | (unique, 0x10000680, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x451680 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x451680 | (unique, 0x10000360, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000360, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x451680 | (unique, 0x10000370, 8) = ptrsub((unique, 0x10000360, 8), (const, 0x8, 8)) | (unique, 0x10000370, 8) | (unique, 0x10000360, 8), (const, 0x8, 8) | inferred |
| 3 | 0x451680 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x4, 8) | inferred |
| 4 | 0x451684 | (ram, 0x328770, 8)((unique, 0x10000388, 8), (const, 0x36, 4), (const, 0x2, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000388, 8), (const, 0x36, 4), (con... | inferred |
| 5 | 0x451684 | (unique, 0x10000388, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000388, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x45169c | (ram, 0x328770, 8)((unique, 0x10000390, 8), (const, 0x1d, 4), (const, 0x8, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000390, 8), (const, 0x1d, 4), (con... | inferred |
| 7 | 0x45169c | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4516b4 | (ram, 0x328770, 8)((unique, 0x10000398, 8), (const, 0x64, 4), (const, 0x1, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000398, 8), (const, 0x64, 4), (con... | inferred |
| 9 | 0x4516b4 | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 10 | 0x4516cc | (ram, 0x328770, 8)((unique, 0x100003a0, 8), (const, 0x44, 4), (const, 0x3, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003a0, 8), (const, 0x44, 4), (con... | inferred |
| 11 | 0x4516cc | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 12 | 0x4516e4 | (ram, 0x328770, 8)((unique, 0x100003a8, 8), (const, 0x2b, 4), (const, 0x6, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003a8, 8), (const, 0x2b, 4), (con... | inferred |
| 13 | 0x4516e4 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x4516fc | (ram, 0x328770, 8)((unique, 0x100003b0, 8), (const, 0x1b, 4), (const, 0x5, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003b0, 8), (const, 0x1b, 4), (con... | inferred |
| 15 | 0x4516fc | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 16 | 0x451714 | (ram, 0x328770, 8)((unique, 0x100003b8, 8), (const, 0x64, 4), (const, 0x9, 4), (const, 0x0, 1), (const, 0x3, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003b8, 8), (const, 0x64, 4), (con... | inferred |
| 17 | 0x451714 | (unique, 0x100003b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003b8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x45172c | (ram, 0x328770, 8)((unique, 0x100003c0, 8), (const, 0x64, 4), (const, 0xa, 4), (const, 0x0, 1), (const, 0x4, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003c0, 8), (const, 0x64, 4), (con... | inferred |
| 19 | 0x45172c | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x451744 | (ram, 0x328770, 8)((unique, 0x100003c8, 8), (const, 0x11, 4), (const, 0xc, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003c8, 8), (const, 0x11, 4), (con... | inferred |
| 21 | 0x451744 | (unique, 0x100003c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003c8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 22 | 0x45175c | (ram, 0x328770, 8)((unique, 0x100003d0, 8), (const, 0x12, 4), (const, 0xd, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003d0, 8), (const, 0x12, 4), (con... | inferred |
| 23 | 0x45175c | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 24 | 0x451774 | (ram, 0x328770, 8)((unique, 0x100003d8, 8), (const, 0x64, 4), (const, 0xd, 4), (const, 0x0, 1), (const, 0x2, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003d8, 8), (const, 0x64, 4), (con... | inferred |
| 25 | 0x451774 | (unique, 0x100003d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003d8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 26 | 0x45178c | (ram, 0x328770, 8)((unique, 0x100003e0, 8), (const, 0x42, 4), (const, 0xe, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003e0, 8), (const, 0x42, 4), (con... | inferred |
| 27 | 0x45178c | (unique, 0x100003e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 28 | 0x4517a4 | (ram, 0x328770, 8)((unique, 0x100003e8, 8), (const, 0xf, 4), (const, 0x10, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003e8, 8), (const, 0xf, 4), (cons... | inferred |
| 29 | 0x4517a4 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 30 | 0x4517bc | (ram, 0x328770, 8)((unique, 0x100003f0, 8), (const, 0x10, 4), (const, 0xf, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003f0, 8), (const, 0x10, 4), (con... | inferred |
| 31 | 0x4517bc | (unique, 0x100003f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4517d4 | (ram, 0x328770, 8)((unique, 0x100003f8, 8), (const, 0x64, 4), (const, 0xf, 4), (const, 0x0, 1), (const, 0x1, 4)) |  | (ram, 0x328770, 8), (unique, 0x100003f8, 8), (const, 0x64, 4), (con... | inferred |
| 33 | 0x4517d4 | (unique, 0x100003f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100003f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x4517ec | (ram, 0x328770, 8)((unique, 0x10000400, 8), (const, 0x64, 4), (const, 0x7, 4), (const, 0x0, 1), (const, 0x1, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000400, 8), (const, 0x64, 4), (con... | inferred |
| 35 | 0x4517ec | (unique, 0x10000400, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000400, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 36 | 0x451804 | (ram, 0x328770, 8)((unique, 0x10000408, 8), (const, 0x39, 4), (const, 0x4, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000408, 8), (const, 0x39, 4), (con... | inferred |
| 37 | 0x451804 | (unique, 0x10000408, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000408, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x45181c | (ram, 0x328770, 8)((unique, 0x10000410, 8), (const, 0x3a, 4), (const, 0xb, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000410, 8), (const, 0x3a, 4), (con... | inferred |
| 39 | 0x45181c | (unique, 0x10000410, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000410, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 40 | 0x451834 | (ram, 0x328770, 8)((unique, 0x10000418, 8), (const, 0x64, 4), (const, 0x12, 4), (const, 0x0, 1), (const, 0x2, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000418, 8), (const, 0x64, 4), (con... | inferred |
| 41 | 0x451834 | (unique, 0x10000418, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000418, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x45184c | (ram, 0x328770, 8)((unique, 0x10000420, 8), (const, 0x1c, 4), (const, 0x13, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000420, 8), (const, 0x1c, 4), (con... | inferred |
| 43 | 0x45184c | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x451864 | (ram, 0x328770, 8)((unique, 0x10000428, 8), (const, 0x1e, 4), (const, 0x14, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000428, 8), (const, 0x1e, 4), (con... | inferred |
| 45 | 0x451864 | (unique, 0x10000428, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000428, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x45187c | (ram, 0x328770, 8)((unique, 0x10000430, 8), (const, 0x44, 4), (const, 0x15, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000430, 8), (const, 0x44, 4), (con... | inferred |
| 47 | 0x45187c | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x451894 | (ram, 0x328770, 8)((unique, 0x10000438, 8), (const, 0x1f, 4), (const, 0x16, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000438, 8), (const, 0x1f, 4), (con... | inferred |
| 49 | 0x451894 | (unique, 0x10000438, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000438, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x4518ac | (ram, 0x328770, 8)((unique, 0x10000440, 8), (const, 0x1f, 4), (const, 0x17, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000440, 8), (const, 0x1f, 4), (con... | inferred |
| 51 | 0x4518ac | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x4518c4 | (ram, 0x328770, 8)((unique, 0x10000448, 8), (const, 0x39, 4), (const, 0x20, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000448, 8), (const, 0x39, 4), (con... | inferred |
| 53 | 0x4518c4 | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 54 | 0x4518dc | (ram, 0x328770, 8)((unique, 0x10000450, 8), (const, 0x1e, 4), (const, 0x21, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000450, 8), (const, 0x1e, 4), (con... | inferred |
| 55 | 0x4518dc | (unique, 0x10000450, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000450, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 56 | 0x4518f4 | (ram, 0x328770, 8)((unique, 0x10000458, 8), (const, 0x64, 4), (const, 0x22, 4), (const, 0x0, 1), (const, 0x3, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000458, 8), (const, 0x64, 4), (con... | inferred |
| 57 | 0x4518f4 | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 58 | 0x45190c | (ram, 0x328770, 8)((unique, 0x10000460, 8), (const, 0x64, 4), (const, 0x23, 4), (const, 0x0, 1), (const, 0x4, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000460, 8), (const, 0x64, 4), (con... | inferred |
| 59 | 0x45190c | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 60 | 0x451924 | (ram, 0x328770, 8)((unique, 0x10000468, 8), (const, 0x1c, 4), (const, 0x24, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000468, 8), (const, 0x1c, 4), (con... | inferred |
| 61 | 0x451924 | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 62 | 0x45193c | (ram, 0x328770, 8)((unique, 0x10000470, 8), (const, 0x1f, 4), (const, 0x25, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000470, 8), (const, 0x1f, 4), (con... | inferred |
| 63 | 0x45193c | (unique, 0x10000470, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000470, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 64 | 0x451954 | (ram, 0x328770, 8)((unique, 0x10000478, 8), (const, 0x2a, 4), (const, 0x18, 4), (const, 0x1, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000478, 8), (const, 0x2a, 4), (con... | inferred |
| 65 | 0x451954 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 66 | 0x45196c | (ram, 0x328770, 8)((unique, 0x10000480, 8), (const, 0x2c, 4), (const, 0x18, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000480, 8), (const, 0x2c, 4), (con... | inferred |
| 67 | 0x45196c | (unique, 0x10000480, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000480, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 68 | 0x451984 | (ram, 0x328770, 8)((unique, 0x10000488, 8), (const, 0x2a, 4), (const, 0x1a, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000488, 8), (const, 0x2a, 4), (con... | inferred |
| 69 | 0x451984 | (unique, 0x10000488, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000488, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 70 | 0x45199c | (ram, 0x328770, 8)((unique, 0x10000490, 8), (const, 0x2c, 4), (const, 0x1b, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000490, 8), (const, 0x2c, 4), (con... | inferred |
| 71 | 0x45199c | (unique, 0x10000490, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000490, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 72 | 0x4519b4 | (ram, 0x328770, 8)((unique, 0x10000498, 8), (const, 0x2a, 4), (const, 0x1e, 4), (const, 0x1, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000498, 8), (const, 0x2a, 4), (con... | inferred |
| 73 | 0x4519b4 | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x4519cc | (ram, 0x328770, 8)((unique, 0x100004a0, 8), (const, 0x2c, 4), (const, 0x1e, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004a0, 8), (const, 0x2c, 4), (con... | inferred |
| 75 | 0x4519cc | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x4519e4 | (ram, 0x328770, 8)((unique, 0x100004a8, 8), (const, 0x2b, 4), (const, 0x1f, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004a8, 8), (const, 0x2b, 4), (con... | inferred |
| 77 | 0x4519e4 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 78 | 0x4519fc | (ram, 0x328770, 8)((unique, 0x100004b0, 8), (const, 0x1d, 4), (const, 0x1f, 4), (const, 0x1, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004b0, 8), (const, 0x1d, 4), (con... | inferred |
| 79 | 0x4519fc | (unique, 0x100004b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 80 | 0x451a14 | (ram, 0x328770, 8)((unique, 0x100004b8, 8), (const, 0x1e, 4), (const, 0x28, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004b8, 8), (const, 0x1e, 4), (con... | inferred |
| 81 | 0x451a14 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 82 | 0x451a2c | (ram, 0x328770, 8)((unique, 0x100004c0, 8), (const, 0x44, 4), (const, 0x29, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004c0, 8), (const, 0x44, 4), (con... | inferred |
| 83 | 0x451a2c | (unique, 0x100004c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 84 | 0x451a44 | (ram, 0x328770, 8)((unique, 0x100004c8, 8), (const, 0x35, 4), (const, 0x29, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004c8, 8), (const, 0x35, 4), (con... | inferred |
| 85 | 0x451a44 | (unique, 0x100004c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004c8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x451a5c | (ram, 0x328770, 8)((unique, 0x100004d0, 8), (const, 0x1e, 4), (const, 0x2a, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004d0, 8), (const, 0x1e, 4), (con... | inferred |
| 87 | 0x451a5c | (unique, 0x100004d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 88 | 0x451a74 | (ram, 0x328770, 8)((unique, 0x100004d8, 8), (const, 0x1f, 4), (const, 0x2b, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004d8, 8), (const, 0x1f, 4), (con... | inferred |
| 89 | 0x451a74 | (unique, 0x100004d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004d8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 90 | 0x451a8c | (ram, 0x328770, 8)((unique, 0x100004e0, 8), (const, 0x1e, 4), (const, 0x2c, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004e0, 8), (const, 0x1e, 4), (con... | inferred |
| 91 | 0x451a8c | (unique, 0x100004e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x451aa4 | (ram, 0x328770, 8)((unique, 0x100004e8, 8), (const, 0x1f, 4), (const, 0x2d, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004e8, 8), (const, 0x1f, 4), (con... | inferred |
| 93 | 0x451aa4 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 94 | 0x451abc | (ram, 0x328770, 8)((unique, 0x100004f0, 8), (const, 0x4f, 4), (const, 0x2e, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004f0, 8), (const, 0x4f, 4), (con... | inferred |
| 95 | 0x451abc | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 96 | 0x451ad4 | (ram, 0x328770, 8)((unique, 0x100004f8, 8), (const, 0x50, 4), (const, 0x2f, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100004f8, 8), (const, 0x50, 4), (con... | inferred |
| 97 | 0x451ad4 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x451aec | (ram, 0x328770, 8)((unique, 0x10000500, 8), (const, 0x51, 4), (const, 0x30, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000500, 8), (const, 0x51, 4), (con... | inferred |
| 99 | 0x451aec | (unique, 0x10000500, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000500, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 100 | 0x451b04 | (ram, 0x328770, 8)((unique, 0x10000508, 8), (const, 0x52, 4), (const, 0x31, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000508, 8), (const, 0x52, 4), (con... | inferred |
| 101 | 0x451b04 | (unique, 0x10000508, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000508, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 102 | 0x451b1c | (ram, 0x328770, 8)((unique, 0x10000510, 8), (const, 0x1e, 4), (const, 0x32, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000510, 8), (const, 0x1e, 4), (con... | inferred |
| 103 | 0x451b1c | (unique, 0x10000510, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 104 | 0x451b34 | (ram, 0x328770, 8)((unique, 0x10000518, 8), (const, 0x1e, 4), (const, 0x33, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000518, 8), (const, 0x1e, 4), (con... | inferred |
| 105 | 0x451b34 | (unique, 0x10000518, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000518, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x451b4c | (ram, 0x328770, 8)((unique, 0x10000520, 8), (const, 0x1e, 4), (const, 0x34, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000520, 8), (const, 0x1e, 4), (con... | inferred |
| 107 | 0x451b4c | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 108 | 0x451b64 | (ram, 0x328770, 8)((unique, 0x10000528, 8), (const, 0x38, 4), (const, 0x35, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000528, 8), (const, 0x38, 4), (con... | inferred |
| 109 | 0x451b64 | (unique, 0x10000528, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000528, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x451b7c | (ram, 0x328770, 8)((unique, 0x10000530, 8), (const, 0x39, 4), (const, 0x36, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000530, 8), (const, 0x39, 4), (con... | inferred |
| 111 | 0x451b7c | (unique, 0x10000530, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 112 | 0x451b94 | (ram, 0x328770, 8)((unique, 0x10000538, 8), (const, 0x37, 4), (const, 0x37, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000538, 8), (const, 0x37, 4), (con... | inferred |
| 113 | 0x451b94 | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 114 | 0x451bac | (ram, 0x328770, 8)((unique, 0x10000540, 8), (const, 0x44, 4), (const, 0x38, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000540, 8), (const, 0x44, 4), (con... | inferred |
| 115 | 0x451bac | (unique, 0x10000540, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000540, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 116 | 0x451bc4 | (ram, 0x328770, 8)((unique, 0x10000548, 8), (const, 0x35, 4), (const, 0x38, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000548, 8), (const, 0x35, 4), (con... | inferred |
| 117 | 0x451bc4 | (unique, 0x10000548, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000548, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 118 | 0x451bdc | (ram, 0x328770, 8)((unique, 0x10000550, 8), (const, 0x0, 4), (const, 0x39, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000550, 8), (const, 0x0, 4), (cons... | inferred |
| 119 | 0x451bdc | (unique, 0x10000550, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 120 | 0x451bf4 | (ram, 0x328770, 8)((unique, 0x10000558, 8), (const, 0x1f, 4), (const, 0x3a, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000558, 8), (const, 0x1f, 4), (con... | inferred |
| 121 | 0x451bf4 | (unique, 0x10000558, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000558, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 122 | 0x451c0c | (ram, 0x328770, 8)((unique, 0x10000560, 8), (const, 0x1f, 4), (const, 0x3b, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000560, 8), (const, 0x1f, 4), (con... | inferred |
| 123 | 0x451c0c | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 124 | 0x451c24 | (ram, 0x328770, 8)((unique, 0x10000568, 8), (const, 0x2b, 4), (const, 0x3c, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000568, 8), (const, 0x2b, 4), (con... | inferred |
| 125 | 0x451c24 | (unique, 0x10000568, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000568, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 126 | 0x451c3c | (ram, 0x328770, 8)((unique, 0x10000570, 8), (const, 0x50, 4), (const, 0x3c, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000570, 8), (const, 0x50, 4), (con... | inferred |
| 127 | 0x451c3c | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x451c54 | (ram, 0x328770, 8)((unique, 0x10000578, 8), (const, 0x1d, 4), (const, 0x3d, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000578, 8), (const, 0x1d, 4), (con... | inferred |
| 129 | 0x451c54 | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 130 | 0x451c6c | (ram, 0x328770, 8)((unique, 0x10000580, 8), (const, 0x4f, 4), (const, 0x3d, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000580, 8), (const, 0x4f, 4), (con... | inferred |
| 131 | 0x451c6c | (unique, 0x10000580, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000580, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 132 | 0x451c84 | (ram, 0x328770, 8)((unique, 0x10000588, 8), (const, 0x2a, 4), (const, 0x3e, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000588, 8), (const, 0x2a, 4), (con... | inferred |
| 133 | 0x451c84 | (unique, 0x10000588, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000588, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x451c9c | (ram, 0x328770, 8)((unique, 0x10000590, 8), (const, 0x51, 4), (const, 0x3e, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000590, 8), (const, 0x51, 4), (con... | inferred |
| 135 | 0x451c9c | (unique, 0x10000590, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000590, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 136 | 0x451cb4 | (ram, 0x328770, 8)((unique, 0x10000598, 8), (const, 0x2c, 4), (const, 0x3f, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000598, 8), (const, 0x2c, 4), (con... | inferred |
| 137 | 0x451cb4 | (unique, 0x10000598, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000598, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 138 | 0x451ccc | (ram, 0x328770, 8)((unique, 0x100005a0, 8), (const, 0x52, 4), (const, 0x3f, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005a0, 8), (const, 0x52, 4), (con... | inferred |
| 139 | 0x451ccc | (unique, 0x100005a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 140 | 0x451ce4 | (ram, 0x328770, 8)((unique, 0x100005a8, 8), (const, 0x44, 4), (const, 0x40, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005a8, 8), (const, 0x44, 4), (con... | inferred |
| 141 | 0x451ce4 | (unique, 0x100005a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005a8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 142 | 0x451cfc | (ram, 0x328770, 8)((unique, 0x100005b0, 8), (const, 0x35, 4), (const, 0x40, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005b0, 8), (const, 0x35, 4), (con... | inferred |
| 143 | 0x451cfc | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 144 | 0x451d14 | (ram, 0x328770, 8)((unique, 0x100005b8, 8), (const, 0x0, 4), (const, 0x41, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005b8, 8), (const, 0x0, 4), (cons... | inferred |
| 145 | 0x451d14 | (unique, 0x100005b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 146 | 0x451d2c | (ram, 0x328770, 8)((unique, 0x100005c0, 8), (const, 0x1a, 4), (const, 0x41, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005c0, 8), (const, 0x1a, 4), (con... | inferred |
| 147 | 0x451d2c | (unique, 0x100005c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 148 | 0x451d44 | (ram, 0x328770, 8)((unique, 0x100005c8, 8), (const, 0x1e, 4), (const, 0x47, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005c8, 8), (const, 0x1e, 4), (con... | inferred |
| 149 | 0x451d44 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 150 | 0x451d5c | (ram, 0x328770, 8)((unique, 0x100005d0, 8), (const, 0x37, 4), (const, 0x48, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005d0, 8), (const, 0x37, 4), (con... | inferred |
| 151 | 0x451d5c | (unique, 0x100005d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x451d74 | (ram, 0x328770, 8)((unique, 0x100005d8, 8), (const, 0x39, 4), (const, 0x49, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005d8, 8), (const, 0x39, 4), (con... | inferred |
| 153 | 0x451d74 | (unique, 0x100005d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 154 | 0x451d8c | (ram, 0x328770, 8)((unique, 0x100005e0, 8), (const, 0x1d, 4), (const, 0x4a, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005e0, 8), (const, 0x1d, 4), (con... | inferred |
| 155 | 0x451d8c | (unique, 0x100005e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 156 | 0x451da4 | (ram, 0x328770, 8)((unique, 0x100005e8, 8), (const, 0x2c, 4), (const, 0x4b, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005e8, 8), (const, 0x2c, 4), (con... | inferred |
| 157 | 0x451da4 | (unique, 0x100005e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x451dbc | (ram, 0x328770, 8)((unique, 0x100005f0, 8), (const, 0x2a, 4), (const, 0x4c, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005f0, 8), (const, 0x2a, 4), (con... | inferred |
| 159 | 0x451dbc | (unique, 0x100005f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f0, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 160 | 0x451dd4 | (ram, 0x328770, 8)((unique, 0x100005f8, 8), (const, 0x2b, 4), (const, 0x4d, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x100005f8, 8), (const, 0x2b, 4), (con... | inferred |
| 161 | 0x451dd4 | (unique, 0x100005f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 162 | 0x451dec | (ram, 0x328770, 8)((unique, 0x10000600, 8), (const, 0x39, 4), (const, 0x4e, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000600, 8), (const, 0x39, 4), (con... | inferred |
| 163 | 0x451dec | (unique, 0x10000600, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000600, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x451e04 | (ram, 0x328770, 8)((unique, 0x10000608, 8), (const, 0x37, 4), (const, 0x4f, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000608, 8), (const, 0x37, 4), (con... | inferred |
| 165 | 0x451e04 | (unique, 0x10000608, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000608, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 166 | 0x451e1c | (ram, 0x328770, 8)((unique, 0x10000610, 8), (const, 0x39, 4), (const, 0x53, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000610, 8), (const, 0x39, 4), (con... | inferred |
| 167 | 0x451e1c | (unique, 0x10000610, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000610, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 168 | 0x451e34 | (ram, 0x328770, 8)((unique, 0x10000618, 8), (const, 0x37, 4), (const, 0x54, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000618, 8), (const, 0x37, 4), (con... | inferred |
| 169 | 0x451e34 | (unique, 0x10000618, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000618, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 170 | 0x451e4c | (ram, 0x328770, 8)((unique, 0x10000620, 8), (const, 0x36, 4), (const, 0x55, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000620, 8), (const, 0x36, 4), (con... | inferred |
| 171 | 0x451e4c | (unique, 0x10000620, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000620, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 172 | 0x451e64 | (ram, 0x328770, 8)((unique, 0x10000628, 8), (const, 0x41, 4), (const, 0x55, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000628, 8), (const, 0x41, 4), (con... | inferred |
| 173 | 0x451e64 | (unique, 0x10000628, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000628, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 174 | 0x451e7c | (ram, 0x328770, 8)((unique, 0x10000630, 8), (const, 0x64, 4), (const, 0x56, 4), (const, 0x0, 1), (const, 0x0, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000630, 8), (const, 0x64, 4), (con... | inferred |
| 175 | 0x451e7c | (unique, 0x10000630, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000630, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 176 | 0x451e94 | (ram, 0x328770, 8)((unique, 0x10000638, 8), (const, 0x64, 4), (const, 0x57, 4), (const, 0x0, 1), (const, 0x1, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000638, 8), (const, 0x64, 4), (con... | inferred |
| 177 | 0x451e94 | (unique, 0x10000638, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000638, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 178 | 0x451eac | (ram, 0x328770, 8)((unique, 0x10000640, 8), (const, 0x1e, 4), (const, 0x58, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000640, 8), (const, 0x1e, 4), (con... | inferred |
| 179 | 0x451eac | (unique, 0x10000640, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000640, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 180 | 0x451ec4 | (ram, 0x328770, 8)((unique, 0x10000648, 8), (const, 0x1c, 4), (const, 0x59, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000648, 8), (const, 0x1c, 4), (con... | inferred |
| 181 | 0x451ec4 | (unique, 0x10000648, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000648, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 182 | 0x451edc | (ram, 0x328770, 8)((unique, 0x10000650, 8), (const, 0x51, 4), (const, 0x5a, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000650, 8), (const, 0x51, 4), (con... | inferred |
| 183 | 0x451edc | (unique, 0x10000650, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000650, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 184 | 0x451ef4 | (ram, 0x328770, 8)((unique, 0x10000658, 8), (const, 0x52, 4), (const, 0x5b, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000658, 8), (const, 0x52, 4), (con... | inferred |
| 185 | 0x451ef4 | (unique, 0x10000658, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000658, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 186 | 0x451f0c | (ram, 0x328770, 8)((unique, 0x10000660, 8), (const, 0x4f, 4), (const, 0x5c, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000660, 8), (const, 0x4f, 4), (con... | inferred |
| 187 | 0x451f0c | (unique, 0x10000660, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000660, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 188 | 0x451f24 | (ram, 0x328770, 8)((unique, 0x10000668, 8), (const, 0x50, 4), (const, 0x5d, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000668, 8), (const, 0x50, 4), (con... | inferred |
| 189 | 0x451f24 | (unique, 0x10000668, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000668, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 190 | 0x451f3c | (ram, 0x328770, 8)((unique, 0x10000670, 8), (const, 0x2a, 4), (const, 0x64, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000670, 8), (const, 0x2a, 4), (con... | inferred |
| 191 | 0x451f3c | (unique, 0x10000670, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 192 | 0x451f54 | (ram, 0x328770, 8)((unique, 0x10000678, 8), (const, 0x2c, 4), (const, 0x65, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000678, 8), (const, 0x2c, 4), (con... | inferred |
| 193 | 0x451f54 | (unique, 0x10000678, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 194 | 0x451f74 | (ram, 0x328770, 8)((unique, 0x10000680, 8), (const, 0x1f, 4), (const, 0x67, 4), (const, 0x0, 1), (const, 0xffffffff, 4)) |  | (ram, 0x328770, 8), (unique, 0x10000680, 8), (const, 0x1f, 4), (con... | inferred |
| 195 | 0x451f74 | return  |  | (const, 0x0, 8) | inferred |
| 196 | 0x451f74 | (unique, 0x10000680, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000680, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x451660\n0x451f74"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x451660 | 0x451f74 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x451660\n0x451f77"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x451660 | 0x451f77 | 582 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboardPC * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |
| call_arg | callee: (ram, 0x328770, 8) |

## Call Graph

```mermaid
flowchart LR
    DoDefaultMappings["DoDefaultMappings"]
    CHIDKeyboardPC_caller["CHIDKeyboardPC"]
    CHIDKeyboardPC_caller --> DoDefaultMappings
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
    AddMapping_callee["AddMapping"]
    DoDefaultMappings -->|"call"| AddMapping_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CHIDKeyboardPC` | `CHIDKeyboardPC` | `0x451620` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451684` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45169c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4516b4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4516cc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4516e4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4516fc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451714` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45172c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451744` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45175c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451774` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45178c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4517a4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4517bc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4517d4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4517ec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451804` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45181c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451834` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45184c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451864` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45187c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451894` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4518ac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4518c4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4518dc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4518f4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45190c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451924` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45193c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451954` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45196c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451984` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x45199c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4519b4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4519cc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4519e4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x4519fc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451a14` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451a2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451a44` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451a5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451a74` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451a8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451aa4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451abc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451ad4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451aec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451b04` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451b1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451b34` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451b4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451b64` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451b7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451b94` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451bac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451bc4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451bdc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451bf4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451c0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451c24` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451c3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451c54` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451c6c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451c84` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451c9c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451cb4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451ccc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451ce4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451cfc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451d14` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451d2c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451d44` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451d5c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451d74` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451d8c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451da4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451dbc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451dd4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451dec` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451e04` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451e1c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451e34` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451e4c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451e64` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451e7c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451e94` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451eac` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451ec4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451edc` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451ef4` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451f0c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451f24` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451f3c` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451f54` | No | Yes | AddMapping |
| `AddMapping` | `CHIDKeyboard` | `0x328770` | `0x451f74` | No | Yes | AddMapping |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e668` | — | — | INDIRECTION | No | Yes |
| `0x8a6bf8` | — | — | DATA | No | Yes |
| `0x451648` | CHIDKeyboardPC::CHIDKeyboardPC | CHIDKeyboardPC | UNCONDITIONAL_CALL | Yes | Yes |
| `0x925a28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CHIDKeyboardPC::DoDefaultMappings | CHIDKeyboardPC | WRITE | Yes | Yes |

## Class Context: `CHIDKeyboardPC`

```mermaid
classDiagram
    class CHIDKeyboardPC {
        CHIDKeyboard super_CHIDKeyboard
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CHIDKeyboardPC()
        CHIDKeyboardPC()
        virtual DoDefaultMappings()
        virtual FindUVsFromMapping()
        virtual ~CHIDKeyboardPC()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925968`
