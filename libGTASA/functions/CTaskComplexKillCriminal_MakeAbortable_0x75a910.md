# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexKillCriminal::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75a910` |
| **Signature** | `bool MakeAbortable(CTaskComplexKillCriminal * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 134 |
| **Body Range** | `0x75a910` .. `0x75ab27` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1406
DWARF DIE: 104f490
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexKillCriminal * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75a910
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: bool MakeAbortable(CTaskComplexKillCriminal * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: AddCriminalToKill @ 0x319000 | CCopPed
 * CALLEE: ChangeTarget @ 0x75ab28 | CTaskComplexKillCriminal
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 * TYPE: float | float
 * TYPE: CCopPed * | CCopPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1406
   DWARF DIE: 104f490
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexKillCriminal * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexKillCriminal::MakeAbortable
          (CTaskComplexKillCriminal *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int32 iVar7;
  CTask *pCVar8;
  CPed *pCVar9;
  CMatrix *pCVar10;
  CMatrix *pCVar11;
  CCopPed *this_00;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  if (pEvent != (CEvent *)0x0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int iEvent@[???] */
    uVar4 = (*pEvent->_vptr_CEvent[2])(pEvent,pPed,(ulong)(uint)iPriority);
    uVar5 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
    if ((this->m_pCriminal == (CPed *)0x0) || ((CPed *)(ulong)uVar5 != this->m_pCriminal)) {
      if ((uVar4 != 0x49) && (uVar4 != 0x24)) {
        if ((0x29 < uVar4) || ((1L << ((ulong)uVar4 & 0x3f) & 0x20080008200U) == 0))
        goto LAB_0075a99c;
        iVar6 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
                    /* Begin: inline int32 GetType(CEntity * this) */
        if ((iVar6 != 0) &&
           (uVar5 = (*pEvent->_vptr_CEvent[0xb])(pEvent), (*(byte *)((ulong)uVar5 + 0x5a) & 7) == 3)
           ) {
          uVar5 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
          bVar3 = CPed::IsPlayer((CPed *)(ulong)uVar5);
          if ((!bVar3) && (this_00 = this->m_pCopPed, this_00 != (CCopPed *)0x0)) {
            uVar5 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
            iVar7 = CCopPed::AddCriminalToKill(this_00,(CPed *)(ulong)uVar5);
            if (((uVar4 | 0x20) == 0x29) && (iVar7 != 0)) {
              pCVar9 = this->m_pCriminal;
              if (pCVar9 != (CPed *)0x0) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: float DistToTarget@[???]
                       Unresolved local var: CVector DirToTarget@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar10 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                if (pCVar10 != (CMatrix *)0x0) {
                  pCVar1 = (CSimpleTransform *)&pCVar10->tx;
                }
                pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                if (pCVar11 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar11->tx;
                }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                uVar15 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
                uVar16 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
                fVar12 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                fVar13 = (float)uVar15 - (float)uVar16;
                fVar14 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar16 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                if (625.0 <= fVar13 * fVar13 + fVar12 * fVar12 + fVar14 * fVar14) goto LAB_0075ab04;
              }
              uVar4 = (*pEvent->_vptr_CEvent[0xb])(pEvent);
              ChangeTarget(this,(CPed *)(ulong)uVar4);
            }
          }
        }
      }
    }
    else if (((0x3a < uVar4 - 0xf) ||
             ((1L << ((ulong)(uVar4 - 0xf) & 0x3f) & 0x400000004210001U) == 0)) && (uVar4 != 9))
    goto LAB_0075a99c;
LAB_0075ab04:
                    /* Begin: inline void Tick(CEvent * this) */
    pEvent->m_iAccumulatedTime = pEvent->m_iAccumulatedTime + 1;
    return false;
  }
LAB_0075a99c:
  pCVar8 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x0075a9c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar6 = (*pCVar8->_vptr_CTask[7])(pCVar8,pPed,(ulong)(uint)iPriority,pEvent);
  return SUB41(iVar6,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75a910` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000311, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x75a910` | **CAST** | `(unique, 0x10000311, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x75a934` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x75a934` | **CBRANCH** | `` | `(ram, 0x75a99c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75a938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000af, 8)` | Load value from memory address |
| 5 | `0x75a938` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75a940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x75a940` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x75a944` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x75a948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 10 | `0x75a948` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75a94c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x75a954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x75a954` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x75a958` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 15 | `0x75a958` | **INT_ZEXT** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x75a958` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000315, 8)` | Type cast without changing bit representation |
| 17 | `0x75a95c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x75a95c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x75a960` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 20 | `0x75a960` | **CBRANCH** | `` | `(ram, 0x75a9c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 21 | `0x75a964` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 22 | `0x75a968` | **CBRANCH** | `` | `(ram, 0x75a9c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x75a96c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xf, 4)` | Integer subtraction |
| 24 | `0x75a96c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 25 | `0x75a974` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3a, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 26 | `0x75a974` | **CBRANCH** | `` | `(ram, 0x75a994, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x75a97c` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4040, 8), (const, 0x3f, 8)` | Bitwise AND |
| 28 | `0x75a97c` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 29 | `0x75a98c` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400000004210001, 8)` | Bitwise AND |
| 30 | `0x75a990` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 31 | `0x75a990` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 32 | `0x75a994` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 33 | `0x75a998` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x75a99c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x75a99c` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75a99c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75a9ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d7, 8)` | Load value from memory address |
| 38 | `0x75a9ac` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75a9bc` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x75a9bc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x75a9c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 42 | `0x75a9c4` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 43 | `0x75a9c4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x75a9c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x49, 4)` | Integer inequality comparison (!=) |
| 45 | `0x75a9cc` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x75a9d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x24, 4)` | Integer inequality comparison (!=) |
| 47 | `0x75a9d4` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 48 | `0x75a9dc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x29, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 49 | `0x75a9dc` | **CBRANCH** | `` | `(ram, 0x75a99c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x75a9e8` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x40b0, 8), (const, 0x3f, 8)` | Bitwise AND |
| 51 | `0x75a9e8` | **INT_LEFT** | `(register, 0x4040, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 52 | `0x75a9f8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x20080008200, 8)` | Bitwise AND |
| 53 | `0x75a9fc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 54 | `0x75a9fc` | **CBRANCH** | `` | `(ram, 0x75a99c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 55 | `0x75aa00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000df, 8)` | Load value from memory address |
| 56 | `0x75aa00` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75aa08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x75aa08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x75aa0c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x75aa10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 61 | `0x75aa10` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x75aa14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 63 | `0x75aa14` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x75aa1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x75aa1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x75aa20` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 67 | `0x75aa20` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 68 | `0x75aa24` | **INT_ADD** | `(unique, 0x1000031d, 8)` | `(register, 0x4000, 8), (const, 0x5a, 8)` | Integer addition |
| 69 | `0x75aa24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 70 | `0x75aa24` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000031d, 8)` | Type cast without changing bit representation |
| 71 | `0x75aa28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 72 | `0x75aa2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 73 | `0x75aa30` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x75aa34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ef, 8)` | Load value from memory address |
| 75 | `0x75aa34` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x75aa3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x75aa3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x75aa40` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 79 | `0x75aa40` | **INT_ZEXT** | `(unique, 0x10000325, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 80 | `0x75aa40` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000325, 8)` | Type cast without changing bit representation |
| 81 | `0x75aa44` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 82 | `0x75aa48` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 83 | `0x75aa48` | **BOOL_NEGATE** | `(unique, 0x100000a5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 84 | `0x75aa4c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 85 | `0x75aa4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x75aa50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 87 | `0x75aa50` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 88 | `0x75aa54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8)` | Load value from memory address |
| 89 | `0x75aa54` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x75aa5c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4000, 4), (const, 0x20, 4)` | Bitwise OR |
| 91 | `0x75aa60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x75aa60` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x75aa64` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 94 | `0x75aa64` | **INT_ZEXT** | `(unique, 0x1000032d, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 95 | `0x75aa64` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000032d, 8)` | Type cast without changing bit representation |
| 96 | `0x75aa70` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319000, 8), (register, 0x40b8, 8), (register, 0x4000, 8)` | Direct function call |
| 97 | `0x75aa74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| 98 | `0x75aa78` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x75aa7c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x75aa7c` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x75aa80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x75aa80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x75aa84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x75aa84` | **CBRANCH** | `` | `(ram, 0x75aae8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x75aa88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x75aa88` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x75aa88` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x75aa88` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75aa88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x75aa8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x75aa8c` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75aa8c` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x75aa8c` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(unique, 0x100001f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x75aa8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75aa90` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75aa90` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x75aa90` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000208, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x75aa90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x75aa94` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x75aa94` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75aa94` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000218, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x75aa94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000291, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75aa98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x75aa9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x75aaa0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x75aaa0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000301, 8), (unique, 0x10000309, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x75aaa0` | **COPY** | `(unique, 0x10000301, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 128 | `0x75aaa0` | **COPY** | `(unique, 0x10000309, 8)` | `(unique, 0x10000335, 8)` | Direct copy/assignment of a value |
| 129 | `0x75aaa0` | **CAST** | `(unique, 0x10000335, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x75aaa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x75aaa8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x75aaac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 133 | `0x75aaac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002f1, 8), (unique, 0x100002f9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x75aaac` | **COPY** | `(unique, 0x100002f1, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 135 | `0x75aaac` | **COPY** | `(unique, 0x100002f9, 8)` | `(unique, 0x1000033d, 8)` | Direct copy/assignment of a value |
| 136 | `0x75aaac` | **CAST** | `(unique, 0x1000033d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x75aab0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 138 | `0x75aab0` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x75aab0` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x75aab0` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x75aab4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8)` | Load value from memory address |
| 142 | `0x75aab4` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x75aab4` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x75aab4` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000230, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x75aab8` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000345, 8)` | Load value from memory address |
| 146 | `0x75aab8` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x75aab8` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x75aab8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000238, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x75aab8` | **CAST** | `(unique, 0x10000345, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 150 | `0x75aabc` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034d, 8)` | Load value from memory address |
| 151 | `0x75aabc` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x75aabc` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x75aabc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000248, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x75aabc` | **CAST** | `(unique, 0x1000034d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 155 | `0x75aac4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 156 | `0x75aac8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 157 | `0x75aac8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 158 | `0x75aac8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 159 | `0x75aac8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100002e1, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 160 | `0x75aac8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 161 | `0x75aac8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100002e9, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 162 | `0x75aac8` | **INT_RIGHT** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000355, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 163 | `0x75aac8` | **INT_RIGHT** | `(unique, 0x100002e9, 8)` | `(unique, 0x1000035d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 164 | `0x75aac8` | **CAST** | `(unique, 0x10000355, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 165 | `0x75aac8` | **CAST** | `(unique, 0x1000035d, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 166 | `0x75aad0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 167 | `0x75aad0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 168 | `0x75aad4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 169 | `0x75aad4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 170 | `0x75aadc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 171 | `0x75aae0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x441c4000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 172 | `0x75aae4` | **CBRANCH** | `` | `(ram, 0x75ab04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x75aae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 174 | `0x75aae8` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x75aaf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x75aaf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x75aaf4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x75aaf4` | **INT_ZEXT** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 179 | `0x75aaf4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000365, 8)` | Type cast without changing bit representation |
| 180 | `0x75ab00` | **CALL** | `` | `(ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 181 | `0x75ab04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 182 | `0x75ab04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x75ab0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 184 | `0x75ab10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 185 | `0x75ab10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4018, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x75ab24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 187 | `0x75ab24` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar6 | (register, 0x4000, 4) | ? | — | 226 | 227 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 134 | 686 | 552 |
| iVar7 | (register, 0x4000, 4) | ? | — | 286 | 299 | 13 |
| uVar4 | (register, 0x4000, 4) | ? | — | 41 | 276 | 235 |
| uVar4 | (register, 0x4000, 4) | ? | — | 442 | 722 | 280 |
| uVar5 | (register, 0x4000, 4) | ? | — | 50 | 708 | 658 |
| uVar5 | (register, 0x4000, 4) | ? | — | 236 | 714 | 478 |
| uVar5 | (register, 0x4000, 4) | ? | — | 261 | 716 | 455 |
| uVar5 | (register, 0x4000, 4) | ? | — | 282 | 718 | 436 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 534 | 1310 | 776 |
| pCVar2 | (unique, 0x100002f1, 8) | ? | — | 534 | 1358 | 824 |
| pCVar2 | (unique, 0x100002f9, 8) | ? | — | 534 | 1359 | 825 |
| bVar3 | (register, 0x4000, 1) | ? | — | 263 | 1274 | 1011 |
| this | (register, 0x4000, 8) | ? | — | 446 | 1295 | 849 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 537 | 1308 | 771 |
| pCVar1 | (unique, 0x10000301, 8) | ? | — | 537 | 1360 | 823 |
| pCVar1 | (unique, 0x10000309, 8) | ? | — | 537 | 1361 | 824 |
| fVar13 | (register, 0x5020, 4) | ? | — | 393 | 404 | 11 |
| fVar14 | (register, 0x5024, 4) | ? | — | 394 | 405 | 11 |
| this_00 | (register, 0x40b8, 8) | ? | — | 270 | 286 | 16 |
| fVar12 | (register, 0x5000, 4) | ? | — | 388 | 409 | 21 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 306 | 1304 | 998 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 308 | 1305 | 997 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 104 | 1289 | 1185 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 302 | 1300 | 998 |
| uVar15 | (register, 0x5040, 8) | ? | — | 378 | 1371 | 993 |
| uVar16 | (register, 0x5060, 8) | ? | — | 383 | 1372 | 989 |
| pPed | (register, 0x4008, 8) | ? | — | 41 | 1302 | 1261 |
| pEvent | (register, 0x4018, 8) | ? | — | 32 | 1314 | 1282 |
| iPriority | (register, 0x4010, 4) | ? | — | 1362 | 1362 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillCriminal * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x75aaac | PTRSUB@0x75aab4, PTRSUB@0x75aabc |
| pCVar1 | (unique, 0x3b500, 8) | 0x75aaa0 | PTRSUB@0x75aab0, PTRSUB@0x75aab8 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 99

## Decompiler AST

Nodes: 402 | Edges: 401

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75a910 | — |
| block_1 | BlockNode | B1 | 0x75a938 | — |
| block_2 | BlockNode | B2 | 0x75a964 | — |
| block_3 | BlockNode | B3 | 0x75a9c8 | — |
| block_4 | BlockNode | B4 | 0x75a9d0 | — |
| block_5 | BlockNode | B5 | 0x75a9d8 | — |
| block_6 | BlockNode | B6 | 0x75a9e0 | — |
| block_7 | BlockNode | B7 | 0x75aa00 | — |
| block_8 | BlockNode | B8 | 0x75aa14 | — |
| block_9 | BlockNode | B9 | 0x75aa34 | — |
| block_10 | BlockNode | B10 | 0x75aa4c | — |
| block_11 | BlockNode | B11 | 0x75aa54 | — |
| block_12 | BlockNode | B12 | 0x75aa7c | — |
| block_13 | BlockNode | B13 | 0x75aa80 | — |
| block_14 | BlockNode | B14 | 0x75aa88 | — |
| block_15 | BlockNode | B15 | 0x75aaa0 | — |
| block_16 | BlockNode | B16 | 0x75aaa0 | — |
| block_17 | BlockNode | B17 | 0x75aaac | — |
| block_18 | BlockNode | B18 | 0x75aaac | — |
| block_19 | BlockNode | B19 | 0x75aae8 | — |
| block_20 | BlockNode | B20 | 0x75a96c | — |
| block_21 | BlockNode | B21 | 0x75a978 | — |
| block_22 | BlockNode | B22 | 0x75a994 | — |
| block_23 | BlockNode | B23 | 0x75a99c | — |
| block_24 | BlockNode | B24 | 0x75ab04 | — |
| stmt_0 | StmtNode | assignment | 0x75a910 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000311, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x75a910 | 1 |
| expr_3 | ExprNode | (unique, 0x10000311, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x75a934 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x75a934 | 3 |
| expr_7 | ExprNode | None (ram, 0x75a99c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x75a938 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000af, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75a938 | 5 |
| expr_11 | ExprNode | (unique, 0x100000af, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x75a940 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x75a940 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x75a944 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_18 | StmtNode | load | 0x75a948 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75a948 | 10 |
| expr_21 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75a94c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | load | 0x75a954 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x75a954 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | call | 0x75a958 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75a958 | 15 |
| expr_31 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x75a958 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000315, 8) | — | — |
| stmt_34 | StmtNode | load | 0x75a95c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75a95c | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75a960 | 19 |
| expr_39 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x75a960 | 20 |
| expr_41 | ExprNode | None (ram, 0x75a9c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x75a964 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x75a968 | 22 |
| expr_45 | ExprNode | None (ram, 0x75a9c8, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x75a96c | 23 |
| expr_47 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xf, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x75a96c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x75a974 | 25 |
| expr_51 | ExprNode | (unique, 0x1d00, 1) (const, 0x3a, 4), (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x75a974 | 26 |
| expr_53 | ExprNode | None (ram, 0x75a994, 1), (unique, 0x1d00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x75a97c | 27 |
| expr_55 | ExprNode | (unique, 0x4f500, 8) (register, 0x4040, 8), (const, 0x3f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x75a97c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75a98c | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x400000004210001, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75a990 | 30 |
| expr_61 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x75a990 | 31 |
| expr_63 | ExprNode | None (ram, 0x75ab04, 1), (unique, 0x31400, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x75a994 | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x9, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x75a998 | 33 |
| expr_67 | ExprNode | None (ram, 0x75ab04, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | load | 0x75a99c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75a99c | 35 |
| expr_71 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75a99c | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c7, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | load | 0x75a9ac | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d7, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75a9ac | 38 |
| expr_77 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x75a9bc | 39 |
| expr_79 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x75a9bc | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | call | 0x75a9c4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_84 | StmtNode | return | 0x75a9c4 | 42 |
| expr_85 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x75a9c4 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x75a9c8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x49, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x75a9cc | 45 |
| expr_91 | ExprNode | None (ram, 0x75ab04, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x75a9d0 | 46 |
| expr_93 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x24, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x75a9d4 | 47 |
| expr_95 | ExprNode | None (ram, 0x75ab04, 1), (register, 0x108, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x75a9dc | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (const, 0x29, 4), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x75a9dc | 49 |
| expr_99 | ExprNode | None (ram, 0x75a99c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x75a9e8 | 50 |
| expr_101 | ExprNode | (unique, 0x4f500, 8) (register, 0x40b0, 8), (const, 0x3f, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75a9e8 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1, 8), (unique, 0x4f500, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75a9f8 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x20080008200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x75a9fc | 53 |
| expr_107 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x75a9fc | 54 |
| expr_109 | ExprNode | None (ram, 0x75a99c, 1), (unique, 0x31600, 1) | — | — |
| stmt_110 | StmtNode | load | 0x75aa00 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000df, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75aa00 | 56 |
| expr_113 | ExprNode | (unique, 0x100000df, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x75aa08 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75aa08 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x75aa0c | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75aa10 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x75aa10 | 61 |
| expr_123 | ExprNode | None (ram, 0x75ab04, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x75aa14 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x75aa14 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | load | 0x75aa1c | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75aa1c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x75aa20 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75aa20 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x75aa24 | 68 |
| expr_137 | ExprNode | (unique, 0x1000031d, 8) (register, 0x4000, 8), (const, 0x5a, 8) | — | — |
| stmt_138 | StmtNode | load | 0x75aa24 | 69 |
| expr_139 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75aa24 | 70 |
| expr_141 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000031d, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75aa28 | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x75aa2c | 72 |
| expr_145 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_146 | StmtNode | branch | 0x75aa30 | 73 |
| expr_147 | ExprNode | None (ram, 0x75ab04, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x75aa34 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ef, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75aa34 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x75aa3c | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x75aa3c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | call | 0x75aa40 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75aa40 | 79 |
| expr_159 | ExprNode | (unique, 0x10000325, 8) (register, 0x4000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x75aa40 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x10000325, 8) | — | — |
| stmt_162 | StmtNode | call | 0x75aa44 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x75aa48 | 82 |
| expr_165 | ExprNode | None (ram, 0x75ab04, 1), (unique, 0x100000a5, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x75aa48 | 83 |
| expr_167 | ExprNode | (unique, 0x100000a5, 1) (register, 0x4000, 1) | — | — |
| stmt_168 | StmtNode | load | 0x75aa4c | 84 |
| expr_169 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75aa4c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75aa50 | 86 |
| expr_173 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x75aa50 | 87 |
| expr_175 | ExprNode | None (ram, 0x75ab04, 1), (unique, 0x31600, 1) | — | — |
| stmt_176 | StmtNode | load | 0x75aa54 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ff, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75aa54 | 89 |
| expr_179 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75aa5c | 90 |
| expr_181 | ExprNode | (unique, 0x59b00, 4) (register, 0x4000, 4), (const, 0x20, 4) | — | — |
| stmt_182 | StmtNode | load | 0x75aa60 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75aa60 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | call | 0x75aa64 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x75aa64 | 94 |
| expr_189 | ExprNode | (unique, 0x1000032d, 8) (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x75aa64 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (unique, 0x1000032d, 8) | — | — |
| stmt_192 | StmtNode | call | 0x75aa70 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (ram, 0x319000, 8), (register, 0x40b8, 8), (register, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x75aa74 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x29, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x75aa78 | 98 |
| expr_197 | ExprNode | None (ram, 0x75ab04, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x75aa7c | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x75aa7c | 100 |
| expr_201 | ExprNode | None (ram, 0x75ab04, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | load | 0x75aa80 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75aa80 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75aa84 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x75aa84 | 104 |
| expr_209 | ExprNode | None (ram, 0x75aae8, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | load | 0x75aa88 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x75aa88 | 106 |
| expr_213 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x75aa88 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e8, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75aa88 | 108 |
| expr_217 | ExprNode | (unique, 0x10000261, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75aa88 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000261, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | load | 0x75aa8c | 110 |
| expr_221 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75aa8c | 111 |
| expr_223 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75aa8c | 112 |
| expr_225 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75aa8c | 113 |
| expr_227 | ExprNode | (unique, 0x10000271, 8) (unique, 0x100001f8, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75aa8c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000271, 8), (const, 0x18, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75aa90 | 115 |
| expr_231 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75aa90 | 116 |
| expr_233 | ExprNode | (unique, 0x10000208, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75aa90 | 117 |
| expr_235 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000208, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x75aa90 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000281, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x75aa94 | 119 |
| expr_239 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75aa94 | 120 |
| expr_241 | ExprNode | (unique, 0x10000218, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x75aa94 | 121 |
| expr_243 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000218, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x75aa94 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000291, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75aa98 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x75aa9c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x75aaa0 | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x75aaa0 | 126 |
| expr_253 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000301, 8), (unique, 0x10000309, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75aaa0 | 127 |
| expr_255 | ExprNode | (unique, 0x10000301, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75aaa0 | 128 |
| expr_257 | ExprNode | (unique, 0x10000309, 8) (unique, 0x10000335, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x75aaa0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000335, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x75aaa4 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x75aaa8 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x75aaac | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x75aaac | 133 |
| expr_267 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002f1, 8), (unique, 0x100002f9, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x75aaac | 134 |
| expr_269 | ExprNode | (unique, 0x100002f1, 8) (unique, 0x23700, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x75aaac | 135 |
| expr_271 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x1000033d, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x75aaac | 136 |
| expr_273 | ExprNode | (unique, 0x1000033d, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x75aab0 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x75aab0 | 138 |
| expr_277 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x75aab0 | 139 |
| expr_279 | ExprNode | (unique, 0x10000228, 8) (unique, 0x1000015f, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x75aab0 | 140 |
| expr_281 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x75aab4 | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002a9, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x75aab4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000167, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x75aab4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000230, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x75aab4 | 144 |
| expr_289 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000230, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x75aab8 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000345, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x75aab8 | 146 |
| expr_293 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x75aab8 | 147 |
| expr_295 | ExprNode | (unique, 0x10000238, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x75aab8 | 148 |
| expr_297 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000238, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75aab8 | 149 |
| expr_299 | ExprNode | (unique, 0x10000345, 8) (unique, 0xcb00, 8) | — | — |
| stmt_300 | StmtNode | load | 0x75aabc | 150 |
| expr_301 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x1000034d, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x75aabc | 151 |
| expr_303 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75aabc | 152 |
| expr_305 | ExprNode | (unique, 0x10000248, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x75aabc | 153 |
| expr_307 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000248, 8), (const, 0x4, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x75aabc | 154 |
| expr_309 | ExprNode | (unique, 0x1000034d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75aac4 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x75aac8 | 156 |
| expr_313 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x75aac8 | 157 |
| expr_315 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x75aac8 | 158 |
| expr_317 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x75aac8 | 159 |
| expr_319 | ExprNode | (register, 0x5044, 4) (unique, 0x100002e1, 8), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x75aac8 | 160 |
| expr_321 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x75aac8 | 161 |
| expr_323 | ExprNode | (register, 0x5064, 4) (unique, 0x100002e9, 8), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x75aac8 | 162 |
| expr_325 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x10000355, 8), (const, 0x20, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x75aac8 | 163 |
| expr_327 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x1000035d, 8), (const, 0x20, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x75aac8 | 164 |
| expr_329 | ExprNode | (unique, 0x10000355, 8) (register, 0x5040, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x75aac8 | 165 |
| expr_331 | ExprNode | (unique, 0x1000035d, 8) (register, 0x5060, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75aad0 | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x75aad0 | 167 |
| expr_335 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x75aad4 | 168 |
| expr_337 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x75aad4 | 169 |
| expr_339 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x75aadc | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x75aae0 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (const, 0x441c4000, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x75aae4 | 172 |
| expr_345 | ExprNode | None (ram, 0x75ab04, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | load | 0x75aae8 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x75aae8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x75aaf0 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x75aaf0 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | call | 0x75aaf4 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x75aaf4 | 178 |
| expr_357 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x75aaf4 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (unique, 0x10000365, 8) | — | — |
| stmt_360 | StmtNode | call | 0x75ab00 | 180 |
| expr_361 | ExprNode | None (ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | load | 0x75ab04 | 181 |
| expr_363 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x75ab04 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x75ab0c | 183 |
| expr_367 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_368 | StmtNode | store | 0x75ab10 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x75ab10 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4018, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | return | 0x75ab24 | 186 |
| expr_373 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x75ab24 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75a910 | (register, 0x4010, 8) = int_zext((unique, 0x10000311, 4)) | (register, 0x4010, 8) | (unique, 0x10000311, 4) | inferred |
| 1 | 0x75a910 | (unique, 0x10000311, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000311, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x75a934 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75a934 | if ((unique, 0x31600, 1)) goto (ram, 0x75a99c, 1) |  | (ram, 0x75a99c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x75a938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000af, 8) | exact |
| 5 | 0x75a938 | (unique, 0x100000af, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 6 | 0x75a940 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x75a940 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 8 | 0x75a944 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x75a948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 10 | 0x75a948 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x75a94c | (register, 0x40b0, 8) = int_zext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x75a954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x75a954 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 14 | 0x75a958 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 15 | 0x75a958 | (unique, 0x10000315, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000315, 8) | (register, 0x4000, 4) | inferred |
| 16 | 0x75a958 | (register, 0x4000, 8) = cast((unique, 0x10000315, 8)) | (register, 0x4000, 8) | (unique, 0x10000315, 8) | inferred |
| 17 | 0x75a95c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x75a95c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x75a960 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x75a960 | if ((unique, 0x31600, 1)) goto (ram, 0x75a9c8, 1) |  | (ram, 0x75a9c8, 1), (unique, 0x31600, 1) | inferred |
| 21 | 0x75a964 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 22 | 0x75a968 | if ((register, 0x108, 1)) goto (ram, 0x75a9c8, 1) |  | (ram, 0x75a9c8, 1), (register, 0x108, 1) | inferred |
| 23 | 0x75a96c | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xf, 4) | exact |
| 24 | 0x75a96c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 25 | 0x75a974 | (unique, 0x1d00, 1) = int_less((const, 0x3a, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x3a, 4), (unique, 0x78c00, 4) | inferred |
| 26 | 0x75a974 | if ((unique, 0x1d00, 1)) goto (ram, 0x75a994, 1) |  | (ram, 0x75a994, 1), (unique, 0x1d00, 1) | inferred |
| 27 | 0x75a97c | (unique, 0x4f500, 8) = int_and((register, 0x4040, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4040, 8), (const, 0x3f, 8) | inferred |
| 28 | 0x75a97c | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 29 | 0x75a98c | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x400000004210001, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x400000004210001, 8) | inferred |
| 30 | 0x75a990 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x75a990 | if ((unique, 0x31400, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (unique, 0x31400, 1) | inferred |
| 32 | 0x75a994 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x9, 4) | inferred |
| 33 | 0x75a998 | if ((register, 0x108, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (register, 0x108, 1) | inferred |
| 34 | 0x75a99c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x75a99c | (unique, 0x100000c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x75a99c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c7, 8), (const, 0x10, 8) | inferred |
| 37 | 0x75a9ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d7, 8) | exact |
| 38 | 0x75a9ac | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x75a9bc | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x75a9bc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 41 | 0x75a9c4 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 42 | 0x75a9c4 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 43 | 0x75a9c4 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x75a9c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x49, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x49, 4) | inferred |
| 45 | 0x75a9cc | if ((register, 0x108, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (register, 0x108, 1) | inferred |
| 46 | 0x75a9d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x24, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x24, 4) | inferred |
| 47 | 0x75a9d4 | if ((register, 0x108, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (register, 0x108, 1) | inferred |
| 48 | 0x75a9dc | (unique, 0x1d00, 1) = int_less((const, 0x29, 4), (register, 0x4000, 4)) | (unique, 0x1d00, 1) | (const, 0x29, 4), (register, 0x4000, 4) | inferred |
| 49 | 0x75a9dc | if ((unique, 0x1d00, 1)) goto (ram, 0x75a99c, 1) |  | (ram, 0x75a99c, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x75a9e8 | (unique, 0x4f500, 8) = int_and((register, 0x40b0, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x40b0, 8), (const, 0x3f, 8) | inferred |
| 51 | 0x75a9e8 | (register, 0x4040, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4040, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 52 | 0x75a9f8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0x20080008200, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x20080008200, 8) | inferred |
| 53 | 0x75a9fc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 54 | 0x75a9fc | if ((unique, 0x31600, 1)) goto (ram, 0x75a99c, 1) |  | (ram, 0x75a99c, 1), (unique, 0x31600, 1) | inferred |
| 55 | 0x75aa00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000df, 8) | exact |
| 56 | 0x75aa00 | (unique, 0x100000df, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 57 | 0x75aa08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x75aa08 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 59 | 0x75aa0c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 60 | 0x75aa10 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31600, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 61 | 0x75aa10 | if ((unique, 0x31600, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x75aa14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 63 | 0x75aa14 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 64 | 0x75aa1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x75aa1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 66 | 0x75aa20 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 67 | 0x75aa20 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 68 | 0x75aa24 | (unique, 0x1000031d, 8) = (register, 0x4000, 8) + (const, 0x5a, 8) | (unique, 0x1000031d, 8) | (register, 0x4000, 8), (const, 0x5a, 8) | exact |
| 69 | 0x75aa24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 70 | 0x75aa24 | (unique, 0xbc00, 8) = cast((unique, 0x1000031d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000031d, 8) | inferred |
| 71 | 0x75aa28 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 72 | 0x75aa2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 73 | 0x75aa30 | if ((register, 0x108, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (register, 0x108, 1) | inferred |
| 74 | 0x75aa34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ef, 8) | exact |
| 75 | 0x75aa34 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 76 | 0x75aa3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x75aa3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 78 | 0x75aa40 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 79 | 0x75aa40 | (unique, 0x10000325, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000325, 8) | (register, 0x4000, 4) | inferred |
| 80 | 0x75aa40 | (register, 0x4000, 8) = cast((unique, 0x10000325, 8)) | (register, 0x4000, 8) | (unique, 0x10000325, 8) | inferred |
| 81 | 0x75aa44 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x75aa48 | if ((unique, 0x100000a5, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (unique, 0x100000a5, 1) | inferred |
| 83 | 0x75aa48 | (unique, 0x100000a5, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100000a5, 1) | (register, 0x4000, 1) | inferred |
| 84 | 0x75aa4c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 85 | 0x75aa4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 86 | 0x75aa50 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 87 | 0x75aa50 | if ((unique, 0x31600, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (unique, 0x31600, 1) | inferred |
| 88 | 0x75aa54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ff, 8) | exact |
| 89 | 0x75aa54 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 90 | 0x75aa5c | (unique, 0x59b00, 4) = int_or((register, 0x4000, 4), (const, 0x20, 4)) | (unique, 0x59b00, 4) | (register, 0x4000, 4), (const, 0x20, 4) | inferred |
| 91 | 0x75aa60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x75aa60 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 93 | 0x75aa64 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 94 | 0x75aa64 | (unique, 0x1000032d, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000032d, 8) | (register, 0x4000, 4) | inferred |
| 95 | 0x75aa64 | (register, 0x4000, 8) = cast((unique, 0x1000032d, 8)) | (register, 0x4000, 8) | (unique, 0x1000032d, 8) | inferred |
| 96 | 0x75aa70 | (register, 0x4000, 4) = (ram, 0x319000, 8)((register, 0x40b8, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x319000, 8), (register, 0x40b8, 8), (register, 0x4000, 8) | inferred |
| 97 | 0x75aa74 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x29, 4) | inferred |
| 98 | 0x75aa78 | if ((register, 0x108, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (register, 0x108, 1) | inferred |
| 99 | 0x75aa7c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x75aa7c | if ((unique, 0x31500, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x75aa80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x75aa80 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x75aa84 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x75aa84 | if ((unique, 0x31600, 1)) goto (ram, 0x75aae8, 1) |  | (ram, 0x75aae8, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x75aa88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x75aa88 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x75aa88 | (unique, 0x100001e8, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001e8, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x75aa88 | (unique, 0x10000261, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 109 | 0x75aa88 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x18, 8) | inferred |
| 110 | 0x75aa8c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x75aa8c | (unique, 0x1000011f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 112 | 0x75aa8c | (unique, 0x100001f8, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 113 | 0x75aa8c | (unique, 0x10000271, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (unique, 0x100001f8, 8), (const, 0x0, 8) | inferred |
| 114 | 0x75aa8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x18, 8) | inferred |
| 115 | 0x75aa90 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x75aa90 | (unique, 0x10000208, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x10000208, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 117 | 0x75aa90 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000208, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000208, 8), (const, 0x0, 8) | inferred |
| 118 | 0x75aa90 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000281, 8), (const, 0x8, 8) | inferred |
| 119 | 0x75aa94 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 120 | 0x75aa94 | (unique, 0x10000218, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 121 | 0x75aa94 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000218, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000218, 8), (const, 0x0, 8) | inferred |
| 122 | 0x75aa94 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000291, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000291, 8), (const, 0x8, 8) | inferred |
| 123 | 0x75aa98 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 124 | 0x75aa9c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 125 | 0x75aaa0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x75aaa0 | (unique, 0x3b500, 8) = phi((unique, 0x10000301, 8), (unique, 0x10000309, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000301, 8), (unique, 0x10000309, 8) | inferred |
| 127 | 0x75aaa0 | (unique, 0x10000301, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000301, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x75aaa0 | (unique, 0x10000309, 8) = copy((unique, 0x10000335, 8)) | (unique, 0x10000309, 8) | (unique, 0x10000335, 8) | inferred |
| 129 | 0x75aaa0 | (unique, 0x10000335, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000335, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x75aaa4 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 131 | 0x75aaa8 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 132 | 0x75aaac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 133 | 0x75aaac | (unique, 0x3b500, 8) = phi((unique, 0x100002f1, 8), (unique, 0x100002f9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002f1, 8), (unique, 0x100002f9, 8) | inferred |
| 134 | 0x75aaac | (unique, 0x100002f1, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002f1, 8) | (unique, 0x23700, 8) | inferred |
| 135 | 0x75aaac | (unique, 0x100002f9, 8) = copy((unique, 0x1000033d, 8)) | (unique, 0x100002f9, 8) | (unique, 0x1000033d, 8) | inferred |
| 136 | 0x75aaac | (unique, 0x1000033d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033d, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x75aab0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 138 | 0x75aab0 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 139 | 0x75aab0 | (unique, 0x10000228, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 140 | 0x75aab0 | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 141 | 0x75aab4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002a9, 8) | exact |
| 142 | 0x75aab4 | (unique, 0x10000167, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x75aab4 | (unique, 0x10000230, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 144 | 0x75aab4 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000230, 8), (const, 0x0, 8) | inferred |
| 145 | 0x75aab8 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000345, 8) | exact |
| 146 | 0x75aab8 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 147 | 0x75aab8 | (unique, 0x10000238, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 148 | 0x75aab8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000238, 8), (const, 0x4, 8) | inferred |
| 149 | 0x75aab8 | (unique, 0x10000345, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000345, 8) | (unique, 0xcb00, 8) | inferred |
| 150 | 0x75aabc | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000034d, 8) | exact |
| 151 | 0x75aabc | (unique, 0x1000017f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 152 | 0x75aabc | (unique, 0x10000248, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 153 | 0x75aabc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000248, 8), (const, 0x4, 8) | inferred |
| 154 | 0x75aabc | (unique, 0x1000034d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000034d, 8) | (unique, 0xcb00, 8) | inferred |
| 155 | 0x75aac4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 156 | 0x75aac8 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 157 | 0x75aac8 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 158 | 0x75aac8 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 159 | 0x75aac8 | (register, 0x5044, 4) = subpiece((unique, 0x100002e1, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100002e1, 8), (const, 0x0, 4) | inferred |
| 160 | 0x75aac8 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 161 | 0x75aac8 | (register, 0x5064, 4) = subpiece((unique, 0x100002e9, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100002e9, 8), (const, 0x0, 4) | inferred |
| 162 | 0x75aac8 | (unique, 0x100002e1, 8) = int_right((unique, 0x10000355, 8), (const, 0x20, 4)) | (unique, 0x100002e1, 8) | (unique, 0x10000355, 8), (const, 0x20, 4) | inferred |
| 163 | 0x75aac8 | (unique, 0x100002e9, 8) = int_right((unique, 0x1000035d, 8), (const, 0x20, 4)) | (unique, 0x100002e9, 8) | (unique, 0x1000035d, 8), (const, 0x20, 4) | inferred |
| 164 | 0x75aac8 | (unique, 0x10000355, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000355, 8) | (register, 0x5040, 8) | inferred |
| 165 | 0x75aac8 | (unique, 0x1000035d, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000035d, 8) | (register, 0x5060, 8) | inferred |
| 166 | 0x75aad0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x75aad0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 168 | 0x75aad4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 169 | 0x75aad4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 170 | 0x75aadc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 171 | 0x75aae0 | (register, 0x100, 1) = float_lessequal((const, 0x441c4000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x441c4000, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x75aae4 | if ((register, 0x100, 1)) goto (ram, 0x75ab04, 1) |  | (ram, 0x75ab04, 1), (register, 0x100, 1) | inferred |
| 173 | 0x75aae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 174 | 0x75aae8 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 175 | 0x75aaf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x75aaf0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 177 | 0x75aaf4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 178 | 0x75aaf4 | (unique, 0x10000365, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000365, 8) | (register, 0x4000, 4) | inferred |
| 179 | 0x75aaf4 | (register, 0x4000, 8) = cast((unique, 0x10000365, 8)) | (register, 0x4000, 8) | (unique, 0x10000365, 8) | inferred |
| 180 | 0x75ab00 | (ram, 0x75ab28, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x75ab04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 182 | 0x75ab04 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 183 | 0x75ab0c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 184 | 0x75ab10 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 185 | 0x75ab10 | (unique, 0xc000, 8) = ptrsub((register, 0x4018, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4018, 8), (const, 0x8, 8) | inferred |
| 186 | 0x75ab24 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 187 | 0x75ab24 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x75a910\n0x75a934"]
    BB1["Block 1\n0x75a938\n0x75a960"]
    BB2["Block 2\n0x75a964\n0x75a968"]
    BB3["Block 3\n0x75a9c8\n0x75a9cc"]
    BB4["Block 4\n0x75a9d0\n0x75a9d4"]
    BB5["Block 5\n0x75a9d8\n0x75a9dc"]
    BB6["Block 6\n0x75a9e0\n0x75a9fc"]
    BB7["Block 7\n0x75aa00\n0x75aa10"]
    BB8["Block 8\n0x75aa14\n0x75aa30"]
    BB9["Block 9\n0x75aa34\n0x75aa48"]
    BB10["Block 10\n0x75aa4c\n0x75aa50"]
    BB11["Block 11\n0x75aa54\n0x75aa78"]
    BB12["Block 12\n0x75aa7c\n0x75aa7c"]
    BB13["Block 13\n0x75aa80\n0x75aa84"]
    BB14["Block 14\n0x75aa88\n0x75aaa0"]
    BB15["Block 15\n0x75aaa0\n0x75aaa0"]
    BB16["Block 16\n0x75aaa0\n0x75aaac"]
    BB17["Block 17\n0x75aaac\n0x75aaac"]
    BB18["Block 18\n0x75aaac\n0x75aae4"]
    BB19["Block 19\n0x75aae8\n0x75ab00"]
    BB20["Block 20\n0x75a96c\n0x75a974"]
    BB21["Block 21\n0x75a978\n0x75a990"]
    BB22["Block 22\n0x75a994\n0x75a998"]
    BB23["Block 23\n0x75a99c\n0x75a9c4"]
    BB24["Block 24\n0x75ab04\n0x75ab24"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB23
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB23
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB24
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB24
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB24
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB24
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB24
    BB19 -->|"fallthrough"| BB24
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75a910 | 0x75a934 | 0 | 2 |
| 1 | 0x75a938 | 0x75a960 | 1 | 2 |
| 2 | 0x75a964 | 0x75a968 | 1 | 2 |
| 3 | 0x75a9c8 | 0x75a9cc | 2 | 2 |
| 4 | 0x75a9d0 | 0x75a9d4 | 1 | 2 |
| 5 | 0x75a9d8 | 0x75a9dc | 1 | 2 |
| 6 | 0x75a9e0 | 0x75a9fc | 1 | 2 |
| 7 | 0x75aa00 | 0x75aa10 | 1 | 2 |
| 8 | 0x75aa14 | 0x75aa30 | 1 | 2 |
| 9 | 0x75aa34 | 0x75aa48 | 1 | 2 |
| 10 | 0x75aa4c | 0x75aa50 | 1 | 2 |
| 11 | 0x75aa54 | 0x75aa78 | 1 | 2 |
| 12 | 0x75aa7c | 0x75aa7c | 1 | 2 |
| 13 | 0x75aa80 | 0x75aa84 | 1 | 2 |
| 14 | 0x75aa88 | 0x75aaa0 | 1 | 2 |
| 15 | 0x75aaa0 | 0x75aaa0 | 1 | 1 |
| 16 | 0x75aaa0 | 0x75aaac | 2 | 2 |
| 17 | 0x75aaac | 0x75aaac | 1 | 1 |
| 18 | 0x75aaac | 0x75aae4 | 2 | 2 |
| 19 | 0x75aae8 | 0x75ab00 | 2 | 1 |
| 20 | 0x75a96c | 0x75a974 | 1 | 2 |
| 21 | 0x75a978 | 0x75a990 | 1 | 2 |
| 22 | 0x75a994 | 0x75a998 | 2 | 2 |
| 23 | 0x75a99c | 0x75a9c4 | 4 | 0 |
| 24 | 0x75ab04 | 0x75ab24 | 12 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x75a910\n0x75a937"]
    BB1["Block 1\n0x75a938\n0x75a963"]
    BB2["Block 2\n0x75a964\n0x75a96b"]
    BB3["Block 3\n0x75a96c\n0x75a977"]
    BB4["Block 4\n0x75a978\n0x75a993"]
    BB5["Block 5\n0x75a994\n0x75a99b"]
    BB6["Block 6\n0x75a99c\n0x75a9c7"]
    BB7["Block 7\n0x75a9c8\n0x75a9cf"]
    BB8["Block 8\n0x75a9d0\n0x75a9d7"]
    BB9["Block 9\n0x75a9d8\n0x75a9df"]
    BB10["Block 10\n0x75a9e0\n0x75a9ff"]
    BB11["Block 11\n0x75aa00\n0x75aa13"]
    BB12["Block 12\n0x75aa14\n0x75aa33"]
    BB13["Block 13\n0x75aa34\n0x75aa4b"]
    BB14["Block 14\n0x75aa4c\n0x75aa53"]
    BB15["Block 15\n0x75aa54\n0x75aa7b"]
    BB16["Block 16\n0x75aa7c\n0x75aa7f"]
    BB17["Block 17\n0x75aa80\n0x75aa87"]
    BB18["Block 18\n0x75aa88\n0x75aae7"]
    BB19["Block 19\n0x75aae8\n0x75ab03"]
    BB20["Block 20\n0x75ab04\n0x75ab27"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB20
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB6
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB20
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75a910 | 0x75a937 | 10 |
| 1 | 0x75a938 | 0x75a963 | 11 |
| 2 | 0x75a964 | 0x75a96b | 2 |
| 3 | 0x75a96c | 0x75a977 | 3 |
| 4 | 0x75a978 | 0x75a993 | 7 |
| 5 | 0x75a994 | 0x75a99b | 2 |
| 6 | 0x75a99c | 0x75a9c7 | 11 |
| 7 | 0x75a9c8 | 0x75a9cf | 2 |
| 8 | 0x75a9d0 | 0x75a9d7 | 2 |
| 9 | 0x75a9d8 | 0x75a9df | 2 |
| 10 | 0x75a9e0 | 0x75a9ff | 8 |
| 11 | 0x75aa00 | 0x75aa13 | 5 |
| 12 | 0x75aa14 | 0x75aa33 | 8 |
| 13 | 0x75aa34 | 0x75aa4b | 6 |
| 14 | 0x75aa4c | 0x75aa53 | 2 |
| 15 | 0x75aa54 | 0x75aa7b | 10 |
| 16 | 0x75aa7c | 0x75aa7f | 1 |
| 17 | 0x75aa80 | 0x75aa87 | 2 |
| 18 | 0x75aa88 | 0x75aae7 | 24 |
| 19 | 0x75aae8 | 0x75ab03 | 7 |
| 20 | 0x75ab04 | 0x75ab27 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 2 | 20 |
| 20 | 21 |
| 20 | 22 |
| 0 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillCriminal * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x75ab28, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    MakeAbortable -->|"call"| IsPlayer_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    AddCriminalToKill_callee["AddCriminalToKill"]
    MakeAbortable -->|"call"| AddCriminalToKill_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    ChangeTarget_callee["ChangeTarget"]
    MakeAbortable -->|"call"| ChangeTarget_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75a944` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75a958` | Yes | No |  |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x75a9c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75aa0c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75aa20` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75aa40` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x75aa44` | No | Yes | IsPlayer |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75aa64` | Yes | No |  |
| `AddCriminalToKill` | `CCopPed` | `0x319000` | `0x75aa70` | No | Yes | AddCriminalToKill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75aaf4` | Yes | No |  |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` | `0x75ab00` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883db0` | — | — | INDIRECTION | No | Yes |
| `0x8ff898` | — | — | DATA | No | Yes |
| `0x93af10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexKillCriminal::MakeAbortable | CTaskComplexKillCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
