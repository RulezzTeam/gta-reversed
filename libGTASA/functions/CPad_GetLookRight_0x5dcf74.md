# Function: `GetLookRight`

> **Qualified Name:** `CPad::GetLookRight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5dcf74` |
| **Signature** | `bool GetLookRight(CPad * this, bool bCheckWidget)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 67 |
| **Body Range** | `0x5dcf74` .. `0x5dd07f` |

## Function Metadata

**Comment:**

Pad.cpp:2499
DWARF DIE: a125d7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetLookRight(CPad * this, bool bCheckWidget)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5dcf74
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetLookRight(CPad * this, bool bCheckWidget)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: Implements @ 0x321cd0 | CHID
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * CALLEE: GetInputType @ 0x319b50 | CHID
 * CALLEE: IsPressed @ 0x326690 | CHID
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: HIDInputType | HIDInputType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Pad.cpp:2499
   DWARF DIE: a125d7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetLookRight(CPad * this, bool bCheckWidget) */

bool __thiscall CPad::GetLookRight(CPad *this,bool bCheckWidget)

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
               m_nAmmoTotal)) || (bVar1 = CHID::Implements(HID_MAPPING_VEHICLE_LOOK_RIGHT), bVar1))
         && (bVar1 = CTouchInterface::IsTouched(WIDGET_VEHICLE_SHOOT_RIGHT,(CVector2D *)0x0,1),
            bVar1)) {
        return true;
      }
      BVar5 = this->bHasJetPack;
    }
    if (((BVar5 == '\0') || (HVar2 = CHID::GetInputType(), HVar2 == HID_INPUT_TYPE_KEYBOARD)) ||
       (bVar1 = CHID::IsPressed(HID_MAPPING_VEHICLE_LOOK_RIGHT,(float *)0x0), !bVar1)) {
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
| 0 | `0x5dcf88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5dcf88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5dcf90` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5dcf94` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 4 | `0x5dcf94` | **CBRANCH** | `` | `(ram, 0x5dd06c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5dcfb8` | **CBRANCH** | `` | `(ram, 0x5dd06c, 1), (unique, 0x10000061, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5dcfb8` | **BOOL_NEGATE** | `(unique, 0x1000005e, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 7 | `0x5dcfb8` | **BOOL_NEGATE** | `(unique, 0x1000005f, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 8 | `0x5dcfb8` | **BOOL_AND** | `(unique, 0x10000061, 1)` | `(unique, 0x1000005e, 1), (unique, 0x1000005f, 1)` | Boolean AND |
| 9 | `0x5dcfc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 10 | `0x5dcfc0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5dcfc0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5dcfc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5dcfc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5dcfc8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x5dcfc8` | **CBRANCH** | `` | `(ram, 0x5dd040, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5dcfcc` | **CBRANCH** | `` | `(ram, 0x5dd040, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 17 | `0x5dcfd0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 18 | `0x5dcfd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 19 | `0x5dcfd0` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5dcfd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000079, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5dcfdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 22 | `0x5dcfdc` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5dcfdc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000091, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5dcfdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x5dcfdc` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5dcfe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 27 | `0x5dcfe0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5dcfe0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5dcfe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 30 | `0x5dcfe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5dcfe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 32 | `0x5dcfec` | **CBRANCH** | `` | `(ram, 0x5dd018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5dcff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 34 | `0x5dcff4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5dcff4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5dcff8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x5dcff8` | **CBRANCH** | `` | `(ram, 0x5dd018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5dd000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 39 | `0x5dd000` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5dd000` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5dd004` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x5dd004` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5dd004` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5dd004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a9, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5dd00c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x5dd00c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5dd00c` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x100000c1, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5dd00c` | **PTRADD** | `(unique, 0x10000121, 8)` | `(unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x5dd00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000121, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5dd014` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 51 | `0x5dd014` | **CBRANCH** | `` | `(ram, 0x5dd024, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5dd018` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5dd018` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5dd01c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321cd0, 8), (const, 0x14, 4)` | Direct function call |
| 55 | `0x5dd01c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5dd01c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5dd020` | **CBRANCH** | `` | `(ram, 0x5dd03c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 58 | `0x5dd024` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5dd024` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5dd034` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0x11, 4), (const, 0x0, 8), (const, 0x1, 4)` | Direct function call |
| 61 | `0x5dd034` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5dd034` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5dd038` | **CBRANCH** | `` | `(ram, 0x5dd06c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5dd03c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x5dd03c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5dd03c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5dd03c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x145, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5dd040` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x5dd040` | **CBRANCH** | `` | `(ram, 0x5dd068, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x5dd040` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5dd040` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5dd040` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5dd044` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319b50, 8)` | Direct function call |
| 74 | `0x5dd044` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5dd044` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5dd048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 77 | `0x5dd04c` | **CBRANCH** | `` | `(ram, 0x5dd068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5dd058` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8)` | Direct function call |
| 79 | `0x5dd058` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5dd058` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5dd05c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 82 | `0x5dd05c` | **CBRANCH** | `` | `(ram, 0x5dd068, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 83 | `0x5dd060` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x5dd064` | **BRANCH** | `` | `(ram, 0x5dd06c, 1)` | Unconditional jump to target address |
| 85 | `0x5dd068` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 86 | `0x5dd068` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5dd068` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5dd06c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5dd06c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5dd06c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x5dd07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 92 | `0x5dd07c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 93 | `0x5dd07c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 94 | `0x5dd07c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 95 | `0x5dd07c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x5dd07c` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 97 | `0x5dd07c` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 98 | `0x5dd07c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| BVar5 | (unique, 0x4a100, 1) | ? | — | 53 | 700 | 647 |
| BVar5 | (unique, 0x4a100, 1) | ? | — | 150 | 700 | 550 |
| BVar5 | (register, 0x4040, 1) | ? | — | 152 | 700 | 548 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 78 | 716 | 638 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 51 | 714 | 663 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 96 | 97 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 101 | 720 | 619 |
| bCheckWidget | (register, 0x4008, 1) | ? | — | 61 | 61 | 0 |
| this | (register, 0x4000, 8) | ? | — | 709 | 722 | 13 |
| HVar2 | (register, 0x4000, 4) | ? | — | 155 | 161 | 6 |
| bVar1 | (register, 0x4000, 1) | ? | — | 132 | 137 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 143 | 148 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 170 | 173 | 3 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 443 | 668 | 225 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 664 | 668 | 4 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 666 | 668 | 2 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 667 | 668 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckWidget | bool | 1 |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar5 | (register, 0x4040, 1) | 0x5dd040 | INT_EQUAL@0x5dd040 |
| bVar1 | (register, 0x40a0, 1) | 0x5dd06c | COPY@0x5dd07c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 39

## Decompiler AST

Nodes: 216 | Edges: 215

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5dcf74 | — |
| block_1 | BlockNode | B1 | 0x5dcf98 | — |
| block_2 | BlockNode | B2 | 0x5dcfbc | — |
| block_3 | BlockNode | B3 | 0x5dcfcc | — |
| block_4 | BlockNode | B4 | 0x5dcfd0 | — |
| block_5 | BlockNode | B5 | 0x5dcff0 | — |
| block_6 | BlockNode | B6 | 0x5dcffc | — |
| block_7 | BlockNode | B7 | 0x5dd018 | — |
| block_8 | BlockNode | B8 | 0x5dd024 | — |
| block_9 | BlockNode | B9 | 0x5dd06c | — |
| block_10 | BlockNode | B10 | 0x5dd03c | — |
| block_11 | BlockNode | B11 | 0x5dd040 | — |
| block_12 | BlockNode | B12 | 0x5dd044 | — |
| block_13 | BlockNode | B13 | 0x5dd050 | — |
| block_14 | BlockNode | B14 | 0x5dd068 | — |
| block_15 | BlockNode | B15 | 0x5dd060 | — |
| block_16 | BlockNode | B16 | 0x5dd06c | — |
| stmt_0 | StmtNode | load | 0x5dcf88 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5dcf88 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5dcf90 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5dcf94 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x5dcf94 | 4 |
| expr_9 | ExprNode | None (ram, 0x5dd06c, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x5dcfb8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5dd06c, 1), (unique, 0x10000061, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x5dcfb8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005e, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x5dcfb8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000005f, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5dcfb8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000061, 1) (unique, 0x1000005e, 1), (unique, 0x1000005f, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5dcfc0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5dcfc0 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x33, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5dcfc0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x33, 4) | — | — |
| stmt_24 | StmtNode | load | 0x5dcfc4 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5dcfc4 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5dcfc8 | 14 |
| expr_29 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x5dcfc8 | 15 |
| expr_31 | ExprNode | None (ram, 0x5dd040, 1), (unique, 0x31300, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x5dcfcc | 16 |
| expr_33 | ExprNode | None (ram, 0x5dd040, 1), (register, 0x4008, 1) | — | — |
| stmt_34 | StmtNode | load | 0x5dcfd0 | 17 |
| expr_35 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dcfd0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5dcfd0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5dcfd0 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000079, 8), (const, 0x8dc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x5dcfdc | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dcfdc | 22 |
| expr_45 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5dcfdc | 23 |
| expr_47 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x10000091, 8), (const, 0x730, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dcfdc | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x5dcfdc | 25 |
| expr_51 | ExprNode | (unique, 0x10000131, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | call | 0x5dcfe0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dcfe0 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x4e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5dcfe0 | 28 |
| expr_57 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x4e, 4) | — | — |
| stmt_58 | StmtNode | load | 0x5dcfe4 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dcfe4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dcfe8 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x5dcfec | 32 |
| expr_65 | ExprNode | None (ram, 0x5dd018, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | call | 0x5dcff4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dcff4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x60, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5dcff4 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x60, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dcff8 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5dcff8 | 37 |
| expr_75 | ExprNode | None (ram, 0x5dd018, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | call | 0x5dd000 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dd000 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x65, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dd000 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x65, 4) | — | — |
| stmt_82 | StmtNode | load | 0x5dd004 | 41 |
| expr_83 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dd004 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dd004 | 43 |
| expr_87 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dd004 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a9, 8), (const, 0x8dc, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5dd00c | 45 |
| expr_91 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dd00c | 46 |
| expr_93 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dd00c | 47 |
| expr_95 | ExprNode | (unique, 0x10000109, 8) (unique, 0x100000c1, 8), (const, 0x730, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dd00c | 48 |
| expr_97 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000109, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_98 | StmtNode | assignment | 0x5dd00c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000121, 8), (const, 0xc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5dd014 | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x5dd014 | 51 |
| expr_103 | ExprNode | None (ram, 0x5dd024, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5dd018 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5dd018 | 53 |
| expr_107 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_108 | StmtNode | call | 0x5dd01c | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (ram, 0x321cd0, 8), (const, 0x14, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5dd01c | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5dd01c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x84, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x5dd020 | 57 |
| expr_115 | ExprNode | None (ram, 0x5dd03c, 1), (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5dd024 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x5dd024 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_120 | StmtNode | call | 0x5dd034 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0x11, 4), (const, 0x0, 8), ... | — | — |
| stmt_122 | StmtNode | assignment | 0x5dd034 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5dd034 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x8f, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5dd038 | 63 |
| expr_127 | ExprNode | None (ram, 0x5dd06c, 1), (register, 0x4000, 1) | — | — |
| stmt_128 | StmtNode | load | 0x5dd03c | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5dd03c | 65 |
| expr_131 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x5dd03c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x5dd03c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x145, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5dd040 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x5dd040 | 69 |
| expr_139 | ExprNode | None (ram, 0x5dd068, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x5dd040 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x5dd040 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x5dd040 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x... | — | — |
| stmt_146 | StmtNode | call | 0x5dd044 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x319b50, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5dd044 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5dd044 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x9b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5dd048 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x5dd04c | 77 |
| expr_155 | ExprNode | None (ram, 0x5dd068, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | call | 0x5dd058 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5dd058 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xaa, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5dd058 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5dd05c | 81 |
| expr_163 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x5dd05c | 82 |
| expr_165 | ExprNode | None (ram, 0x5dd068, 1), (unique, 0x30c00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x5dd060 | 83 |
| expr_167 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x5dd064 | 84 |
| expr_169 | ExprNode | None (ram, 0x5dd06c, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x5dd068 | 85 |
| expr_171 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5dd068 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x5dd068 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5dd06c | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1), (register... | — | — |
| stmt_178 | StmtNode | assignment | 0x5dd06c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_180 | StmtNode | assignment | 0x5dd06c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_182 | StmtNode | return | 0x5dd07c | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x5dd07c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5dd07c | 93 |
| expr_187 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5dd07c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x5dd07c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x5dd07c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5dd07c | 97 |
| expr_195 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_196 | StmtNode | return | 0x5dd07c | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5dcf88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5dcf88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5dcf90 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5dcf94 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 4 | 0x5dcf94 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd06c, 1) |  | (ram, 0x5dd06c, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x5dcfb8 | if ((unique, 0x10000061, 1)) goto (ram, 0x5dd06c, 1) |  | (ram, 0x5dd06c, 1), (unique, 0x10000061, 1) | inferred |
| 6 | 0x5dcfb8 | (unique, 0x1000005e, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x1000005e, 1) | (ram, 0xcdc595, 1) | inferred |
| 7 | 0x5dcfb8 | (unique, 0x1000005f, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x1000005f, 1) | (ram, 0xcdc594, 1) | inferred |
| 8 | 0x5dcfb8 | (unique, 0x10000061, 1) = bool_and((unique, 0x1000005e, 1), (unique, 0x1000005f, 1)) | (unique, 0x10000061, 1) | (unique, 0x1000005e, 1), (unique, 0x1000005f, 1) | inferred |
| 9 | 0x5dcfc0 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 10 | 0x5dcfc0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x33, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x33, 4) | inferred |
| 11 | 0x5dcfc0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x33, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x33, 4) | inferred |
| 12 | 0x5dcfc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5dcfc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 14 | 0x5dcfc8 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x5dcfc8 | if ((unique, 0x31300, 1)) goto (ram, 0x5dd040, 1) |  | (ram, 0x5dd040, 1), (unique, 0x31300, 1) | inferred |
| 16 | 0x5dcfcc | if ((register, 0x4008, 1)) goto (ram, 0x5dd040, 1) |  | (ram, 0x5dd040, 1), (register, 0x4008, 1) | inferred |
| 17 | 0x5dcfd0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 18 | 0x5dcfd0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 19 | 0x5dcfd0 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5dcfd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000079, 8), (const, 0x8dc, 8) | inferred |
| 21 | 0x5dcfdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 22 | 0x5dcfdc | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5dcfdc | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000091, 8), (const, 0x730, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000091, 8), (const, 0x730, 8) | inferred |
| 24 | 0x5dcfdc | (unique, 0xc000, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 25 | 0x5dcfdc | (unique, 0x10000131, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5dcfe0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 27 | 0x5dcfe0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x4e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x4e, 4) | inferred |
| 28 | 0x5dcfe0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x4e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x4e, 4) | inferred |
| 29 | 0x5dcfe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 30 | 0x5dcfe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 31 | 0x5dcfe8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 32 | 0x5dcfec | if ((register, 0x108, 1)) goto (ram, 0x5dd018, 1) |  | (ram, 0x5dd018, 1), (register, 0x108, 1) | inferred |
| 33 | 0x5dcff4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 34 | 0x5dcff4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x60, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x60, 4) | inferred |
| 35 | 0x5dcff4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x60, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x60, 4) | inferred |
| 36 | 0x5dcff8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5dcff8 | if ((unique, 0x31600, 1)) goto (ram, 0x5dd018, 1) |  | (ram, 0x5dd018, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5dd000 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 39 | 0x5dd000 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x65, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x65, 4) | inferred |
| 40 | 0x5dd000 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x65, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x65, 4) | inferred |
| 41 | 0x5dd004 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x5dd004 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 43 | 0x5dd004 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5dd004 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a9, 8), (const, 0x8dc, 8) | inferred |
| 45 | 0x5dd00c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x5dd00c | (unique, 0x100000c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5dd00c | (unique, 0x10000109, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x730, 8)) | (unique, 0x10000109, 8) | (unique, 0x100000c1, 8), (const, 0x730, 8) | inferred |
| 48 | 0x5dd00c | (unique, 0x10000121, 8) = ptradd((unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000109, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 49 | 0x5dd00c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000121, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000121, 8), (const, 0xc, 8) | inferred |
| 50 | 0x5dd014 | (unique, 0x2800, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 51 | 0x5dd014 | if ((unique, 0x2800, 1)) goto (ram, 0x5dd024, 1) |  | (ram, 0x5dd024, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x5dd018 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 53 | 0x5dd018 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 54 | 0x5dd01c | (register, 0x4000, 1) = (ram, 0x321cd0, 8)((const, 0x14, 4)) | (register, 0x4000, 1) | (ram, 0x321cd0, 8), (const, 0x14, 4) | inferred |
| 55 | 0x5dd01c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x84, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x84, 4) | inferred |
| 56 | 0x5dd01c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x84, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x84, 4) | inferred |
| 57 | 0x5dd020 | if ((register, 0x4000, 1)) goto (ram, 0x5dd03c, 1) |  | (ram, 0x5dd03c, 1), (register, 0x4000, 1) | inferred |
| 58 | 0x5dd024 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 59 | 0x5dd024 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 60 | 0x5dd034 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0x11, 4), (const, 0x0, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0x11, 4), (const, 0x0, 8), (const, 0x1, 4) | inferred |
| 61 | 0x5dd034 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8f, 4) | inferred |
| 62 | 0x5dd034 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x8f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x8f, 4) | inferred |
| 63 | 0x5dd038 | if ((register, 0x4000, 1)) goto (ram, 0x5dd06c, 1) |  | (ram, 0x5dd06c, 1), (register, 0x4000, 1) | inferred |
| 64 | 0x5dd03c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x5dd03c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 66 | 0x5dd03c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 67 | 0x5dd03c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x145, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x145, 8) | inferred |
| 68 | 0x5dd040 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 69 | 0x5dd040 | if ((unique, 0x31500, 1)) goto (ram, 0x5dd068, 1) |  | (ram, 0x5dd068, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x5dd040 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 71 | 0x5dd040 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 72 | 0x5dd040 | (register, 0x4040, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 73 | 0x5dd044 | (register, 0x4000, 4) = (ram, 0x319b50, 8)() | (register, 0x4000, 4) | (ram, 0x319b50, 8) | inferred |
| 74 | 0x5dd044 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x9b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x9b, 4) | inferred |
| 75 | 0x5dd044 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x9b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x9b, 4) | inferred |
| 76 | 0x5dd048 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 77 | 0x5dd04c | if ((register, 0x108, 1)) goto (ram, 0x5dd068, 1) |  | (ram, 0x5dd068, 1), (register, 0x108, 1) | inferred |
| 78 | 0x5dd058 | (register, 0x4000, 1) = (ram, 0x326690, 8)((const, 0x14, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x326690, 8), (const, 0x14, 4), (const, 0x0, 8) | inferred |
| 79 | 0x5dd058 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xaa, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xaa, 4) | inferred |
| 80 | 0x5dd058 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xaa, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xaa, 4) | inferred |
| 81 | 0x5dd05c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 82 | 0x5dd05c | if ((unique, 0x30c00, 1)) goto (ram, 0x5dd068, 1) |  | (ram, 0x5dd068, 1), (unique, 0x30c00, 1) | inferred |
| 83 | 0x5dd060 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x5dd064 | branch((ram, 0x5dd06c, 1)) |  | (ram, 0x5dd06c, 1) | inferred |
| 85 | 0x5dd068 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 86 | 0x5dd068 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 87 | 0x5dd068 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 88 | 0x5dd06c | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)... | inferred |
| 89 | 0x5dd06c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 90 | 0x5dd06c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 91 | 0x5dd07c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 92 | 0x5dd07c | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |
| 93 | 0x5dd07c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 94 | 0x5dd07c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 95 | 0x5dd07c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x5dd07c | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 97 | 0x5dd07c | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 98 | 0x5dd07c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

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
    BB0["Block 0\n0x5dcf74\n0x5dcf94"]
    BB1["Block 1\n0x5dcf98\n0x5dcfb8"]
    BB2["Block 2\n0x5dcfbc\n0x5dcfc8"]
    BB3["Block 3\n0x5dcfcc\n0x5dcfcc"]
    BB4["Block 4\n0x5dcfd0\n0x5dcfec"]
    BB5["Block 5\n0x5dcff0\n0x5dcff8"]
    BB6["Block 6\n0x5dcffc\n0x5dd014"]
    BB7["Block 7\n0x5dd018\n0x5dd020"]
    BB8["Block 8\n0x5dd024\n0x5dd038"]
    BB9["Block 9\n0x5dd06c\n0x5dd07c"]
    BB10["Block 10\n0x5dd03c\n0x5dd03c"]
    BB11["Block 11\n0x5dd040\n0x5dd040"]
    BB12["Block 12\n0x5dd044\n0x5dd04c"]
    BB13["Block 13\n0x5dd050\n0x5dd05c"]
    BB14["Block 14\n0x5dd068\n0x5dd068"]
    BB15["Block 15\n0x5dd060\n0x5dd064"]
    BB16["Block 16\n0x5dd06c\n0x5dd07c"]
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
| 0 | 0x5dcf74 | 0x5dcf94 | 0 | 2 |
| 1 | 0x5dcf98 | 0x5dcfb8 | 1 | 2 |
| 2 | 0x5dcfbc | 0x5dcfc8 | 1 | 2 |
| 3 | 0x5dcfcc | 0x5dcfcc | 1 | 2 |
| 4 | 0x5dcfd0 | 0x5dcfec | 1 | 2 |
| 5 | 0x5dcff0 | 0x5dcff8 | 1 | 2 |
| 6 | 0x5dcffc | 0x5dd014 | 1 | 2 |
| 7 | 0x5dd018 | 0x5dd020 | 3 | 2 |
| 8 | 0x5dd024 | 0x5dd038 | 2 | 2 |
| 9 | 0x5dd06c | 0x5dd07c | 1 | 0 |
| 10 | 0x5dd03c | 0x5dd03c | 2 | 1 |
| 11 | 0x5dd040 | 0x5dd040 | 3 | 2 |
| 12 | 0x5dd044 | 0x5dd04c | 1 | 2 |
| 13 | 0x5dd050 | 0x5dd05c | 1 | 2 |
| 14 | 0x5dd068 | 0x5dd068 | 3 | 1 |
| 15 | 0x5dd060 | 0x5dd064 | 1 | 1 |
| 16 | 0x5dd06c | 0x5dd07c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x5dcf74\n0x5dcf97"]
    BB1["Block 1\n0x5dcf98\n0x5dcfbb"]
    BB2["Block 2\n0x5dcfbc\n0x5dcfcb"]
    BB3["Block 3\n0x5dcfcc\n0x5dcfcf"]
    BB4["Block 4\n0x5dcfd0\n0x5dcfef"]
    BB5["Block 5\n0x5dcff0\n0x5dcffb"]
    BB6["Block 6\n0x5dcffc\n0x5dd017"]
    BB7["Block 7\n0x5dd018\n0x5dd023"]
    BB8["Block 8\n0x5dd024\n0x5dd03b"]
    BB9["Block 9\n0x5dd03c\n0x5dd03f"]
    BB10["Block 10\n0x5dd040\n0x5dd043"]
    BB11["Block 11\n0x5dd044\n0x5dd04f"]
    BB12["Block 12\n0x5dd050\n0x5dd05f"]
    BB13["Block 13\n0x5dd060\n0x5dd067"]
    BB14["Block 14\n0x5dd068\n0x5dd06b"]
    BB15["Block 15\n0x5dd06c\n0x5dd07f"]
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
| 0 | 0x5dcf74 | 0x5dcf97 | 9 |
| 1 | 0x5dcf98 | 0x5dcfbb | 9 |
| 2 | 0x5dcfbc | 0x5dcfcb | 4 |
| 3 | 0x5dcfcc | 0x5dcfcf | 1 |
| 4 | 0x5dcfd0 | 0x5dcfef | 8 |
| 5 | 0x5dcff0 | 0x5dcffb | 3 |
| 6 | 0x5dcffc | 0x5dd017 | 7 |
| 7 | 0x5dd018 | 0x5dd023 | 3 |
| 8 | 0x5dd024 | 0x5dd03b | 6 |
| 9 | 0x5dd03c | 0x5dd03f | 1 |
| 10 | 0x5dd040 | 0x5dd043 | 1 |
| 11 | 0x5dd044 | 0x5dd04f | 3 |
| 12 | 0x5dd050 | 0x5dd05f | 4 |
| 13 | 0x5dd060 | 0x5dd067 | 2 |
| 14 | 0x5dd068 | 0x5dd06b | 1 |
| 15 | 0x5dd06c | 0x5dd07f | 5 |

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
| parameter | bCheckWidget | bool |
| parameter | this | CPad * |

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
    GetLookRight["GetLookRight"]
    GetLookRight_caller["GetLookRight"]
    GetLookRight_caller --> GetLookRight
    FindPlayerPed_callee["FindPlayerPed"]
    GetLookRight -->|"call"| FindPlayerPed_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GetLookRight -->|"call"| GetWeaponInfo_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetLookRight -->|"call"| FindPlayerPed_callee
    FindPlayerPed_callee["FindPlayerPed"]
    GetLookRight -->|"call"| FindPlayerPed_callee
    Implements_callee["Implements"]
    GetLookRight -->|"call"| Implements_callee
    IsTouched_callee["IsTouched"]
    GetLookRight -->|"call"| IsTouched_callee
    GetInputType_callee["GetInputType"]
    GetLookRight -->|"call"| GetInputType_callee
    IsPressed_callee["IsPressed"]
    GetLookRight -->|"call"| IsPressed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetLookRight` | `CPad` | `0x324fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dcfc0` | No | Yes | FindPlayerPed |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x5dcfe0` | No | Yes | GetWeaponInfo |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dcff4` | No | Yes | FindPlayerPed |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x5dd000` | No | Yes | FindPlayerPed |
| `Implements` | `CHID` | `0x321cd0` | `0x5dd01c` | No | Yes | Implements |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dd034` | No | Yes | IsTouched |
| `GetInputType` | `CHID` | `0x319b50` | `0x5dd044` | No | Yes | GetInputType |
| `IsPressed` | `CHID` | `0x326690` | `0x5dd058` | No | Yes | IsPressed |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943890` | — | — | DATA | No | Yes |
| `0x324fcc` | CPad::GetLookRight | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878ae0` | — | — | INDIRECTION | No | Yes |
| `0x8d0c30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CPad::GetLookRight | CPad | WRITE | Yes | Yes |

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

