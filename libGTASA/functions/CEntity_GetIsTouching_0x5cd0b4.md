# Function: `GetIsTouching`

> **Qualified Name:** `CEntity::GetIsTouching`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cd0b4` |
| **Signature** | `bool GetIsTouching(CEntity * this, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x5cd0b4` .. `0x5cd1d3` |

## Function Metadata

**Comment:**

Entity.cpp:1497
DWARF DIE: 9b3fcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsTouching(CEntity * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cd0b4
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool GetIsTouching(CEntity * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CMatrix * | CMatrix
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: CSphere * | CSphere
 */

/* WARNING: Type propagation algorithm not settling */
/* Entity.cpp:1497
   DWARF DIE: 9b3fcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsTouching(CEntity * this, CEntity * pEntity) */

bool __thiscall CEntity::GetIsTouching(CEntity *this,CEntity *pEntity)

{
  CSphere *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  CVector CVar4;
  RwV3d local_60;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: float radius@[???]
                       Unresolved local var: CVector vecCentreA@[???]
                       Unresolved local var: CVector vecCentreB@[???] */
                    /* Begin: inline void GetBoundCentre(CEntity * this, CVector * centre)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  pCVar2 = (this->super_CPlaceable).m_pMat;
  pCVar1 = &(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
            m_sphereBound;
  if (pCVar2 == (CMatrix *)0x0) {
    TransformPoint(&local_50,&(this->super_CPlaceable).m_transform,(RwV3d *)pCVar1);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_40.z = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox
                 ).m_sphereBound.m_vecCentre.super_RwV3d.z;
    local_40.x = (pCVar1->m_vecCentre).super_RwV3d.x;
    local_40.y = (pCVar1->m_vecCentre).super_RwV3d.y;
    CVar4 = operator*(pCVar2,(CVector *)&local_40);
    local_50.z = CVar4.super_RwV3d.z;
    local_50.y = CVar4.super_RwV3d.y;
    local_50.x = CVar4.super_RwV3d.x;
  }
                    /* Begin: inline void GetBoundCentre(CEntity * this, CVector * centre)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
  pCVar2 = (pEntity->super_CPlaceable).m_pMat;
  pCVar1 = &(CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
            m_sphereBound;
  if (pCVar2 == (CMatrix *)0x0) {
    TransformPoint(&local_60,&(pEntity->super_CPlaceable).m_transform,(RwV3d *)pCVar1);
  }
  else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_40.z = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->
                 super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
    local_40.x = (pCVar1->m_vecCentre).super_RwV3d.x;
    local_40.y = (pCVar1->m_vecCentre).super_RwV3d.y;
    CVar4 = operator*(pCVar2,(CVector *)&local_40);
    local_60.z = CVar4.super_RwV3d.z;
    local_60.y = CVar4.super_RwV3d.y;
    local_60.x = CVar4.super_RwV3d.x;
  }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  fVar3 = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
          m_sphereBound.m_fRadius +
          (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
          m_sphereBound.m_fRadius;
  return (local_50.y - local_60.y) * (local_50.y - local_60.y) +
         (local_50.x - local_60.x) * (local_50.x - local_60.x) +
         (local_50.z - local_60.z) * (local_50.z - local_60.z) < fVar3 * fVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cd0b4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cd0d0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x5cd0d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x5cd0d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cd0d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5cd0d8` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5cd0d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000072, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5cd0e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x5cd0e0` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5cd0e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5cd0e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x5cd0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5cd0e8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5cd0e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000112, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5cd0ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 15 | `0x5cd0ec` | **CBRANCH** | `` | `(ram, 0x5cd114, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5cd0f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x5cd0f0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cd0f0` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x10000122, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cd0f0` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cd0f0` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cd0f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5cd0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5cd0fc` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cd0fc` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5cd0fc` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x1000027a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5cd0fc` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5cd0fc` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5cd0fc` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5cd0fc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 30 | `0x5cd0fc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000282, 8)` | Load value from memory address |
| 31 | `0x5cd0fc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 32 | `0x5cd104` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100002da, 8)` | Direct function call |
| 33 | `0x5cd104` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x5cd104` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x5cd104` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x5cd104` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cd104` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cd104` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5cd104` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5cd104` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5cd104` | **CAST** | `(unique, 0x100002da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 42 | `0x5cd110` | **BRANCH** | `` | `(ram, 0x5cd120, 1)` | Unconditional jump to target address |
| 43 | `0x5cd114` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5cd114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5cd118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5cd11c` | **CALL** | `` | `(ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 47 | `0x5cd11c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5cd11c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5cd11c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5cd11c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5cd11c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5cd11c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5cd11c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5cd11c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5cd11c` | **CAST** | `(unique, 0x100002d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 56 | `0x5cd120` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x5cd120` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 58 | `0x5cd120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5cd120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5cd120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5cd120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5cd120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5cd120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5cd120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5cd120` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5cd120` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x5cd124` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x5cd124` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5cd124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5cd128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x5cd128` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5cd128` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x5cd12c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x5cd12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5cd130` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5cd130` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5cd134` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 78 | `0x5cd134` | **CBRANCH** | `` | `(ram, 0x5cd15c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x5cd138` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x5cd138` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5cd138` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(unique, 0x1000015a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x5cd138` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x5cd138` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5cd138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5cd13c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x5cd144` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x5cd144` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5cd144` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5cd144` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5cd144` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5cd144` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002c2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5cd144` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 93 | `0x5cd144` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 94 | `0x5cd144` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ca, 8)` | Load value from memory address |
| 95 | `0x5cd14c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100002ea, 8)` | Direct function call |
| 96 | `0x5cd14c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 97 | `0x5cd14c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x5cd14c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 99 | `0x5cd14c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5cd14c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5cd14c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5cd14c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5cd14c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5cd14c` | **CAST** | `(unique, 0x100002ea, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 105 | `0x5cd158` | **BRANCH** | `` | `(ram, 0x5cd170, 1)` | Unconditional jump to target address |
| 106 | `0x5cd15c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5cd15c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5cd164` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 109 | `0x5cd164` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5cd164` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5cd164` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5cd164` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5cd164` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5cd164` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5cd164` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5cd164` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5cd164` | **CAST** | `(unique, 0x100002e2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x5cd170` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 119 | `0x5cd170` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 120 | `0x5cd170` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5cd170` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5cd170` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5cd170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5cd170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5cd170` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5cd170` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x5cd174` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 128 | `0x5cd174` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 129 | `0x5cd174` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x5cd180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 131 | `0x5cd180` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x5cd180` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x5cd184` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 134 | `0x5cd184` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5cd184` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x5cd188` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 137 | `0x5cd18c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 138 | `0x5cd190` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x5cd190` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5cd194` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x5cd194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5cd198` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 143 | `0x5cd19c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 144 | `0x5cd1a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x5cd1a0` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x5cd1a0` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(unique, 0x10000182, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5cd1a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5cd1a4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x5cd1a4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x5cd1a4` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(unique, 0x10000192, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5cd1a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5cd1a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 153 | `0x5cd1a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 154 | `0x5cd1b4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 155 | `0x5cd1bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 156 | `0x5cd1bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 157 | `0x5cd1c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 158 | `0x5cd1c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 159 | `0x5cd1d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 160 | `0x5cd1d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x100, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (register, 0x5000, 4) | ? | — | 153 | 414 | 261 |
| local_60 | (register, 0x5000, 4) | ? | — | 299 | 414 | 115 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 598 | 599 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 599 | 603 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 598 | 603 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 600 | 603 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 414 | 600 | 186 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 30 | 65 | 35 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 77 | 111 | 34 |
| fVar3 | (register, 0x5020, 4) | ? | — | 203 | 212 | 9 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 65 | 295 | 230 |
| CVar4 | (VARIABLE, 0x0, 12) | ? | — | 111 | 299 | 188 |
| local_40 | (register, 0x4040, 8) | ? | — | 637 | 764 | 127 |
| local_40 | (register, 0x4040, 8) | ? | — | 635 | 755 | 120 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 634 | 634 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 635 | 639 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 634 | 639 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 636 | 639 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 637 | 637 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 636 | 636 | 0 |
| local_50 | (register, 0x5000, 4) | ? | — | 295 | 621 | 326 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 616 | 616 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 616 | 621 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 618 | 621 | 3 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 619 | 620 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 618 | 620 | 2 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 153 | 620 | 467 |
| pEntity | (register, 0x4008, 8) | ? | — | 692 | 700 | 8 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 723 | 767 | 44 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 726 | 769 | 43 |
| this | (register, 0x4000, 8) | ? | — | 684 | 699 | 15 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_60 | (register, 0x5000, 4) | 0x5cd170 | FLOAT_SUB@0x5cd188 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cd120 | INDIRECT@0x5cd164 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x5cd120 | INDIRECT@0x5cd164 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5cd120 | INDIRECT@0x5cd164, INDIRECT@0x5cd14c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5cd170 | FLOAT_SUB@0x5cd188 |

### SSA Def-Use Graph

Nodes: 31 | Edges: 74

## Decompiler AST

Nodes: 330 | Edges: 329

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cd0b4 | — |
| block_1 | BlockNode | B1 | 0x5cd114 | — |
| block_2 | BlockNode | B2 | 0x5cd0f0 | — |
| block_3 | BlockNode | B3 | 0x5cd120 | — |
| block_4 | BlockNode | B4 | 0x5cd15c | — |
| block_5 | BlockNode | B5 | 0x5cd138 | — |
| block_6 | BlockNode | B6 | 0x5cd170 | — |
| stmt_0 | StmtNode | assignment | 0x5cd0b4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5cd0d0 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5cd0d0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cd0d0 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5cd0d8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cd0d8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5cd0d8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000072, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5cd0e0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cd0e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cd0e0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x5cd0e4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cd0e4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cd0e8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000112, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cd0e8 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000112, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cd0ec | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5cd0ec | 15 |
| expr_31 | ExprNode | None (ram, 0x5cd114, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | load | 0x5cd0f0 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cd0f0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000122, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cd0f0 | 18 |
| expr_37 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x10000122, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cd0f0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cd0f0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100001f2, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cd0f0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cd0f4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cd0fc | 23 |
| expr_47 | ExprNode | (unique, 0x10000272, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cd0fc | 24 |
| expr_49 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cd0fc | 25 |
| expr_51 | ExprNode | (unique, 0x10000282, 8) (unique, 0x1000027a, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cd0fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cd0fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000292, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cd0fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cd0fc | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_60 | StmtNode | load | 0x5cd0fc | 30 |
| expr_61 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000282, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5cd0fc | 31 |
| expr_63 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_64 | StmtNode | call | 0x5cd104 | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_66 | StmtNode | assignment | 0x5cd104 | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cd104 | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cd104 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cd104 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x41, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cd104 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x41, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cd104 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x41, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cd104 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x41, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cd104 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x41, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cd104 | 41 |
| expr_83 | ExprNode | (unique, 0x100002da, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x5cd110 | 42 |
| expr_85 | ExprNode | None (ram, 0x5cd120, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cd114 | 43 |
| expr_87 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cd114 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000092, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cd118 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_92 | StmtNode | call | 0x5cd11c | 46 |
| expr_93 | ExprNode | None (ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (unique,... | — | — |
| stmt_94 | StmtNode | assignment | 0x5cd11c | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cd11c | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cd11c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cd11c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cd11c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cd11c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cd11c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x11b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cd11c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cd11c | 55 |
| expr_111 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5cd120 | 56 |
| expr_113 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cd120 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cd120 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x5cd120 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x5cd120 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x5cd120 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x5cd120 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_126 | StmtNode | assignment | 0x5cd120 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x5cd120 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x5cd120 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x5cd120 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_134 | StmtNode | load | 0x5cd124 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cd124 | 68 |
| expr_137 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cd124 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b2, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5cd128 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cd128 | 71 |
| expr_143 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cd128 | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_146 | StmtNode | load | 0x5cd12c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cd12c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cd130 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cd130 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014a, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cd134 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x5cd134 | 78 |
| expr_157 | ExprNode | None (ram, 0x5cd15c, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | load | 0x5cd138 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cd138 | 80 |
| expr_161 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cd138 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c2, 8) (unique, 0x1000015a, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cd138 | 82 |
| expr_165 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cd138 | 83 |
| expr_167 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cd138 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cd13c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cd144 | 86 |
| expr_173 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cd144 | 87 |
| expr_175 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cd144 | 88 |
| expr_177 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5cd144 | 89 |
| expr_179 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cd144 | 90 |
| expr_181 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cd144 | 91 |
| expr_183 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002c2, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cd144 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | load | 0x5cd144 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_188 | StmtNode | load | 0x5cd144 | 94 |
| expr_189 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100002ca, 8) | — | — |
| stmt_190 | StmtNode | call | 0x5cd14c | 95 |
| expr_191 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_192 | StmtNode | assignment | 0x5cd14c | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cd14c | 97 |
| expr_195 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cd14c | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5cd14c | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5cd14c | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cd14c | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cd14c | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x6f, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cd14c | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x6f, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5cd14c | 104 |
| expr_209 | ExprNode | (unique, 0x100002ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x5cd158 | 105 |
| expr_211 | ExprNode | None (ram, 0x5cd170, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5cd15c | 106 |
| expr_213 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cd15c | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000d2, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x5cd164 | 108 |
| expr_217 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_218 | StmtNode | assignment | 0x5cd164 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cd164 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cd164 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cd164 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xf9, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cd164 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5cd164 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cd164 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xf9, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cd164 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cd164 | 117 |
| expr_235 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | load | 0x5cd170 | 118 |
| expr_237 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5cd170 | 119 |
| expr_239 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cd170 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cd170 | 121 |
| expr_243 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cd170 | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cd170 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x5cd170 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x5cd170 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x5cd170 | 126 |
| expr_253 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_254 | StmtNode | load | 0x5cd174 | 127 |
| expr_255 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cd174 | 128 |
| expr_257 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cd174 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_260 | StmtNode | load | 0x5cd180 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cd180 | 131 |
| expr_263 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cd180 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_266 | StmtNode | load | 0x5cd184 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cd184 | 134 |
| expr_269 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5cd184 | 135 |
| expr_271 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_272 | StmtNode | assignment | 0x5cd188 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cd18c | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | load | 0x5cd190 | 138 |
| expr_277 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cd190 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | load | 0x5cd194 | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cd194 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cd198 | 142 |
| expr_285 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5cd19c | 143 |
| expr_287 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4) | — | — |
| stmt_288 | StmtNode | load | 0x5cd1a0 | 144 |
| expr_289 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x5cd1a0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000182, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5cd1a0 | 146 |
| expr_293 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x10000182, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cd1a0 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d2, 8), (const, 0xc, 8) | — | — |
| stmt_296 | StmtNode | load | 0x5cd1a4 | 148 |
| expr_297 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5cd1a4 | 149 |
| expr_299 | ExprNode | (unique, 0x10000192, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cd1a4 | 150 |
| expr_301 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x10000192, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5cd1a4 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e2, 8), (const, 0xc, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cd1a8 | 152 |
| expr_305 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cd1a8 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cd1b4 | 154 |
| expr_309 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cd1bc | 155 |
| expr_311 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cd1bc | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cd1c0 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cd1c4 | 158 |
| expr_317 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | return | 0x5cd1d0 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cd1d0 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (register, 0x100, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cd0b4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5cd0d0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x5cd0d0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x5cd0d0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 4 | 0x5cd0d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5cd0d8 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5cd0d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000072, 8), (const, 0x18, 8) | inferred |
| 7 | 0x5cd0e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x5cd0e0 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x5cd0e0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000042, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5cd0e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x5cd0e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 12 | 0x5cd0e8 | (unique, 0x10000112, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5cd0e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x10000112, 8), (const, 0x18, 8) | inferred |
| 14 | 0x5cd0ec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5cd0ec | if ((unique, 0x31600, 1)) goto (ram, 0x5cd114, 1) |  | (ram, 0x5cd114, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x5cd0f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x5cd0f0 | (unique, 0x10000122, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5cd0f0 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x18, 8)) | (unique, 0x100001aa, 8) | (unique, 0x10000122, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5cd0f0 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 20 | 0x5cd0f0 | (unique, 0x10000232, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cd0f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5cd0f4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 23 | 0x5cd0fc | (unique, 0x10000272, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5cd0fc | (unique, 0x1000027a, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x1000027a, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5cd0fc | (unique, 0x10000282, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x1000027a, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5cd0fc | (unique, 0x1000028a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cd0fc | (unique, 0x10000292, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5cd0fc | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x4, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5cd0fc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 30 | 0x5cd0fc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000282, 8) | exact |
| 31 | 0x5cd0fc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 32 | 0x5cd104 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100002da, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100002da, 8) | inferred |
| 33 | 0x5cd104 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 34 | 0x5cd104 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 35 | 0x5cd104 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 36 | 0x5cd104 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x41, 4) | inferred |
| 37 | 0x5cd104 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x41, 4) | inferred |
| 38 | 0x5cd104 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x41, 4) | inferred |
| 39 | 0x5cd104 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x41, 4) | inferred |
| 40 | 0x5cd104 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x41, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x41, 4) | inferred |
| 41 | 0x5cd104 | (unique, 0x100002da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002da, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x5cd110 | branch((ram, 0x5cd120, 1)) |  | (ram, 0x5cd120, 1) | inferred |
| 43 | 0x5cd114 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5cd114 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000092, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5cd118 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 46 | 0x5cd11c | (ram, 0x323900, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x100002d2, 8)) |  | (ram, 0x323900, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (un... | inferred |
| 47 | 0x5cd11c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x11b, 4) | inferred |
| 48 | 0x5cd11c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11b, 4) | inferred |
| 49 | 0x5cd11c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11b, 4) | inferred |
| 50 | 0x5cd11c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4) | inferred |
| 51 | 0x5cd11c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4) | inferred |
| 52 | 0x5cd11c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4) | inferred |
| 53 | 0x5cd11c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11b, 4) | inferred |
| 54 | 0x5cd11c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11b, 4) | inferred |
| 55 | 0x5cd11c | (unique, 0x100002d2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002d2, 8) | (unique, 0x23700, 8) | inferred |
| 56 | 0x5cd120 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x5cd120 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 58 | 0x5cd120 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 59 | 0x5cd120 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 60 | 0x5cd120 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 61 | 0x5cd120 | (stack, 0xffffffffffffffb0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 62 | 0x5cd120 | (stack, 0xffffffffffffffb4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 63 | 0x5cd120 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 64 | 0x5cd120 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 65 | 0x5cd120 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 66 | 0x5cd120 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 67 | 0x5cd124 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x5cd124 | (unique, 0x100000b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x5cd124 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b2, 8), (const, 0x18, 8) | inferred |
| 70 | 0x5cd128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x5cd128 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 72 | 0x5cd128 | (unique, 0xe300, 8) = ptradd((unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000004a, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 73 | 0x5cd12c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x5cd12c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 75 | 0x5cd130 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5cd130 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014a, 8), (const, 0x18, 8) | inferred |
| 77 | 0x5cd134 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5cd134 | if ((unique, 0x31600, 1)) goto (ram, 0x5cd15c, 1) |  | (ram, 0x5cd15c, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x5cd138 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x5cd138 | (unique, 0x1000015a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x5cd138 | (unique, 0x100001c2, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x18, 8)) | (unique, 0x100001c2, 8) | (unique, 0x1000015a, 8), (const, 0x18, 8) | inferred |
| 82 | 0x5cd138 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 83 | 0x5cd138 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 84 | 0x5cd138 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 85 | 0x5cd13c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 86 | 0x5cd144 | (unique, 0x100002a2, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 87 | 0x5cd144 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5cd144 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 89 | 0x5cd144 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5cd144 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5cd144 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x4, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002c2, 8), (const, 0x4, 8) | inferred |
| 92 | 0x5cd144 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 93 | 0x5cd144 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 94 | 0x5cd144 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100002ca, 8) | exact |
| 95 | 0x5cd14c | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100002ea, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100002ea, 8) | inferred |
| 96 | 0x5cd14c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 97 | 0x5cd14c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 98 | 0x5cd14c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 99 | 0x5cd14c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x6f, 4) | inferred |
| 100 | 0x5cd14c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x6f, 4) | inferred |
| 101 | 0x5cd14c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6f, 4) | inferred |
| 102 | 0x5cd14c | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x6f, 4) | inferred |
| 103 | 0x5cd14c | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x6f, 4) | inferred |
| 104 | 0x5cd14c | (unique, 0x100002ea, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002ea, 8) | (unique, 0x23700, 8) | inferred |
| 105 | 0x5cd158 | branch((ram, 0x5cd170, 1)) |  | (ram, 0x5cd170, 1) | inferred |
| 106 | 0x5cd15c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x5cd15c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000d2, 8), (const, 0x8, 8) | inferred |
| 108 | 0x5cd164 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x100002e2, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 109 | 0x5cd164 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf9, 4) | inferred |
| 110 | 0x5cd164 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf9, 4) | inferred |
| 111 | 0x5cd164 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf9, 4) | inferred |
| 112 | 0x5cd164 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xf9, 4) | inferred |
| 113 | 0x5cd164 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xf9, 4) | inferred |
| 114 | 0x5cd164 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf9, 4) | inferred |
| 115 | 0x5cd164 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xf9, 4) | inferred |
| 116 | 0x5cd164 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xf9, 4) | inferred |
| 117 | 0x5cd164 | (unique, 0x100002e2, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002e2, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x5cd170 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 119 | 0x5cd170 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 120 | 0x5cd170 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 121 | 0x5cd170 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 122 | 0x5cd170 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 123 | 0x5cd170 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 124 | 0x5cd170 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 125 | 0x5cd170 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 126 | 0x5cd170 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 127 | 0x5cd174 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 128 | 0x5cd174 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 129 | 0x5cd174 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 130 | 0x5cd180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 131 | 0x5cd180 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 132 | 0x5cd180 | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 133 | 0x5cd184 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 134 | 0x5cd184 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 135 | 0x5cd184 | (unique, 0xe300, 8) = ptradd((unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000005a, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 136 | 0x5cd188 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x5cd18c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x5cd190 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x5cd190 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 140 | 0x5cd194 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x5cd194 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 142 | 0x5cd198 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 143 | 0x5cd19c | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4) | inferred |
| 144 | 0x5cd1a0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x5cd1a0 | (unique, 0x10000182, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x5cd1a0 | (unique, 0x100001d2, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x18, 8)) | (unique, 0x100001d2, 8) | (unique, 0x10000182, 8), (const, 0x18, 8) | inferred |
| 147 | 0x5cd1a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d2, 8), (const, 0xc, 8) | inferred |
| 148 | 0x5cd1a4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x5cd1a4 | (unique, 0x10000192, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 150 | 0x5cd1a4 | (unique, 0x100001e2, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x18, 8)) | (unique, 0x100001e2, 8) | (unique, 0x10000192, 8), (const, 0x18, 8) | inferred |
| 151 | 0x5cd1a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e2, 8), (const, 0xc, 8) | inferred |
| 152 | 0x5cd1a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 153 | 0x5cd1a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 154 | 0x5cd1b4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 155 | 0x5cd1bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x5cd1bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 157 | 0x5cd1c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x5cd1c4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x5cd1d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 160 | 0x5cd1d0 | (register, 0x4000, 1) = copy((register, 0x100, 1)) | (register, 0x4000, 1) | (register, 0x100, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd0b4\n0x5cd0ec"]
    BB1["Block 1\n0x5cd114\n0x5cd11c"]
    BB2["Block 2\n0x5cd0f0\n0x5cd110"]
    BB3["Block 3\n0x5cd120\n0x5cd134"]
    BB4["Block 4\n0x5cd15c\n0x5cd16c"]
    BB5["Block 5\n0x5cd138\n0x5cd158"]
    BB6["Block 6\n0x5cd170\n0x5cd1d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cd0b4 | 0x5cd0ec | 0 | 2 |
| 1 | 0x5cd114 | 0x5cd11c | 1 | 1 |
| 2 | 0x5cd0f0 | 0x5cd110 | 1 | 1 |
| 3 | 0x5cd120 | 0x5cd134 | 2 | 2 |
| 4 | 0x5cd15c | 0x5cd16c | 1 | 1 |
| 5 | 0x5cd138 | 0x5cd158 | 1 | 1 |
| 6 | 0x5cd170 | 0x5cd1d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd0b4\n0x5cd0ef"]
    BB1["Block 1\n0x5cd0f0\n0x5cd113"]
    BB2["Block 2\n0x5cd114\n0x5cd11f"]
    BB3["Block 3\n0x5cd120\n0x5cd137"]
    BB4["Block 4\n0x5cd138\n0x5cd15b"]
    BB5["Block 5\n0x5cd15c\n0x5cd16f"]
    BB6["Block 6\n0x5cd170\n0x5cd1d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cd0b4 | 0x5cd0ef | 15 |
| 1 | 0x5cd0f0 | 0x5cd113 | 9 |
| 2 | 0x5cd114 | 0x5cd11f | 3 |
| 3 | 0x5cd120 | 0x5cd137 | 6 |
| 4 | 0x5cd138 | 0x5cd15b | 9 |
| 5 | 0x5cd15c | 0x5cd16f | 5 |
| 6 | 0x5cd170 | 0x5cd1d3 | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsTouching["GetIsTouching"]
    operator__callee["operator*"]
    GetIsTouching -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetIsTouching -->|"call"| TransformPoint_callee
    operator__callee["operator*"]
    GetIsTouching -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    GetIsTouching -->|"call"| TransformPoint_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x5cd104` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cd11c` | No | Yes | TransformPoint |
| `operator*` | `—` | `0x3272a0` | `0x5cd14c` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cd164` | No | Yes | TransformPoint |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878340` | — | — | INDIRECTION | No | Yes |
| `0x8cedd0` | — | — | DATA | No | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
