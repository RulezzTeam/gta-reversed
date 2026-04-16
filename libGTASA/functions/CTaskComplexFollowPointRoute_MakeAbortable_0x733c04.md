# Function: `MakeAbortable`

> **Qualified Name:** `CTaskComplexFollowPointRoute::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x733c04` |
| **Signature** | `bool MakeAbortable(CTaskComplexFollowPointRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexFollowPointRoute` |
| **Class** | `CTaskComplexFollowPointRoute` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 84 |
| **Body Range** | `0x733c04` .. `0x733d53` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:1297
DWARF DIE: fbc821
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool MakeAbortable(CTaskComplexFollowPointRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x733c04
 * Qualified namespace: CTaskComplexFollowPointRoute
 * Class / struct (namespace): CTaskComplexFollowPointRoute
 * Signature: bool MakeAbortable(CTaskComplexFollowPointRoute * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsEntityBlockingTarget @ 0x32f790 | CPedGeometryAnalyser
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:1297
   DWARF DIE: fbc821
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool MakeAbortable(CTaskComplexFollowPointRoute * this, CPed * pPed,
   int iPriority, CEvent * pEvent) */

bool __thiscall
CTaskComplexFollowPointRoute::MakeAbortable
          (CTaskComplexFollowPointRoute *this,CPed *pPed,int iPriority,CEvent *pEvent)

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
  
  if ((pEvent != (CEvent *)0x0) && (this->m_iProgress + 1 < this->m_pRoute->m_iRouteSize)) {
                    /* Begin: lexical_block_1
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CTaskSimpleGoTo * gotoTask@[???] */
    iVar4 = (*pEvent->_vptr_CEvent[2])(pEvent);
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
  if (iPriority == 0) {
    this->m_pRoute->m_iRouteSize = 0;
  }
  pCVar7 = (this->super_CTaskComplex).m_pSubTask;
                    /* WARNING: Could not recover jumptable at 0x00733d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar4 = (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,(ulong)(uint)iPriority,pEvent);
  return SUB41(iVar4,0);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x733c28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x733c28` | **CBRANCH** | `` | `(ram, 0x733d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x733c2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x733c2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x733c30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x733c30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x733c34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000069, 8)` | Load value from memory address |
| 7 | `0x733c34` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x733c38` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 9 | `0x733c40` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 10 | `0x733c40` | **CBRANCH** | `` | `(ram, 0x733d1c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 11 | `0x733c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 12 | `0x733c44` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x733c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x733c4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x733c50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4018, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x733c54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38, 4)` | Integer equality comparison (==) |
| 17 | `0x733c58` | **CBRANCH** | `` | `(ram, 0x733c64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x733c5c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 19 | `0x733c60` | **CBRANCH** | `` | `(ram, 0x733c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x733c64` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 21 | `0x733c64` | **PTRADD** | `(unique, 0x10000079, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x733c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x733c64` | **CAST** | `(unique, 0x10000369, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 24 | `0x733c68` | **BRANCH** | `` | `(ram, 0x733c70, 1)` | Unconditional jump to target address |
| 25 | `0x733c6c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x733c70` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x733c70` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x733c70` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x733c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000089, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x733c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000099, 8)` | Load value from memory address |
| 31 | `0x733c74` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x733c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x733c78` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x733c7c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 35 | `0x733c80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x39e, 4)` | Integer equality comparison (==) |
| 36 | `0x733c84` | **CBRANCH** | `` | `(ram, 0x733c90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x733c88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 38 | `0x733c8c` | **CBRANCH** | `` | `(ram, 0x733d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x733c90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x733c90` | **CBRANCH** | `` | `(ram, 0x733d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x733c94` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x733c94` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x733c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x733c98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 45 | `0x733c98` | **CBRANCH** | `` | `(ram, 0x733d1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 46 | `0x733c9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a1, 8)` | Load value from memory address |
| 47 | `0x733c9c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 48 | `0x733c9c` | **PTRADD** | `(unique, 0x100000b1, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x733c9c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x733c9c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x733c9c` | **PTRADD** | `(unique, 0x100000d1, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x733c9c` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x733c9c` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x733c9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x733c9c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x100000d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x733c9c` | **PTRSUB** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x733c9c` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x733c9c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x100002a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x733c9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000309, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x733ca0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x733ca0` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x733ca0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100000e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x733ca0` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100000f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x733ca0` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000221, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x733ca0` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x733ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x733cac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 68 | `0x733cb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 69 | `0x733cb0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x733cb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x733cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x733cb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c800000, 4)` | Floating-point less-than |
| 73 | `0x733cbc` | **CBRANCH** | `` | `(ram, 0x733d1c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x733cc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000371, 8)` | Load value from memory address |
| 75 | `0x733cc0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x733cc0` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x733cc0` | **CAST** | `(unique, 0x10000371, 8)` | `(unique, 0x10000109, 8)` | Type cast without changing bit representation |
| 78 | `0x733cc4` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x733cc4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x733cc4` | **INT_ADD** | `(unique, 0x10000381, 8)` | `(unique, 0x10000379, 8), (const, 0x4, 8)` | Integer addition |
| 81 | `0x733cc4` | **CAST** | `(unique, 0x10000379, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 82 | `0x733cc4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000381, 8)` | Type cast without changing bit representation |
| 83 | `0x733ccc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f790, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 84 | `0x733cd0` | **CBRANCH** | `` | `(ram, 0x733d1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 85 | `0x733cd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x733cd4` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x733cd4` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x733cd4` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(unique, 0x10000231, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x733cd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x733cd8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x733cd8` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x733cd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000139, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x733cdc` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x733cdc` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x733cdc` | **PTRSUB** | `(unique, 0x100002d9, 8)` | `(unique, 0x10000249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x733cdc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x733ce0` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x733ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000159, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x733ce4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x733ce8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x733cec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x733cec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000359, 8), (unique, 0x10000361, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x733cec` | **COPY** | `(unique, 0x10000359, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x733cec` | **COPY** | `(unique, 0x10000361, 8)` | `(unique, 0x10000389, 8)` | Direct copy/assignment of a value |
| 105 | `0x733cec` | **CAST** | `(unique, 0x10000389, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 106 | `0x733cf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x733cf4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x733cf8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x733cf8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000349, 8), (unique, 0x10000351, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x733cf8` | **COPY** | `(unique, 0x10000349, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x733cf8` | **COPY** | `(unique, 0x10000351, 8)` | `(unique, 0x10000391, 8)` | Direct copy/assignment of a value |
| 112 | `0x733cf8` | **CAST** | `(unique, 0x10000391, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x733cfc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002e9, 8)` | Load value from memory address |
| 114 | `0x733cfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 115 | `0x733cfc` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x733cfc` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x733cfc` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x733cfc` | **PTRSUB** | `(unique, 0x10000269, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x733cfc` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(unique, 0x10000261, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x733cfc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000269, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x733d00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 122 | `0x733d00` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x733d00` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x733d00` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x733d00` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000191, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x733d00` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x733d00` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x733d00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000281, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x733d04` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 130 | `0x733d08` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 131 | `0x733d0c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 132 | `0x733d10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x733d10` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x733d14` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 135 | `0x733d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x5000, 4)` | Store value to memory address |
| 136 | `0x733d18` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x733d18` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x733d18` | **CAST** | `(unique, 0x10000399, 8)` | `(unique, 0x100001b1, 8)` | Type cast without changing bit representation |
| 139 | `0x733d1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 140 | `0x733d1c` | **CBRANCH** | `` | `(ram, 0x733d28, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 141 | `0x733d20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x733d20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x733d24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x733d24` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x733d28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x733d28` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x733d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x733d30` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x100003a1, 4)` | Zero-extend integer to a larger bit-width |
| 149 | `0x733d30` | **CAST** | `(unique, 0x100003a1, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 150 | `0x733d38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8)` | Load value from memory address |
| 151 | `0x733d38` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x733d48` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x733d48` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x733d50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 155 | `0x733d50` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 1)` | Return from current function |
| 156 | `0x733d50` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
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
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 354 | 778 | 424 |
| pEvent | (register, 0x4018, 8) | ? | — | 35 | 752 | 717 |
| iPriority | (register, 0x4010, 4) | ? | — | 312 | 853 | 541 |
| fVar9 | (register, 0x5020, 4) | ? | — | 142 | 160 | 18 |
| fVar9 | (register, 0x5020, 4) | ? | — | 288 | 298 | 10 |
| fVar10 | (register, 0x5040, 4) | ? | — | 148 | 167 | 19 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 320 | 796 | 476 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 132 | 790 | 658 |
| fVar8 | (register, 0x5000, 4) | ? | — | 136 | 165 | 29 |
| fVar8 | (register, 0x5000, 4) | ? | — | 293 | 303 | 10 |
| pCVar6 | (register, 0x4050, 8) | ? | — | 207 | 783 | 576 |
| pEntity | (register, 0x40b8, 8) | ? | — | 129 | 780 | 651 |
| pEntity | (register, 0x40b8, 8) | ? | — | 95 | 572 | 477 |
| pEntity | (register, 0x40b8, 8) | ? | — | 355 | 572 | 217 |
| iVar4 | (register, 0x4000, 4) | ? | — | 70 | 87 | 17 |
| iVar4 | (register, 0x4000, 4) | ? | — | 105 | 122 | 17 |
| iVar4 | (register, 0x4000, 4) | ? | — | 354 | 487 | 133 |
| this | (register, 0x4000, 8) | ? | — | 748 | 794 | 46 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 205 | 782 | 577 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 407 | 788 | 381 |
| pCVar2 | (unique, 0x10000349, 8) | ? | — | 407 | 842 | 435 |
| pCVar2 | (unique, 0x10000351, 8) | ? | — | 407 | 843 | 436 |
| bVar3 | (register, 0x4000, 1) | ? | — | 198 | 203 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 409 | 785 | 376 |
| pCVar1 | (unique, 0x10000359, 8) | ? | — | 409 | 844 | 435 |
| pCVar1 | (unique, 0x10000361, 8) | ? | — | 409 | 845 | 436 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| pEvent | CEvent * | 1 |
| iPriority | int | 1 |
| this | CTaskComplexFollowPointRoute * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pEntity | (register, 0x40b8, 8) | 0x733c70 | INT_NOTEQUAL@0x733c90, PTRADD@0x733c9c, PTRADD@0x733c9c, PTRADD@0x733ca0, CALL@0x733ccc... |
| pCVar2 | (unique, 0x3b500, 8) | 0x733cf8 | PTRSUB@0x733d00, PTRSUB@0x733d00 |
| pCVar1 | (unique, 0x3b500, 8) | 0x733cec | PTRSUB@0x733cfc, PTRSUB@0x733cfc |

### SSA Def-Use Graph

Nodes: 26 | Edges: 81

## Decompiler AST

Nodes: 335 | Edges: 334

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x733c04 | — |
| block_1 | BlockNode | B1 | 0x733c2c | — |
| block_2 | BlockNode | B2 | 0x733c44 | — |
| block_3 | BlockNode | B3 | 0x733c5c | — |
| block_4 | BlockNode | B4 | 0x733c64 | — |
| block_5 | BlockNode | B5 | 0x733c6c | — |
| block_6 | BlockNode | B6 | 0x733c70 | — |
| block_7 | BlockNode | B7 | 0x733c88 | — |
| block_8 | BlockNode | B8 | 0x733c90 | — |
| block_9 | BlockNode | B9 | 0x733c94 | — |
| block_10 | BlockNode | B10 | 0x733c9c | — |
| block_11 | BlockNode | B11 | 0x733cc0 | — |
| block_12 | BlockNode | B12 | 0x733cd4 | — |
| block_13 | BlockNode | B13 | 0x733cec | — |
| block_14 | BlockNode | B14 | 0x733cec | — |
| block_15 | BlockNode | B15 | 0x733cf8 | — |
| block_16 | BlockNode | B16 | 0x733cf8 | — |
| block_17 | BlockNode | B17 | 0x733d1c | — |
| block_18 | BlockNode | B18 | 0x733d20 | — |
| block_19 | BlockNode | B19 | 0x733d28 | — |
| stmt_0 | StmtNode | assignment | 0x733c28 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x733c28 | 1 |
| expr_3 | ExprNode | None (ram, 0x733d1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x733c2c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x733c2c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_8 | StmtNode | load | 0x733c30 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x733c30 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_12 | StmtNode | load | 0x733c34 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000069, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x733c34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x733c38 | 8 |
| expr_17 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x733c40 | 9 |
| expr_19 | ExprNode | (unique, 0x2200, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x733c40 | 10 |
| expr_21 | ExprNode | None (ram, 0x733d1c, 1), (unique, 0x2200, 1) | — | — |
| stmt_22 | StmtNode | load | 0x733c44 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x733c44 | 12 |
| expr_25 | ExprNode | (unique, 0x10000071, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x733c4c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x733c4c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x733c50 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4018, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x733c54 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x733c58 | 17 |
| expr_35 | ExprNode | None (ram, 0x733c64, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x733c5c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x733c60 | 19 |
| expr_39 | ExprNode | None (ram, 0x733c6c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x733c64 | 20 |
| expr_41 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x733c64 | 21 |
| expr_43 | ExprNode | (unique, 0x10000079, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x733c64 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x733c64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000369, 8) (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x733c68 | 24 |
| expr_49 | ExprNode | None (ram, 0x733c70, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x733c6c | 25 |
| expr_51 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x733c70 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x733c70 | 27 |
| expr_55 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x733c70 | 28 |
| expr_57 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x733c70 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000089, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | load | 0x733c74 | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000099, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x733c74 | 31 |
| expr_63 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | load | 0x733c78 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x733c78 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x733c7c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x733c80 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x39e, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x733c84 | 36 |
| expr_73 | ExprNode | None (ram, 0x733c90, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x733c88 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x733c8c | 38 |
| expr_77 | ExprNode | None (ram, 0x733d1c, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x733c90 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x733c90 | 40 |
| expr_81 | ExprNode | None (ram, 0x733d1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x733c94 | 41 |
| expr_83 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x733c94 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x733c94 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a1, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x733c98 | 44 |
| expr_89 | ExprNode | (unique, 0x31600, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x733c98 | 45 |
| expr_91 | ExprNode | None (ram, 0x733d1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_92 | StmtNode | load | 0x733c9c | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002a1, 8) | — | — |
| stmt_94 | StmtNode | load | 0x733c9c | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x733c9c | 48 |
| expr_97 | ExprNode | (unique, 0x100000b1, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x733c9c | 49 |
| expr_99 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x733c9c | 50 |
| expr_101 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x733c9c | 51 |
| expr_103 | ExprNode | (unique, 0x100000d1, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x733c9c | 52 |
| expr_105 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x733c9c | 53 |
| expr_107 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x733c9c | 54 |
| expr_109 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x733c9c | 55 |
| expr_111 | ExprNode | (unique, 0x10000211, 8) (unique, 0x100000d9, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x733c9c | 56 |
| expr_113 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x733c9c | 57 |
| expr_115 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x733c9c | 58 |
| expr_117 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100002a9, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x733c9c | 59 |
| expr_119 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000309, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x733ca0 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x733ca0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000e9, 8) (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x733ca0 | 62 |
| expr_125 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x100000e9, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x733ca0 | 63 |
| expr_127 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100000f1, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x733ca0 | 64 |
| expr_129 | ExprNode | (unique, 0x100002b9, 8) (unique, 0x10000221, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x733ca0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000319, 8) (unique, 0x100002b9, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x733ca0 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x733cac | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x733cb0 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x733cb0 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x733cb4 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x733cb4 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x733cb8 | 72 |
| expr_145 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3c800000, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x733cbc | 73 |
| expr_147 | ExprNode | None (ram, 0x733d1c, 1), (register, 0x100, 1) | — | — |
| stmt_148 | StmtNode | load | 0x733cc0 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000371, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x733cc0 | 75 |
| expr_151 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x733cc0 | 76 |
| expr_153 | ExprNode | (unique, 0x10000109, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x733cc0 | 77 |
| expr_155 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000109, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x733cc4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000111, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x733cc4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000119, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x733cc4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000381, 8) (unique, 0x10000379, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x733cc4 | 81 |
| expr_163 | ExprNode | (unique, 0x10000379, 8) (unique, 0x10000119, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x733cc4 | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000381, 8) | — | — |
| stmt_166 | StmtNode | call | 0x733ccc | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (ram, 0x32f790, 8), (register, 0x40b8, 8), (unique, 0x2... | — | — |
| stmt_168 | StmtNode | branch | 0x733cd0 | 84 |
| expr_169 | ExprNode | None (ram, 0x733d1c, 1), (register, 0x4000, 1) | — | — |
| stmt_170 | StmtNode | load | 0x733cd4 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x733cd4 | 86 |
| expr_173 | ExprNode | (unique, 0x10000129, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x733cd4 | 87 |
| expr_175 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x733cd4 | 88 |
| expr_177 | ExprNode | (unique, 0x100002c9, 8) (unique, 0x10000231, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x733cd4 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x18, 8) | — | — |
| stmt_180 | StmtNode | load | 0x733cd8 | 90 |
| expr_181 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x733cd8 | 91 |
| expr_183 | ExprNode | (unique, 0x10000139, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x733cd8 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000139, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x733cdc | 93 |
| expr_187 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x733cdc | 94 |
| expr_189 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x733cdc | 95 |
| expr_191 | ExprNode | (unique, 0x100002d9, 8) (unique, 0x10000249, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x733cdc | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002d9, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x733ce0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000159, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x733ce0 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000159, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x733ce4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x733ce8 | 100 |
| expr_201 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x733cec | 101 |
| expr_203 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x733cec | 102 |
| expr_205 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000359, 8), (unique, 0x10000361, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x733cec | 103 |
| expr_207 | ExprNode | (unique, 0x10000359, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x733cec | 104 |
| expr_209 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000389, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x733cec | 105 |
| expr_211 | ExprNode | (unique, 0x10000389, 8) (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x733cf0 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x733cf4 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x733cf8 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x733cf8 | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000349, 8), (unique, 0x10000351, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x733cf8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000349, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x733cf8 | 111 |
| expr_223 | ExprNode | (unique, 0x10000351, 8) (unique, 0x10000391, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x733cf8 | 112 |
| expr_225 | ExprNode | (unique, 0x10000391, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | load | 0x733cfc | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002e9, 8) | — | — |
| stmt_228 | StmtNode | load | 0x733cfc | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x733cfc | 115 |
| expr_231 | ExprNode | (unique, 0x10000179, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x733cfc | 116 |
| expr_233 | ExprNode | (unique, 0x10000181, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x733cfc | 117 |
| expr_235 | ExprNode | (unique, 0x10000261, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x733cfc | 118 |
| expr_237 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x733cfc | 119 |
| expr_239 | ExprNode | (unique, 0x100002e9, 8) (unique, 0x10000261, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x733cfc | 120 |
| expr_241 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000269, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x733d00 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100002f9, 8) | — | — |
| stmt_244 | StmtNode | load | 0x733d00 | 122 |
| expr_245 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x733d00 | 123 |
| expr_247 | ExprNode | (unique, 0x10000191, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x733d00 | 124 |
| expr_249 | ExprNode | (unique, 0x10000199, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x733d00 | 125 |
| expr_251 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000191, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x733d00 | 126 |
| expr_253 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x733d00 | 127 |
| expr_255 | ExprNode | (unique, 0x100002f9, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x733d00 | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000281, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x733d04 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x733d08 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x733d0c | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x733d10 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x733d10 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x733d14 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | store | 0x733d18 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x733d18 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x733d18 | 137 |
| expr_275 | ExprNode | (unique, 0x100001b1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x733d18 | 138 |
| expr_277 | ExprNode | (unique, 0x10000399, 8) (unique, 0x100001b1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x733d1c | 139 |
| expr_279 | ExprNode | (unique, 0x31300, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x733d1c | 140 |
| expr_281 | ExprNode | None (ram, 0x733d28, 1), (unique, 0x31300, 1) | — | — |
| stmt_282 | StmtNode | load | 0x733d20 | 141 |
| expr_283 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x733d20 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | store | 0x733d24 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x733d24 | 144 |
| expr_289 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x733d28 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x733d28 | 146 |
| expr_293 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x733d28 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c9, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x733d30 | 148 |
| expr_297 | ExprNode | (register, 0x4010, 8) (unique, 0x100003a1, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x733d30 | 149 |
| expr_299 | ExprNode | (unique, 0x100003a1, 4) (register, 0x4010, 4) | — | — |
| stmt_300 | StmtNode | load | 0x733d38 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d9, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x733d38 | 151 |
| expr_303 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | load | 0x733d48 | 152 |
| expr_305 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x733d48 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | call | 0x733d50 | 154 |
| expr_309 | ExprNode | (register, 0x4000, 4) (register, 0x4020, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_310 | StmtNode | return | 0x733d50 | 155 |
| expr_311 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x733d50 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x733c28 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 1 | 0x733c28 | if ((unique, 0x31600, 1)) goto (ram, 0x733d1c, 1) |  | (ram, 0x733d1c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x733c2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x733c2c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 4 | 0x733c30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x733c30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 6 | 0x733c34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000069, 8) | exact |
| 7 | 0x733c34 | (unique, 0x10000069, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 8 | 0x733c38 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 9 | 0x733c40 | (unique, 0x2200, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 10 | 0x733c40 | if ((unique, 0x2200, 1)) goto (ram, 0x733d1c, 1) |  | (ram, 0x733d1c, 1), (unique, 0x2200, 1) | inferred |
| 11 | 0x733c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 12 | 0x733c44 | (unique, 0x10000071, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 13 | 0x733c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x733c4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 15 | 0x733c50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4018, 8) | inferred |
| 16 | 0x733c54 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38, 4) | inferred |
| 17 | 0x733c58 | if ((register, 0x108, 1)) goto (ram, 0x733c64, 1) |  | (ram, 0x733c64, 1), (register, 0x108, 1) | inferred |
| 18 | 0x733c5c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 19 | 0x733c60 | if ((register, 0x108, 1)) goto (ram, 0x733c6c, 1) |  | (ram, 0x733c6c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x733c64 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 21 | 0x733c64 | (unique, 0x10000079, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000079, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 22 | 0x733c64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | inferred |
| 23 | 0x733c64 | (unique, 0x10000369, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000369, 8) | (unique, 0xc200, 8) | inferred |
| 24 | 0x733c68 | branch((ram, 0x733c70, 1)) |  | (ram, 0x733c70, 1) | inferred |
| 25 | 0x733c6c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x733c70 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x733c70 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 28 | 0x733c70 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x733c70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000089, 8), (const, 0x10, 8) | inferred |
| 30 | 0x733c74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000099, 8) | exact |
| 31 | 0x733c74 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x733c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x733c78 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 34 | 0x733c7c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 35 | 0x733c80 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x39e, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x39e, 4) | inferred |
| 36 | 0x733c84 | if ((register, 0x108, 1)) goto (ram, 0x733c90, 1) |  | (ram, 0x733c90, 1), (register, 0x108, 1) | inferred |
| 37 | 0x733c88 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 38 | 0x733c8c | if ((register, 0x108, 1)) goto (ram, 0x733d1c, 1) |  | (ram, 0x733d1c, 1), (register, 0x108, 1) | inferred |
| 39 | 0x733c90 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 40 | 0x733c90 | if ((unique, 0x31600, 1)) goto (ram, 0x733d1c, 1) |  | (ram, 0x733d1c, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x733c94 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x733c94 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x733c94 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a1, 8), (const, 0x10, 8) | inferred |
| 44 | 0x733c98 | (unique, 0x31600, 1) = int_notequal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 45 | 0x733c98 | if ((unique, 0x31600, 1)) goto (ram, 0x733d1c, 1) |  | (ram, 0x733d1c, 1), (unique, 0x31600, 1) | inferred |
| 46 | 0x733c9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002a1, 8) | exact |
| 47 | 0x733c9c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 48 | 0x733c9c | (unique, 0x100000b1, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000b1, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 49 | 0x733c9c | (unique, 0x100000b9, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 50 | 0x733c9c | (unique, 0x100000c9, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000c9, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x733c9c | (unique, 0x100000d1, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000d1, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 52 | 0x733c9c | (unique, 0x100000d9, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 53 | 0x733c9c | (unique, 0x10000201, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 54 | 0x733c9c | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 55 | 0x733c9c | (unique, 0x10000211, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x8, 8)) | (unique, 0x10000211, 8) | (unique, 0x100000d9, 8), (const, 0x8, 8) | inferred |
| 56 | 0x733c9c | (unique, 0x100002a1, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 57 | 0x733c9c | (unique, 0x100002a9, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 58 | 0x733c9c | (unique, 0x10000309, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x100002a9, 8), (const, 0x0, 8) | inferred |
| 59 | 0x733c9c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000309, 8), (const, 0x4, 8) | inferred |
| 60 | 0x733ca0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x733ca0 | (unique, 0x100000e9, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100000e9, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 62 | 0x733ca0 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100000e9, 8), (const, 0x0, 8) | inferred |
| 63 | 0x733ca0 | (unique, 0x10000221, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x8, 8)) | (unique, 0x10000221, 8) | (unique, 0x100000f1, 8), (const, 0x8, 8) | inferred |
| 64 | 0x733ca0 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000221, 8), (const, 0x0, 8) | inferred |
| 65 | 0x733ca0 | (unique, 0x10000319, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 66 | 0x733ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 67 | 0x733cac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 68 | 0x733cb0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 69 | 0x733cb0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x733cb4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x733cb4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x733cb8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c800000, 4) | inferred |
| 73 | 0x733cbc | if ((register, 0x100, 1)) goto (ram, 0x733d1c, 1) |  | (ram, 0x733d1c, 1), (register, 0x100, 1) | inferred |
| 74 | 0x733cc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000371, 8) | exact |
| 75 | 0x733cc0 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 76 | 0x733cc0 | (unique, 0x10000109, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x733cc0 | (unique, 0x10000371, 8) = cast((unique, 0x10000109, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000109, 8) | inferred |
| 78 | 0x733cc4 | (unique, 0x10000111, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000111, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 79 | 0x733cc4 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 80 | 0x733cc4 | (unique, 0x10000381, 8) = (unique, 0x10000379, 8) + (const, 0x4, 8) | (unique, 0x10000381, 8) | (unique, 0x10000379, 8), (const, 0x4, 8) | exact |
| 81 | 0x733cc4 | (unique, 0x10000379, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x10000379, 8) | (unique, 0x10000119, 8) | inferred |
| 82 | 0x733cc4 | (unique, 0x23700, 8) = cast((unique, 0x10000381, 8)) | (unique, 0x23700, 8) | (unique, 0x10000381, 8) | inferred |
| 83 | 0x733ccc | (register, 0x4000, 1) = (ram, 0x32f790, 8)((register, 0x40b8, 8), (unique, 0x23700, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x32f790, 8), (register, 0x40b8, 8), (unique, 0x23700, 8), (r... | inferred |
| 84 | 0x733cd0 | if ((register, 0x4000, 1)) goto (ram, 0x733d1c, 1) |  | (ram, 0x733d1c, 1), (register, 0x4000, 1) | inferred |
| 85 | 0x733cd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x733cd4 | (unique, 0x10000129, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 87 | 0x733cd4 | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 88 | 0x733cd4 | (unique, 0x100002c9, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (unique, 0x10000231, 8), (const, 0x0, 8) | inferred |
| 89 | 0x733cd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x18, 8) | inferred |
| 90 | 0x733cd8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x733cd8 | (unique, 0x10000139, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 92 | 0x733cd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000139, 8), (const, 0x18, 8) | inferred |
| 93 | 0x733cdc | (unique, 0x10000149, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 94 | 0x733cdc | (unique, 0x10000249, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 95 | 0x733cdc | (unique, 0x100002d9, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x0, 8)) | (unique, 0x100002d9, 8) | (unique, 0x10000249, 8), (const, 0x0, 8) | inferred |
| 96 | 0x733cdc | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d9, 8), (const, 0x8, 8) | inferred |
| 97 | 0x733ce0 | (unique, 0x10000159, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 98 | 0x733ce0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000159, 8), (const, 0x8, 8) | inferred |
| 99 | 0x733ce4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 100 | 0x733ce8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 101 | 0x733cec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 102 | 0x733cec | (unique, 0x3b500, 8) = phi((unique, 0x10000359, 8), (unique, 0x10000361, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000359, 8), (unique, 0x10000361, 8) | inferred |
| 103 | 0x733cec | (unique, 0x10000359, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000359, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x733cec | (unique, 0x10000361, 8) = copy((unique, 0x10000389, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000389, 8) | inferred |
| 105 | 0x733cec | (unique, 0x10000389, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000389, 8) | (unique, 0x23700, 8) | inferred |
| 106 | 0x733cf0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 107 | 0x733cf4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 108 | 0x733cf8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x733cf8 | (unique, 0x3b500, 8) = phi((unique, 0x10000349, 8), (unique, 0x10000351, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000349, 8), (unique, 0x10000351, 8) | inferred |
| 110 | 0x733cf8 | (unique, 0x10000349, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000349, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x733cf8 | (unique, 0x10000351, 8) = copy((unique, 0x10000391, 8)) | (unique, 0x10000351, 8) | (unique, 0x10000391, 8) | inferred |
| 112 | 0x733cf8 | (unique, 0x10000391, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000391, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x733cfc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002e9, 8) | exact |
| 114 | 0x733cfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 115 | 0x733cfc | (unique, 0x10000179, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x733cfc | (unique, 0x10000181, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 117 | 0x733cfc | (unique, 0x10000261, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 118 | 0x733cfc | (unique, 0x10000269, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 119 | 0x733cfc | (unique, 0x100002e9, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (unique, 0x10000261, 8), (const, 0x0, 8) | inferred |
| 120 | 0x733cfc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000269, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000269, 8), (const, 0x4, 8) | inferred |
| 121 | 0x733d00 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 122 | 0x733d00 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x733d00 | (unique, 0x10000191, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x733d00 | (unique, 0x10000199, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 125 | 0x733d00 | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000191, 8), (const, 0x0, 8) | inferred |
| 126 | 0x733d00 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 127 | 0x733d00 | (unique, 0x100002f9, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 128 | 0x733d00 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000281, 8), (const, 0x4, 8) | inferred |
| 129 | 0x733d04 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 130 | 0x733d08 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 131 | 0x733d0c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 132 | 0x733d10 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x733d10 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x733d14 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 135 | 0x733d18 | *((unique, 0x10000399, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000399, 8), (register, 0x5000, 4) | exact |
| 136 | 0x733d18 | (unique, 0xc000, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 137 | 0x733d18 | (unique, 0x100001b1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x733d18 | (unique, 0x10000399, 8) = cast((unique, 0x100001b1, 8)) | (unique, 0x10000399, 8) | (unique, 0x100001b1, 8) | inferred |
| 139 | 0x733d1c | (unique, 0x31300, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 140 | 0x733d1c | if ((unique, 0x31300, 1)) goto (ram, 0x733d28, 1) |  | (ram, 0x733d28, 1), (unique, 0x31300, 1) | inferred |
| 141 | 0x733d20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x733d20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 143 | 0x733d24 | *((unique, 0x100001c1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 4) | exact |
| 144 | 0x733d24 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x733d28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x733d28 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x733d28 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c9, 8), (const, 0x10, 8) | inferred |
| 148 | 0x733d30 | (register, 0x4010, 8) = int_zext((unique, 0x100003a1, 4)) | (register, 0x4010, 8) | (unique, 0x100003a1, 4) | inferred |
| 149 | 0x733d30 | (unique, 0x100003a1, 4) = cast((register, 0x4010, 4)) | (unique, 0x100003a1, 4) | (register, 0x4010, 4) | inferred |
| 150 | 0x733d38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d9, 8) | exact |
| 151 | 0x733d38 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x733d48 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x733d48 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 154 | 0x733d50 | (register, 0x4000, 4) = (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) | (register, 0x4000, 4) | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 155 | 0x733d50 | return (register, 0x4000, 1) |  | (const, 0x1, 4), (register, 0x4000, 1) | inferred |
| 156 | 0x733d50 | (register, 0x4000, 1) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x733c04\n0x733c28"]
    BB1["Block 1\n0x733c2c\n0x733c40"]
    BB2["Block 2\n0x733c44\n0x733c58"]
    BB3["Block 3\n0x733c5c\n0x733c60"]
    BB4["Block 4\n0x733c64\n0x733c68"]
    BB5["Block 5\n0x733c6c\n0x733c6c"]
    BB6["Block 6\n0x733c70\n0x733c84"]
    BB7["Block 7\n0x733c88\n0x733c8c"]
    BB8["Block 8\n0x733c90\n0x733c90"]
    BB9["Block 9\n0x733c94\n0x733c98"]
    BB10["Block 10\n0x733c9c\n0x733cbc"]
    BB11["Block 11\n0x733cc0\n0x733cd0"]
    BB12["Block 12\n0x733cd4\n0x733cec"]
    BB13["Block 13\n0x733cec\n0x733cec"]
    BB14["Block 14\n0x733cec\n0x733cf8"]
    BB15["Block 15\n0x733cf8\n0x733cf8"]
    BB16["Block 16\n0x733cf8\n0x733d18"]
    BB17["Block 17\n0x733d1c\n0x733d1c"]
    BB18["Block 18\n0x733d20\n0x733d24"]
    BB19["Block 19\n0x733d28\n0x733d50"]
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
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x733c04 | 0x733c28 | 0 | 2 |
| 1 | 0x733c2c | 0x733c40 | 1 | 2 |
| 2 | 0x733c44 | 0x733c58 | 1 | 2 |
| 3 | 0x733c5c | 0x733c60 | 1 | 2 |
| 4 | 0x733c64 | 0x733c68 | 2 | 1 |
| 5 | 0x733c6c | 0x733c6c | 1 | 1 |
| 6 | 0x733c70 | 0x733c84 | 2 | 2 |
| 7 | 0x733c88 | 0x733c8c | 1 | 2 |
| 8 | 0x733c90 | 0x733c90 | 2 | 2 |
| 9 | 0x733c94 | 0x733c98 | 1 | 2 |
| 10 | 0x733c9c | 0x733cbc | 1 | 2 |
| 11 | 0x733cc0 | 0x733cd0 | 1 | 2 |
| 12 | 0x733cd4 | 0x733cec | 1 | 2 |
| 13 | 0x733cec | 0x733cec | 1 | 1 |
| 14 | 0x733cec | 0x733cf8 | 2 | 2 |
| 15 | 0x733cf8 | 0x733cf8 | 1 | 1 |
| 16 | 0x733cf8 | 0x733d18 | 2 | 1 |
| 17 | 0x733d1c | 0x733d1c | 8 | 2 |
| 18 | 0x733d20 | 0x733d24 | 1 | 1 |
| 19 | 0x733d28 | 0x733d50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x733c04\n0x733c2b"]
    BB1["Block 1\n0x733c2c\n0x733c43"]
    BB2["Block 2\n0x733c44\n0x733c5b"]
    BB3["Block 3\n0x733c5c\n0x733c63"]
    BB4["Block 4\n0x733c64\n0x733c6b"]
    BB5["Block 5\n0x733c6c\n0x733c6f"]
    BB6["Block 6\n0x733c70\n0x733c87"]
    BB7["Block 7\n0x733c88\n0x733c8f"]
    BB8["Block 8\n0x733c90\n0x733c93"]
    BB9["Block 9\n0x733c94\n0x733c9b"]
    BB10["Block 10\n0x733c9c\n0x733cbf"]
    BB11["Block 11\n0x733cc0\n0x733cd3"]
    BB12["Block 12\n0x733cd4\n0x733d1b"]
    BB13["Block 13\n0x733d1c\n0x733d1f"]
    BB14["Block 14\n0x733d20\n0x733d27"]
    BB15["Block 15\n0x733d28\n0x733d53"]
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
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x733c04 | 0x733c2b | 10 |
| 1 | 0x733c2c | 0x733c43 | 6 |
| 2 | 0x733c44 | 0x733c5b | 6 |
| 3 | 0x733c5c | 0x733c63 | 2 |
| 4 | 0x733c64 | 0x733c6b | 2 |
| 5 | 0x733c6c | 0x733c6f | 1 |
| 6 | 0x733c70 | 0x733c87 | 6 |
| 7 | 0x733c88 | 0x733c8f | 2 |
| 8 | 0x733c90 | 0x733c93 | 1 |
| 9 | 0x733c94 | 0x733c9b | 2 |
| 10 | 0x733c9c | 0x733cbf | 9 |
| 11 | 0x733cc0 | 0x733cd3 | 5 |
| 12 | 0x733cd4 | 0x733d1b | 18 |
| 13 | 0x733d1c | 0x733d1f | 1 |
| 14 | 0x733d20 | 0x733d27 | 2 |
| 15 | 0x733d28 | 0x733d53 | 11 |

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
| 17 | 18 |
| 17 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | pEvent | CEvent * |
| parameter | iPriority | int |
| parameter | this | CTaskComplexFollowPointRoute * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f790, 8) |
| global_write | addr: (unique, 0x10000399, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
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
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x733c50` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x733c7c` | Yes | No |  |
| `IsEntityBlockingTarget` | `CPedGeometryAnalyser` | `0x32f790` | `0x733ccc` | No | Yes | IsEntityBlockingTarget |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x733d50` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882980` | — | — | INDIRECTION | No | Yes |
| `0x8fa2e8` | — | — | DATA | No | Yes |
| `0x939268` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexFollowPointRoute::MakeAbortable | CTaskComplexFollowPointRoute | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowPointRoute`

```mermaid
classDiagram
    class CTaskComplexFollowPointRoute {
        CTaskComplex super_CTaskComplex
        int m_iMode
        int m_iRouteTraversals
        int m_iMoveState
        float m_fTargetRadius
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
        CreateTask()
        CTaskComplexFollowPointRoute()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939220`
