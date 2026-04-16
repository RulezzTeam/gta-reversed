# Function: `GiveWeaponWhenJoiningGang`

> **Qualified Name:** `CPed::GiveWeaponWhenJoiningGang`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f158` |
| **Signature** | `void GiveWeaponWhenJoiningGang(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 102 |
| **Body Range** | `0x69f158` .. `0x69f2ef` |

## Function Metadata

**Comment:**

Ped.cpp:9318
DWARF DIE: d5af29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GiveWeaponWhenJoiningGang(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69f158
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GiveWeaponWhenJoiningGang(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: DropEntityThatThisPedIsHolding @ 0x69b6bc | CPed
 * CALLEE: RequestDelayedWeapon @ 0x698fa0 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9318
   DWARF DIE: d5af29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GiveWeaponWhenJoiningGang(CPed * this) */

void __thiscall CPed::GiveWeaponWhenJoiningGang(CPed *this)

{
  bool bVar1;
  eWeaponType WeaponType;
  CTaskSimpleHoldEntity *pCVar2;
  CWeaponInfo *pCVar3;
  
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType == WEAPONTYPE_UNARMED) &&
     (this->m_eDelayedWeapon == WEAPONTYPE_UNIDENTIFIED)) {
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if (CCheat::m_aCheatsActive[0x55] == '\0') {
                    /* Begin: inline void GiveDelayedWeapon(CPed * this, eWeaponType weaponType,
                       UInt32 ammo)
                       Begin: inline bool IsPlayer(CPed * this) */
      bVar1 = 1 < (uint)this->m_nPedType;
      if (CCheat::m_aCheatsActive[0x56] == '\0') {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
        if ((((bVar1) &&
             (pCVar2 = CPedIntelligence::GetTaskHold(this->m_pPedIntelligence,false),
             pCVar2 != (CTaskSimpleHoldEntity *)0x0)) && (pCVar2->m_pHoldEntity != (CEntity *)0x0))
           && (pCVar2->m_nBoneId == '\x06')) {
          DropEntityThatThisPedIsHolding(this,'\x01');
        }
        if (this->m_eDelayedWeapon == WEAPONTYPE_UNIDENTIFIED) {
          this->m_eDelayedWeapon = WEAPONTYPE_PISTOL;
          this->m_delayedAmmo = 200;
          RequestDelayedWeapon(this);
        }
        WeaponType = WEAPONTYPE_PISTOL;
      }
      else {
                    /* Begin: inline void GiveDelayedWeapon(CPed * this, eWeaponType weaponType,
                       UInt32 ammo) */
                    /* Begin: lexical_block_6_1
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
        if (((bVar1) &&
            (pCVar2 = CPedIntelligence::GetTaskHold(this->m_pPedIntelligence,false),
            pCVar2 != (CTaskSimpleHoldEntity *)0x0)) &&
           ((pCVar2->m_pHoldEntity != (CEntity *)0x0 && (pCVar2->m_nBoneId == '\x06')))) {
          DropEntityThatThisPedIsHolding(this,'\x01');
        }
        if (this->m_eDelayedWeapon == WEAPONTYPE_UNIDENTIFIED) {
          this->m_eDelayedWeapon = WEAPONTYPE_ROCKETLAUNCHER;
          this->m_delayedAmmo = 200;
          RequestDelayedWeapon(this);
        }
        WeaponType = WEAPONTYPE_ROCKETLAUNCHER;
      }
    }
    else {
                    /* Begin: inline void GiveDelayedWeapon(CPed * this, eWeaponType weaponType,
                       UInt32 ammo)
                       Begin: inline bool IsPlayer(CPed * this) */
                    /* Begin: lexical_block_3_1
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
      if (((1 < (uint)this->m_nPedType) &&
          (pCVar2 = CPedIntelligence::GetTaskHold(this->m_pPedIntelligence,false),
          pCVar2 != (CTaskSimpleHoldEntity *)0x0)) &&
         ((pCVar2->m_pHoldEntity != (CEntity *)0x0 && (pCVar2->m_nBoneId == '\x06')))) {
        DropEntityThatThisPedIsHolding(this,'\x01');
      }
      if (this->m_eDelayedWeapon == WEAPONTYPE_UNIDENTIFIED) {
        this->m_eDelayedWeapon = WEAPONTYPE_AK47;
        this->m_delayedAmmo = 200;
        RequestDelayedWeapon(this);
      }
      WeaponType = WEAPONTYPE_AK47;
    }
    pCVar3 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
    SetCurrentWeapon(this,pCVar3->m_nWeaponSlot);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69f168` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x69f168` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2 | `0x69f168` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x69f170` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 4 | `0x69f170` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69f170` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x69f170` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69f174` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x69f174` | **CBRANCH** | `` | `(ram, 0x69f1fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 9 | `0x69f178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x69f178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69f17c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 12 | `0x69f180` | **CBRANCH** | `` | `(ram, 0x69f1fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x69f190` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76935, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x69f190` | **CBRANCH** | `` | `(ram, 0x69f208, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x69f194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x69f194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x69f198` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000194, 4)` | Unsigned integer less-than (<) |
| 18 | `0x69f198` | **CAST** | `(unique, 0x10000194, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 19 | `0x69f19c` | **CBRANCH** | `` | `(ram, 0x69f1d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x69f1a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x69f1a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x69f1a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 23 | `0x69f1a8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x69f1a8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x69f1ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x69f1ac` | **CBRANCH** | `` | `(ram, 0x69f1d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 27 | `0x69f1b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x69f1b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x69f1b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x69f1b4` | **CBRANCH** | `` | `(ram, 0x69f1d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x69f1b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x69f1b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69f1bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 34 | `0x69f1c0` | **CBRANCH** | `` | `(ram, 0x69f1d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x69f1cc` | **CALL** | `` | `(ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 36 | `0x69f1cc` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x69f1cc` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x69f1d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x69f1d0` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x69f1d0` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x69f1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x69f1d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 43 | `0x69f1d8` | **CBRANCH** | `` | `(ram, 0x69f1f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x69f1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x1e, 4)` | Store value to memory address |
| 45 | `0x69f1ec` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x69f1ec` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x69f1ec` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x69f1ec` | **PTRSUB** | `(unique, 0x10000168, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x69f1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xc8, 4)` | Store value to memory address |
| 50 | `0x69f1f0` | **CALL** | `` | `(ram, 0x698fa0, 8), (register, 0x4000, 8)` | Direct function call |
| 51 | `0x69f1f0` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x69f1f0` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x69f1f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1e, 4)` | Direct copy/assignment of a value |
| 54 | `0x69f1f4` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x69f1f4` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x69f1f8` | **BRANCH** | `` | `(ram, 0x69f2d4, 1)` | Unconditional jump to target address |
| 57 | `0x69f204` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 58 | `0x69f204` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 59 | `0x69f204` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |
| 60 | `0x69f20c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x69f20c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69f210` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x10000190, 4)` | Unsigned integer less-than (<) |
| 63 | `0x69f210` | **CAST** | `(unique, 0x10000190, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 64 | `0x69f214` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76936, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x69f214` | **CBRANCH** | `` | `(ram, 0x69f278, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x69f218` | **CBRANCH** | `` | `(ram, 0x69f24c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x69f21c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x69f21c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x69f224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 70 | `0x69f224` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x69f224` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x69f228` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x69f228` | **CBRANCH** | `` | `(ram, 0x69f24c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x69f22c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x69f22c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69f230` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x69f230` | **CBRANCH** | `` | `(ram, 0x69f24c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x69f234` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x69f234` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69f238` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 81 | `0x69f23c` | **CBRANCH** | `` | `(ram, 0x69f24c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x69f248` | **CALL** | `` | `(ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 83 | `0x69f248` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x69f248` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x69f24c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 86 | `0x69f24c` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x69f24c` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x69f24c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x69f250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 90 | `0x69f254` | **CBRANCH** | `` | `(ram, 0x69f270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x69f268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x23, 4)` | Store value to memory address |
| 92 | `0x69f268` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x69f268` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x69f268` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69f268` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69f268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xc8, 4)` | Store value to memory address |
| 97 | `0x69f26c` | **CALL** | `` | `(ram, 0x698fa0, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x69f26c` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x69f26c` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x69f270` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x23, 4)` | Direct copy/assignment of a value |
| 101 | `0x69f270` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x69f270` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x69f274` | **BRANCH** | `` | `(ram, 0x69f2d4, 1)` | Unconditional jump to target address |
| 104 | `0x69f278` | **CBRANCH** | `` | `(ram, 0x69f2ac, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 105 | `0x69f27c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x69f27c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x69f284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 108 | `0x69f284` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x69f284` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x69f288` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x69f288` | **CBRANCH** | `` | `(ram, 0x69f2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x69f28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x69f28c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x69f290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 115 | `0x69f290` | **CBRANCH** | `` | `(ram, 0x69f2ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x69f294` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x69f294` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x69f298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 119 | `0x69f29c` | **CBRANCH** | `` | `(ram, 0x69f2ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x69f2a8` | **CALL** | `` | `(ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 121 | `0x69f2a8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x69f2a8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x69f2ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 124 | `0x69f2ac` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x69f2ac` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x69f2ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x69f2b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 128 | `0x69f2b4` | **CBRANCH** | `` | `(ram, 0x69f2d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x69f2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x16, 4)` | Store value to memory address |
| 130 | `0x69f2c8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x69f2c8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x69f2c8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x69f2c8` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x69f2c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0xc8, 4)` | Store value to memory address |
| 135 | `0x69f2cc` | **CALL** | `` | `(ram, 0x698fa0, 8), (register, 0x4000, 8)` | Direct function call |
| 136 | `0x69f2cc` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x69f2cc` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x69f2d0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 139 | `0x69f2d0` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x69f2d0` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x69f2d4` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x69f2d4` | **MULTIEQUAL** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x69f2d4` | **MULTIEQUAL** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x69f2d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 145 | `0x69f2d8` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x69f2d8` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x69f2dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x69f2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x69f2ec` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 150 | `0x69f2ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 151 | `0x69f2ec` | **INDIRECT** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x69f2ec` | **COPY** | `(ram, 0xa76935, 1)` | `(ram, 0xa76935, 1)` | Direct copy/assignment of a value |
| 153 | `0x69f2ec` | **INDIRECT** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x69f2ec` | **COPY** | `(ram, 0xa76936, 1)` | `(ram, 0xa76936, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 245 | 836 | 591 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 180 | 831 | 651 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 76 | 825 | 749 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 139 | 839 | 700 |
| bVar1 | (register, 0x105, 1) | ? | — | 162 | 239 | 77 |
| WeaponType | (register, 0x4000, 4) | ? | — | 139 | 686 | 547 |
| WeaponType | (register, 0x4000, 4) | ? | — | 685 | 686 | 1 |
| WeaponType | (register, 0x4000, 4) | ? | — | 686 | 688 | 2 |
| WeaponType | (register, 0x4000, 4) | ? | — | 686 | 687 | 1 |
| this | (register, 0x4000, 8) | ? | — | 101 | 849 | 748 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WeaponType | (register, 0x4000, 4) | 0x69f2d4 | CALL@0x69f2d8 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 49

## Decompiler AST

Nodes: 341 | Edges: 340

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69f158 | — |
| block_1 | BlockNode | B1 | 0x69f178 | — |
| block_2 | BlockNode | B2 | 0x69f1fc | — |
| block_3 | BlockNode | B3 | 0x69f184 | — |
| block_4 | BlockNode | B4 | 0x69f208 | — |
| block_5 | BlockNode | B5 | 0x69f278 | — |
| block_6 | BlockNode | B6 | 0x69f27c | — |
| block_7 | BlockNode | B7 | 0x69f28c | — |
| block_8 | BlockNode | B8 | 0x69f294 | — |
| block_9 | BlockNode | B9 | 0x69f2a0 | — |
| block_10 | BlockNode | B10 | 0x69f2ac | — |
| block_11 | BlockNode | B11 | 0x69f2b8 | — |
| block_12 | BlockNode | B12 | 0x69f2d0 | — |
| block_13 | BlockNode | B13 | 0x69f218 | — |
| block_14 | BlockNode | B14 | 0x69f21c | — |
| block_15 | BlockNode | B15 | 0x69f22c | — |
| block_16 | BlockNode | B16 | 0x69f234 | — |
| block_17 | BlockNode | B17 | 0x69f240 | — |
| block_18 | BlockNode | B18 | 0x69f24c | — |
| block_19 | BlockNode | B19 | 0x69f258 | — |
| block_20 | BlockNode | B20 | 0x69f270 | — |
| block_21 | BlockNode | B21 | 0x69f194 | — |
| block_22 | BlockNode | B22 | 0x69f1a0 | — |
| block_23 | BlockNode | B23 | 0x69f1b0 | — |
| block_24 | BlockNode | B24 | 0x69f1b8 | — |
| block_25 | BlockNode | B25 | 0x69f1c4 | — |
| block_26 | BlockNode | B26 | 0x69f1d0 | — |
| block_27 | BlockNode | B27 | 0x69f1dc | — |
| block_28 | BlockNode | B28 | 0x69f1f4 | — |
| block_29 | BlockNode | B29 | 0x69f2d4 | — |
| stmt_0 | StmtNode | load | 0x69f168 | 0 |
| expr_1 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69f168 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x69f168 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_6 | StmtNode | load | 0x69f170 | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x69f170 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69f170 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x69f170 | 6 |
| expr_13 | ExprNode | (unique, 0x10000158, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x69f174 | 7 |
| expr_15 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x69f174 | 8 |
| expr_17 | ExprNode | None (ram, 0x69f1fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_18 | StmtNode | load | 0x69f178 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69f178 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69f17c | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x69f180 | 12 |
| expr_25 | ExprNode | None (ram, 0x69f1fc, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x69f190 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76935, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x69f190 | 14 |
| expr_29 | ExprNode | None (ram, 0x69f208, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | load | 0x69f194 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69f194 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x69f198 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000194, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x69f198 | 18 |
| expr_37 | ExprNode | (unique, 0x10000194, 4) (unique, 0x48f00, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x69f19c | 19 |
| expr_39 | ExprNode | None (ram, 0x69f1d0, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | load | 0x69f1a0 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x69f1a0 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_44 | StmtNode | call | 0x69f1a8 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x69f1a8 | 23 |
| expr_47 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x4c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x69f1a8 | 24 |
| expr_49 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x4c, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x69f1ac | 25 |
| expr_51 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x69f1ac | 26 |
| expr_53 | ExprNode | None (ram, 0x69f1d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_54 | StmtNode | load | 0x69f1b0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x69f1b0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69f1b4 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x69f1b4 | 30 |
| expr_61 | ExprNode | None (ram, 0x69f1d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x69f1b8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69f1b8 | 32 |
| expr_65 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69f1bc | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x69f1c0 | 34 |
| expr_69 | ExprNode | None (ram, 0x69f1d0, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x69f1cc | 35 |
| expr_71 | ExprNode | None (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x69f1cc | 36 |
| expr_73 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x65, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69f1cc | 37 |
| expr_75 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | load | 0x69f1d0 | 38 |
| expr_77 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x69f1d0 | 39 |
| expr_79 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)... | — | — |
| stmt_80 | StmtNode | assignment | 0x69f1d0 | 40 |
| expr_81 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)... | — | — |
| stmt_82 | StmtNode | assignment | 0x69f1d0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69f1d4 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x69f1d8 | 43 |
| expr_87 | ExprNode | None (ram, 0x69f1f4, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | store | 0x69f1ec | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x1e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x69f1ec | 45 |
| expr_91 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x82, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x69f1ec | 46 |
| expr_93 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x82, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x69f1ec | 47 |
| expr_95 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x69f1ec | 48 |
| expr_97 | ExprNode | (unique, 0x10000168, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_98 | StmtNode | store | 0x69f1ec | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xc8, 4) | — | — |
| stmt_100 | StmtNode | call | 0x69f1f0 | 50 |
| expr_101 | ExprNode | None (ram, 0x698fa0, 8), (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x69f1f0 | 51 |
| expr_103 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x84, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x69f1f0 | 52 |
| expr_105 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x84, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x69f1f4 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 4) (const, 0x1e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x69f1f4 | 54 |
| expr_109 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x69f1f4 | 55 |
| expr_111 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x69f1f8 | 56 |
| expr_113 | ExprNode | None (ram, 0x69f2d4, 1) | — | — |
| stmt_114 | StmtNode | return | 0x69f204 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69f204 | 58 |
| expr_117 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x69f204 | 59 |
| expr_119 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1) | — | — |
| stmt_120 | StmtNode | load | 0x69f20c | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69f20c | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x69f210 | 62 |
| expr_125 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x10000190, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x69f210 | 63 |
| expr_127 | ExprNode | (unique, 0x10000190, 4) (unique, 0x48f00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x69f214 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xa76936, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x69f214 | 65 |
| expr_131 | ExprNode | None (ram, 0x69f278, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | branch | 0x69f218 | 66 |
| expr_133 | ExprNode | None (ram, 0x69f24c, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | load | 0x69f21c | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69f21c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_138 | StmtNode | call | 0x69f224 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x69f224 | 70 |
| expr_141 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xb4, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x69f224 | 71 |
| expr_143 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xb4, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x69f228 | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x69f228 | 73 |
| expr_147 | ExprNode | None (ram, 0x69f24c, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x69f22c | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69f22c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69f230 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x69f230 | 77 |
| expr_155 | ExprNode | None (ram, 0x69f24c, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | load | 0x69f234 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x69f234 | 79 |
| expr_159 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69f238 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x69f23c | 81 |
| expr_163 | ExprNode | None (ram, 0x69f24c, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | call | 0x69f248 | 82 |
| expr_165 | ExprNode | None (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x69f248 | 83 |
| expr_167 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xcd, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x69f248 | 84 |
| expr_169 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xcd, 4) | — | — |
| stmt_170 | StmtNode | load | 0x69f24c | 85 |
| expr_171 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69f24c | 86 |
| expr_173 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)... | — | — |
| stmt_174 | StmtNode | assignment | 0x69f24c | 87 |
| expr_175 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)... | — | — |
| stmt_176 | StmtNode | assignment | 0x69f24c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x69f250 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x69f254 | 90 |
| expr_181 | ExprNode | None (ram, 0x69f270, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | store | 0x69f268 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x23, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x69f268 | 92 |
| expr_185 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xe9, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x69f268 | 93 |
| expr_187 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xe9, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x69f268 | 94 |
| expr_189 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69f268 | 95 |
| expr_191 | ExprNode | (unique, 0x10000178, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x69f268 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xc8, 4) | — | — |
| stmt_194 | StmtNode | call | 0x69f26c | 97 |
| expr_195 | ExprNode | None (ram, 0x698fa0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x69f26c | 98 |
| expr_197 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xeb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x69f26c | 99 |
| expr_199 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xeb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x69f270 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (const, 0x23, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x69f270 | 101 |
| expr_203 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x69f270 | 102 |
| expr_205 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_206 | StmtNode | branch | 0x69f274 | 103 |
| expr_207 | ExprNode | None (ram, 0x69f2d4, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x69f278 | 104 |
| expr_209 | ExprNode | None (ram, 0x69f2ac, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | load | 0x69f27c | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69f27c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_214 | StmtNode | call | 0x69f284 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x69f284 | 108 |
| expr_217 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0xf5, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x69f284 | 109 |
| expr_219 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0xf5, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x69f288 | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x69f288 | 111 |
| expr_223 | ExprNode | None (ram, 0x69f2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | load | 0x69f28c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x69f28c | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x69f290 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x69f290 | 115 |
| expr_231 | ExprNode | None (ram, 0x69f2ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | load | 0x69f294 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x69f294 | 117 |
| expr_235 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x69f298 | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x69f29c | 119 |
| expr_239 | ExprNode | None (ram, 0x69f2ac, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | call | 0x69f2a8 | 120 |
| expr_241 | ExprNode | None (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x69f2a8 | 121 |
| expr_243 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x10e, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x69f2a8 | 122 |
| expr_245 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x10e, 4) | — | — |
| stmt_246 | StmtNode | load | 0x69f2ac | 123 |
| expr_247 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x69f2ac | 124 |
| expr_249 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)... | — | — |
| stmt_250 | StmtNode | assignment | 0x69f2ac | 125 |
| expr_251 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)... | — | — |
| stmt_252 | StmtNode | assignment | 0x69f2ac | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x69f2b0 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x69f2b4 | 128 |
| expr_257 | ExprNode | None (ram, 0x69f2d0, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | store | 0x69f2c8 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x16, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x69f2c8 | 130 |
| expr_261 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x12a, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x69f2c8 | 131 |
| expr_263 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x12a, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x69f2c8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x69f2c8 | 133 |
| expr_267 | ExprNode | (unique, 0x10000188, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_268 | StmtNode | store | 0x69f2c8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0xc8, 4) | — | — |
| stmt_270 | StmtNode | call | 0x69f2cc | 135 |
| expr_271 | ExprNode | None (ram, 0x698fa0, 8), (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x69f2cc | 136 |
| expr_273 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x12c, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x69f2cc | 137 |
| expr_275 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x12c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x69f2d0 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (const, 0x16, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x69f2d0 | 139 |
| expr_279 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x69f2d0 | 140 |
| expr_281 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x69f2d4 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_284 | StmtNode | assignment | 0x69f2d4 | 142 |
| expr_285 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x69f2d4 | 143 |
| expr_287 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1) | — | — |
| stmt_288 | StmtNode | call | 0x69f2d8 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x69f2d8 | 145 |
| expr_291 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x8b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x69f2d8 | 146 |
| expr_293 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x8b, 4) | — | — |
| stmt_294 | StmtNode | load | 0x69f2dc | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x69f2dc | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | call | 0x69f2ec | 149 |
| expr_299 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | return | 0x69f2ec | 150 |
| expr_301 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x69f2ec | 151 |
| expr_303 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1), (const, 0x99, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x69f2ec | 152 |
| expr_305 | ExprNode | (ram, 0xa76935, 1) (ram, 0xa76935, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x69f2ec | 153 |
| expr_307 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1), (const, 0x99, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x69f2ec | 154 |
| expr_309 | ExprNode | (ram, 0xa76936, 1) (ram, 0xa76936, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69f168 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x69f168 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 2 | 0x69f168 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 3 | 0x69f170 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 4 | 0x69f170 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 5 | 0x69f170 | (unique, 0xc000, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 6 | 0x69f170 | (unique, 0x10000158, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x69f174 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x69f174 | if ((unique, 0x31300, 1)) goto (ram, 0x69f1fc, 1) |  | (ram, 0x69f1fc, 1), (unique, 0x31300, 1) | inferred |
| 9 | 0x69f178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x69f178 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 11 | 0x69f17c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 12 | 0x69f180 | if ((register, 0x108, 1)) goto (ram, 0x69f1fc, 1) |  | (ram, 0x69f1fc, 1), (register, 0x108, 1) | inferred |
| 13 | 0x69f190 | (unique, 0x31500, 1) = int_equal((ram, 0xa76935, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76935, 1), (const, 0x0, 1) | inferred |
| 14 | 0x69f190 | if ((unique, 0x31500, 1)) goto (ram, 0x69f208, 1) |  | (ram, 0x69f208, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x69f194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x69f194 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 17 | 0x69f198 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000194, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000194, 4) | inferred |
| 18 | 0x69f198 | (unique, 0x10000194, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000194, 4) | (unique, 0x48f00, 4) | inferred |
| 19 | 0x69f19c | if ((register, 0x105, 1)) goto (ram, 0x69f1d0, 1) |  | (ram, 0x69f1d0, 1), (register, 0x105, 1) | inferred |
| 20 | 0x69f1a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x69f1a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 22 | 0x69f1a8 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 23 | 0x69f1a8 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x4c, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x4c, 4) | inferred |
| 24 | 0x69f1a8 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x4c, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x4c, 4) | inferred |
| 25 | 0x69f1ac | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x69f1ac | if ((unique, 0x31600, 1)) goto (ram, 0x69f1d0, 1) |  | (ram, 0x69f1d0, 1), (unique, 0x31600, 1) | inferred |
| 27 | 0x69f1b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x69f1b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 29 | 0x69f1b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x69f1b4 | if ((unique, 0x31600, 1)) goto (ram, 0x69f1d0, 1) |  | (ram, 0x69f1d0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x69f1b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x69f1b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 33 | 0x69f1bc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 34 | 0x69f1c0 | if ((register, 0x108, 1)) goto (ram, 0x69f1d0, 1) |  | (ram, 0x69f1d0, 1), (register, 0x108, 1) | inferred |
| 35 | 0x69f1cc | (ram, 0x69b6bc, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 36 | 0x69f1cc | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x65, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x65, 4) | inferred |
| 37 | 0x69f1cc | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x65, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x65, 4) | inferred |
| 38 | 0x69f1d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x69f1d0 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0... | inferred |
| 40 | 0x69f1d0 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0... | inferred |
| 41 | 0x69f1d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 42 | 0x69f1d4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 43 | 0x69f1d8 | if ((register, 0x108, 1)) goto (ram, 0x69f1f4, 1) |  | (ram, 0x69f1f4, 1), (register, 0x108, 1) | inferred |
| 44 | 0x69f1ec | *((unique, 0x10000160, 8)) = (const, 0x1e, 4) |  | (const, 0x1b1, 4), (unique, 0x10000160, 8), (const, 0x1e, 4) | exact |
| 45 | 0x69f1ec | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x82, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x82, 4) | inferred |
| 46 | 0x69f1ec | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x82, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x82, 4) | inferred |
| 47 | 0x69f1ec | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 48 | 0x69f1ec | (unique, 0x10000168, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0x10000168, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 49 | 0x69f1ec | *((unique, 0x10000168, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000168, 8), (const, 0xc8, 4) | exact |
| 50 | 0x69f1f0 | (ram, 0x698fa0, 8)((register, 0x4000, 8)) |  | (ram, 0x698fa0, 8), (register, 0x4000, 8) | inferred |
| 51 | 0x69f1f0 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x84, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x84, 4) | inferred |
| 52 | 0x69f1f0 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x84, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x84, 4) | inferred |
| 53 | 0x69f1f4 | (register, 0x4000, 4) = copy((const, 0x1e, 4)) | (register, 0x4000, 4) | (const, 0x1e, 4) | inferred |
| 54 | 0x69f1f4 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 55 | 0x69f1f4 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 56 | 0x69f1f8 | branch((ram, 0x69f2d4, 1)) |  | (ram, 0x69f2d4, 1) | inferred |
| 57 | 0x69f204 | return  |  | (const, 0x0, 8) | inferred |
| 58 | 0x69f204 | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 59 | 0x69f204 | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |
| 60 | 0x69f20c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x69f20c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 62 | 0x69f210 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x10000190, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x10000190, 4) | inferred |
| 63 | 0x69f210 | (unique, 0x10000190, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000190, 4) | (unique, 0x48f00, 4) | inferred |
| 64 | 0x69f214 | (unique, 0x31500, 1) = int_equal((ram, 0xa76936, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa76936, 1), (const, 0x0, 1) | inferred |
| 65 | 0x69f214 | if ((unique, 0x31500, 1)) goto (ram, 0x69f278, 1) |  | (ram, 0x69f278, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x69f218 | if ((register, 0x105, 1)) goto (ram, 0x69f24c, 1) |  | (ram, 0x69f24c, 1), (register, 0x105, 1) | inferred |
| 67 | 0x69f21c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x69f21c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 69 | 0x69f224 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 70 | 0x69f224 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xb4, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xb4, 4) | inferred |
| 71 | 0x69f224 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xb4, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xb4, 4) | inferred |
| 72 | 0x69f228 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x69f228 | if ((unique, 0x31600, 1)) goto (ram, 0x69f24c, 1) |  | (ram, 0x69f24c, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x69f22c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x69f22c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 76 | 0x69f230 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x69f230 | if ((unique, 0x31600, 1)) goto (ram, 0x69f24c, 1) |  | (ram, 0x69f24c, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x69f234 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x69f234 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 80 | 0x69f238 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 81 | 0x69f23c | if ((register, 0x108, 1)) goto (ram, 0x69f24c, 1) |  | (ram, 0x69f24c, 1), (register, 0x108, 1) | inferred |
| 82 | 0x69f248 | (ram, 0x69b6bc, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 83 | 0x69f248 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xcd, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xcd, 4) | inferred |
| 84 | 0x69f248 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xcd, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xcd, 4) | inferred |
| 85 | 0x69f24c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 86 | 0x69f24c | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0... | inferred |
| 87 | 0x69f24c | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0... | inferred |
| 88 | 0x69f24c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 89 | 0x69f250 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 90 | 0x69f254 | if ((register, 0x108, 1)) goto (ram, 0x69f270, 1) |  | (ram, 0x69f270, 1), (register, 0x108, 1) | inferred |
| 91 | 0x69f268 | *((unique, 0x10000170, 8)) = (const, 0x23, 4) |  | (const, 0x1b1, 4), (unique, 0x10000170, 8), (const, 0x23, 4) | exact |
| 92 | 0x69f268 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xe9, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xe9, 4) | inferred |
| 93 | 0x69f268 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xe9, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xe9, 4) | inferred |
| 94 | 0x69f268 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 95 | 0x69f268 | (unique, 0x10000178, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0x10000178, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 96 | 0x69f268 | *((unique, 0x10000178, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000178, 8), (const, 0xc8, 4) | exact |
| 97 | 0x69f26c | (ram, 0x698fa0, 8)((register, 0x4000, 8)) |  | (ram, 0x698fa0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x69f26c | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xeb, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xeb, 4) | inferred |
| 99 | 0x69f26c | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xeb, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xeb, 4) | inferred |
| 100 | 0x69f270 | (register, 0x4000, 4) = copy((const, 0x23, 4)) | (register, 0x4000, 4) | (const, 0x23, 4) | inferred |
| 101 | 0x69f270 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 102 | 0x69f270 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 103 | 0x69f274 | branch((ram, 0x69f2d4, 1)) |  | (ram, 0x69f2d4, 1) | inferred |
| 104 | 0x69f278 | if ((register, 0x105, 1)) goto (ram, 0x69f2ac, 1) |  | (ram, 0x69f2ac, 1), (register, 0x105, 1) | inferred |
| 105 | 0x69f27c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x69f27c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 107 | 0x69f284 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 108 | 0x69f284 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0xf5, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0xf5, 4) | inferred |
| 109 | 0x69f284 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0xf5, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0xf5, 4) | inferred |
| 110 | 0x69f288 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 111 | 0x69f288 | if ((unique, 0x31600, 1)) goto (ram, 0x69f2ac, 1) |  | (ram, 0x69f2ac, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x69f28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x69f28c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 114 | 0x69f290 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 115 | 0x69f290 | if ((unique, 0x31600, 1)) goto (ram, 0x69f2ac, 1) |  | (ram, 0x69f2ac, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x69f294 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x69f294 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 118 | 0x69f298 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 119 | 0x69f29c | if ((register, 0x108, 1)) goto (ram, 0x69f2ac, 1) |  | (ram, 0x69f2ac, 1), (register, 0x108, 1) | inferred |
| 120 | 0x69f2a8 | (ram, 0x69b6bc, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 121 | 0x69f2a8 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x10e, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x10e, 4) | inferred |
| 122 | 0x69f2a8 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x10e, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x10e, 4) | inferred |
| 123 | 0x69f2ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 124 | 0x69f2ac | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0... | inferred |
| 125 | 0x69f2ac | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0... | inferred |
| 126 | 0x69f2ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 127 | 0x69f2b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 128 | 0x69f2b4 | if ((register, 0x108, 1)) goto (ram, 0x69f2d0, 1) |  | (ram, 0x69f2d0, 1), (register, 0x108, 1) | inferred |
| 129 | 0x69f2c8 | *((unique, 0x10000180, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0x10000180, 8), (const, 0x16, 4) | exact |
| 130 | 0x69f2c8 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x12a, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x12a, 4) | inferred |
| 131 | 0x69f2c8 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x12a, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x12a, 4) | inferred |
| 132 | 0x69f2c8 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 133 | 0x69f2c8 | (unique, 0x10000188, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0x10000188, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 134 | 0x69f2c8 | *((unique, 0x10000188, 8)) = (const, 0xc8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000188, 8), (const, 0xc8, 4) | exact |
| 135 | 0x69f2cc | (ram, 0x698fa0, 8)((register, 0x4000, 8)) |  | (ram, 0x698fa0, 8), (register, 0x4000, 8) | inferred |
| 136 | 0x69f2cc | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x12c, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x12c, 4) | inferred |
| 137 | 0x69f2cc | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x12c, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x12c, 4) | inferred |
| 138 | 0x69f2d0 | (register, 0x4000, 4) = copy((const, 0x16, 4)) | (register, 0x4000, 4) | (const, 0x16, 4) | inferred |
| 139 | 0x69f2d0 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 140 | 0x69f2d0 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 141 | 0x69f2d4 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 142 | 0x69f2d4 | (ram, 0xa76935, 1) = phi((ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (ram, 0xa76935, 1), (ram, 0xa76935, 1) | inferred |
| 143 | 0x69f2d4 | (ram, 0xa76936, 1) = phi((ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (ram, 0xa76936, 1), (ram, 0xa76936, 1) | inferred |
| 144 | 0x69f2d8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 145 | 0x69f2d8 | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x8b, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x8b, 4) | inferred |
| 146 | 0x69f2d8 | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x8b, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x8b, 4) | inferred |
| 147 | 0x69f2dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x69f2dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 149 | 0x69f2ec | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 150 | 0x69f2ec | return  |  | (const, 0x0, 8) | inferred |
| 151 | 0x69f2ec | (ram, 0xa76935, 1) = indirect((ram, 0xa76935, 1), (const, 0x99, 4)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1), (const, 0x99, 4) | inferred |
| 152 | 0x69f2ec | (ram, 0xa76935, 1) = copy((ram, 0xa76935, 1)) | (ram, 0xa76935, 1) | (ram, 0xa76935, 1) | inferred |
| 153 | 0x69f2ec | (ram, 0xa76936, 1) = indirect((ram, 0xa76936, 1), (const, 0x99, 4)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1), (const, 0x99, 4) | inferred |
| 154 | 0x69f2ec | (ram, 0xa76936, 1) = copy((ram, 0xa76936, 1)) | (ram, 0xa76936, 1) | (ram, 0xa76936, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x69f158\n0x69f174"]
    BB1["Block 1\n0x69f178\n0x69f180"]
    BB2["Block 2\n0x69f1fc\n0x69f204"]
    BB3["Block 3\n0x69f184\n0x69f190"]
    BB4["Block 4\n0x69f208\n0x69f214"]
    BB5["Block 5\n0x69f278\n0x69f278"]
    BB6["Block 6\n0x69f27c\n0x69f288"]
    BB7["Block 7\n0x69f28c\n0x69f290"]
    BB8["Block 8\n0x69f294\n0x69f29c"]
    BB9["Block 9\n0x69f2a0\n0x69f2a8"]
    BB10["Block 10\n0x69f2ac\n0x69f2b4"]
    BB11["Block 11\n0x69f2b8\n0x69f2cc"]
    BB12["Block 12\n0x69f2d0\n0x69f2d0"]
    BB13["Block 13\n0x69f218\n0x69f218"]
    BB14["Block 14\n0x69f21c\n0x69f228"]
    BB15["Block 15\n0x69f22c\n0x69f230"]
    BB16["Block 16\n0x69f234\n0x69f23c"]
    BB17["Block 17\n0x69f240\n0x69f248"]
    BB18["Block 18\n0x69f24c\n0x69f254"]
    BB19["Block 19\n0x69f258\n0x69f26c"]
    BB20["Block 20\n0x69f270\n0x69f274"]
    BB21["Block 21\n0x69f194\n0x69f19c"]
    BB22["Block 22\n0x69f1a0\n0x69f1ac"]
    BB23["Block 23\n0x69f1b0\n0x69f1b4"]
    BB24["Block 24\n0x69f1b8\n0x69f1c0"]
    BB25["Block 25\n0x69f1c4\n0x69f1cc"]
    BB26["Block 26\n0x69f1d0\n0x69f1d8"]
    BB27["Block 27\n0x69f1dc\n0x69f1f0"]
    BB28["Block 28\n0x69f1f4\n0x69f1f8"]
    BB29["Block 29\n0x69f2d4\n0x69f2ec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB29
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f158 | 0x69f174 | 0 | 2 |
| 1 | 0x69f178 | 0x69f180 | 1 | 2 |
| 2 | 0x69f1fc | 0x69f204 | 2 | 0 |
| 3 | 0x69f184 | 0x69f190 | 1 | 2 |
| 4 | 0x69f208 | 0x69f214 | 1 | 2 |
| 5 | 0x69f278 | 0x69f278 | 1 | 2 |
| 6 | 0x69f27c | 0x69f288 | 1 | 2 |
| 7 | 0x69f28c | 0x69f290 | 1 | 2 |
| 8 | 0x69f294 | 0x69f29c | 1 | 2 |
| 9 | 0x69f2a0 | 0x69f2a8 | 1 | 1 |
| 10 | 0x69f2ac | 0x69f2b4 | 5 | 2 |
| 11 | 0x69f2b8 | 0x69f2cc | 1 | 1 |
| 12 | 0x69f2d0 | 0x69f2d0 | 2 | 1 |
| 13 | 0x69f218 | 0x69f218 | 1 | 2 |
| 14 | 0x69f21c | 0x69f228 | 1 | 2 |
| 15 | 0x69f22c | 0x69f230 | 1 | 2 |
| 16 | 0x69f234 | 0x69f23c | 1 | 2 |
| 17 | 0x69f240 | 0x69f248 | 1 | 1 |
| 18 | 0x69f24c | 0x69f254 | 5 | 2 |
| 19 | 0x69f258 | 0x69f26c | 1 | 1 |
| 20 | 0x69f270 | 0x69f274 | 2 | 1 |
| 21 | 0x69f194 | 0x69f19c | 1 | 2 |
| 22 | 0x69f1a0 | 0x69f1ac | 1 | 2 |
| 23 | 0x69f1b0 | 0x69f1b4 | 1 | 2 |
| 24 | 0x69f1b8 | 0x69f1c0 | 1 | 2 |
| 25 | 0x69f1c4 | 0x69f1cc | 1 | 1 |
| 26 | 0x69f1d0 | 0x69f1d8 | 5 | 2 |
| 27 | 0x69f1dc | 0x69f1f0 | 1 | 1 |
| 28 | 0x69f1f4 | 0x69f1f8 | 2 | 1 |
| 29 | 0x69f2d4 | 0x69f2ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x69f158\n0x69f177"]
    BB1["Block 1\n0x69f178\n0x69f183"]
    BB2["Block 2\n0x69f184\n0x69f193"]
    BB3["Block 3\n0x69f194\n0x69f19f"]
    BB4["Block 4\n0x69f1a0\n0x69f1af"]
    BB5["Block 5\n0x69f1b0\n0x69f1b7"]
    BB6["Block 6\n0x69f1b8\n0x69f1c3"]
    BB7["Block 7\n0x69f1c4\n0x69f1cf"]
    BB8["Block 8\n0x69f1d0\n0x69f1db"]
    BB9["Block 9\n0x69f1dc\n0x69f1f3"]
    BB10["Block 10\n0x69f1f4\n0x69f1fb"]
    BB11["Block 11\n0x69f1fc\n0x69f207"]
    BB12["Block 12\n0x69f208\n0x69f217"]
    BB13["Block 13\n0x69f218\n0x69f21b"]
    BB14["Block 14\n0x69f21c\n0x69f22b"]
    BB15["Block 15\n0x69f22c\n0x69f233"]
    BB16["Block 16\n0x69f234\n0x69f23f"]
    BB17["Block 17\n0x69f240\n0x69f24b"]
    BB18["Block 18\n0x69f24c\n0x69f257"]
    BB19["Block 19\n0x69f258\n0x69f26f"]
    BB20["Block 20\n0x69f270\n0x69f277"]
    BB21["Block 21\n0x69f278\n0x69f27b"]
    BB22["Block 22\n0x69f27c\n0x69f28b"]
    BB23["Block 23\n0x69f28c\n0x69f293"]
    BB24["Block 24\n0x69f294\n0x69f29f"]
    BB25["Block 25\n0x69f2a0\n0x69f2ab"]
    BB26["Block 26\n0x69f2ac\n0x69f2b7"]
    BB27["Block 27\n0x69f2b8\n0x69f2cf"]
    BB28["Block 28\n0x69f2d0\n0x69f2d3"]
    BB29["Block 29\n0x69f2d4\n0x69f2ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB29
    BB12 -->|"CONDITIONAL JUMP"| BB21
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB29
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69f158 | 0x69f177 | 8 |
| 1 | 0x69f178 | 0x69f183 | 3 |
| 2 | 0x69f184 | 0x69f193 | 4 |
| 3 | 0x69f194 | 0x69f19f | 3 |
| 4 | 0x69f1a0 | 0x69f1af | 4 |
| 5 | 0x69f1b0 | 0x69f1b7 | 2 |
| 6 | 0x69f1b8 | 0x69f1c3 | 3 |
| 7 | 0x69f1c4 | 0x69f1cf | 3 |
| 8 | 0x69f1d0 | 0x69f1db | 3 |
| 9 | 0x69f1dc | 0x69f1f3 | 6 |
| 10 | 0x69f1f4 | 0x69f1fb | 2 |
| 11 | 0x69f1fc | 0x69f207 | 3 |
| 12 | 0x69f208 | 0x69f217 | 4 |
| 13 | 0x69f218 | 0x69f21b | 1 |
| 14 | 0x69f21c | 0x69f22b | 4 |
| 15 | 0x69f22c | 0x69f233 | 2 |
| 16 | 0x69f234 | 0x69f23f | 3 |
| 17 | 0x69f240 | 0x69f24b | 3 |
| 18 | 0x69f24c | 0x69f257 | 3 |
| 19 | 0x69f258 | 0x69f26f | 6 |
| 20 | 0x69f270 | 0x69f277 | 2 |
| 21 | 0x69f278 | 0x69f27b | 1 |
| 22 | 0x69f27c | 0x69f28b | 4 |
| 23 | 0x69f28c | 0x69f293 | 2 |
| 24 | 0x69f294 | 0x69f29f | 3 |
| 25 | 0x69f2a0 | 0x69f2ab | 3 |
| 26 | 0x69f2ac | 0x69f2b7 | 3 |
| 27 | 0x69f2b8 | 0x69f2cf | 6 |
| 28 | 0x69f2d0 | 0x69f2d3 | 1 |
| 29 | 0x69f2d4 | 0x69f2ef | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 4 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 13 | 18 |
| 18 | 19 |
| 18 | 20 |
| 3 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 26 | 27 |
| 26 | 28 |
| 3 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x69b6bc, 8) |
| global_write | addr: (unique, 0x10000160, 8) |
| global_write | addr: (unique, 0x10000168, 8) |
| call_arg | callee: (ram, 0x698fa0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x69b6bc, 8) |
| global_write | addr: (unique, 0x10000170, 8) |
| global_write | addr: (unique, 0x10000178, 8) |
| call_arg | callee: (ram, 0x698fa0, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x69b6bc, 8) |
| global_write | addr: (unique, 0x10000180, 8) |
| global_write | addr: (unique, 0x10000188, 8) |
| call_arg | callee: (ram, 0x698fa0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GiveWeaponWhenJoiningGang["GiveWeaponWhenJoiningGang"]
    GiveWeaponWhenJoiningGang_caller["GiveWeaponWhenJoiningGang"]
    GiveWeaponWhenJoiningGang_caller --> GiveWeaponWhenJoiningGang
    GetTaskHold_callee["GetTaskHold"]
    GiveWeaponWhenJoiningGang -->|"call"| GetTaskHold_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    GiveWeaponWhenJoiningGang -->|"call"| DropEntityThatThisPedIsHolding_callee
    RequestDelayedWeapon_callee["RequestDelayedWeapon"]
    GiveWeaponWhenJoiningGang -->|"call"| RequestDelayedWeapon_callee
    GetTaskHold_callee["GetTaskHold"]
    GiveWeaponWhenJoiningGang -->|"call"| GetTaskHold_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    GiveWeaponWhenJoiningGang -->|"call"| DropEntityThatThisPedIsHolding_callee
    RequestDelayedWeapon_callee["RequestDelayedWeapon"]
    GiveWeaponWhenJoiningGang -->|"call"| RequestDelayedWeapon_callee
    GetTaskHold_callee["GetTaskHold"]
    GiveWeaponWhenJoiningGang -->|"call"| GetTaskHold_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    GiveWeaponWhenJoiningGang -->|"call"| DropEntityThatThisPedIsHolding_callee
    RequestDelayedWeapon_callee["RequestDelayedWeapon"]
    GiveWeaponWhenJoiningGang -->|"call"| RequestDelayedWeapon_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveWeaponWhenJoiningGang -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    GiveWeaponWhenJoiningGang -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveWeaponWhenJoiningGang` | `CPed` | `0x330d60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x69f1a8` | No | Yes | GetTaskHold |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` | `0x69f1cc` | No | No |  |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` | `0x69f1f0` | No | No |  |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x69f224` | No | Yes | GetTaskHold |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` | `0x69f248` | No | No |  |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` | `0x69f26c` | No | No |  |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x69f284` | No | Yes | GetTaskHold |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` | `0x69f2a8` | No | No |  |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` | `0x69f2cc` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69f2d8` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69f2ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949760` | — | — | DATA | No | Yes |
| `0x330d6c` | CPed::GiveWeaponWhenJoiningGang | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce60` | — | — | INDIRECTION | No | Yes |
| `0x8e2f20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::GiveWeaponWhenJoiningGang | CPed | WRITE | Yes | Yes |

## Class Context: `CPed`

```mermaid
classDiagram
    class CPed {
        CPhysical super_CPhysical
        CAEPedAudioEntity m_PedAudioEntity
        undefined ?
        undefined ?
        undefined ?
        UseFreeAimMagnetize()
        ReplaceWeaponForScriptedCutscene()
        DisablePedSpeechForScriptSpeech()
        GetWeaponSkill()
        AttachPedToBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x931f20`
