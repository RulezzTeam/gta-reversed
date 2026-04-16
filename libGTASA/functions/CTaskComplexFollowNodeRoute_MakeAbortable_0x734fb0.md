# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexFollowNodeRoute::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734fb0` |
| **Signature** | `bool MakeAbortable(CTaskComplexFollowNodeRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFollowNodeRoute` |
| **Class** | `CTaskComplexFollowNodeRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x734fb0` .. `0x7350f3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:2119
DWARF DIE: fbdbe7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexFollowNodeRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x734fb0
 * Qualified namespace: CTaskComplexFollowNodeRoute
 * Class / struct (namespace): CTaskComplexFollowNodeRoute
 * Signature: bool MakeAbortable(CTaskComplexFollowNodeRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsEntityBlockingTarget @ 0x32f790 | CPedGeometryAnalyser
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:2119
   DWARF DIE: fbdbe7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexFollowNodeRoute * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexFollowNodeRoute::MakeAbortable
          (CTaskComplexFollowNodeRoute *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  CMatrix *pCVar5;
  CMatrix *pCVar6;
  CEntity *pEntity;
  CTask *pCVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if ((pEvent != (CEvent *)0x0) && (this->m_iProgress + 1 != this->m_pPointRoute->m_iRouteSize)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CTaskSimpleGoTo * gotoTask@[???] */
    iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent,pPed,(ulong)(uint)iPriority);
    if ((iVar4 == 0x38) || (iVar4 == 1)) {
      pEntity = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
    }
    else {
      pEntity = (CEntity *)0x0;
    }
    iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((((iVar4 == 0x39e) || (iVar4 == 900)) && (pEntity != (CEntity *)0x0)) &&
       (((pCVar7 = (this->super_CTaskComplex).m_pSubTask, pCVar7 != (CTask *)0x0 &&
         (fVar8 = pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x,
         fVar9 = pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y,
         fVar10 = pEntity[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z,
         fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10 < 0.015625)) &&
        (bVar3 = CPedGeometryAnalyser::IsEntityBlockingTarget
                           (pEntity,(CVector *)((long)&pCVar7[1]._vptr_CTask + 4),
                            *(float *)&pCVar7[2]._vptr_CTask), bVar3)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar6 = (pEntity->super_CPlaceable).m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar5 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar5->tx;
      }
      pCVar2 = &(pEntity->super_CPlaceable).m_transform;
      if (pCVar6 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar6->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar9 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
      fVar8 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
      *(float *)&pCVar7[2]._vptr_CTask = SQRT(fVar9 * fVar9 + fVar8 * fVar8);
    }
  }
  pCVar7 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x007350f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,(ulong)(uint)iPriority,pEvent);
  return SUB41(iVar4,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x734fb0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x10000358, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x734fb0` | **CAST** | `(unique, 0x10000358, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 2 | `0x734fd4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x734fd4` | **CBRANCH** | `` | `(ram, 0x7350c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x734fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x734fd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x734fdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x734fdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x734fe0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000068, 8)` | Load value from memory address |
| 9 | `0x734fe0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x734fe4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 11 | `0x734fe8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 12 | `0x734fec` | **CBRANCH** | `` | `(ram, 0x7350c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x734ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 14 | `0x734ff0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x734ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x734ff8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x734ffc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 18 | `0x735000` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Integer equality comparison (==) |
| 19 | `0x735004` | **CBRANCH** | `` | `(ram, 0x735010, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x735008` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 21 | `0x73500c` | **CBRANCH** | `` | `(ram, 0x735018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x735010` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035c, 8)` | Load value from memory address |
| 23 | `0x735010` | **PTRADD** | `(unique, 0x10000078, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x735010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x735010` | **CAST** | `(unique, 0x1000035c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 26 | `0x735014` | **BRANCH** | `` | `(ram, 0x73501c, 1)` | Unconditional jump to target address |
| 27 | `0x735018` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x73501c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x73501c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x73501c` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x73501c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000088, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x735020` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000098, 8)` | Load value from memory address |
| 33 | `0x735020` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x735024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x735024` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x735028` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x73502c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| 38 | `0x735030` | **CBRANCH** | `` | `(ram, 0x73503c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x735034` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 40 | `0x735038` | **CBRANCH** | `` | `(ram, 0x7350c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x73503c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x73503c` | **CBRANCH** | `` | `(ram, 0x7350c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 43 | `0x735040` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x735040` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x735040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x735044` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x735044` | **CBRANCH** | `` | `(ram, 0x7350c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x735048` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 49 | `0x735048` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 50 | `0x735048` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x735048` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x735048` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x735048` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x735048` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x735048` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x735048` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x735048` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x735048` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x735048` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(unique, 0x10000200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x735048` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x10000298, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x735048` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100002f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x73504c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x73504c` | **PTRADD** | `(unique, 0x100000e8, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x73504c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73504c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(unique, 0x100000f0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73504c` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x10000210, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73504c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73504c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000308, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x735058` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 70 | `0x73505c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x73505c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x735060` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 73 | `0x735060` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x735064` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c800000, 4)` | Floating-point less-than |
| 75 | `0x735068` | **CBRANCH** | `` | `(ram, 0x7350c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x73506c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000364, 8)` | Load value from memory address |
| 77 | `0x73506c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x73506c` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x73506c` | **CAST** | `(unique, 0x10000364, 8)` | `(unique, 0x10000108, 8)` | Type cast without changing bit representation |
| 80 | `0x735070` | **PTRADD** | `(unique, 0x10000110, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x735070` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x735070` | **INT_ADD** | `(unique, 0x10000374, 8)` | `(unique, 0x1000036c, 8), (const, 0x4, 8)` | Integer addition |
| 83 | `0x735070` | **CAST** | `(unique, 0x1000036c, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 84 | `0x735070` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000374, 8)` | Type cast without changing bit representation |
| 85 | `0x735078` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f790, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 86 | `0x73507c` | **CBRANCH** | `` | `(ram, 0x7350c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 87 | `0x735080` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x735080` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x735080` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x735080` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x735080` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x735084` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x735084` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x735084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000138, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x735088` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x735088` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x735088` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x735088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002c8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x73508c` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x73508c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000158, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x735090` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x735094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x735098` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x735098` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000348, 8), (unique, 0x10000350, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x735098` | **COPY** | `(unique, 0x10000348, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 106 | `0x735098` | **COPY** | `(unique, 0x10000350, 8)` | `(unique, 0x1000037c, 8)` | Direct copy/assignment of a value |
| 107 | `0x735098` | **CAST** | `(unique, 0x1000037c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 108 | `0x73509c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7350a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x7350a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x7350a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000338, 8), (unique, 0x10000340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7350a4` | **COPY** | `(unique, 0x10000338, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x7350a4` | **COPY** | `(unique, 0x10000340, 8)` | `(unique, 0x10000384, 8)` | Direct copy/assignment of a value |
| 114 | `0x7350a4` | **CAST** | `(unique, 0x10000384, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x7350a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d8, 8)` | Load value from memory address |
| 116 | `0x7350a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 117 | `0x7350a8` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x7350a8` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7350a8` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000178, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7350a8` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000180, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7350a8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x10000250, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7350a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000258, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7350ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e8, 8)` | Load value from memory address |
| 124 | `0x7350ac` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 125 | `0x7350ac` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7350ac` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7350ac` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(unique, 0x10000190, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7350ac` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7350ac` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x10000268, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7350ac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000270, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7350b0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 132 | `0x7350b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 133 | `0x7350b8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 134 | `0x7350bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 135 | `0x7350bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 136 | `0x7350c0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 137 | `0x7350c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038c, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x7350c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x7350c4` | **PTRSUB** | `(unique, 0x100001b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7350c4` | **CAST** | `(unique, 0x1000038c, 8)` | `(unique, 0x100001b0, 8)` | Type cast without changing bit representation |
| 141 | `0x7350c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x7350c8` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7350c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7350d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c8, 8)` | Load value from memory address |
| 145 | `0x7350d8` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7350e8` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x7350e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x7350f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 149 | `0x7350f0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 150 | `0x7350f0` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 398 | 771 | 373 |
| pCVar1 | (unique, 0x10000348, 8) | ? | — | 398 | 828 | 430 |
| pCVar1 | (unique, 0x10000350, 8) | ? | — | 398 | 829 | 431 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 396 | 774 | 378 |
| pCVar2 | (unique, 0x10000338, 8) | ? | — | 396 | 826 | 430 |
| pCVar2 | (unique, 0x10000340, 8) | ? | — | 396 | 827 | 431 |
| bVar3 | (register, 0x4000, 1) | ? | — | 197 | 202 | 5 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 312 | 780 | 468 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 131 | 776 | 645 |
| fVar8 | (register, 0x5000, 4) | ? | — | 135 | 164 | 29 |
| fVar8 | (register, 0x5000, 4) | ? | — | 292 | 302 | 10 |
| fVar9 | (register, 0x5020, 4) | ? | — | 141 | 159 | 18 |
| fVar9 | (register, 0x5020, 4) | ? | — | 287 | 297 | 10 |
| fVar10 | (register, 0x5040, 4) | ? | — | 147 | 166 | 19 |
| iPriority | (register, 0x4010, 4) | ? | — | 830 | 830 | 0 |
| iVar4 | (register, 0x4000, 4) | ? | — | 69 | 86 | 17 |
| iVar4 | (register, 0x4000, 4) | ? | — | 104 | 121 | 17 |
| iVar4 | (register, 0x4000, 4) | ? | — | 346 | 476 | 130 |
| this | (register, 0x4000, 8) | ? | — | 734 | 778 | 44 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 204 | 768 | 564 |
| pPed | (register, 0x4008, 8) | ? | — | 69 | 764 | 695 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 206 | 769 | 563 |
| pEntity | (register, 0x40b8, 8) | ? | — | 128 | 766 | 638 |
| pEntity | (register, 0x40b8, 8) | ? | — | 94 | 559 | 465 |
| pEntity | (register, 0x40b8, 8) | ? | — | 347 | 559 | 212 |
| pEvent | (register, 0x4018, 8) | ? | — | 35 | 738 | 703 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| this | CTaskComplexFollowNodeRoute * | 1 |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x735098 | PTRSUB@0x7350a8, PTRSUB@0x7350a8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7350a4 | PTRSUB@0x7350ac, PTRSUB@0x7350ac |
| pEntity | (register, 0x40b8, 8) | 0x73501c | INT_NOTEQUAL@0x73503c, PTRADD@0x735048, PTRADD@0x735048, PTRADD@0x73504c, CALL@0x735078... |

### SSA Def-Use Graph

Nodes: 26 | Edges: 80

## Decompiler AST

Nodes: 321 | Edges: 320

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x734fb0 | — |
| block_1 | BlockNode | B1 | 0x734fd8 | — |
| block_2 | BlockNode | B2 | 0x734ff0 | — |
| block_3 | BlockNode | B3 | 0x735008 | — |
| block_4 | BlockNode | B4 | 0x735010 | — |
| block_5 | BlockNode | B5 | 0x735018 | — |
| block_6 | BlockNode | B6 | 0x73501c | — |
| block_7 | BlockNode | B7 | 0x735034 | — |
| block_8 | BlockNode | B8 | 0x73503c | — |
| block_9 | BlockNode | B9 | 0x735040 | — |
| block_10 | BlockNode | B10 | 0x735048 | — |
| block_11 | BlockNode | B11 | 0x73506c | — |
| block_12 | BlockNode | B12 | 0x735080 | — |
| block_13 | BlockNode | B13 | 0x735098 | — |
| block_14 | BlockNode | B14 | 0x735098 | — |
| block_15 | BlockNode | B15 | 0x7350a4 | — |
| block_16 | BlockNode | B16 | 0x7350a4 | — |
| block_17 | BlockNode | B17 | 0x7350c8 | — |
| stmt_0 | StmtNode | assignment | 0x734fb0 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (unique, 0x10000358, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x734fb0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000358, 4) (register, 0x4010, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x734fd4 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x734fd4 | 3 |
| expr_7 | ExprNode | None (ram, 0x7350c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x734fd8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x734fd8 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_12 | StmtNode | load | 0x734fdc | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x734fdc | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_16 | StmtNode | load | 0x734fe0 | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000068, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x734fe0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x734fe4 | 10 |
| expr_21 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x734fe8 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x734fec | 12 |
| expr_25 | ExprNode | None (ram, 0x7350c8, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x734ff0 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x734ff0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000070, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x734ff8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x734ff8 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x734ffc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8), (register... | — | — |
| stmt_36 | StmtNode | assignment | 0x735000 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x735004 | 19 |
| expr_39 | ExprNode | None (ram, 0x735010, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x735008 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x73500c | 21 |
| expr_43 | ExprNode | None (ram, 0x735018, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | load | 0x735010 | 22 |
| expr_45 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000035c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x735010 | 23 |
| expr_47 | ExprNode | (unique, 0x10000078, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x735010 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x735010 | 25 |
| expr_51 | ExprNode | (unique, 0x1000035c, 8) (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x735014 | 26 |
| expr_53 | ExprNode | None (ram, 0x73501c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x735018 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x73501c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73501c | 29 |
| expr_59 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x73501c | 30 |
| expr_61 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x73501c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000088, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | load | 0x735020 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000098, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x735020 | 33 |
| expr_67 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x735024 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x735024 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | call | 0x735028 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73502c | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39e, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x735030 | 38 |
| expr_77 | ExprNode | None (ram, 0x73503c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x735034 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_80 | StmtNode | branch | 0x735038 | 40 |
| expr_81 | ExprNode | None (ram, 0x7350c8, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x73503c | 41 |
| expr_83 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x73503c | 42 |
| expr_85 | ExprNode | None (ram, 0x7350c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_86 | StmtNode | load | 0x735040 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x735040 | 44 |
| expr_89 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x735040 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x10, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x735044 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x735044 | 47 |
| expr_95 | ExprNode | None (ram, 0x7350c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | load | 0x735048 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_98 | StmtNode | load | 0x735048 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x735048 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b0, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x735048 | 51 |
| expr_103 | ExprNode | (unique, 0x100000b8, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x735048 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c8, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x735048 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d0, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x735048 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x735048 | 55 |
| expr_111 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000c8, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x735048 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x735048 | 57 |
| expr_115 | ExprNode | (unique, 0x10000200, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x735048 | 58 |
| expr_117 | ExprNode | (unique, 0x10000290, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x735048 | 59 |
| expr_119 | ExprNode | (unique, 0x10000298, 8) (unique, 0x10000200, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x735048 | 60 |
| expr_121 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x10000298, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x735048 | 61 |
| expr_123 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100002f8, 8), (const, 0x4, 8) | — | — |
| stmt_124 | StmtNode | load | 0x73504c | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73504c | 63 |
| expr_127 | ExprNode | (unique, 0x100000e8, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73504c | 64 |
| expr_129 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73504c | 65 |
| expr_131 | ExprNode | (unique, 0x10000210, 8) (unique, 0x100000f0, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73504c | 66 |
| expr_133 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x10000210, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73504c | 67 |
| expr_135 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x73504c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000308, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x735058 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x73505c | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x73505c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x735060 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x735060 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x735064 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c800000, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x735068 | 75 |
| expr_151 | ExprNode | None (ram, 0x7350c8, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x73506c | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000364, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x73506c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x73506c | 78 |
| expr_157 | ExprNode | (unique, 0x10000108, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73506c | 79 |
| expr_159 | ExprNode | (unique, 0x10000364, 8) (unique, 0x10000108, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x735070 | 80 |
| expr_161 | ExprNode | (unique, 0x10000110, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x735070 | 81 |
| expr_163 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x735070 | 82 |
| expr_165 | ExprNode | (unique, 0x10000374, 8) (unique, 0x1000036c, 8), (const, 0x4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x735070 | 83 |
| expr_167 | ExprNode | (unique, 0x1000036c, 8) (unique, 0x10000118, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x735070 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000374, 8) | — | — |
| stmt_170 | StmtNode | call | 0x735078 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x32f790, 8), (register, 0x40b8, 8), (unique, 0x2... | — | — |
| stmt_172 | StmtNode | branch | 0x73507c | 86 |
| expr_173 | ExprNode | None (ram, 0x7350c8, 1), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | load | 0x735080 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x735080 | 88 |
| expr_177 | ExprNode | (unique, 0x10000128, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x735080 | 89 |
| expr_179 | ExprNode | (unique, 0x10000220, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x735080 | 90 |
| expr_181 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x735080 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b8, 8), (const, 0x18, 8) | — | — |
| stmt_184 | StmtNode | load | 0x735084 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x735084 | 93 |
| expr_187 | ExprNode | (unique, 0x10000138, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x735084 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000138, 8), (const, 0x18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x735088 | 95 |
| expr_191 | ExprNode | (unique, 0x10000148, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x735088 | 96 |
| expr_193 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000148, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x735088 | 97 |
| expr_195 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x735088 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002c8, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73508c | 99 |
| expr_199 | ExprNode | (unique, 0x10000158, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x73508c | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000158, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x735090 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x735094 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x735098 | 103 |
| expr_207 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x735098 | 104 |
| expr_209 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000348, 8), (unique, 0x10000350, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x735098 | 105 |
| expr_211 | ExprNode | (unique, 0x10000348, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x735098 | 106 |
| expr_213 | ExprNode | (unique, 0x10000350, 8) (unique, 0x1000037c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x735098 | 107 |
| expr_215 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73509c | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7350a0 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x7350a4 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x7350a4 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000338, 8), (unique, 0x10000340, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7350a4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000338, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7350a4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000340, 8) (unique, 0x10000384, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7350a4 | 114 |
| expr_229 | ExprNode | (unique, 0x10000384, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | load | 0x7350a8 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002d8, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7350a8 | 116 |
| expr_233 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7350a8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000178, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7350a8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000180, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7350a8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000178, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7350a8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000180, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7350a8 | 121 |
| expr_243 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x10000250, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7350a8 | 122 |
| expr_245 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000258, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7350ac | 123 |
| expr_247 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002e8, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7350ac | 124 |
| expr_249 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7350ac | 125 |
| expr_251 | ExprNode | (unique, 0x10000190, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7350ac | 126 |
| expr_253 | ExprNode | (unique, 0x10000198, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7350ac | 127 |
| expr_255 | ExprNode | (unique, 0x10000268, 8) (unique, 0x10000190, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7350ac | 128 |
| expr_257 | ExprNode | (unique, 0x10000270, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7350ac | 129 |
| expr_259 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x10000268, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7350ac | 130 |
| expr_261 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000270, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7350b0 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7350b4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7350b8 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7350bc | 134 |
| expr_269 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7350bc | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7350c0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | store | 0x7350c4 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038c, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7350c4 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7350c4 | 139 |
| expr_279 | ExprNode | (unique, 0x100001b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7350c4 | 140 |
| expr_281 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x100001b0, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7350c8 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7350c8 | 142 |
| expr_285 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7350c8 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0x10, 8) | — | — |
| stmt_288 | StmtNode | load | 0x7350d8 | 144 |
| expr_289 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001c8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7350d8 | 145 |
| expr_291 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7350e8 | 146 |
| expr_293 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7350e8 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | call | 0x7350f0 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_298 | StmtNode | return | 0x7350f0 | 149 |
| expr_299 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x7350f0 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x734fb0 | (register, 0x4010, 8) = int_zext((unique, 0x10000358, 4)) | (register, 0x4010, 8) | (unique, 0x10000358, 4) | inferred |
| 1 | 0x734fb0 | (unique, 0x10000358, 4) = cast((register, 0x4010, 4)) | (unique, 0x10000358, 4) | (register, 0x4010, 4) | inferred |
| 2 | 0x734fd4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 3 | 0x734fd4 | if ((unique, 0x31600, 1)) goto (ram, 0x7350c8, 1) |  | (ram, 0x7350c8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x734fd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x734fd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 6 | 0x734fdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x734fdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 8 | 0x734fe0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000068, 8) | exact |
| 9 | 0x734fe0 | (unique, 0x10000068, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x734fe4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 11 | 0x734fe8 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 12 | 0x734fec | if ((register, 0x108, 1)) goto (ram, 0x7350c8, 1) |  | (ram, 0x7350c8, 1), (register, 0x108, 1) | inferred |
| 13 | 0x734ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 14 | 0x734ff0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 15 | 0x734ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x734ff8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 17 | 0x734ffc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8), (register, 0x4008, 8)... | inferred |
| 18 | 0x735000 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38, 4) | inferred |
| 19 | 0x735004 | if ((register, 0x108, 1)) goto (ram, 0x735010, 1) |  | (ram, 0x735010, 1), (register, 0x108, 1) | inferred |
| 20 | 0x735008 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 21 | 0x73500c | if ((register, 0x108, 1)) goto (ram, 0x735018, 1) |  | (ram, 0x735018, 1), (register, 0x108, 1) | inferred |
| 22 | 0x735010 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000035c, 8) | exact |
| 23 | 0x735010 | (unique, 0x10000078, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000078, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 24 | 0x735010 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x8, 8) | inferred |
| 25 | 0x735010 | (unique, 0x1000035c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000035c, 8) | (unique, 0xc200, 8) | inferred |
| 26 | 0x735014 | branch((ram, 0x73501c, 1)) |  | (ram, 0x73501c, 1) | inferred |
| 27 | 0x735018 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x73501c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x73501c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 30 | 0x73501c | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x73501c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000088, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000088, 8), (const, 0x10, 8) | inferred |
| 32 | 0x735020 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000098, 8) | exact |
| 33 | 0x735020 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x735024 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x735024 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 36 | 0x735028 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 37 | 0x73502c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 38 | 0x735030 | if ((register, 0x108, 1)) goto (ram, 0x73503c, 1) |  | (ram, 0x73503c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x735034 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 40 | 0x735038 | if ((register, 0x108, 1)) goto (ram, 0x7350c8, 1) |  | (ram, 0x7350c8, 1), (register, 0x108, 1) | inferred |
| 41 | 0x73503c | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 42 | 0x73503c | if ((unique, 0x31600, 1)) goto (ram, 0x7350c8, 1) |  | (ram, 0x7350c8, 1), (unique, 0x31600, 1) | inferred |
| 43 | 0x735040 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x735040 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x735040 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x10, 8) | inferred |
| 46 | 0x735044 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x735044 | if ((unique, 0x31600, 1)) goto (ram, 0x7350c8, 1) |  | (ram, 0x7350c8, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x735048 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 49 | 0x735048 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 50 | 0x735048 | (unique, 0x100000b0, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000b0, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 51 | 0x735048 | (unique, 0x100000b8, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x735048 | (unique, 0x100000c8, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 53 | 0x735048 | (unique, 0x100000d0, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000d0, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 54 | 0x735048 | (unique, 0x100000d8, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 55 | 0x735048 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000c8, 8), (const, 0x0, 8) | inferred |
| 56 | 0x735048 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 57 | 0x735048 | (unique, 0x10000200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0x10000200, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x735048 | (unique, 0x10000290, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x735048 | (unique, 0x10000298, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x0, 8)) | (unique, 0x10000298, 8) | (unique, 0x10000200, 8), (const, 0x0, 8) | inferred |
| 60 | 0x735048 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x10000298, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x10000298, 8), (const, 0x0, 8) | inferred |
| 61 | 0x735048 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100002f8, 8), (const, 0x4, 8) | inferred |
| 62 | 0x73504c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x73504c | (unique, 0x100000e8, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000e8, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 64 | 0x73504c | (unique, 0x100000f0, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73504c | (unique, 0x10000210, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x8, 8)) | (unique, 0x10000210, 8) | (unique, 0x100000f0, 8), (const, 0x8, 8) | inferred |
| 66 | 0x73504c | (unique, 0x100002a8, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x10000210, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73504c | (unique, 0x10000308, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73504c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000308, 8), (const, 0x8, 8) | inferred |
| 69 | 0x735058 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 70 | 0x73505c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x73505c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x735060 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 73 | 0x735060 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x735064 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c800000, 4) | inferred |
| 75 | 0x735068 | if ((register, 0x100, 1)) goto (ram, 0x7350c8, 1) |  | (ram, 0x7350c8, 1), (register, 0x100, 1) | inferred |
| 76 | 0x73506c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000364, 8) | exact |
| 77 | 0x73506c | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 78 | 0x73506c | (unique, 0x10000108, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 79 | 0x73506c | (unique, 0x10000364, 8) = cast((unique, 0x10000108, 8)) | (unique, 0x10000364, 8) | (unique, 0x10000108, 8) | inferred |
| 80 | 0x735070 | (unique, 0x10000110, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000110, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x735070 | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x0, 8) | inferred |
| 82 | 0x735070 | (unique, 0x10000374, 8) = (unique, 0x1000036c, 8) + (const, 0x4, 8) | (unique, 0x10000374, 8) | (unique, 0x1000036c, 8), (const, 0x4, 8) | exact |
| 83 | 0x735070 | (unique, 0x1000036c, 8) = cast((unique, 0x10000118, 8)) | (unique, 0x1000036c, 8) | (unique, 0x10000118, 8) | inferred |
| 84 | 0x735070 | (unique, 0x23700, 8) = cast((unique, 0x10000374, 8)) | (unique, 0x23700, 8) | (unique, 0x10000374, 8) | inferred |
| 85 | 0x735078 | (register, 0x4000, 1) = (ram, 0x32f790, 8)((register, 0x40b8, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x32f790, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (r... | inferred |
| 86 | 0x73507c | if ((register, 0x4000, 1)) goto (ram, 0x7350c8, 1) |  | (ram, 0x7350c8, 1), (register, 0x4000, 1) | inferred |
| 87 | 0x735080 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x735080 | (unique, 0x10000128, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 89 | 0x735080 | (unique, 0x10000220, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 90 | 0x735080 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 91 | 0x735080 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b8, 8), (const, 0x18, 8) | inferred |
| 92 | 0x735084 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x735084 | (unique, 0x10000138, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 94 | 0x735084 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000138, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000138, 8), (const, 0x18, 8) | inferred |
| 95 | 0x735088 | (unique, 0x10000148, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x735088 | (unique, 0x10000238, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000148, 8), (const, 0x0, 8) | inferred |
| 97 | 0x735088 | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 98 | 0x735088 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002c8, 8), (const, 0x8, 8) | inferred |
| 99 | 0x73508c | (unique, 0x10000158, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 100 | 0x73508c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000158, 8), (const, 0x8, 8) | inferred |
| 101 | 0x735090 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x735094 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 103 | 0x735098 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 104 | 0x735098 | (unique, 0x3b500, 8) = phi((unique, 0x10000348, 8), (unique, 0x10000350, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000348, 8), (unique, 0x10000350, 8) | inferred |
| 105 | 0x735098 | (unique, 0x10000348, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000348, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x735098 | (unique, 0x10000350, 8) = copy((unique, 0x1000037c, 8)) | (unique, 0x10000350, 8) | (unique, 0x1000037c, 8) | inferred |
| 107 | 0x735098 | (unique, 0x1000037c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000037c, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x73509c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 109 | 0x7350a0 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7350a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x7350a4 | (unique, 0x3b500, 8) = phi((unique, 0x10000338, 8), (unique, 0x10000340, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000338, 8), (unique, 0x10000340, 8) | inferred |
| 112 | 0x7350a4 | (unique, 0x10000338, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000338, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x7350a4 | (unique, 0x10000340, 8) = copy((unique, 0x10000384, 8)) | (unique, 0x10000340, 8) | (unique, 0x10000384, 8) | inferred |
| 114 | 0x7350a4 | (unique, 0x10000384, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000384, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x7350a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002d8, 8) | exact |
| 116 | 0x7350a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 117 | 0x7350a8 | (unique, 0x10000178, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 118 | 0x7350a8 | (unique, 0x10000180, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7350a8 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000178, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000178, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7350a8 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000180, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7350a8 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x10000250, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7350a8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000258, 8), (const, 0x4, 8) | inferred |
| 123 | 0x7350ac | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002e8, 8) | exact |
| 124 | 0x7350ac | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 125 | 0x7350ac | (unique, 0x10000190, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7350ac | (unique, 0x10000198, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7350ac | (unique, 0x10000268, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (unique, 0x10000190, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7350ac | (unique, 0x10000270, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7350ac | (unique, 0x100002e8, 8) = ptrsub((unique, 0x10000268, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x10000268, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7350ac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000270, 8), (const, 0x4, 8) | inferred |
| 131 | 0x7350b0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x7350b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 133 | 0x7350b8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 134 | 0x7350bc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x7350bc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 136 | 0x7350c0 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x7350c4 | *((unique, 0x1000038c, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000038c, 8), (register, 0x5000, 4) | exact |
| 138 | 0x7350c4 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 139 | 0x7350c4 | (unique, 0x100001b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7350c4 | (unique, 0x1000038c, 8) = cast((unique, 0x100001b0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x100001b0, 8) | inferred |
| 141 | 0x7350c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x7350c8 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7350c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0x10, 8) | inferred |
| 144 | 0x7350d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001c8, 8) | exact |
| 145 | 0x7350d8 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7350e8 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x7350e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 148 | 0x7350f0 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 149 | 0x7350f0 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 150 | 0x7350f0 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x734fb0\n0x734fd4"]
    BB1["Block 1\n0x734fd8\n0x734fec"]
    BB2["Block 2\n0x734ff0\n0x735004"]
    BB3["Block 3\n0x735008\n0x73500c"]
    BB4["Block 4\n0x735010\n0x735014"]
    BB5["Block 5\n0x735018\n0x735018"]
    BB6["Block 6\n0x73501c\n0x735030"]
    BB7["Block 7\n0x735034\n0x735038"]
    BB8["Block 8\n0x73503c\n0x73503c"]
    BB9["Block 9\n0x735040\n0x735044"]
    BB10["Block 10\n0x735048\n0x735068"]
    BB11["Block 11\n0x73506c\n0x73507c"]
    BB12["Block 12\n0x735080\n0x735098"]
    BB13["Block 13\n0x735098\n0x735098"]
    BB14["Block 14\n0x735098\n0x7350a4"]
    BB15["Block 15\n0x7350a4\n0x7350a4"]
    BB16["Block 16\n0x7350a4\n0x7350c4"]
    BB17["Block 17\n0x7350c8\n0x7350f0"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB17
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734fb0 | 0x734fd4 | 0 | 2 |
| 1 | 0x734fd8 | 0x734fec | 1 | 2 |
| 2 | 0x734ff0 | 0x735004 | 1 | 2 |
| 3 | 0x735008 | 0x73500c | 1 | 2 |
| 4 | 0x735010 | 0x735014 | 2 | 1 |
| 5 | 0x735018 | 0x735018 | 1 | 1 |
| 6 | 0x73501c | 0x735030 | 2 | 2 |
| 7 | 0x735034 | 0x735038 | 1 | 2 |
| 8 | 0x73503c | 0x73503c | 2 | 2 |
| 9 | 0x735040 | 0x735044 | 1 | 2 |
| 10 | 0x735048 | 0x735068 | 1 | 2 |
| 11 | 0x73506c | 0x73507c | 1 | 2 |
| 12 | 0x735080 | 0x735098 | 1 | 2 |
| 13 | 0x735098 | 0x735098 | 1 | 1 |
| 14 | 0x735098 | 0x7350a4 | 2 | 2 |
| 15 | 0x7350a4 | 0x7350a4 | 1 | 1 |
| 16 | 0x7350a4 | 0x7350c4 | 2 | 1 |
| 17 | 0x7350c8 | 0x7350f0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x734fb0\n0x734fd7"]
    BB1["Block 1\n0x734fd8\n0x734fef"]
    BB2["Block 2\n0x734ff0\n0x735007"]
    BB3["Block 3\n0x735008\n0x73500f"]
    BB4["Block 4\n0x735010\n0x735017"]
    BB5["Block 5\n0x735018\n0x73501b"]
    BB6["Block 6\n0x73501c\n0x735033"]
    BB7["Block 7\n0x735034\n0x73503b"]
    BB8["Block 8\n0x73503c\n0x73503f"]
    BB9["Block 9\n0x735040\n0x735047"]
    BB10["Block 10\n0x735048\n0x73506b"]
    BB11["Block 11\n0x73506c\n0x73507f"]
    BB12["Block 12\n0x735080\n0x7350c7"]
    BB13["Block 13\n0x7350c8\n0x7350f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB13
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x734fb0 | 0x734fd7 | 10 |
| 1 | 0x734fd8 | 0x734fef | 6 |
| 2 | 0x734ff0 | 0x735007 | 6 |
| 3 | 0x735008 | 0x73500f | 2 |
| 4 | 0x735010 | 0x735017 | 2 |
| 5 | 0x735018 | 0x73501b | 1 |
| 6 | 0x73501c | 0x735033 | 6 |
| 7 | 0x735034 | 0x73503b | 2 |
| 8 | 0x73503c | 0x73503f | 1 |
| 9 | 0x735040 | 0x735047 | 2 |
| 10 | 0x735048 | 0x73506b | 9 |
| 11 | 0x73506c | 0x73507f | 5 |
| 12 | 0x735080 | 0x7350c7 | 18 |
| 13 | 0x7350c8 | 0x7350f3 | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | this | CTaskComplexFollowNodeRoute * |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f790, 8) |
| global_write | addr: (unique, 0x1000038c, 8) |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MakeAbortable["MakeAbortable"]
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
    IsEntityBlockingTarget_callee["IsEntityBlockingTarget"]
    MakeAbortable -->|"call"| IsEntityBlockingTarget_callee
    None_callee[""]
    MakeAbortable --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x734ffc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x735028` | Yes | No |  |
| `IsEntityBlockingTarget` | `CPedGeometryAnalyser` | `0x32f790` | `0x735078` | No | Yes | IsEntityBlockingTarget |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x7350f0` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8829f0` | — | — | INDIRECTION | No | Yes |
| `0x8fa4e8` | — | — | DATA | No | Yes |
| `0x9392e0` | — | — | DATA | No | Yes |
| `0x939b68` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFollowNodeRoute::MakeAbortable | CTaskComplexFollowNodeRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowNodeRoute`

```mermaid
classDiagram
    class CTaskComplexFollowNodeRoute {
        CTaskComplex super_CTaskComplex
        CVector m_vTarget
        int m_iMoveState
        float m_fTargetRadius
        float m_fSlowDownDistance
        CreateTask()
        CTaskComplexFollowNodeRoute()
        SetTarget()
        CreateTask()
        CTaskComplexFollowNodeRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939298`
