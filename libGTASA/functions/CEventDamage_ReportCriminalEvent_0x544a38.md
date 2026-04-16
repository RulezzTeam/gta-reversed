# Function: `ReportCriminalEvent`

> **Qualified Name:** `CEventDamage::ReportCriminalEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544a38` |
| **Signature** | `void ReportCriminalEvent(CEventDamage * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x544a38` .. `0x544b73` |

## Function Metadata

**Comment:**

Events.cpp:2305
DWARF DIE: 7b2ca3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReportCriminalEvent(CEventDamage * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544a38
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: void ReportCriminalEvent(CEventDamage * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: PoliceDontCareAboutCrimesAgainstPedType @ 0x31bb20 | CPedType
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RegisterCrime @ 0x320590 | CWanted
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eCrimeType | eCrimeType
 * TYPE: CPed * | CPed
 * TYPE: CWanted * | CWanted
 * TYPE: uint | uint
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CEventDamage * | CEventDamage
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:2305
   DWARF DIE: 7b2ca3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReportCriminalEvent(CEventDamage * this, CPed * pPed) */

void __thiscall CEventDamage::ReportCriminalEvent(CEventDamage *this,CPed *pPed)

{
  eWeaponType eVar1;
  int iVar2;
  bool bPoliceDontReallyCare;
  uint uVar3;
  CWanted *this_00;
  eCrimeType CrimeType;
  CSimpleTransform *Pos;
  CMatrix *pCVar4;
  
  uVar3 = (*(this->super_CEventEditableResponse).super_CEvent._vptr_CEvent[8])();
  if (((uVar3 & 1) != 0) && (this->m_pInflictor != (CEntity *)0x0)) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool bPoliceDontCare@[???] */
    bPoliceDontReallyCare = CPedType::PoliceDontCareAboutCrimesAgainstPedType(pPed->m_nPedType);
    eVar1 = this->m_eWeaponUsed;
    if ((int)eVar1 < 10) {
      iVar2 = pPed->m_nPedType;
      this_00 = FindPlayerWanted(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (this->m_pInflictor->super_CPlaceable).m_pMat;
      Pos = &(this->m_pInflictor->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        Pos = (CSimpleTransform *)&pCVar4->tx;
      }
      if (iVar2 == 6) {
        CrimeType = CRIME_HIT_COP;
      }
      else {
        CrimeType = CRIME_HIT_PED;
      }
    }
    else if ((int)eVar1 < 0x2a) {
      iVar2 = pPed->m_nPedType;
      this_00 = FindPlayerWanted(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (this->m_pInflictor->super_CPlaceable).m_pMat;
      Pos = &(this->m_pInflictor->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        Pos = (CSimpleTransform *)&pCVar4->tx;
      }
      if (iVar2 == 6) {
        CrimeType = CRIME_SHOOT_COP;
      }
      else {
        CrimeType = CRIME_SHOOT_PED;
      }
    }
    else {
      if (1 < eVar1 - WEAPONTYPE_RAMMEDBYCAR) {
        return;
      }
      iVar2 = pPed->m_nPedType;
      this_00 = FindPlayerWanted(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (this->m_pInflictor->super_CPlaceable).m_pMat;
      Pos = &(this->m_pInflictor->super_CPlaceable).m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        Pos = (CSimpleTransform *)&pCVar4->tx;
      }
      if (iVar2 == 6) {
        CrimeType = CRIME_RUNOVER_COP;
      }
      else {
        CrimeType = CRIME_RUNOVER_PED;
      }
    }
    CWanted::RegisterCrime(this_00,CrimeType,&Pos->m_translate,(u_native)pPed,bPoliceDontReallyCare)
    ;
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 1 | `0x544a4c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x544a4c` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x544a4c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x544a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x544a54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x544a58` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x544a5c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 8 | `0x544a5c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x544a5c` | **CBRANCH** | `` | `(ram, 0x544b44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x544a60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x544a60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x544a64` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x544a64` | **CBRANCH** | `` | `(ram, 0x544b44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x544a68` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x544a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x544a6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bb20, 8), (unique, 0x48f00, 4)` | Direct function call |
| 17 | `0x544a70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x544a70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x544a7c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001af, 4), (const, 0xa, 4)` | Signed integer less-than (<) |
| 20 | `0x544a7c` | **CBRANCH** | `` | `(ram, 0x544ab8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x544a7c` | **CAST** | `(unique, 0x100001af, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 22 | `0x544a80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x544a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x544a88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 25 | `0x544a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x544a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x544a94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x544a94` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x544a94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x544a98` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x544a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x544a9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x544aa0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x544aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x544aa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000019f, 8), (unique, 0x100001a7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x544aa4` | **COPY** | `(unique, 0x1000019f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x544aa4` | **COPY** | `(unique, 0x100001a7, 8)` | `(unique, 0x100001c7, 8)` | Direct copy/assignment of a value |
| 38 | `0x544aa4` | **CAST** | `(unique, 0x100001c7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x544aa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 40 | `0x544aac` | **CBRANCH** | `` | `(ram, 0x544af8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x544ab0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 42 | `0x544ab4` | **BRANCH** | `` | `(ram, 0x544b60, 1)` | Unconditional jump to target address |
| 43 | `0x544abc` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x100001b3, 4), (const, 0x2a, 4)` | Signed integer less-than (<) |
| 44 | `0x544abc` | **CBRANCH** | `` | `(ram, 0x544b00, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x544abc` | **CAST** | `(unique, 0x100001b3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 46 | `0x544ac0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x544ac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x544ac8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 49 | `0x544acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x544acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x544ad4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x544ad4` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x544ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x544ad8` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x544ad8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x544adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x544ae0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x544ae4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x544ae4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000018f, 8), (unique, 0x10000197, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x544ae4` | **COPY** | `(unique, 0x1000018f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 61 | `0x544ae4` | **COPY** | `(unique, 0x10000197, 8)` | `(unique, 0x100001bf, 8)` | Direct copy/assignment of a value |
| 62 | `0x544ae4` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 63 | `0x544ae8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 64 | `0x544aec` | **CBRANCH** | `` | `(ram, 0x544b54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 65 | `0x544af0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 66 | `0x544af4` | **BRANCH** | `` | `(ram, 0x544b60, 1)` | Unconditional jump to target address |
| 67 | `0x544af8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 68 | `0x544afc` | **BRANCH** | `` | `(ram, 0x544b60, 1)` | Unconditional jump to target address |
| 69 | `0x544b00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x31, 4)` | Integer subtraction |
| 70 | `0x544b08` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 71 | `0x544b08` | **CBRANCH** | `` | `(ram, 0x544b44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 72 | `0x544b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x544b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x544b14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 75 | `0x544b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x544b18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x544b20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x544b20` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x544b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x544b24` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x544b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000011f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x544b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x544b2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x544b30` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x544b30` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000017f, 8), (unique, 0x10000187, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x544b30` | **COPY** | `(unique, 0x1000017f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 87 | `0x544b30` | **COPY** | `(unique, 0x10000187, 8)` | `(unique, 0x100001b7, 8)` | Direct copy/assignment of a value |
| 88 | `0x544b30` | **CAST** | `(unique, 0x100001b7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x544b34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 90 | `0x544b38` | **CBRANCH** | `` | `(ram, 0x544b5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x544b3c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xb, 4)` | Direct copy/assignment of a value |
| 92 | `0x544b40` | **BRANCH** | `` | `(ram, 0x544b60, 1)` | Unconditional jump to target address |
| 93 | `0x544b50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 94 | `0x544b50` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 95 | `0x544b54` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 96 | `0x544b58` | **BRANCH** | `` | `(ram, 0x544b60, 1)` | Unconditional jump to target address |
| 97 | `0x544b5c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 98 | `0x544b60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x544b60` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x544b60` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x544b70` | **CALL** | `` | `(ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4008, 4), (un...` | Direct function call |
| 102 | `0x544b70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x544b70` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 104 | `0x544b70` | **CAST** | `(unique, 0x100001d7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar4 | (register, 0x4048, 8) | ? | — | 242 | 647 | 405 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 171 | 640 | 469 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 77 | 633 | 556 |
| Pos | (unique, 0x3b500, 8) | ? | — | 350 | 460 | 110 |
| Pos | (unique, 0x3b500, 8) | ? | — | 349 | 460 | 111 |
| Pos | (unique, 0x3b500, 8) | ? | — | 347 | 460 | 113 |
| Pos | (unique, 0x1000017f, 8) | ? | — | 347 | 657 | 310 |
| Pos | (unique, 0x10000187, 8) | ? | — | 347 | 658 | 311 |
| Pos | (unique, 0x1000018f, 8) | ? | — | 349 | 659 | 310 |
| Pos | (unique, 0x10000197, 8) | ? | — | 349 | 660 | 311 |
| Pos | (unique, 0x1000019f, 8) | ? | — | 350 | 661 | 311 |
| Pos | (unique, 0x100001a7, 8) | ? | — | 350 | 662 | 312 |
| Pos | (register, 0x4010, 8) | ? | — | 460 | 668 | 208 |
| CrimeType | (register, 0x4008, 4) | ? | — | 142 | 553 | 411 |
| CrimeType | (register, 0x4008, 4) | ? | — | 552 | 553 | 1 |
| CrimeType | (register, 0x4008, 4) | ? | — | 553 | 558 | 5 |
| CrimeType | (register, 0x4008, 4) | ? | — | 553 | 557 | 4 |
| CrimeType | (register, 0x4008, 4) | ? | — | 553 | 556 | 3 |
| CrimeType | (register, 0x4008, 4) | ? | — | 553 | 555 | 2 |
| CrimeType | (register, 0x4008, 4) | ? | — | 553 | 554 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 625 | 669 | 44 |
| this_00 | (register, 0x4000, 8) | ? | — | 142 | 443 | 301 |
| this_00 | (register, 0x4000, 8) | ? | — | 71 | 443 | 372 |
| this_00 | (register, 0x4000, 8) | ? | — | 165 | 443 | 278 |
| this_00 | (register, 0x4000, 8) | ? | — | 236 | 443 | 207 |
| uVar3 | (register, 0x4000, 4) | ? | — | 33 | 35 | 2 |
| bPoliceDontReallyCare | (register, 0x4000, 1) | ? | — | 47 | 142 | 95 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 232 | 276 | 44 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 161 | 205 | 44 |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 67 | 111 | 44 |
| eVar1 | (unique, 0x48f00, 4) | ? | — | 49 | 664 | 615 |
| this | (register, 0x4000, 8) | ? | — | 623 | 642 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventDamage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| Pos | (unique, 0x3b500, 8) | 0x544aa4 | MULTIEQUAL@0x544b60, MULTIEQUAL@0x544b60 |
| Pos | (unique, 0x3b500, 8) | 0x544ae4 | MULTIEQUAL@0x544b60, MULTIEQUAL@0x544b60 |
| Pos | (unique, 0x3b500, 8) | 0x544b30 | MULTIEQUAL@0x544b60, MULTIEQUAL@0x544b60 |
| Pos | (register, 0x4010, 8) | 0x544b60 | PTRSUB@0x544b70 |
| CrimeType | (register, 0x4008, 4) | 0x544b60 | CALL@0x544b70 |
| this_00 | (register, 0x4000, 8) | 0x544b60 | CALL@0x544b70 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 82

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544a38 | — |
| block_1 | BlockNode | B1 | 0x544a60 | — |
| block_2 | BlockNode | B2 | 0x544a68 | — |
| block_3 | BlockNode | B3 | 0x544ab8 | — |
| block_4 | BlockNode | B4 | 0x544b00 | — |
| block_5 | BlockNode | B5 | 0x544b44 | — |
| block_6 | BlockNode | B6 | 0x544b0c | — |
| block_7 | BlockNode | B7 | 0x544b30 | — |
| block_8 | BlockNode | B8 | 0x544b30 | — |
| block_9 | BlockNode | B9 | 0x544b5c | — |
| block_10 | BlockNode | B10 | 0x544b3c | — |
| block_11 | BlockNode | B11 | 0x544ac0 | — |
| block_12 | BlockNode | B12 | 0x544ae4 | — |
| block_13 | BlockNode | B13 | 0x544ae4 | — |
| block_14 | BlockNode | B14 | 0x544b54 | — |
| block_15 | BlockNode | B15 | 0x544af0 | — |
| block_16 | BlockNode | B16 | 0x544a80 | — |
| block_17 | BlockNode | B17 | 0x544aa4 | — |
| block_18 | BlockNode | B18 | 0x544aa4 | — |
| block_19 | BlockNode | B19 | 0x544af8 | — |
| block_20 | BlockNode | B20 | 0x544ab0 | — |
| block_21 | BlockNode | B21 | 0x544b60 | — |
| block_22 | BlockNode | B22 | 0x544b44 | — |
| stmt_0 | StmtNode | load | 0x544a4c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x544a4c | 1 |
| expr_3 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x544a4c | 2 |
| expr_5 | ExprNode | (unique, 0x10000137, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x544a4c | 3 |
| expr_7 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x544a54 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x544a54 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x544a58 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x544a5c | 7 |
| expr_15 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x544a5c | 8 |
| expr_17 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x544a5c | 9 |
| expr_19 | ExprNode | None (ram, 0x544b44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_20 | StmtNode | load | 0x544a60 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x544a60 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x544a64 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x544a64 | 13 |
| expr_27 | ExprNode | None (ram, 0x544b44, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x544a68 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x544a68 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_32 | StmtNode | call | 0x544a6c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (ram, 0x31bb20, 8), (unique, 0x48f00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x544a70 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x544a70 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x544a7c | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001af, 4), (const, 0xa, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x544a7c | 20 |
| expr_41 | ExprNode | None (ram, 0x544ab8, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x544a7c | 21 |
| expr_43 | ExprNode | (unique, 0x100001af, 4) (unique, 0x48f00, 4) | — | — |
| stmt_44 | StmtNode | load | 0x544a80 | 22 |
| expr_45 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x544a80 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_48 | StmtNode | call | 0x544a88 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | load | 0x544a8c | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x544a8c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x544a94 | 27 |
| expr_55 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x544a94 | 28 |
| expr_57 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x544a94 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x544a98 | 30 |
| expr_61 | ExprNode | (unique, 0x100000af, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x544a98 | 31 |
| expr_63 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x544a9c | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x544aa0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x544aa4 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x544aa4 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000019f, 8), (unique, 0x100001a7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x544aa4 | 36 |
| expr_73 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x544aa4 | 37 |
| expr_75 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x544aa4 | 38 |
| expr_77 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x544aa8 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x544aac | 40 |
| expr_81 | ExprNode | None (ram, 0x544af8, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x544ab0 | 41 |
| expr_83 | ExprNode | (register, 0x4008, 4) (const, 0x3, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x544ab4 | 42 |
| expr_85 | ExprNode | None (ram, 0x544b60, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x544abc | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (unique, 0x100001b3, 4), (const, 0x2a, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x544abc | 44 |
| expr_89 | ExprNode | None (ram, 0x544b00, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x544abc | 45 |
| expr_91 | ExprNode | (unique, 0x100001b3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | load | 0x544ac0 | 46 |
| expr_93 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x544ac0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_96 | StmtNode | call | 0x544ac8 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | load | 0x544acc | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x544acc | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_102 | StmtNode | load | 0x544ad4 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x544ad4 | 52 |
| expr_105 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x544ad4 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x18, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x544ad8 | 54 |
| expr_109 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x544ad8 | 55 |
| expr_111 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000e7, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x544adc | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x544ae0 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x544ae4 | 58 |
| expr_117 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x544ae4 | 59 |
| expr_119 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000018f, 8), (unique, 0x10000197, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x544ae4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x544ae4 | 61 |
| expr_123 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100001bf, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x544ae4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x23700, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x544ae8 | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x544aec | 64 |
| expr_129 | ExprNode | None (ram, 0x544b54, 1), (register, 0x108, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x544af0 | 65 |
| expr_131 | ExprNode | (register, 0x4008, 4) (const, 0x5, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x544af4 | 66 |
| expr_133 | ExprNode | None (ram, 0x544b60, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x544af8 | 67 |
| expr_135 | ExprNode | (register, 0x4008, 4) (const, 0x2, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x544afc | 68 |
| expr_137 | ExprNode | None (ram, 0x544b60, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x544b00 | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x31, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x544b08 | 70 |
| expr_141 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x544b08 | 71 |
| expr_143 | ExprNode | None (ram, 0x544b44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_144 | StmtNode | load | 0x544b0c | 72 |
| expr_145 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x544b0c | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_148 | StmtNode | call | 0x544b14 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_150 | StmtNode | load | 0x544b18 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x544b18 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | load | 0x544b20 | 77 |
| expr_155 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x544b20 | 78 |
| expr_157 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x544b20 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x544b24 | 80 |
| expr_161 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x544b24 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011f, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x544b28 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x544b2c | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x544b30 | 84 |
| expr_169 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x544b30 | 85 |
| expr_171 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000017f, 8), (unique, 0x10000187, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x544b30 | 86 |
| expr_173 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x544b30 | 87 |
| expr_175 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x544b30 | 88 |
| expr_177 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x544b34 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x544b38 | 90 |
| expr_181 | ExprNode | None (ram, 0x544b5c, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x544b3c | 91 |
| expr_183 | ExprNode | (register, 0x4008, 4) (const, 0xb, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x544b40 | 92 |
| expr_185 | ExprNode | None (ram, 0x544b60, 1) | — | — |
| stmt_186 | StmtNode | return | 0x544b50 | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | return | 0x544b50 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x544b54 | 95 |
| expr_191 | ExprNode | (register, 0x4008, 4) (const, 0x4, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x544b58 | 96 |
| expr_193 | ExprNode | None (ram, 0x544b60, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x544b5c | 97 |
| expr_195 | ExprNode | (register, 0x4008, 4) (const, 0xa, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x544b60 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_198 | StmtNode | assignment | 0x544b60 | 99 |
| expr_199 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x... | — | — |
| stmt_200 | StmtNode | assignment | 0x544b60 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_202 | StmtNode | call | 0x544b70 | 101 |
| expr_203 | ExprNode | None (ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4008, 4), (uniqu... | — | — |
| stmt_204 | StmtNode | return | 0x544b70 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x544b70 | 103 |
| expr_207 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x544b70 | 104 |
| expr_209 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4008, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 1 | 0x544a4c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x544a4c | (unique, 0x10000137, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 3 | 0x544a4c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 4 | 0x544a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x544a54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 6 | 0x544a58 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x544a5c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 8 | 0x544a5c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 9 | 0x544a5c | if ((unique, 0x30c00, 1)) goto (ram, 0x544b44, 1) |  | (ram, 0x544b44, 1), (unique, 0x30c00, 1) | inferred |
| 10 | 0x544a60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x544a60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x544a64 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x544a64 | if ((unique, 0x31600, 1)) goto (ram, 0x544b44, 1) |  | (ram, 0x544b44, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x544a68 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x544a68 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 16 | 0x544a6c | (register, 0x4000, 1) = (ram, 0x31bb20, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x31bb20, 8), (unique, 0x48f00, 4) | inferred |
| 17 | 0x544a70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x544a70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 19 | 0x544a7c | (unique, 0x2800, 1) = int_sless((unique, 0x100001af, 4), (const, 0xa, 4)) | (unique, 0x2800, 1) | (unique, 0x100001af, 4), (const, 0xa, 4) | inferred |
| 20 | 0x544a7c | if ((unique, 0x2800, 1)) goto (ram, 0x544ab8, 1) |  | (ram, 0x544ab8, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x544a7c | (unique, 0x100001af, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001af, 4) | (unique, 0x48f00, 4) | inferred |
| 22 | 0x544a80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x544a80 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 24 | 0x544a88 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 25 | 0x544a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x544a8c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x544a94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x544a94 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x544a94 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x18, 8) | inferred |
| 30 | 0x544a98 | (unique, 0x100000af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x544a98 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 32 | 0x544a9c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 33 | 0x544aa0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x544aa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x544aa4 | (unique, 0x3b500, 8) = phi((unique, 0x1000019f, 8), (unique, 0x100001a7, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000019f, 8), (unique, 0x100001a7, 8) | inferred |
| 36 | 0x544aa4 | (unique, 0x1000019f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000019f, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x544aa4 | (unique, 0x100001a7, 8) = copy((unique, 0x100001c7, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100001c7, 8) | inferred |
| 38 | 0x544aa4 | (unique, 0x100001c7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c7, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x544aa8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 40 | 0x544aac | if ((register, 0x108, 1)) goto (ram, 0x544af8, 1) |  | (ram, 0x544af8, 1), (register, 0x108, 1) | inferred |
| 41 | 0x544ab0 | (register, 0x4008, 4) = copy((const, 0x3, 4)) | (register, 0x4008, 4) | (const, 0x3, 4) | inferred |
| 42 | 0x544ab4 | branch((ram, 0x544b60, 1)) |  | (ram, 0x544b60, 1) | inferred |
| 43 | 0x544abc | (unique, 0x2800, 1) = int_sless((unique, 0x100001b3, 4), (const, 0x2a, 4)) | (unique, 0x2800, 1) | (unique, 0x100001b3, 4), (const, 0x2a, 4) | inferred |
| 44 | 0x544abc | if ((unique, 0x2800, 1)) goto (ram, 0x544b00, 1) |  | (ram, 0x544b00, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x544abc | (unique, 0x100001b3, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100001b3, 4) | (unique, 0x48f00, 4) | inferred |
| 46 | 0x544ac0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x544ac0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 48 | 0x544ac8 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 49 | 0x544acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x544acc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 51 | 0x544ad4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x544ad4 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 53 | 0x544ad4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x18, 8) | inferred |
| 54 | 0x544ad8 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x544ad8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000e7, 8), (const, 0x8, 8) | inferred |
| 56 | 0x544adc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 57 | 0x544ae0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x544ae4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 59 | 0x544ae4 | (unique, 0x3b500, 8) = phi((unique, 0x1000018f, 8), (unique, 0x10000197, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000018f, 8), (unique, 0x10000197, 8) | inferred |
| 60 | 0x544ae4 | (unique, 0x1000018f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000018f, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x544ae4 | (unique, 0x10000197, 8) = copy((unique, 0x100001bf, 8)) | (unique, 0x10000197, 8) | (unique, 0x100001bf, 8) | inferred |
| 62 | 0x544ae4 | (unique, 0x100001bf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001bf, 8) | (unique, 0x23700, 8) | inferred |
| 63 | 0x544ae8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 64 | 0x544aec | if ((register, 0x108, 1)) goto (ram, 0x544b54, 1) |  | (ram, 0x544b54, 1), (register, 0x108, 1) | inferred |
| 65 | 0x544af0 | (register, 0x4008, 4) = copy((const, 0x5, 4)) | (register, 0x4008, 4) | (const, 0x5, 4) | inferred |
| 66 | 0x544af4 | branch((ram, 0x544b60, 1)) |  | (ram, 0x544b60, 1) | inferred |
| 67 | 0x544af8 | (register, 0x4008, 4) = copy((const, 0x2, 4)) | (register, 0x4008, 4) | (const, 0x2, 4) | inferred |
| 68 | 0x544afc | branch((ram, 0x544b60, 1)) |  | (ram, 0x544b60, 1) | inferred |
| 69 | 0x544b00 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x31, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x31, 4) | exact |
| 70 | 0x544b08 | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 71 | 0x544b08 | if ((unique, 0x1d00, 1)) goto (ram, 0x544b44, 1) |  | (ram, 0x544b44, 1), (unique, 0x1d00, 1) | inferred |
| 72 | 0x544b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x544b0c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 74 | 0x544b14 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 75 | 0x544b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x544b18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 77 | 0x544b20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x544b20 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 79 | 0x544b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x18, 8) | inferred |
| 80 | 0x544b24 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x544b24 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011f, 8), (const, 0x8, 8) | inferred |
| 82 | 0x544b28 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 83 | 0x544b2c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 84 | 0x544b30 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 85 | 0x544b30 | (unique, 0x3b500, 8) = phi((unique, 0x1000017f, 8), (unique, 0x10000187, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000017f, 8), (unique, 0x10000187, 8) | inferred |
| 86 | 0x544b30 | (unique, 0x1000017f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000017f, 8) | (unique, 0x23700, 8) | inferred |
| 87 | 0x544b30 | (unique, 0x10000187, 8) = copy((unique, 0x100001b7, 8)) | (unique, 0x10000187, 8) | (unique, 0x100001b7, 8) | inferred |
| 88 | 0x544b30 | (unique, 0x100001b7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001b7, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x544b34 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 90 | 0x544b38 | if ((register, 0x108, 1)) goto (ram, 0x544b5c, 1) |  | (ram, 0x544b5c, 1), (register, 0x108, 1) | inferred |
| 91 | 0x544b3c | (register, 0x4008, 4) = copy((const, 0xb, 4)) | (register, 0x4008, 4) | (const, 0xb, 4) | inferred |
| 92 | 0x544b40 | branch((ram, 0x544b60, 1)) |  | (ram, 0x544b60, 1) | inferred |
| 93 | 0x544b50 | return  |  | (const, 0x0, 8) | inferred |
| 94 | 0x544b50 | return  |  | (const, 0x0, 8) | inferred |
| 95 | 0x544b54 | (register, 0x4008, 4) = copy((const, 0x4, 4)) | (register, 0x4008, 4) | (const, 0x4, 4) | inferred |
| 96 | 0x544b58 | branch((ram, 0x544b60, 1)) |  | (ram, 0x544b60, 1) | inferred |
| 97 | 0x544b5c | (register, 0x4008, 4) = copy((const, 0xa, 4)) | (register, 0x4008, 4) | (const, 0xa, 4) | inferred |
| 98 | 0x544b60 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 99 | 0x544b60 | (register, 0x4010, 8) = phi((unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x4010, 8) | (unique, 0x3b500, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8), (... | inferred |
| 100 | 0x544b60 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 101 | 0x544b70 | (ram, 0x320590, 8)((register, 0x4000, 8), (register, 0x4008, 4), (unique, 0x100001cf, 8), (unique, 0x100001d7, 8), (register, 0x4000, 1)) |  | (ram, 0x320590, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 102 | 0x544b70 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x544b70 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x100001cf, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 104 | 0x544b70 | (unique, 0x100001d7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001d7, 8) | (register, 0x4008, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x544a38\n0x544a5c"]
    BB1["Block 1\n0x544a60\n0x544a64"]
    BB2["Block 2\n0x544a68\n0x544a7c"]
    BB3["Block 3\n0x544ab8\n0x544abc"]
    BB4["Block 4\n0x544b00\n0x544b08"]
    BB5["Block 5\n0x544b44\n0x544b50"]
    BB6["Block 6\n0x544b0c\n0x544b30"]
    BB7["Block 7\n0x544b30\n0x544b30"]
    BB8["Block 8\n0x544b30\n0x544b38"]
    BB9["Block 9\n0x544b5c\n0x544b5c"]
    BB10["Block 10\n0x544b3c\n0x544b40"]
    BB11["Block 11\n0x544ac0\n0x544ae4"]
    BB12["Block 12\n0x544ae4\n0x544ae4"]
    BB13["Block 13\n0x544ae4\n0x544aec"]
    BB14["Block 14\n0x544b54\n0x544b58"]
    BB15["Block 15\n0x544af0\n0x544af4"]
    BB16["Block 16\n0x544a80\n0x544aa4"]
    BB17["Block 17\n0x544aa4\n0x544aa4"]
    BB18["Block 18\n0x544aa4\n0x544aac"]
    BB19["Block 19\n0x544af8\n0x544afc"]
    BB20["Block 20\n0x544ab0\n0x544ab4"]
    BB21["Block 21\n0x544b60\n0x544b70"]
    BB22["Block 22\n0x544b44\n0x544b50"]
    BB0 -->|"branch false"| BB22
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB22
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB22
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB21
    BB10 -->|"fallthrough"| BB21
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB21
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544a38 | 0x544a5c | 0 | 2 |
| 1 | 0x544a60 | 0x544a64 | 1 | 2 |
| 2 | 0x544a68 | 0x544a7c | 1 | 2 |
| 3 | 0x544ab8 | 0x544abc | 1 | 2 |
| 4 | 0x544b00 | 0x544b08 | 1 | 2 |
| 5 | 0x544b44 | 0x544b50 | 1 | 0 |
| 6 | 0x544b0c | 0x544b30 | 1 | 2 |
| 7 | 0x544b30 | 0x544b30 | 1 | 1 |
| 8 | 0x544b30 | 0x544b38 | 2 | 2 |
| 9 | 0x544b5c | 0x544b5c | 1 | 1 |
| 10 | 0x544b3c | 0x544b40 | 1 | 1 |
| 11 | 0x544ac0 | 0x544ae4 | 1 | 2 |
| 12 | 0x544ae4 | 0x544ae4 | 1 | 1 |
| 13 | 0x544ae4 | 0x544aec | 2 | 2 |
| 14 | 0x544b54 | 0x544b58 | 1 | 1 |
| 15 | 0x544af0 | 0x544af4 | 1 | 1 |
| 16 | 0x544a80 | 0x544aa4 | 1 | 2 |
| 17 | 0x544aa4 | 0x544aa4 | 1 | 1 |
| 18 | 0x544aa4 | 0x544aac | 2 | 2 |
| 19 | 0x544af8 | 0x544afc | 1 | 1 |
| 20 | 0x544ab0 | 0x544ab4 | 1 | 1 |
| 21 | 0x544b60 | 0x544b70 | 6 | 0 |
| 22 | 0x544b44 | 0x544b50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x544a38\n0x544a5f"]
    BB1["Block 1\n0x544a60\n0x544a67"]
    BB2["Block 2\n0x544a68\n0x544a7f"]
    BB3["Block 3\n0x544a80\n0x544aaf"]
    BB4["Block 4\n0x544ab0\n0x544ab7"]
    BB5["Block 5\n0x544ab8\n0x544abf"]
    BB6["Block 6\n0x544ac0\n0x544aef"]
    BB7["Block 7\n0x544af0\n0x544af7"]
    BB8["Block 8\n0x544af8\n0x544aff"]
    BB9["Block 9\n0x544b00\n0x544b0b"]
    BB10["Block 10\n0x544b0c\n0x544b3b"]
    BB11["Block 11\n0x544b3c\n0x544b43"]
    BB12["Block 12\n0x544b44\n0x544b53"]
    BB13["Block 13\n0x544b54\n0x544b5b"]
    BB14["Block 14\n0x544b5c\n0x544b5f"]
    BB15["Block 15\n0x544b60\n0x544b73"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB15
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB15
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544a38 | 0x544a5f | 10 |
| 1 | 0x544a60 | 0x544a67 | 2 |
| 2 | 0x544a68 | 0x544a7f | 6 |
| 3 | 0x544a80 | 0x544aaf | 12 |
| 4 | 0x544ab0 | 0x544ab7 | 2 |
| 5 | 0x544ab8 | 0x544abf | 2 |
| 6 | 0x544ac0 | 0x544aef | 12 |
| 7 | 0x544af0 | 0x544af7 | 2 |
| 8 | 0x544af8 | 0x544aff | 2 |
| 9 | 0x544b00 | 0x544b0b | 3 |
| 10 | 0x544b0c | 0x544b3b | 12 |
| 11 | 0x544b3c | 0x544b43 | 2 |
| 12 | 0x544b44 | 0x544b53 | 4 |
| 13 | 0x544b54 | 0x544b5b | 2 |
| 14 | 0x544b5c | 0x544b5f | 1 |
| 15 | 0x544b60 | 0x544b73 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 8 | 9 |
| 8 | 10 |
| 3 | 11 |
| 13 | 14 |
| 13 | 15 |
| 2 | 16 |
| 18 | 19 |
| 18 | 20 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31bb20, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x320590, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportCriminalEvent["ReportCriminalEvent"]
    None_callee[""]
    ReportCriminalEvent --->|"indirect"| None_callee
    PoliceDontCareAboutCrimesAgainstPedType_callee["PoliceDontCareAboutCrimesAgainstPedType"]
    ReportCriminalEvent -->|"call"| PoliceDontCareAboutCrimesAgainstPedType_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ReportCriminalEvent -->|"call"| FindPlayerWanted_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ReportCriminalEvent -->|"call"| FindPlayerWanted_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ReportCriminalEvent -->|"call"| FindPlayerWanted_callee
    RegisterCrime_callee["RegisterCrime"]
    ReportCriminalEvent -->|"call"| RegisterCrime_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x544a58` | Yes | No |  |
| `PoliceDontCareAboutCrimesAgainstPedType` | `CPedType` | `0x31bb20` | `0x544a6c` | No | Yes | PoliceDontCareAboutCrimesAgainstPedType |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x544a88` | No | Yes | FindPlayerWanted |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x544ac8` | No | Yes | FindPlayerWanted |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x544b14` | No | Yes | FindPlayerWanted |
| `RegisterCrime` | `CWanted` | `0x320590` | `0x544b70` | No | Yes | RegisterCrime |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8742d8` | — | — | INDIRECTION | No | Yes |
| `0x8bf1d8` | — | — | DATA | No | Yes |
| `0x92d0c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventDamage::ReportCriminalEvent | CEventDamage | WRITE | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
