# Function: `AffectsPed`

> **Qualified Name:** `CEventAcquaintancePedHateBadlyLit::AffectsPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x548398` |
| **Signature** | `bool AffectsPed(CEventAcquaintancePedHateBadlyLit * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventAcquaintancePedHateBadlyLit` |
| **Class** | `CEventAcquaintancePedHateBadlyLit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x548398` .. `0x5484a7` |

## Function Metadata

**Comment:**

Events.cpp:4926
DWARF DIE: 7b8f95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool AffectsPed(CEventAcquaintancePedHateBadlyLit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x548398
 * Qualified namespace: CEventAcquaintancePedHateBadlyLit
 * Class / struct (namespace): CEventAcquaintancePedHateBadlyLit
 * Signature: bool AffectsPed(CEventAcquaintancePedHateBadlyLit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
 * CALLEE: GetCurrentEvent @ 0x3277c0 | CEventHandlerHistory
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CEvent * | CEvent
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: undefined1 | undefined1
 * TYPE: undefined3 | undefined3
 * TYPE: CEventAcquaintancePedHateBadlyLit * | CEventAcquaintancePedHateBadlyLit
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:4926
   DWARF DIE: 7b8f95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool AffectsPed(CEventAcquaintancePedHateBadlyLit * this, CPed * pPed)
    */

bool __thiscall
CEventAcquaintancePedHateBadlyLit::AffectsPed(CEventAcquaintancePedHateBadlyLit *this,CPed *pPed)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  CEvent *pCVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined3 uVar11;
  undefined4 uVar10;
  
                    /* Unresolved local var: CEvent * pCurrentEvent@[???]
                       Unresolved local var: bool b@[???] */
                    /* Begin: inline bool AffectsPed(CEventAcquaintancePed * this, CPed * pPed) */
  if (((((this->super_CEventAcquaintancePed).m_pAcquaintancePed == (CPed *)0x0) ||
       (pPed->m_pFire != (CFire *)0x0)) || (bVar1 = CPed::IsAlive(pPed), !bVar1)) ||
     ((bVar1 = CPed::IsAlive((this->super_CEventAcquaintancePed).m_pAcquaintancePed), !bVar1 ||
      (bVar1 = CPedGroups::AreInSameGroup
                         (pPed,(this->super_CEventAcquaintancePed).m_pAcquaintancePed), bVar1)))) {
    bVar1 = false;
  }
  else {
                    /* Begin: inline CEvent * GetCurrentEvent(CPedIntelligence * this)
                       Begin: inline CEvent * GetCurrentEvent(CEventHandler * this) */
    pCVar4 = CEventHandlerHistory::GetCurrentEvent
                       (&(pPed->m_pPedIntelligence->m_eventHandler).m_history);
    if ((pCVar4 != (CEvent *)0x0) && (iVar2 = (*pCVar4->_vptr_CEvent[2])(pCVar4), iVar2 == 0x3f)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CEventAcquaintancePedHateBadlyLit *
                       pCurrentEventBadlyLit@[???] */
      iVar2 = (*pCVar4->_vptr_CEvent[0xb])(pCVar4);
      iVar3 = (*(this->super_CEventAcquaintancePed).super_CEventEditableResponse.super_CEvent.
                _vptr_CEvent[0xb])(this);
      if (iVar2 == iVar3) {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int dt@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector w@[???] */
        if (this->m_iTimeSpotted - *(int *)&pCVar4[2]._vptr_CEvent < 2000) {
          return false;
        }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
        uVar6 = (this->m_vTargetPosAtSpotTime).super_RwV3d.y;
        uVar7 = (this->m_vTargetPosAtSpotTime).super_RwV3d.z;
        uVar8 = pCVar4[2].m_iAccumulatedTime;
        uVar9 = pCVar4[2].m_bIsPersistent;
        uVar11 = *(undefined3 *)&pCVar4[2].field_0xd;
        uVar10 = CONCAT31(uVar11,uVar9);
        fVar5 = (this->m_vTargetPosAtSpotTime).super_RwV3d.x -
                *(float *)((long)&pCVar4[2]._vptr_CEvent + 4);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (((float)uVar6 - (float)uVar8) * ((float)uVar6 - (float)uVar8) + fVar5 * fVar5 +
            ((float)uVar7 - (float)uVar10) * ((float)uVar7 - (float)uVar10) < 1.0) {
          return false;
        }
      }
    }
    bVar1 = true;
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5483ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5483ac` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5483ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5483b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x5483b4` | **CBRANCH** | `` | `(ram, 0x5483e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5483b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x5483b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x900, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5483bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x5483bc` | **CBRANCH** | `` | `(ram, 0x5483e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5483c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x5483c8` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 11 | `0x5483c8` | **CBRANCH** | `` | `(ram, 0x5483e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5483cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x5483cc` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5483cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5483d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x5483d4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 17 | `0x5483d4` | **CBRANCH** | `` | `(ram, 0x5483e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5483d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x5483d8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5483d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000093, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5483e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x5483e4` | **CBRANCH** | `` | `(ram, 0x5483fc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5483e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 24 | `0x5483ec` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5483f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x5483f8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 27 | `0x5483f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 28 | `0x5483f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 29 | `0x5483f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 30 | `0x5483f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 31 | `0x5483fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5483fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x548400` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x548400` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x548404` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3277c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 36 | `0x54840c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x54840c` | **CBRANCH** | `` | `(ram, 0x5484a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x548410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8)` | Load value from memory address |
| 39 | `0x548410` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x548418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x548418` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x54841c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x548420` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3f, 4)` | Integer equality comparison (==) |
| 44 | `0x548424` | **CBRANCH** | `` | `(ram, 0x5484a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x548428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d3, 8)` | Load value from memory address |
| 46 | `0x548428` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x548430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x548430` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x548434` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x548438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000183, 8)` | Load value from memory address |
| 51 | `0x548438` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x548438` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x548438` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x548438` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x1000017b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x548444` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x548444` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x548448` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x54844c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 59 | `0x548450` | **CBRANCH** | `` | `(ram, 0x5484a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x548454` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x548454` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x548458` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 63 | `0x548458` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x548458` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x548458` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x100000f3, 8)` | Type cast without changing bit representation |
| 66 | `0x548460` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 67 | `0x548468` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0x7d0, 4)` | Signed integer less-than (<) |
| 68 | `0x548468` | **CBRANCH** | `` | `(ram, 0x5483ec, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 69 | `0x54846c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000173, 8)` | Load value from memory address |
| 70 | `0x54846c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54846c` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54846c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x10000103, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x548470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x548470` | **PTRADD** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x548470` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x548470` | **INT_ADD** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x4, 8)` | Integer addition |
| 77 | `0x548470` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 78 | `0x548470` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000203, 8)` | Type cast without changing bit representation |
| 79 | `0x548474` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x548474` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x548474` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000019b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x548474` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x548474` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x548474` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100001b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x548474` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001a3, 8)` | Load value from memory address |
| 86 | `0x548474` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100001bb, 8)` | Load value from memory address |
| 87 | `0x548478` | **PTRADD** | `(unique, 0x100001c3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x548478` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x100001c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x548478` | **PTRADD** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x548478` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x548478` | **PTRADD** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x548478` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x548478` | **PIECE** | `(register, 0x5064, 4)` | `(register, 0x5065, 3), (register, 0x5064, 1)` | Concatenate two values into a larger one |
| 94 | `0x548478` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100001cb, 8)` | Load value from memory address |
| 95 | `0x548478` | **LOAD** | `(register, 0x5064, 1)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 96 | `0x548478` | **LOAD** | `(register, 0x5065, 3)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 97 | `0x548478` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x100001eb, 8)` | Type cast without changing bit representation |
| 98 | `0x54847c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 99 | `0x548480` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000213, 4), (unique, 0x10000217, 4)` | Floating-point subtraction |
| 100 | `0x548480` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000021b, 4), (unique, 0x1000021f, 4)` | Floating-point subtraction |
| 101 | `0x548480` | **CAST** | `(unique, 0x10000213, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 102 | `0x548480` | **CAST** | `(unique, 0x10000217, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 103 | `0x548480` | **CAST** | `(unique, 0x1000021b, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 104 | `0x548480` | **CAST** | `(unique, 0x1000021f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 105 | `0x548484` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 106 | `0x548484` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 107 | `0x548488` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x548488` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x548490` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 110 | `0x548498` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 111 | `0x54849c` | **CBRANCH** | `` | `(ram, 0x5483ec, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5484a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x5484a4` | **BRANCH** | `` | `(ram, 0x5483ec, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| PIECE | Concatenate two values into a larger one |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 34 | 37 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 43 | 46 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 58 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 390 | 723 | 333 |
| bVar1 | (register, 0x4000, 1) | ? | — | 719 | 723 | 4 |
| bVar1 | (register, 0x4000, 1) | ? | — | 722 | 723 | 1 |
| iVar3 | (register, 0x4000, 4) | ? | — | 128 | 133 | 5 |
| iVar2 | (register, 0x4000, 4) | ? | — | 99 | 105 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 119 | 133 | 14 |
| fVar5 | (register, 0x5000, 4) | ? | — | 184 | 199 | 15 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 88 | 786 | 698 |
| uVar7 | (register, 0x5044, 4) | ? | — | 781 | 799 | 18 |
| uVar6 | (register, 0x5040, 4) | ? | — | 780 | 797 | 17 |
| pPed | (register, 0x4008, 8) | ? | — | 34 | 738 | 704 |
| uVar9 | (register, 0x5064, 1) | ? | — | 788 | 791 | 3 |
| uVar8 | (register, 0x5060, 4) | ? | — | 790 | 798 | 8 |
| uVar11 | (register, 0x5065, 3) | ? | — | 788 | 792 | 4 |
| this | (register, 0x4000, 8) | ? | — | 128 | 776 | 648 |
| uVar10 | (register, 0x5064, 4) | ? | — | 788 | 800 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventAcquaintancePedHateBadlyLit * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | 0x5483ec | COPY@0x5483f8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 57

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x548398 | — |
| block_1 | BlockNode | B1 | 0x5483b8 | — |
| block_2 | BlockNode | B2 | 0x5483c0 | — |
| block_3 | BlockNode | B3 | 0x5483cc | — |
| block_4 | BlockNode | B4 | 0x5483d8 | — |
| block_5 | BlockNode | B5 | 0x5483e8 | — |
| block_6 | BlockNode | B6 | 0x5483fc | — |
| block_7 | BlockNode | B7 | 0x548410 | — |
| block_8 | BlockNode | B8 | 0x548428 | — |
| block_9 | BlockNode | B9 | 0x548454 | — |
| block_10 | BlockNode | B10 | 0x5483ec | — |
| block_11 | BlockNode | B11 | 0x54846c | — |
| block_12 | BlockNode | B12 | 0x5483ec | — |
| block_13 | BlockNode | B13 | 0x5484a0 | — |
| block_14 | BlockNode | B14 | 0x5483ec | — |
| stmt_0 | StmtNode | load | 0x5483ac | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5483ac | 1 |
| expr_3 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5483ac | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005b, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5483b4 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5483b4 | 4 |
| expr_9 | ExprNode | None (ram, 0x5483e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x5483b8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5483b8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x900, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5483bc | 7 |
| expr_15 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x5483bc | 8 |
| expr_17 | ExprNode | None (ram, 0x5483e8, 1), (unique, 0x31400, 1) | — | — |
| stmt_18 | StmtNode | call | 0x5483c4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5483c8 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x5483c8 | 11 |
| expr_23 | ExprNode | None (ram, 0x5483e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5483cc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5483cc | 13 |
| expr_27 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5483cc | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007b, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | call | 0x5483d0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5483d4 | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x5483d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x5483e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x5483d8 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5483d8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5483d8 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000093, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5483e0 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | branch | 0x5483e4 | 22 |
| expr_45 | ExprNode | None (ram, 0x5483fc, 1), (register, 0x4000, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5483e8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5483ec | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | return | 0x5483f8 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5483f8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5483f8 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | return | 0x5483f8 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x5483f8 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | return | 0x5483f8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_62 | StmtNode | load | 0x5483fc | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5483fc | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x548400 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x548400 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b3, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x548404 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x3277c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x54840c | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x54840c | 37 |
| expr_75 | ExprNode | None (ram, 0x5484a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x548410 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000cb, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x548410 | 39 |
| expr_79 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x548418 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x548418 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x54841c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x548420 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3f, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x548424 | 44 |
| expr_89 | ExprNode | None (ram, 0x5484a0, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x548428 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x548428 | 46 |
| expr_93 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | load | 0x548430 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x548430 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | call | 0x548434 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | load | 0x548438 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000183, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x548438 | 51 |
| expr_103 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x548438 | 52 |
| expr_105 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x548438 | 53 |
| expr_107 | ExprNode | (unique, 0x1000017b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x548438 | 54 |
| expr_109 | ExprNode | (unique, 0x10000183, 8) (unique, 0x1000017b, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x548444 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x548444 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x548448 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x54844c | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x548450 | 59 |
| expr_119 | ExprNode | None (ram, 0x5484a0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x548454 | 60 |
| expr_121 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x548454 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | load | 0x548458 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x548458 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x548458 | 64 |
| expr_129 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x548458 | 65 |
| expr_131 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100000f3, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x548460 | 66 |
| expr_133 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x548468 | 67 |
| expr_135 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (const, 0x7d0, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x548468 | 68 |
| expr_137 | ExprNode | None (ram, 0x5483ec, 1), (unique, 0x2400, 1) | — | — |
| stmt_138 | StmtNode | load | 0x54846c | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000173, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54846c | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54846c | 71 |
| expr_143 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54846c | 72 |
| expr_145 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000103, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x548470 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x548470 | 74 |
| expr_149 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x548470 | 75 |
| expr_151 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x548470 | 76 |
| expr_153 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x548470 | 77 |
| expr_155 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x10000113, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x548470 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000203, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x548474 | 79 |
| expr_159 | ExprNode | (unique, 0x10000193, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x548474 | 80 |
| expr_161 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x548474 | 81 |
| expr_163 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000019b, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x548474 | 82 |
| expr_165 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x548474 | 83 |
| expr_167 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x548474 | 84 |
| expr_169 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100001b3, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | load | 0x548474 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001a3, 8) | — | — |
| stmt_172 | StmtNode | load | 0x548474 | 86 |
| expr_173 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100001bb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x548478 | 87 |
| expr_175 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x548478 | 88 |
| expr_177 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x100001c3, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x548478 | 89 |
| expr_179 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x548478 | 90 |
| expr_181 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0xc, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x548478 | 91 |
| expr_183 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x548478 | 92 |
| expr_185 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0xd, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x548478 | 93 |
| expr_187 | ExprNode | (register, 0x5064, 4) (register, 0x5065, 3), (register, 0x5064, 1) | — | — |
| stmt_188 | StmtNode | load | 0x548478 | 94 |
| expr_189 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100001cb, 8) | — | — |
| stmt_190 | StmtNode | load | 0x548478 | 95 |
| expr_191 | ExprNode | (register, 0x5064, 1) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_192 | StmtNode | load | 0x548478 | 96 |
| expr_193 | ExprNode | (register, 0x5065, 3) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x548478 | 97 |
| expr_195 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x100001eb, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54847c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x548480 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (unique, 0x10000213, 4), (unique, 0x10000217, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x548480 | 100 |
| expr_201 | ExprNode | (register, 0x5024, 4) (unique, 0x1000021b, 4), (unique, 0x1000021f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x548480 | 101 |
| expr_203 | ExprNode | (unique, 0x10000213, 4) (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x548480 | 102 |
| expr_205 | ExprNode | (unique, 0x10000217, 4) (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x548480 | 103 |
| expr_207 | ExprNode | (unique, 0x1000021b, 4) (register, 0x5044, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x548480 | 104 |
| expr_209 | ExprNode | (unique, 0x1000021f, 4) (register, 0x5064, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x548484 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x548484 | 106 |
| expr_213 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x548488 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x548488 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x548490 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x548498 | 110 |
| expr_221 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x54849c | 111 |
| expr_223 | ExprNode | None (ram, 0x5483ec, 1), (register, 0x100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5484a0 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x5484a4 | 113 |
| expr_227 | ExprNode | None (ram, 0x5483ec, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5483ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5483ac | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5483ac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005b, 8), (const, 0x18, 8) | inferred |
| 3 | 0x5483b4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5483b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5483e8, 1) |  | (ram, 0x5483e8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5483b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x5483b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x900, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x900, 8) | inferred |
| 7 | 0x5483bc | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5483bc | if ((unique, 0x31400, 1)) goto (ram, 0x5483e8, 1) |  | (ram, 0x5483e8, 1), (unique, 0x31400, 1) | inferred |
| 9 | 0x5483c4 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x5483c8 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 11 | 0x5483c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5483e8, 1) |  | (ram, 0x5483e8, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x5483cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x5483cc | (unique, 0x1000007b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5483cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007b, 8), (const, 0x18, 8) | inferred |
| 15 | 0x5483d0 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x5483d4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 17 | 0x5483d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5483e8, 1) |  | (ram, 0x5483e8, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x5483d8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x5483d8 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5483d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000093, 8), (const, 0x18, 8) | inferred |
| 21 | 0x5483e0 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x5483e4 | if ((register, 0x4000, 1)) goto (ram, 0x5483fc, 1) |  | (ram, 0x5483fc, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x5483e8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 24 | 0x5483ec | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 25 | 0x5483f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x5483f8 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 27 | 0x5483f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 28 | 0x5483f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 29 | 0x5483f8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 30 | 0x5483f8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 31 | 0x5483fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5483fc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 33 | 0x548400 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x100000b3, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 34 | 0x548400 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b3, 8), (const, 0x8, 8) | inferred |
| 35 | 0x548404 | (register, 0x4000, 8) = (ram, 0x3277c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x3277c0, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x54840c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x54840c | if ((unique, 0x31600, 1)) goto (ram, 0x5484a0, 1) |  | (ram, 0x5484a0, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x548410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000cb, 8) | exact |
| 39 | 0x548410 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x548418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x548418 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 42 | 0x54841c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x548420 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3f, 4) | inferred |
| 44 | 0x548424 | if ((register, 0x108, 1)) goto (ram, 0x5484a0, 1) |  | (ram, 0x5484a0, 1), (register, 0x108, 1) | inferred |
| 45 | 0x548428 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d3, 8) | exact |
| 46 | 0x548428 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x548430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x548430 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 49 | 0x548434 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x548438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000183, 8) | exact |
| 51 | 0x548438 | (unique, 0x100000db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x548438 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 53 | 0x548438 | (unique, 0x1000017b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000017b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 54 | 0x548438 | (unique, 0x10000183, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x1000017b, 8), (const, 0x0, 8) | inferred |
| 55 | 0x548444 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x548444 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 57 | 0x548448 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 58 | 0x54844c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 59 | 0x548450 | if ((register, 0x108, 1)) goto (ram, 0x5484a0, 1) |  | (ram, 0x5484a0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x548454 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x548454 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 62 | 0x548458 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 63 | 0x548458 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 64 | 0x548458 | (unique, 0x100000f3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x548458 | (unique, 0x100001f3, 8) = cast((unique, 0x100000f3, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100000f3, 8) | inferred |
| 66 | 0x548460 | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 67 | 0x548468 | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0x7d0, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0x7d0, 4) | inferred |
| 68 | 0x548468 | if ((unique, 0x2400, 1)) goto (ram, 0x5483ec, 1) |  | (ram, 0x5483ec, 1), (unique, 0x2400, 1) | inferred |
| 69 | 0x54846c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000173, 8) | exact |
| 70 | 0x54846c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 71 | 0x54846c | (unique, 0x10000103, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x54846c | (unique, 0x10000173, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000103, 8), (const, 0x0, 8) | inferred |
| 73 | 0x548470 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x548470 | (unique, 0x1000010b, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 75 | 0x548470 | (unique, 0x10000113, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 76 | 0x548470 | (unique, 0x10000203, 8) = (unique, 0x100001fb, 8) + (const, 0x4, 8) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x4, 8) | exact |
| 77 | 0x548470 | (unique, 0x100001fb, 8) = cast((unique, 0x10000113, 8)) | (unique, 0x100001fb, 8) | (unique, 0x10000113, 8) | inferred |
| 78 | 0x548470 | (unique, 0xc000, 8) = cast((unique, 0x10000203, 8)) | (unique, 0xc000, 8) | (unique, 0x10000203, 8) | inferred |
| 79 | 0x548474 | (unique, 0x10000193, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000193, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 80 | 0x548474 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 81 | 0x548474 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x4, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000019b, 8), (const, 0x4, 8) | inferred |
| 82 | 0x548474 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 83 | 0x548474 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 84 | 0x548474 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x8, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100001b3, 8), (const, 0x8, 8) | inferred |
| 85 | 0x548474 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001a3, 8) | exact |
| 86 | 0x548474 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100001bb, 8) | exact |
| 87 | 0x548478 | (unique, 0x100001c3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001c3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 88 | 0x548478 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x8, 8)) | (unique, 0x100001cb, 8) | (unique, 0x100001c3, 8), (const, 0x8, 8) | inferred |
| 89 | 0x548478 | (unique, 0x100001d3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 90 | 0x548478 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0xc, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0xc, 8) | inferred |
| 91 | 0x548478 | (unique, 0x100001e3, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 92 | 0x548478 | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0xd, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0xd, 8) | inferred |
| 93 | 0x548478 | (register, 0x5064, 4) = piece((register, 0x5065, 3), (register, 0x5064, 1)) | (register, 0x5064, 4) | (register, 0x5065, 3), (register, 0x5064, 1) | inferred |
| 94 | 0x548478 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100001cb, 8) | exact |
| 95 | 0x548478 | (register, 0x5064, 1) = *((const, 0x1b1, 4)) | (register, 0x5064, 1) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 96 | 0x548478 | (register, 0x5065, 3) = *((const, 0x1b1, 4)) | (register, 0x5065, 3) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 97 | 0x548478 | (unique, 0x1000020b, 8) = cast((unique, 0x100001eb, 8)) | (unique, 0x1000020b, 8) | (unique, 0x100001eb, 8) | inferred |
| 98 | 0x54847c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 99 | 0x548480 | (register, 0x5020, 4) = float_sub((unique, 0x10000213, 4), (unique, 0x10000217, 4)) | (register, 0x5020, 4) | (unique, 0x10000213, 4), (unique, 0x10000217, 4) | inferred |
| 100 | 0x548480 | (register, 0x5024, 4) = float_sub((unique, 0x1000021b, 4), (unique, 0x1000021f, 4)) | (register, 0x5024, 4) | (unique, 0x1000021b, 4), (unique, 0x1000021f, 4) | inferred |
| 101 | 0x548480 | (unique, 0x10000213, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000213, 4) | (register, 0x5040, 4) | inferred |
| 102 | 0x548480 | (unique, 0x10000217, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000217, 4) | (register, 0x5060, 4) | inferred |
| 103 | 0x548480 | (unique, 0x1000021b, 4) = cast((register, 0x5044, 4)) | (unique, 0x1000021b, 4) | (register, 0x5044, 4) | inferred |
| 104 | 0x548480 | (unique, 0x1000021f, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000021f, 4) | (register, 0x5064, 4) | inferred |
| 105 | 0x548484 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x548484 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 107 | 0x548488 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x548488 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x548490 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 110 | 0x548498 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 111 | 0x54849c | if ((register, 0x100, 1)) goto (ram, 0x5483ec, 1) |  | (ram, 0x5483ec, 1), (register, 0x100, 1) | inferred |
| 112 | 0x5484a0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x5484a4 | branch((ram, 0x5483ec, 1)) |  | (ram, 0x5483ec, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x548398\n0x5483b4"]
    BB1["Block 1\n0x5483b8\n0x5483bc"]
    BB2["Block 2\n0x5483c0\n0x5483c8"]
    BB3["Block 3\n0x5483cc\n0x5483d4"]
    BB4["Block 4\n0x5483d8\n0x5483e4"]
    BB5["Block 5\n0x5483e8\n0x5483e8"]
    BB6["Block 6\n0x5483fc\n0x54840c"]
    BB7["Block 7\n0x548410\n0x548424"]
    BB8["Block 8\n0x548428\n0x548450"]
    BB9["Block 9\n0x548454\n0x548468"]
    BB10["Block 10\n0x5483ec\n0x5483f8"]
    BB11["Block 11\n0x54846c\n0x54849c"]
    BB12["Block 12\n0x5483ec\n0x5483f8"]
    BB13["Block 13\n0x5484a0\n0x5484a4"]
    BB14["Block 14\n0x5483ec\n0x5483f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x548398 | 0x5483b4 | 0 | 2 |
| 1 | 0x5483b8 | 0x5483bc | 1 | 2 |
| 2 | 0x5483c0 | 0x5483c8 | 1 | 2 |
| 3 | 0x5483cc | 0x5483d4 | 1 | 2 |
| 4 | 0x5483d8 | 0x5483e4 | 1 | 2 |
| 5 | 0x5483e8 | 0x5483e8 | 5 | 1 |
| 6 | 0x5483fc | 0x54840c | 1 | 2 |
| 7 | 0x548410 | 0x548424 | 1 | 2 |
| 8 | 0x548428 | 0x548450 | 1 | 2 |
| 9 | 0x548454 | 0x548468 | 1 | 2 |
| 10 | 0x5483ec | 0x5483f8 | 1 | 0 |
| 11 | 0x54846c | 0x54849c | 1 | 2 |
| 12 | 0x5483ec | 0x5483f8 | 1 | 0 |
| 13 | 0x5484a0 | 0x5484a4 | 4 | 1 |
| 14 | 0x5483ec | 0x5483f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x548398\n0x5483b7"]
    BB1["Block 1\n0x5483b8\n0x5483bf"]
    BB2["Block 2\n0x5483c0\n0x5483cb"]
    BB3["Block 3\n0x5483cc\n0x5483d7"]
    BB4["Block 4\n0x5483d8\n0x5483e7"]
    BB5["Block 5\n0x5483e8\n0x5483eb"]
    BB6["Block 6\n0x5483ec\n0x5483fb"]
    BB7["Block 7\n0x5483fc\n0x54840f"]
    BB8["Block 8\n0x548410\n0x548427"]
    BB9["Block 9\n0x548428\n0x548453"]
    BB10["Block 10\n0x548454\n0x54846b"]
    BB11["Block 11\n0x54846c\n0x54849f"]
    BB12["Block 12\n0x5484a0\n0x5484a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB6
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x548398 | 0x5483b7 | 8 |
| 1 | 0x5483b8 | 0x5483bf | 2 |
| 2 | 0x5483c0 | 0x5483cb | 3 |
| 3 | 0x5483cc | 0x5483d7 | 3 |
| 4 | 0x5483d8 | 0x5483e7 | 4 |
| 5 | 0x5483e8 | 0x5483eb | 1 |
| 6 | 0x5483ec | 0x5483fb | 4 |
| 7 | 0x5483fc | 0x54840f | 5 |
| 8 | 0x548410 | 0x548427 | 6 |
| 9 | 0x548428 | 0x548453 | 11 |
| 10 | 0x548454 | 0x54846b | 6 |
| 11 | 0x54846c | 0x54849f | 13 |
| 12 | 0x5484a0 | 0x5484a7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 11 |
| 6 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventAcquaintancePedHateBadlyLit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3277c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    AffectsPed["AffectsPed"]
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    IsAlive_callee["IsAlive"]
    AffectsPed -->|"call"| IsAlive_callee
    AreInSameGroup_callee["AreInSameGroup"]
    AffectsPed -->|"call"| AreInSameGroup_callee
    GetCurrentEvent_callee["GetCurrentEvent"]
    AffectsPed -->|"call"| GetCurrentEvent_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
    None_callee[""]
    AffectsPed --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsAlive` | `CPed` | `0x326350` | `0x5483c4` | No | Yes | IsAlive |
| `IsAlive` | `CPed` | `0x326350` | `0x5483d0` | No | Yes | IsAlive |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x5483e0` | No | Yes | AreInSameGroup |
| `GetCurrentEvent` | `CEventHandlerHistory` | `0x3277c0` | `0x548404` | No | Yes | GetCurrentEvent |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x54841c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x548434` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x548448` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874598` | — | — | INDIRECTION | No | Yes |
| `0x8bfbe8` | — | — | DATA | No | Yes |
| `0x932ac0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CEventAcquaintancePedHateBadlyLit::AffectsPed | CEventAcquaintancePedHateBadlyLit | WRITE | Yes | Yes |

## Class Context: `CEventAcquaintancePedHateBadlyLit`

```mermaid
classDiagram
    class CEventAcquaintancePedHateBadlyLit {
        CEventAcquaintancePed super_CEventAcquaintancePed
        int m_iTimeSpotted
        CVector m_vTargetPosAtSpotTime
        virtual AffectsPed()
        virtual GetEventPriority()
        virtual ~CEventAcquaintancePedHateBadlyLit()
        virtual GetEventType()
        virtual CanBeInterruptedBySameEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932a80`
