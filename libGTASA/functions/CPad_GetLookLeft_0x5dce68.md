# Function: `GetLookLeft`

> **Qualified Name:** `CPad::GetLookLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dce68` |
| **Signature** | `bool GetLookLeft(CPad * this, bool bCheckWidget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x5dce68` .. `0x5dcf73` |

## Function Metadata

**Comment:**

Pad.cpp:2471
DWARF DIE: a12557
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetLookLeft(CPad * this, bool bCheckWidget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dce68
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetLookLeft(CPad * this, bool bCheckWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2471
   DWARF DIE: a12557
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetLookLeft(CPad * this, bool bCheckWidget) */

bool __thiscall CPad::GetLookLeft(CPad *this,bool bCheckWidget)

{
  bool bVar1;
  HIDInputType HVar2;
  CPlayerPed *pCVar3;
  CWeaponInfo *pCVar4;
  Bool8 BVar5;
  
                    /* Unresolved local var: CWeapon * pWeapon@[???] */
  bVar1 = false;
  if ((this->DisablePlayerControls == 0) && (!CTimer::m_CodePause && !CTimer::m_UserPause)) {
    pCVar3 = FindPlayerPed(-1);
    BVar5 = this->bHasJetPack;
    if ((BVar5 == '\0') && (bCheckWidget)) {
      pCVar4 = CWeaponInfo::GetWeaponInfo
                         ((pCVar3->super_CPed).m_WeaponSlots[(pCVar3->super_CPed).m_nCurrentWeapon].
                          m_eWeaponType,'\x01');
      if (((((pCVar4->m_nWeaponSlot == 4) &&
            (pCVar3 = FindPlayerPed(-1), pCVar3 != (CPlayerPed *)0x0)) &&
           (pCVar3 = FindPlayerPed(-1),
           0 < (pCVar3->super_CPed).m_WeaponSlots[(pCVar3->super_CPed).m_nCurrentWeapon].
               m_nAmmoTotal)) || (bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_LOOK_LEFT), bVar1))
         && (bVar1 = CTouchInterface::IsTouched(WIDGET_VEHICLE_SHOOT_LEFT,(CVector2D *)0x0,1), bVar1
            )) {
        return true;
      }
      BVar5 = this->bHasJetPack;
    }
    if (((BVar5 == '\0') || (HVar2 = CHID::GetInputType(), HVar2 == HID_INPUT_TYPE_KEYBOARD)) ||
       (bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_LEFT,(float *)0x0), !bVar1)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5dce7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dce7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dce84` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5dce88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4 | `0x5dce88` | **CBRANCH** | `` | `(ram, 0x5dcf60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5dceac` | **CBRANCH** | `` | `(ram, 0x5dcf60, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5dceac` | **BOOL_NEGATE** | `(unique, 0x1000005e, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 7 | `0x5dceac` | **BOOL_NEGATE** | `(unique, 0x1000005f, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 8 | `0x5dceac` | **BOOL_AND** | `(unique, 0x10000061, 1)` | `(unique, 0x1000005e, 1), (unique, 0x1000005f, 1)` | Boolean AND |
| 9 | `0x5dceb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x5dceb4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5dceb4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5dceb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5dceb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dcebc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5dcebc` | **CBRANCH** | `` | `(ram, 0x5dcf34, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dcec0` | **CBRANCH** | `` | `(ram, 0x5dcf34, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5dcec4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x5dcec4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x5dcec4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dcec4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000079, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dced0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 22 | `0x5dced0` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5dced0` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000091, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5dced0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5dced0` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5dced4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 27 | `0x5dced4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5dced4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5dced8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5dced8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5dcedc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 32 | `0x5dcee0` | **CBRANCH** | `` | `(ram, 0x5dcf0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5dcee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 34 | `0x5dcee8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5dcee8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5dceec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5dceec` | **CBRANCH** | `` | `(ram, 0x5dcf0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5dcef4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x5dcef4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5dcef4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dcef8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x5dcef8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5dcef8` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5dcef8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a9, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5dcf00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x5dcf00` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5dcf00` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000c1, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5dcf00` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5dcf00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5dcf08` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 51 | `0x5dcf08` | **CBRANCH** | `` | `(ram, 0x5dcf18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5dcf0c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5dcf0c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5dcf10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x13, 4)` | Direct function call |
| 55 | `0x5dcf10` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5dcf10` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5dcf14` | **CBRANCH** | `` | `(ram, 0x5dcf30, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5dcf18` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5dcf18` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5dcf28` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 61 | `0x5dcf28` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5dcf28` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5dcf2c` | **CBRANCH** | `` | `(ram, 0x5dcf60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5dcf30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x5dcf30` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5dcf30` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5dcf30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5dcf34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x5dcf34` | **CBRANCH** | `` | `(ram, 0x5dcf5c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5dcf34` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5dcf34` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5dcf34` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5dcf38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 74 | `0x5dcf38` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5dcf38` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5dcf3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 77 | `0x5dcf40` | **CBRANCH** | `` | `(ram, 0x5dcf5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5dcf4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8)` | Direct function call |
| 79 | `0x5dcf4c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5dcf4c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5dcf50` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 82 | `0x5dcf50` | **CBRANCH** | `` | `(ram, 0x5dcf5c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5dcf54` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x5dcf58` | **BRANCH** | `` | `(ram, 0x5dcf60, 1)` | Unconditional jump to target address |
| 85 | `0x5dcf5c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x5dcf5c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5dcf5c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5dcf60` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5dcf60` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5dcf60` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5dcf70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x5dcf70` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 93 | `0x5dcf70` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 94 | `0x5dcf70` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 95 | `0x5dcf70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x5dcf70` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 97 | `0x5dcf70` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 98 | `0x5dcf70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 709 | 722 | 13 |
| HVar2 | (register, 0x4000, 4) | ? | — | 155 | 161 | 6 |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 61 | 61 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 132 | 137 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 143 | 148 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 170 | 173 | 3 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 443 | 668 | 225 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 664 | 668 | 4 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 666 | 668 | 2 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 667 | 668 | 1 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 53 | 700 | 647 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 150 | 700 | 550 |
| BVar5 | (register, 0x4040, 1) | ? | — | 152 | 700 | 548 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 78 | 716 | 638 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 51 | 714 | 663 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 96 | 97 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 101 | 720 | 619 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |
| bCheckWidget | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x5dcf60 | COPY@0x5dcf70 |
| BVar5 | (register, 0x4040, 1) | 0x5dcf34 | INT_EQUAL@0x5dcf34 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 39

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dce68 | — |
| block_1 | BlockNode | B1 | 0x5dce8c | — |
| block_2 | BlockNode | B2 | 0x5dceb0 | — |
| block_3 | BlockNode | B3 | 0x5dcec0 | — |
| block_4 | BlockNode | B4 | 0x5dcec4 | — |
| block_5 | BlockNode | B5 | 0x5dcee4 | — |
| block_6 | BlockNode | B6 | 0x5dcef0 | — |
| block_7 | BlockNode | B7 | 0x5dcf0c | — |
| block_8 | BlockNode | B8 | 0x5dcf18 | — |
| block_9 | BlockNode | B9 | 0x5dcf60 | — |
| block_10 | BlockNode | B10 | 0x5dcf30 | — |
| block_11 | BlockNode | B11 | 0x5dcf34 | — |
| block_12 | BlockNode | B12 | 0x5dcf38 | — |
| block_13 | BlockNode | B13 | 0x5dcf44 | — |
| block_14 | BlockNode | B14 | 0x5dcf5c | — |
| block_15 | BlockNode | B15 | 0x5dcf54 | — |
| block_16 | BlockNode | B16 | 0x5dcf60 | — |
| stmt_0 | StmtNode | load | 0x5dce7c | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dce7c | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dce84 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dce88 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5dce88 | 4 |
| expr_9 | ExprNode | None (ram, 0x5dcf60, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5dceac | 5 |
| expr_11 | ExprNode | None (ram, 0x5dcf60, 1), (unique, 0x10000061, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dceac | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dceac | 7 |
| expr_15 | ExprNode | (unique, 0x1000005f, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dceac | 8 |
| expr_17 | ExprNode | (unique, 0x10000061, 1) (unique, 0x1000005e, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5dceb4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dceb4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dceb4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5dceb8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dceb8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dcebc | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5dcebc | 15 |
| expr_31 | ExprNode | None (ram, 0x5dcf34, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5dcec0 | 16 |
| expr_33 | ExprNode | None (ram, 0x5dcf34, 1), (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5dcec4 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dcec4 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dcec4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dcec4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000079, 8), (const, 0x8dc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5dced0 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dced0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dced0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000091, 8), (const, 0x730, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dced0 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x5dced0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5dced4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dced4 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dced4 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | load | 0x5dced8 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dced8 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dcedc | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5dcee0 | 32 |
| expr_65 | ExprNode | None (ram, 0x5dcf0c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x5dcee8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dcee8 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dcee8 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dceec | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5dceec | 37 |
| expr_75 | ExprNode | None (ram, 0x5dcf0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5dcef4 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dcef4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dcef4 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5dcef8 | 41 |
| expr_83 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dcef8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dcef8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dcef8 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a9, 8), (const, 0x8dc, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5dcf00 | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dcf00 | 46 |
| expr_93 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dcf00 | 47 |
| expr_95 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000c1, 8), (const, 0x730, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dcf00 | 48 |
| expr_97 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000109, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x5dcf00 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dcf08 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5dcf08 | 51 |
| expr_103 | ExprNode | None (ram, 0x5dcf18, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dcf0c | 52 |
| expr_105 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dcf0c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5dcf10 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x13, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dcf10 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dcf10 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x84, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5dcf14 | 57 |
| expr_115 | ExprNode | None (ram, 0x5dcf30, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dcf18 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dcf18 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_120 | StmtNode | call | 0x5dcf28 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x10, 4), (const, 0x0, 8), ... | — | — |
| stmt_122 | StmtNode | assignment | 0x5dcf28 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dcf28 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x8f, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5dcf2c | 63 |
| expr_127 | ExprNode | None (ram, 0x5dcf60, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | load | 0x5dcf30 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dcf30 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dcf30 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dcf30 | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dcf34 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x5dcf34 | 69 |
| expr_139 | ExprNode | None (ram, 0x5dcf5c, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dcf34 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dcf34 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dcf34 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x... | — | — |
| stmt_146 | StmtNode | call | 0x5dcf38 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dcf38 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dcf38 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x9b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dcf3c | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5dcf40 | 77 |
| expr_155 | ExprNode | None (ram, 0x5dcf5c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | call | 0x5dcf4c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dcf4c | 79 |
| expr_159 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xaa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dcf4c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dcf50 | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x5dcf50 | 82 |
| expr_165 | ExprNode | None (ram, 0x5dcf5c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dcf54 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x5dcf58 | 84 |
| expr_169 | ExprNode | None (ram, 0x5dcf60, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dcf5c | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dcf5c | 86 |
| expr_173 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dcf5c | 87 |
| expr_175 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dcf60 | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x5dcf60 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_180 | StmtNode | assignment | 0x5dcf60 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_182 | StmtNode | return | 0x5dcf70 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dcf70 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dcf70 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dcf70 | 94 |
| expr_189 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dcf70 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dcf70 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dcf70 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_196 | StmtNode | return | 0x5dcf70 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dce7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dce7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dce84 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5dce88 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 4 | 0x5dce88 | if ((unique, 0x31300, 1)) goto (ram, 0x5dcf60, 1) |  | (ram, 0x5dcf60, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x5dceac | if ((unique, 0x10000061, 1)) goto (ram, 0x5dcf60, 1) |  | (ram, 0x5dcf60, 1), (unique, 0x10000061, 1) | inferred |
| 6 | 0x5dceac | (unique, 0x1000005e, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x1000005e, 1) | (ram, 0xcdc595, 1) | inferred |
| 7 | 0x5dceac | (unique, 0x1000005f, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x1000005f, 1) | (ram, 0xcdc594, 1) | inferred |
| 8 | 0x5dceac | (unique, 0x10000061, 1) = bool_and((unique, 0x1000005e, 1), (unique, 0x1000005f, 1)) | (unique, 0x10000061, 1) | (unique, 0x1000005e, 1), (unique, 0x1000005f, 1) | inferred |
| 9 | 0x5dceb4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x5dceb4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x33, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x33, 4) | inferred |
| 11 | 0x5dceb4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x33, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x33, 4) | inferred |
| 12 | 0x5dceb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5dceb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 14 | 0x5dcebc | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5dcebc | if ((unique, 0x31300, 1)) goto (ram, 0x5dcf34, 1) |  | (ram, 0x5dcf34, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x5dcec0 | if ((register, 0x4008, 1)) goto (ram, 0x5dcf34, 1) |  | (ram, 0x5dcf34, 1), (register, 0x4008, 1) | inferred |
| 17 | 0x5dcec4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x5dcec4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x5dcec4 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5dcec4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000079, 8), (const, 0x8dc, 8) | inferred |
| 21 | 0x5dced0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 22 | 0x5dced0 | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5dced0 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x730, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000091, 8), (const, 0x730, 8) | inferred |
| 24 | 0x5dced0 | (unique, 0xc000, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x5dced0 | (unique, 0x10000131, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5dced4 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 27 | 0x5dced4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4e, 4) | inferred |
| 28 | 0x5dced4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x4e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x4e, 4) | inferred |
| 29 | 0x5dced8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5dced8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 31 | 0x5dcedc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 32 | 0x5dcee0 | if ((register, 0x108, 1)) goto (ram, 0x5dcf0c, 1) |  | (ram, 0x5dcf0c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5dcee8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 34 | 0x5dcee8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x60, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x60, 4) | inferred |
| 35 | 0x5dcee8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x60, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x60, 4) | inferred |
| 36 | 0x5dceec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5dceec | if ((unique, 0x31600, 1)) goto (ram, 0x5dcf0c, 1) |  | (ram, 0x5dcf0c, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5dcef4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 39 | 0x5dcef4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x65, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x65, 4) | inferred |
| 40 | 0x5dcef4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x65, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x65, 4) | inferred |
| 41 | 0x5dcef8 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x5dcef8 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 43 | 0x5dcef8 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5dcef8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a9, 8), (const, 0x8dc, 8) | inferred |
| 45 | 0x5dcf00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x5dcf00 | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5dcf00 | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x730, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000c1, 8), (const, 0x730, 8) | inferred |
| 48 | 0x5dcf00 | (unique, 0x10000121, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 49 | 0x5dcf00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0xc, 8) | inferred |
| 50 | 0x5dcf08 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x5dcf08 | if ((unique, 0x2800, 1)) goto (ram, 0x5dcf18, 1) |  | (ram, 0x5dcf18, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x5dcf0c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 53 | 0x5dcf0c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 54 | 0x5dcf10 | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x13, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x13, 4) | inferred |
| 55 | 0x5dcf10 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x84, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x84, 4) | inferred |
| 56 | 0x5dcf10 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x84, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x84, 4) | inferred |
| 57 | 0x5dcf14 | if ((register, 0x4000, 1)) goto (ram, 0x5dcf30, 1) |  | (ram, 0x5dcf30, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x5dcf18 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 59 | 0x5dcf18 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 60 | 0x5dcf28 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x10, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x10, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 61 | 0x5dcf28 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8f, 4) | inferred |
| 62 | 0x5dcf28 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x8f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x8f, 4) | inferred |
| 63 | 0x5dcf2c | if ((register, 0x4000, 1)) goto (ram, 0x5dcf60, 1) |  | (ram, 0x5dcf60, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x5dcf30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x5dcf30 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 66 | 0x5dcf30 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 67 | 0x5dcf30 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 68 | 0x5dcf34 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 69 | 0x5dcf34 | if ((unique, 0x31500, 1)) goto (ram, 0x5dcf5c, 1) |  | (ram, 0x5dcf5c, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x5dcf34 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 71 | 0x5dcf34 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 72 | 0x5dcf34 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x5dcf38 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 74 | 0x5dcf38 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x9b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x9b, 4) | inferred |
| 75 | 0x5dcf38 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x9b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x9b, 4) | inferred |
| 76 | 0x5dcf3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 77 | 0x5dcf40 | if ((register, 0x108, 1)) goto (ram, 0x5dcf5c, 1) |  | (ram, 0x5dcf5c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x5dcf4c | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x13, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x13, 4), (const, 0x0, 8) | inferred |
| 79 | 0x5dcf4c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaa, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaa, 4) | inferred |
| 80 | 0x5dcf4c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaa, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaa, 4) | inferred |
| 81 | 0x5dcf50 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 82 | 0x5dcf50 | if ((unique, 0x30c00, 1)) goto (ram, 0x5dcf5c, 1) |  | (ram, 0x5dcf5c, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x5dcf54 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x5dcf58 | branch((ram, 0x5dcf60, 1)) |  | (ram, 0x5dcf60, 1) | inferred |
| 85 | 0x5dcf5c | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x5dcf5c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 87 | 0x5dcf5c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 88 | 0x5dcf60 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)... | inferred |
| 89 | 0x5dcf60 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 90 | 0x5dcf60 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 91 | 0x5dcf70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x5dcf70 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 93 | 0x5dcf70 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 94 | 0x5dcf70 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 95 | 0x5dcf70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x5dcf70 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 97 | 0x5dcf70 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 98 | 0x5dcf70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5dce68\n0x5dce88"]
    BB1["Block 1\n0x5dce8c\n0x5dceac"]
    BB2["Block 2\n0x5dceb0\n0x5dcebc"]
    BB3["Block 3\n0x5dcec0\n0x5dcec0"]
    BB4["Block 4\n0x5dcec4\n0x5dcee0"]
    BB5["Block 5\n0x5dcee4\n0x5dceec"]
    BB6["Block 6\n0x5dcef0\n0x5dcf08"]
    BB7["Block 7\n0x5dcf0c\n0x5dcf14"]
    BB8["Block 8\n0x5dcf18\n0x5dcf2c"]
    BB9["Block 9\n0x5dcf60\n0x5dcf70"]
    BB10["Block 10\n0x5dcf30\n0x5dcf30"]
    BB11["Block 11\n0x5dcf34\n0x5dcf34"]
    BB12["Block 12\n0x5dcf38\n0x5dcf40"]
    BB13["Block 13\n0x5dcf44\n0x5dcf50"]
    BB14["Block 14\n0x5dcf5c\n0x5dcf5c"]
    BB15["Block 15\n0x5dcf54\n0x5dcf58"]
    BB16["Block 16\n0x5dcf60\n0x5dcf70"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB16
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5dce68 | 0x5dce88 | 0 | 2 |
| 1 | 0x5dce8c | 0x5dceac | 1 | 2 |
| 2 | 0x5dceb0 | 0x5dcebc | 1 | 2 |
| 3 | 0x5dcec0 | 0x5dcec0 | 1 | 2 |
| 4 | 0x5dcec4 | 0x5dcee0 | 1 | 2 |
| 5 | 0x5dcee4 | 0x5dceec | 1 | 2 |
| 6 | 0x5dcef0 | 0x5dcf08 | 1 | 2 |
| 7 | 0x5dcf0c | 0x5dcf14 | 3 | 2 |
| 8 | 0x5dcf18 | 0x5dcf2c | 2 | 2 |
| 9 | 0x5dcf60 | 0x5dcf70 | 1 | 0 |
| 10 | 0x5dcf30 | 0x5dcf30 | 2 | 1 |
| 11 | 0x5dcf34 | 0x5dcf34 | 3 | 2 |
| 12 | 0x5dcf38 | 0x5dcf40 | 1 | 2 |
| 13 | 0x5dcf44 | 0x5dcf50 | 1 | 2 |
| 14 | 0x5dcf5c | 0x5dcf5c | 3 | 1 |
| 15 | 0x5dcf54 | 0x5dcf58 | 1 | 1 |
| 16 | 0x5dcf60 | 0x5dcf70 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5dce68\n0x5dce8b"]
    BB1["Block 1\n0x5dce8c\n0x5dceaf"]
    BB2["Block 2\n0x5dceb0\n0x5dcebf"]
    BB3["Block 3\n0x5dcec0\n0x5dcec3"]
    BB4["Block 4\n0x5dcec4\n0x5dcee3"]
    BB5["Block 5\n0x5dcee4\n0x5dceef"]
    BB6["Block 6\n0x5dcef0\n0x5dcf0b"]
    BB7["Block 7\n0x5dcf0c\n0x5dcf17"]
    BB8["Block 8\n0x5dcf18\n0x5dcf2f"]
    BB9["Block 9\n0x5dcf30\n0x5dcf33"]
    BB10["Block 10\n0x5dcf34\n0x5dcf37"]
    BB11["Block 11\n0x5dcf38\n0x5dcf43"]
    BB12["Block 12\n0x5dcf44\n0x5dcf53"]
    BB13["Block 13\n0x5dcf54\n0x5dcf5b"]
    BB14["Block 14\n0x5dcf5c\n0x5dcf5f"]
    BB15["Block 15\n0x5dcf60\n0x5dcf73"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5dce68 | 0x5dce8b | 9 |
| 1 | 0x5dce8c | 0x5dceaf | 9 |
| 2 | 0x5dceb0 | 0x5dcebf | 4 |
| 3 | 0x5dcec0 | 0x5dcec3 | 1 |
| 4 | 0x5dcec4 | 0x5dcee3 | 8 |
| 5 | 0x5dcee4 | 0x5dceef | 3 |
| 6 | 0x5dcef0 | 0x5dcf0b | 7 |
| 7 | 0x5dcf0c | 0x5dcf17 | 3 |
| 8 | 0x5dcf18 | 0x5dcf2f | 6 |
| 9 | 0x5dcf30 | 0x5dcf33 | 1 |
| 10 | 0x5dcf34 | 0x5dcf37 | 1 |
| 11 | 0x5dcf38 | 0x5dcf43 | 3 |
| 12 | 0x5dcf44 | 0x5dcf53 | 4 |
| 13 | 0x5dcf54 | 0x5dcf5b | 2 |
| 14 | 0x5dcf5c | 0x5dcf5f | 1 |
| 15 | 0x5dcf60 | 0x5dcf73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 4 | 8 |
| 4 | 10 |
| 2 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 13 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |
| parameter | bCheckWidget | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x321cd0, 8) |
| call_arg | callee: (ram, 0x32c260, 8) |
| call_arg | callee: (ram, 0x319b50, 8) |
| call_arg | callee: (ram, 0x326690, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookLeft["GetLookLeft"]
    GetLookLeft_caller["GetLookLeft"]
    GetLookLeft_caller --> GetLookLeft
    FindPlayerPed_callee["FindPlayerPed"]
    GetLookLeft -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GetLookLeft -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetLookLeft -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetLookLeft -->|"call"| FindPlayerPed_callee
    Implements_callee["Implements"]
    GetLookLeft -->|"call"| Implements_callee
    IsTouched_callee["IsTouched"]
    GetLookLeft -->|"call"| IsTouched_callee
    GetInputType_callee["GetInputType"]
    GetLookLeft -->|"call"| GetInputType_callee
    IsPressed_callee["IsPressed"]
    GetLookLeft -->|"call"| IsPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookLeft` | `CPad` | `0x3289b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dceb4` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5dced4` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dcee8` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dcef4` | No | Yes | FindPlayerPed |
| `Implements` | `CHID` | `0x321cd0` | `0x5dcf10` | No | Yes | Implements |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dcf28` | No | Yes | IsTouched |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dcf38` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x5dcf4c` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945588` | — | — | DATA | No | Yes |
| `0x3289bc` | CPad::GetLookLeft | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ad8` | — | — | INDIRECTION | No | Yes |
| `0x8d0c10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::GetLookLeft | CPad | WRITE | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

