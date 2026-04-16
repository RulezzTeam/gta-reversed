# Function: `GiveWeaponAtStartOfFight`

> **Qualified Name:** `CPed::GiveWeaponAtStartOfFight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69efb4` |
| **Signature** | `void GiveWeaponAtStartOfFight(CPed * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPed` |
| **Class** | `CPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x69efb4` .. `0x69f157` |

## Function Metadata

**Comment:**

Ped.cpp:9258
DWARF DIE: d5ad44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void GiveWeaponAtStartOfFight(CPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69efb4
 * Qualified namespace: CPed
 * Class / struct (namespace): CPed
 * Signature: void GiveWeaponAtStartOfFight(CPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskHold @ 0x31f5d0 | CPedIntelligence
 * CALLEE: DropEntityThatThisPedIsHolding @ 0x69b6bc | CPed
 * CALLEE: RequestDelayedWeapon @ 0x698fa0 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: SetCurrentWeapon @ 0x69b7b0 | CPed
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: uint | uint
 * TYPE: ushort | ushort
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Ped.cpp:9258
   DWARF DIE: d5ad44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void GiveWeaponAtStartOfFight(CPed * this) */

void __thiscall CPed::GiveWeaponAtStartOfFight(CPed *this)

{
  uint uVar1;
  CTaskSimpleHoldEntity *pCVar2;
  CWeaponInfo *pCVar3;
  ushort uVar4;
  
  if (this->CharCreatedBy == '\x02') {
    return;
  }
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (this->m_WeaponSlots[this->m_nCurrentWeapon].m_eWeaponType != WEAPONTYPE_UNARMED) {
    return;
  }
  if (0x16 < (uint)this->m_nPedType) {
    return;
  }
  uVar1 = 1 << (ulong)(this->m_nPedType & 0x1f);
  if ((uVar1 & 0x1ff80) == 0) {
    if ((uVar1 & 0x520000) == 0) {
      return;
    }
    uVar4 = (this->super_CPhysical).super_CEntity.RandomSeed;
    if (((uVar4 & 0x3f8) < 200) && (this->m_eDelayedWeapon == WEAPONTYPE_UNIDENTIFIED)) {
                    /* Begin: inline void GiveDelayedWeapon(CPed * this, eWeaponType weaponType,
                       UInt32 ammo)
                       Begin: lexical_block_5_0
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
      pCVar2 = CPedIntelligence::GetTaskHold(this->m_pPedIntelligence,false);
      if ((pCVar2 != (CTaskSimpleHoldEntity *)0x0) &&
         ((pCVar2->m_pHoldEntity != (CEntity *)0x0 && (pCVar2->m_nBoneId == '\x06')))) {
        DropEntityThatThisPedIsHolding(this,'\x01');
      }
      if (this->m_eDelayedWeapon == WEAPONTYPE_UNIDENTIFIED) {
        this->m_eDelayedWeapon = WEAPONTYPE_KNIFE;
        this->m_delayedAmmo = 0x32;
        RequestDelayedWeapon(this);
      }
      pCVar3 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_KNIFE,'\x01');
      SetCurrentWeapon(this,pCVar3->m_nWeaponSlot);
      uVar4 = (this->super_CPhysical).super_CEntity.RandomSeed;
    }
    if (399 < (uVar4 & 0x3f0)) {
      return;
    }
    if (this->m_eDelayedWeapon != WEAPONTYPE_UNIDENTIFIED) {
      return;
    }
                    /* Begin: inline bool IsPlayer(CPed * this) */
    if (1 < (uint)this->m_nPedType) goto LAB_0069f024;
  }
  else {
    if (399 < ((this->super_CPhysical).super_CEntity.RandomSeed & 0x3f0)) {
      return;
    }
    if (this->m_eDelayedWeapon != WEAPONTYPE_UNIDENTIFIED) {
      return;
    }
LAB_0069f024:
                    /* Begin: inline void GiveDelayedWeapon(CPed * this, eWeaponType weaponType,
                       UInt32 ammo)
                       Begin: lexical_block_4_0
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
    pCVar2 = CPedIntelligence::GetTaskHold(this->m_pPedIntelligence,false);
    if (((pCVar2 != (CTaskSimpleHoldEntity *)0x0) && (pCVar2->m_pHoldEntity != (CEntity *)0x0)) &&
       (pCVar2->m_nBoneId == '\x06')) {
      DropEntityThatThisPedIsHolding(this,'\x01');
    }
    if (this->m_eDelayedWeapon != WEAPONTYPE_UNIDENTIFIED) goto LAB_0069f138;
  }
  this->m_eDelayedWeapon = WEAPONTYPE_PISTOL;
  this->m_delayedAmmo = 0x32;
  RequestDelayedWeapon(this);
LAB_0069f138:
  pCVar3 = CWeaponInfo::GetWeaponInfo(WEAPONTYPE_PISTOL,'\x01');
  SetCurrentWeapon(this,pCVar3->m_nWeaponSlot);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69efc4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x69efc4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69efc8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 3 | `0x69efcc` | **CBRANCH** | `` | `(ram, 0x69efe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x69efd0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x69efd0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x69efd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x69efd8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001b5, 8)` | Load value from memory address |
| 8 | `0x69efd8` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x69efd8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x69efd8` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69efdc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 12 | `0x69efdc` | **CBRANCH** | `` | `(ram, 0x69efec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x69efe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 14 | `0x69efe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x69efe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x69efe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 17 | `0x69efe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x69efe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x69efe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 20 | `0x69efe8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 21 | `0x69efec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x69efec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69eff4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x16, 4), (unique, 0x100001f5, 4)` | Unsigned integer less-than (<) |
| 24 | `0x69eff4` | **CBRANCH** | `` | `(ram, 0x69efe0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x69eff4` | **CAST** | `(unique, 0x100001f5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 26 | `0x69effc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 27 | `0x69effc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 28 | `0x69effc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 29 | `0x69f000` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x1ff80, 4)` | Bitwise AND |
| 30 | `0x69f004` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x69f004` | **CBRANCH** | `` | `(ram, 0x69f064, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x69f008` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 33 | `0x69f008` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x69f008` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x69f008` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000185, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x69f00c` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x3f0, 2)` | Bitwise AND |
| 37 | `0x69f014` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x18f, 2), (unique, 0x24300, 2)` | Unsigned integer less-than (<) |
| 38 | `0x69f014` | **CBRANCH** | `` | `(ram, 0x69efe0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x69f018` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x69f018` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x69f01c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 42 | `0x69f020` | **CBRANCH** | `` | `(ram, 0x69efe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x69f024` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x69f024` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69f02c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 46 | `0x69f030` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x69f030` | **CBRANCH** | `` | `(ram, 0x69f054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x69f034` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x69f034` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x69f038` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x69f038` | **CBRANCH** | `` | `(ram, 0x69f054, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x69f03c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x69f03c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x69f040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 55 | `0x69f044` | **CBRANCH** | `` | `(ram, 0x69f054, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 56 | `0x69f050` | **CALL** | `` | `(ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 57 | `0x69f054` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x69f054` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x69f058` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 60 | `0x69f05c` | **CBRANCH** | `` | `(ram, 0x69f120, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x69f068` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x520000, 4)` | Bitwise AND |
| 62 | `0x69f06c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 63 | `0x69f06c` | **CBRANCH** | `` | `(ram, 0x69efe0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x69f070` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 65 | `0x69f070` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x69f070` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x10000105, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x69f070` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000195, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x69f074` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4a500, 2), (const, 0x3f8, 2)` | Bitwise AND |
| 69 | `0x69f07c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 2), (const, 0xc8, 2)` | Unsigned integer less-than (<) |
| 70 | `0x69f07c` | **CBRANCH** | `` | `(ram, 0x69f0fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 71 | `0x69f080` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x69f080` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x69f084` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 74 | `0x69f088` | **CBRANCH** | `` | `(ram, 0x69f0fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x69f08c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x69f08c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x69f094` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 78 | `0x69f098` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 79 | `0x69f098` | **CBRANCH** | `` | `(ram, 0x69f0bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 80 | `0x69f09c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x69f09c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x69f0a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x69f0a0` | **CBRANCH** | `` | `(ram, 0x69f0bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x69f0a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 85 | `0x69f0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x69f0a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer equality comparison (==) |
| 87 | `0x69f0ac` | **CBRANCH** | `` | `(ram, 0x69f0bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x69f0b8` | **CALL** | `` | `(ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 89 | `0x69f0bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x69f0bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69f0c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 92 | `0x69f0c4` | **CBRANCH** | `` | `(ram, 0x69f0e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x69f0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x4, 4)` | Store value to memory address |
| 94 | `0x69f0d8` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x69f0d8` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69f0d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x32, 4)` | Store value to memory address |
| 97 | `0x69f0dc` | **CALL** | `` | `(ram, 0x698fa0, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x69f0e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x4, 4), (const, 0x1, 1)` | Direct function call |
| 99 | `0x69f0ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x69f0ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x69f0f4` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 102 | `0x69f0f8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x69f0f8` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x69f0f8` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000014d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x69f0f8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100001a5, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x69f0fc` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x69f0fc` | **INT_AND** | `(unique, 0x24300, 2)` | `(register, 0x4040, 2), (const, 0x3f0, 2)` | Bitwise AND |
| 108 | `0x69f104` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x18f, 2), (unique, 0x24300, 2)` | Unsigned integer less-than (<) |
| 109 | `0x69f104` | **CBRANCH** | `` | `(ram, 0x69efe0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 110 | `0x69f108` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x69f108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x69f10c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer inequality comparison (!=) |
| 113 | `0x69f110` | **CBRANCH** | `` | `(ram, 0x69efe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x69f114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x69f114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x69f118` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x100001f9, 4)` | Unsigned integer less-than (<) |
| 117 | `0x69f118` | **CAST** | `(unique, 0x100001f9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 118 | `0x69f11c` | **CBRANCH** | `` | `(ram, 0x69f024, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 119 | `0x69f130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x16, 4)` | Store value to memory address |
| 120 | `0x69f130` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x8d4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x69f130` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x8d8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x69f130` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x32, 4)` | Store value to memory address |
| 123 | `0x69f134` | **CALL** | `` | `(ram, 0x698fa0, 8), (register, 0x4000, 8)` | Direct function call |
| 124 | `0x69f140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (const, 0x16, 4), (const, 0x1, 1)` | Direct function call |
| 125 | `0x69f144` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 126 | `0x69f144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x69f154` | **CALL** | `` | `(ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 128 | `0x69f154` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (register, 0x4000, 8) | ? | — | 239 | 914 | 675 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 121 | 907 | 786 |
| uVar1 | (unique, 0x4f200, 4) | ? | — | 77 | 197 | 120 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 202 | 888 | 686 |
| uVar4 | (unique, 0x4a500, 2) | ? | — | 306 | 884 | 578 |
| uVar4 | (register, 0x4040, 2) | ? | — | 884 | 885 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 298 | 917 | 619 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 165 | 923 | 758 |
| this | (register, 0x4000, 8) | ? | — | 146 | 946 | 800 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 2) | 0x69f0fc | INT_AND@0x69f0fc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 48

## Decompiler AST

Nodes: 293 | Edges: 292

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69efb4 | — |
| block_1 | BlockNode | B1 | 0x69efe0 | — |
| block_2 | BlockNode | B2 | 0x69efd0 | — |
| block_3 | BlockNode | B3 | 0x69efe0 | — |
| block_4 | BlockNode | B4 | 0x69efec | — |
| block_5 | BlockNode | B5 | 0x69efe0 | — |
| block_6 | BlockNode | B6 | 0x69eff8 | — |
| block_7 | BlockNode | B7 | 0x69f064 | — |
| block_8 | BlockNode | B8 | 0x69efe0 | — |
| block_9 | BlockNode | B9 | 0x69f070 | — |
| block_10 | BlockNode | B10 | 0x69f080 | — |
| block_11 | BlockNode | B11 | 0x69f08c | — |
| block_12 | BlockNode | B12 | 0x69f09c | — |
| block_13 | BlockNode | B13 | 0x69f0a4 | — |
| block_14 | BlockNode | B14 | 0x69f0b0 | — |
| block_15 | BlockNode | B15 | 0x69f0bc | — |
| block_16 | BlockNode | B16 | 0x69f0c8 | — |
| block_17 | BlockNode | B17 | 0x69f0e0 | — |
| block_18 | BlockNode | B18 | 0x69f0fc | — |
| block_19 | BlockNode | B19 | 0x69efe0 | — |
| block_20 | BlockNode | B20 | 0x69f108 | — |
| block_21 | BlockNode | B21 | 0x69efe0 | — |
| block_22 | BlockNode | B22 | 0x69f114 | — |
| block_23 | BlockNode | B23 | 0x69f008 | — |
| block_24 | BlockNode | B24 | 0x69efe0 | — |
| block_25 | BlockNode | B25 | 0x69f018 | — |
| block_26 | BlockNode | B26 | 0x69efe0 | — |
| block_27 | BlockNode | B27 | 0x69f024 | — |
| block_28 | BlockNode | B28 | 0x69f034 | — |
| block_29 | BlockNode | B29 | 0x69f03c | — |
| block_30 | BlockNode | B30 | 0x69f048 | — |
| block_31 | BlockNode | B31 | 0x69f054 | — |
| block_32 | BlockNode | B32 | 0x69f120 | — |
| block_33 | BlockNode | B33 | 0x69f138 | — |
| stmt_0 | StmtNode | load | 0x69efc4 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69efc4 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x548, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x69efc8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x69efcc | 3 |
| expr_7 | ExprNode | None (ram, 0x69efe0, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x69efd0 | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69efd0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x69efd0 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8dc, 8) | — | — |
| stmt_14 | StmtNode | load | 0x69efd8 | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001b5, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x69efd8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b5, 8) (register, 0x4000, 8), (const, 0x730, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69efd8 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x69efd8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b5, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69efdc | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x69efdc | 12 |
| expr_25 | ExprNode | None (ram, 0x69efec, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | return | 0x69efe8 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x69efe8 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | return | 0x69efe8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | return | 0x69efe8 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | return | 0x69efe8 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | return | 0x69efe8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | return | 0x69efe8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | return | 0x69efe8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x69efec | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69efec | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69eff4 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0x16, 4), (unique, 0x100001f5, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x69eff4 | 24 |
| expr_49 | ExprNode | None (ram, 0x69efe0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x69eff4 | 25 |
| expr_51 | ExprNode | (unique, 0x100001f5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x69effc | 26 |
| expr_53 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x69effc | 27 |
| expr_55 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x69effc | 28 |
| expr_57 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x69f000 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x1ff80, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x69f004 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x69f004 | 31 |
| expr_63 | ExprNode | None (ram, 0x69f064, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x69f008 | 32 |
| expr_65 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69f008 | 33 |
| expr_67 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x69f008 | 34 |
| expr_69 | ExprNode | (unique, 0x10000185, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x69f008 | 35 |
| expr_71 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000185, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x69f00c | 36 |
| expr_73 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x3f0, 2) | — | — |
| stmt_74 | StmtNode | assignment | 0x69f014 | 37 |
| expr_75 | ExprNode | (unique, 0x1d00, 1) (const, 0x18f, 2), (unique, 0x24300, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x69f014 | 38 |
| expr_77 | ExprNode | None (ram, 0x69efe0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_78 | StmtNode | load | 0x69f018 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x69f018 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x69f01c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x69f020 | 42 |
| expr_85 | ExprNode | None (ram, 0x69efe0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x69f024 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69f024 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_90 | StmtNode | call | 0x69f02c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x69f030 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x69f030 | 47 |
| expr_95 | ExprNode | None (ram, 0x69f054, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x69f034 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x69f034 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x69f038 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x69f038 | 51 |
| expr_103 | ExprNode | None (ram, 0x69f054, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x69f03c | 52 |
| expr_105 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x69f03c | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69f040 | 54 |
| expr_109 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x69f044 | 55 |
| expr_111 | ExprNode | None (ram, 0x69f054, 1), (register, 0x108, 1) | — | — |
| stmt_112 | StmtNode | call | 0x69f050 | 56 |
| expr_113 | ExprNode | None (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | load | 0x69f054 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x69f054 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69f058 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x69f05c | 60 |
| expr_121 | ExprNode | None (ram, 0x69f120, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x69f068 | 61 |
| expr_123 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x520000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x69f06c | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x69f06c | 63 |
| expr_127 | ExprNode | None (ram, 0x69efe0, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | load | 0x69f070 | 64 |
| expr_129 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x69f070 | 65 |
| expr_131 | ExprNode | (unique, 0x10000105, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x69f070 | 66 |
| expr_133 | ExprNode | (unique, 0x10000195, 8) (unique, 0x10000105, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x69f070 | 67 |
| expr_135 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000195, 8), (const, 0x30, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x69f074 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 2) (unique, 0x4a500, 2), (const, 0x3f8, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x69f07c | 69 |
| expr_139 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 2), (const, 0xc8, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x69f07c | 70 |
| expr_141 | ExprNode | None (ram, 0x69f0fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_142 | StmtNode | load | 0x69f080 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69f080 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x69f084 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x69f088 | 74 |
| expr_149 | ExprNode | None (ram, 0x69f0fc, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | load | 0x69f08c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69f08c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_154 | StmtNode | call | 0x69f094 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x69f098 | 78 |
| expr_157 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x69f098 | 79 |
| expr_159 | ExprNode | None (ram, 0x69f0bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_160 | StmtNode | load | 0x69f09c | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x69f09c | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69f0a0 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x69f0a0 | 83 |
| expr_167 | ExprNode | None (ram, 0x69f0bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x69f0a4 | 84 |
| expr_169 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69f0a4 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69f0a8 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x69f0ac | 87 |
| expr_175 | ExprNode | None (ram, 0x69f0bc, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | call | 0x69f0b8 | 88 |
| expr_177 | ExprNode | None (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_178 | StmtNode | load | 0x69f0bc | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69f0bc | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69f0c0 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x69f0c4 | 92 |
| expr_185 | ExprNode | None (ram, 0x69f0e0, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | store | 0x69f0d8 | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x69f0d8 | 94 |
| expr_189 | ExprNode | (unique, 0x100001d5, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69f0d8 | 95 |
| expr_191 | ExprNode | (unique, 0x100001dd, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_192 | StmtNode | store | 0x69f0d8 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x32, 4) | — | — |
| stmt_194 | StmtNode | call | 0x69f0dc | 97 |
| expr_195 | ExprNode | None (ram, 0x698fa0, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | call | 0x69f0e8 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x4, 4), (const, 0x1, 1) | — | — |
| stmt_198 | StmtNode | load | 0x69f0ec | 99 |
| expr_199 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69f0ec | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | call | 0x69f0f4 | 101 |
| expr_203 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_204 | StmtNode | load | 0x69f0f8 | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69f0f8 | 103 |
| expr_207 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x69f0f8 | 104 |
| expr_209 | ExprNode | (unique, 0x100001a5, 8) (unique, 0x1000014d, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x69f0f8 | 105 |
| expr_211 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100001a5, 8), (const, 0x30, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x69f0fc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x... | — | — |
| stmt_214 | StmtNode | assignment | 0x69f0fc | 107 |
| expr_215 | ExprNode | (unique, 0x24300, 2) (register, 0x4040, 2), (const, 0x3f0, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x69f104 | 108 |
| expr_217 | ExprNode | (unique, 0x1d00, 1) (const, 0x18f, 2), (unique, 0x24300, 2) | — | — |
| stmt_218 | StmtNode | branch | 0x69f104 | 109 |
| expr_219 | ExprNode | None (ram, 0x69efe0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_220 | StmtNode | load | 0x69f108 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69f108 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x69f10c | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x69f110 | 113 |
| expr_227 | ExprNode | None (ram, 0x69efe0, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x69f114 | 114 |
| expr_229 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x69f114 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x69f118 | 116 |
| expr_233 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x100001f9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x69f118 | 117 |
| expr_235 | ExprNode | (unique, 0x100001f9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x69f11c | 118 |
| expr_237 | ExprNode | None (ram, 0x69f024, 1), (register, 0x105, 1) | — | — |
| stmt_238 | StmtNode | store | 0x69f130 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x16, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x69f130 | 120 |
| expr_241 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x8d4, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x69f130 | 121 |
| expr_243 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x8d8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x69f130 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x32, 4) | — | — |
| stmt_246 | StmtNode | call | 0x69f134 | 123 |
| expr_247 | ExprNode | None (ram, 0x698fa0, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | call | 0x69f140 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (const, 0x16, 4), (const, 0x1, 1) | — | — |
| stmt_250 | StmtNode | load | 0x69f144 | 125 |
| expr_251 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x69f144 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_254 | StmtNode | call | 0x69f154 | 127 |
| expr_255 | ExprNode | None (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_256 | StmtNode | return | 0x69f154 | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69efc4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x69efc4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x548, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x548, 8) | inferred |
| 2 | 0x69efc8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 3 | 0x69efcc | if ((register, 0x108, 1)) goto (ram, 0x69efe0, 1) |  | (ram, 0x69efe0, 1), (register, 0x108, 1) | inferred |
| 4 | 0x69efd0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x69efd0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x69efd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8dc, 8) | inferred |
| 7 | 0x69efd8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001b5, 8) | exact |
| 8 | 0x69efd8 | (unique, 0x100000b5, 8) = ptrsub((register, 0x4000, 8), (const, 0x730, 8)) | (unique, 0x100000b5, 8) | (register, 0x4000, 8), (const, 0x730, 8) | inferred |
| 9 | 0x69efd8 | (unique, 0xc000, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b5, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x69efd8 | (unique, 0x100001b5, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x69efdc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 12 | 0x69efdc | if ((unique, 0x31500, 1)) goto (ram, 0x69efec, 1) |  | (ram, 0x69efec, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x69efe8 | return  |  | (const, 0x0, 8) | inferred |
| 14 | 0x69efe8 | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x69efe8 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x69efe8 | return  |  | (const, 0x0, 8) | inferred |
| 17 | 0x69efe8 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x69efe8 | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x69efe8 | return  |  | (const, 0x0, 8) | inferred |
| 20 | 0x69efe8 | return  |  | (const, 0x0, 8) | inferred |
| 21 | 0x69efec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x69efec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 23 | 0x69eff4 | (unique, 0x1d00, 1) = int_less((const, 0x16, 4), (unique, 0x100001f5, 4)) | (unique, 0x1d00, 1) | (const, 0x16, 4), (unique, 0x100001f5, 4) | inferred |
| 24 | 0x69eff4 | if ((unique, 0x1d00, 1)) goto (ram, 0x69efe0, 1) |  | (ram, 0x69efe0, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x69eff4 | (unique, 0x100001f5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001f5, 4) | (unique, 0x48f00, 4) | inferred |
| 26 | 0x69effc | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 27 | 0x69effc | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 28 | 0x69effc | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 29 | 0x69f000 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x1ff80, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x1ff80, 4) | inferred |
| 30 | 0x69f004 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 31 | 0x69f004 | if ((unique, 0x31500, 1)) goto (ram, 0x69f064, 1) |  | (ram, 0x69f064, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x69f008 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 33 | 0x69f008 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x69f008 | (unique, 0x10000185, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 35 | 0x69f008 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000185, 8), (const, 0x30, 8) | inferred |
| 36 | 0x69f00c | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x3f0, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x3f0, 2) | inferred |
| 37 | 0x69f014 | (unique, 0x1d00, 1) = int_less((const, 0x18f, 2), (unique, 0x24300, 2)) | (unique, 0x1d00, 1) | (const, 0x18f, 2), (unique, 0x24300, 2) | inferred |
| 38 | 0x69f014 | if ((unique, 0x1d00, 1)) goto (ram, 0x69efe0, 1) |  | (ram, 0x69efe0, 1), (unique, 0x1d00, 1) | inferred |
| 39 | 0x69f018 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x69f018 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 41 | 0x69f01c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 42 | 0x69f020 | if ((register, 0x108, 1)) goto (ram, 0x69efe0, 1) |  | (ram, 0x69efe0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x69f024 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x69f024 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 45 | 0x69f02c | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 46 | 0x69f030 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x69f030 | if ((unique, 0x31600, 1)) goto (ram, 0x69f054, 1) |  | (ram, 0x69f054, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x69f034 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x69f034 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 50 | 0x69f038 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x69f038 | if ((unique, 0x31600, 1)) goto (ram, 0x69f054, 1) |  | (ram, 0x69f054, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x69f03c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x69f03c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 54 | 0x69f040 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 55 | 0x69f044 | if ((register, 0x108, 1)) goto (ram, 0x69f054, 1) |  | (ram, 0x69f054, 1), (register, 0x108, 1) | inferred |
| 56 | 0x69f050 | (ram, 0x69b6bc, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 57 | 0x69f054 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x69f054 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 59 | 0x69f058 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 60 | 0x69f05c | if ((register, 0x108, 1)) goto (ram, 0x69f120, 1) |  | (ram, 0x69f120, 1), (register, 0x108, 1) | inferred |
| 61 | 0x69f068 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x520000, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x520000, 4) | inferred |
| 62 | 0x69f06c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 63 | 0x69f06c | if ((unique, 0x31500, 1)) goto (ram, 0x69efe0, 1) |  | (ram, 0x69efe0, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x69f070 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 65 | 0x69f070 | (unique, 0x10000105, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000105, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x69f070 | (unique, 0x10000195, 8) = ptrsub((unique, 0x10000105, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x10000105, 8), (const, 0x0, 8) | inferred |
| 67 | 0x69f070 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000195, 8), (const, 0x30, 8) | inferred |
| 68 | 0x69f074 | (unique, 0x24300, 2) = int_and((unique, 0x4a500, 2), (const, 0x3f8, 2)) | (unique, 0x24300, 2) | (unique, 0x4a500, 2), (const, 0x3f8, 2) | inferred |
| 69 | 0x69f07c | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 2), (const, 0xc8, 2)) | (unique, 0x1d00, 1) | (unique, 0x24300, 2), (const, 0xc8, 2) | inferred |
| 70 | 0x69f07c | if ((unique, 0x1d00, 1)) goto (ram, 0x69f0fc, 1) |  | (ram, 0x69f0fc, 1), (unique, 0x1d00, 1) | inferred |
| 71 | 0x69f080 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x69f080 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 73 | 0x69f084 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 74 | 0x69f088 | if ((register, 0x108, 1)) goto (ram, 0x69f0fc, 1) |  | (ram, 0x69f0fc, 1), (register, 0x108, 1) | inferred |
| 75 | 0x69f08c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x69f08c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 77 | 0x69f094 | (register, 0x4000, 8) = (ram, 0x31f5d0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31f5d0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 78 | 0x69f098 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x69f098 | if ((unique, 0x31600, 1)) goto (ram, 0x69f0bc, 1) |  | (ram, 0x69f0bc, 1), (unique, 0x31600, 1) | inferred |
| 80 | 0x69f09c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x69f09c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 82 | 0x69f0a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x69f0a0 | if ((unique, 0x31600, 1)) goto (ram, 0x69f0bc, 1) |  | (ram, 0x69f0bc, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x69f0a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 85 | 0x69f0a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 86 | 0x69f0a8 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 87 | 0x69f0ac | if ((register, 0x108, 1)) goto (ram, 0x69f0bc, 1) |  | (ram, 0x69f0bc, 1), (register, 0x108, 1) | inferred |
| 88 | 0x69f0b8 | (ram, 0x69b6bc, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x69b6bc, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 89 | 0x69f0bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x69f0bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 91 | 0x69f0c0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 92 | 0x69f0c4 | if ((register, 0x108, 1)) goto (ram, 0x69f0e0, 1) |  | (ram, 0x69f0e0, 1), (register, 0x108, 1) | inferred |
| 93 | 0x69f0d8 | *((unique, 0x100001d5, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d5, 8), (const, 0x4, 4) | exact |
| 94 | 0x69f0d8 | (unique, 0x100001d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0x100001d5, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 95 | 0x69f0d8 | (unique, 0x100001dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0x100001dd, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 96 | 0x69f0d8 | *((unique, 0x100001dd, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x100001dd, 8), (const, 0x32, 4) | exact |
| 97 | 0x69f0dc | (ram, 0x698fa0, 8)((register, 0x4000, 8)) |  | (ram, 0x698fa0, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x69f0e8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x4, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x4, 4), (const, 0x1, 1) | inferred |
| 99 | 0x69f0ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x69f0ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 101 | 0x69f0f4 | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 102 | 0x69f0f8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x69f0f8 | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x69f0f8 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000014d, 8), (const, 0x0, 8) | inferred |
| 105 | 0x69f0f8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (unique, 0x100001a5, 8), (const, 0x30, 8) | inferred |
| 106 | 0x69f0fc | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 107 | 0x69f0fc | (unique, 0x24300, 2) = int_and((register, 0x4040, 2), (const, 0x3f0, 2)) | (unique, 0x24300, 2) | (register, 0x4040, 2), (const, 0x3f0, 2) | inferred |
| 108 | 0x69f104 | (unique, 0x1d00, 1) = int_less((const, 0x18f, 2), (unique, 0x24300, 2)) | (unique, 0x1d00, 1) | (const, 0x18f, 2), (unique, 0x24300, 2) | inferred |
| 109 | 0x69f104 | if ((unique, 0x1d00, 1)) goto (ram, 0x69efe0, 1) |  | (ram, 0x69efe0, 1), (unique, 0x1d00, 1) | inferred |
| 110 | 0x69f108 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x69f108 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 112 | 0x69f10c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 113 | 0x69f110 | if ((register, 0x108, 1)) goto (ram, 0x69efe0, 1) |  | (ram, 0x69efe0, 1), (register, 0x108, 1) | inferred |
| 114 | 0x69f114 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x69f114 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 116 | 0x69f118 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x100001f9, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x100001f9, 4) | inferred |
| 117 | 0x69f118 | (unique, 0x100001f9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001f9, 4) | (unique, 0x48f00, 4) | inferred |
| 118 | 0x69f11c | if ((register, 0x105, 1)) goto (ram, 0x69f024, 1) |  | (ram, 0x69f024, 1), (register, 0x105, 1) | inferred |
| 119 | 0x69f130 | *((unique, 0x100001e5, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e5, 8), (const, 0x16, 4) | exact |
| 120 | 0x69f130 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d4, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x8d4, 8) | inferred |
| 121 | 0x69f130 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d8, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x8d8, 8) | inferred |
| 122 | 0x69f130 | *((unique, 0x100001ed, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ed, 8), (const, 0x32, 4) | exact |
| 123 | 0x69f134 | (ram, 0x698fa0, 8)((register, 0x4000, 8)) |  | (ram, 0x698fa0, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x69f140 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((const, 0x16, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (const, 0x16, 4), (const, 0x1, 1) | inferred |
| 125 | 0x69f144 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 126 | 0x69f144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 127 | 0x69f154 | (ram, 0x69b7b0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) |  | (ram, 0x69b7b0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 128 | 0x69f154 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x69efb4\n0x69efcc"]
    BB1["Block 1\n0x69efe0\n0x69efe8"]
    BB2["Block 2\n0x69efd0\n0x69efdc"]
    BB3["Block 3\n0x69efe0\n0x69efe8"]
    BB4["Block 4\n0x69efec\n0x69eff4"]
    BB5["Block 5\n0x69efe0\n0x69efe8"]
    BB6["Block 6\n0x69eff8\n0x69f004"]
    BB7["Block 7\n0x69f064\n0x69f06c"]
    BB8["Block 8\n0x69efe0\n0x69efe8"]
    BB9["Block 9\n0x69f070\n0x69f07c"]
    BB10["Block 10\n0x69f080\n0x69f088"]
    BB11["Block 11\n0x69f08c\n0x69f098"]
    BB12["Block 12\n0x69f09c\n0x69f0a0"]
    BB13["Block 13\n0x69f0a4\n0x69f0ac"]
    BB14["Block 14\n0x69f0b0\n0x69f0b8"]
    BB15["Block 15\n0x69f0bc\n0x69f0c4"]
    BB16["Block 16\n0x69f0c8\n0x69f0dc"]
    BB17["Block 17\n0x69f0e0\n0x69f0f8"]
    BB18["Block 18\n0x69f0fc\n0x69f104"]
    BB19["Block 19\n0x69efe0\n0x69efe8"]
    BB20["Block 20\n0x69f108\n0x69f110"]
    BB21["Block 21\n0x69efe0\n0x69efe8"]
    BB22["Block 22\n0x69f114\n0x69f11c"]
    BB23["Block 23\n0x69f008\n0x69f014"]
    BB24["Block 24\n0x69efe0\n0x69efe8"]
    BB25["Block 25\n0x69f018\n0x69f020"]
    BB26["Block 26\n0x69efe0\n0x69efe8"]
    BB27["Block 27\n0x69f024\n0x69f030"]
    BB28["Block 28\n0x69f034\n0x69f038"]
    BB29["Block 29\n0x69f03c\n0x69f044"]
    BB30["Block 30\n0x69f048\n0x69f050"]
    BB31["Block 31\n0x69f054\n0x69f05c"]
    BB32["Block 32\n0x69f120\n0x69f134"]
    BB33["Block 33\n0x69f138\n0x69f154"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB26
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB26
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB26
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69efb4 | 0x69efcc | 0 | 2 |
| 1 | 0x69efe0 | 0x69efe8 | 1 | 0 |
| 2 | 0x69efd0 | 0x69efdc | 1 | 2 |
| 3 | 0x69efe0 | 0x69efe8 | 1 | 0 |
| 4 | 0x69efec | 0x69eff4 | 1 | 2 |
| 5 | 0x69efe0 | 0x69efe8 | 1 | 0 |
| 6 | 0x69eff8 | 0x69f004 | 1 | 2 |
| 7 | 0x69f064 | 0x69f06c | 1 | 2 |
| 8 | 0x69efe0 | 0x69efe8 | 1 | 0 |
| 9 | 0x69f070 | 0x69f07c | 1 | 2 |
| 10 | 0x69f080 | 0x69f088 | 1 | 2 |
| 11 | 0x69f08c | 0x69f098 | 1 | 2 |
| 12 | 0x69f09c | 0x69f0a0 | 1 | 2 |
| 13 | 0x69f0a4 | 0x69f0ac | 1 | 2 |
| 14 | 0x69f0b0 | 0x69f0b8 | 1 | 1 |
| 15 | 0x69f0bc | 0x69f0c4 | 4 | 2 |
| 16 | 0x69f0c8 | 0x69f0dc | 1 | 1 |
| 17 | 0x69f0e0 | 0x69f0f8 | 2 | 1 |
| 18 | 0x69f0fc | 0x69f104 | 3 | 2 |
| 19 | 0x69efe0 | 0x69efe8 | 1 | 0 |
| 20 | 0x69f108 | 0x69f110 | 1 | 2 |
| 21 | 0x69efe0 | 0x69efe8 | 1 | 0 |
| 22 | 0x69f114 | 0x69f11c | 1 | 2 |
| 23 | 0x69f008 | 0x69f014 | 1 | 2 |
| 24 | 0x69efe0 | 0x69efe8 | 1 | 0 |
| 25 | 0x69f018 | 0x69f020 | 1 | 2 |
| 26 | 0x69efe0 | 0x69efe8 | 1 | 0 |
| 27 | 0x69f024 | 0x69f030 | 2 | 2 |
| 28 | 0x69f034 | 0x69f038 | 1 | 2 |
| 29 | 0x69f03c | 0x69f044 | 1 | 2 |
| 30 | 0x69f048 | 0x69f050 | 1 | 1 |
| 31 | 0x69f054 | 0x69f05c | 4 | 2 |
| 32 | 0x69f120 | 0x69f134 | 2 | 1 |
| 33 | 0x69f138 | 0x69f154 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x69efb4\n0x69efcf"]
    BB1["Block 1\n0x69efd0\n0x69efdf"]
    BB2["Block 2\n0x69efe0\n0x69efeb"]
    BB3["Block 3\n0x69efec\n0x69eff7"]
    BB4["Block 4\n0x69eff8\n0x69f007"]
    BB5["Block 5\n0x69f008\n0x69f017"]
    BB6["Block 6\n0x69f018\n0x69f023"]
    BB7["Block 7\n0x69f024\n0x69f033"]
    BB8["Block 8\n0x69f034\n0x69f03b"]
    BB9["Block 9\n0x69f03c\n0x69f047"]
    BB10["Block 10\n0x69f048\n0x69f053"]
    BB11["Block 11\n0x69f054\n0x69f05f"]
    BB12["Block 12\n0x69f060\n0x69f063"]
    BB13["Block 13\n0x69f064\n0x69f06f"]
    BB14["Block 14\n0x69f070\n0x69f07f"]
    BB15["Block 15\n0x69f080\n0x69f08b"]
    BB16["Block 16\n0x69f08c\n0x69f09b"]
    BB17["Block 17\n0x69f09c\n0x69f0a3"]
    BB18["Block 18\n0x69f0a4\n0x69f0af"]
    BB19["Block 19\n0x69f0b0\n0x69f0bb"]
    BB20["Block 20\n0x69f0bc\n0x69f0c7"]
    BB21["Block 21\n0x69f0c8\n0x69f0df"]
    BB22["Block 22\n0x69f0e0\n0x69f0fb"]
    BB23["Block 23\n0x69f0fc\n0x69f107"]
    BB24["Block 24\n0x69f108\n0x69f113"]
    BB25["Block 25\n0x69f114\n0x69f11f"]
    BB26["Block 26\n0x69f120\n0x69f137"]
    BB27["Block 27\n0x69f138\n0x69f157"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB27
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB23
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB2
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB2
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB7
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69efb4 | 0x69efcf | 7 |
| 1 | 0x69efd0 | 0x69efdf | 4 |
| 2 | 0x69efe0 | 0x69efeb | 3 |
| 3 | 0x69efec | 0x69eff7 | 3 |
| 4 | 0x69eff8 | 0x69f007 | 4 |
| 5 | 0x69f008 | 0x69f017 | 4 |
| 6 | 0x69f018 | 0x69f023 | 3 |
| 7 | 0x69f024 | 0x69f033 | 4 |
| 8 | 0x69f034 | 0x69f03b | 2 |
| 9 | 0x69f03c | 0x69f047 | 3 |
| 10 | 0x69f048 | 0x69f053 | 3 |
| 11 | 0x69f054 | 0x69f05f | 3 |
| 12 | 0x69f060 | 0x69f063 | 1 |
| 13 | 0x69f064 | 0x69f06f | 3 |
| 14 | 0x69f070 | 0x69f07f | 4 |
| 15 | 0x69f080 | 0x69f08b | 3 |
| 16 | 0x69f08c | 0x69f09b | 4 |
| 17 | 0x69f09c | 0x69f0a3 | 2 |
| 18 | 0x69f0a4 | 0x69f0af | 3 |
| 19 | 0x69f0b0 | 0x69f0bb | 3 |
| 20 | 0x69f0bc | 0x69f0c7 | 3 |
| 21 | 0x69f0c8 | 0x69f0df | 6 |
| 22 | 0x69f0e0 | 0x69f0fb | 7 |
| 23 | 0x69f0fc | 0x69f107 | 3 |
| 24 | 0x69f108 | 0x69f113 | 3 |
| 25 | 0x69f114 | 0x69f11f | 3 |
| 26 | 0x69f120 | 0x69f137 | 6 |
| 27 | 0x69f138 | 0x69f157 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 15 | 17 |
| 9 | 18 |
| 18 | 20 |
| 20 | 22 |
| 6 | 23 |
| 23 | 25 |
| 0 | 26 |
| 6 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 27 | 31 |
| 6 | 32 |
| 6 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x69b6bc, 8) |
| call_arg | callee: (ram, 0x31f5d0, 8) |
| call_arg | callee: (ram, 0x69b6bc, 8) |
| global_write | addr: (unique, 0x100001d5, 8) |
| global_write | addr: (unique, 0x100001dd, 8) |
| call_arg | callee: (ram, 0x698fa0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| global_write | addr: (unique, 0x100001e5, 8) |
| global_write | addr: (unique, 0x100001ed, 8) |
| call_arg | callee: (ram, 0x698fa0, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x69b7b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GiveWeaponAtStartOfFight["GiveWeaponAtStartOfFight"]
    GiveWeaponAtStartOfFight_caller["GiveWeaponAtStartOfFight"]
    GiveWeaponAtStartOfFight_caller --> GiveWeaponAtStartOfFight
    GetTaskHold_callee["GetTaskHold"]
    GiveWeaponAtStartOfFight -->|"call"| GetTaskHold_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    GiveWeaponAtStartOfFight -->|"call"| DropEntityThatThisPedIsHolding_callee
    GetTaskHold_callee["GetTaskHold"]
    GiveWeaponAtStartOfFight -->|"call"| GetTaskHold_callee
    DropEntityThatThisPedIsHolding_callee["DropEntityThatThisPedIsHolding"]
    GiveWeaponAtStartOfFight -->|"call"| DropEntityThatThisPedIsHolding_callee
    RequestDelayedWeapon_callee["RequestDelayedWeapon"]
    GiveWeaponAtStartOfFight -->|"call"| RequestDelayedWeapon_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveWeaponAtStartOfFight -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    GiveWeaponAtStartOfFight -->|"call"| SetCurrentWeapon_callee
    RequestDelayedWeapon_callee["RequestDelayedWeapon"]
    GiveWeaponAtStartOfFight -->|"call"| RequestDelayedWeapon_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    GiveWeaponAtStartOfFight -->|"call"| GetWeaponInfo_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    GiveWeaponAtStartOfFight -->|"call"| SetCurrentWeapon_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GiveWeaponAtStartOfFight` | `CPed` | `0x328e00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x69f02c` | No | Yes | GetTaskHold |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` | `0x69f050` | No | No |  |
| `GetTaskHold` | `CPedIntelligence` | `0x31f5d0` | `0x69f094` | No | Yes | GetTaskHold |
| `DropEntityThatThisPedIsHolding` | `CPed` | `0x69b6bc` | `0x69f0b8` | No | No |  |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` | `0x69f0dc` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69f0e8` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69f0f4` | No | No |  |
| `RequestDelayedWeapon` | `CPed` | `0x698fa0` | `0x69f134` | No | No |  |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x69f140` | No | Yes | GetWeaponInfo |
| `SetCurrentWeapon` | `CPed` | `0x69b7b0` | `0x69f154` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9457b0` | — | — | DATA | No | Yes |
| `0x328e0c` | CPed::GiveWeaponAtStartOfFight | CPed | COMPUTED_CALL | Yes | Yes |
| `0x87ce58` | — | — | INDIRECTION | No | Yes |
| `0x8e2f00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPed::GiveWeaponAtStartOfFight | CPed | WRITE | Yes | Yes |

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
