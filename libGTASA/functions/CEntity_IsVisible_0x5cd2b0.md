# Function: `IsVisible`

> **Qualified Name:** `CEntity::IsVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cd2b0` |
| **Signature** | `bool IsVisible(CEntity * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x5cd2b0` .. `0x5cd35f` |

## Function Metadata

**Comment:**

Entity.cpp:1536
DWARF DIE: 9b43cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsVisible(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cd2b0
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: bool IsVisible(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: TransformPoint @ 0x323900 | (global)
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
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
 * TYPE: CSphere * | CSphere
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: bool | bool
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Entity.cpp:1536
   DWARF DIE: 9b43cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsVisible(CEntity * this) */

bool __thiscall CEntity::IsVisible(CEntity *this)

{
  CSphere *v;
  bool bVar1;
  CMatrix *m;
  CVector CVar2;
  RwV3d local_40;
  RwV3d local_30;
  
  if ((this->m_pRwObject == (RwObject *)0x0) || (-1 < *(char *)&this->m_nFlags)) {
    bVar1 = false;
  }
  else {
                    /* Begin: inline bool GetIsOnScreen(CEntity * this)
                       Unresolved local var: CVector centre@[???]
                       Begin: inline void GetBoundCentre(CEntity * this, CVector * centre)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline void TransformIntoWorldSpace(CPlaceable * this, RwV3d * result,
                       RwV3d * vec) */
    m = (this->super_CPlaceable).m_pMat;
    v = &(CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->super_CBoundingBox).
         m_sphereBound;
    if (m == (CMatrix *)0x0) {
      TransformPoint(&local_40,&(this->super_CPlaceable).m_transform,(RwV3d *)v);
    }
    else {
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
      local_30.z = (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->
                   super_CBoundingBox).m_sphereBound.m_vecCentre.super_RwV3d.z;
      local_30.x = (v->m_vecCentre).super_RwV3d.x;
      local_30.y = (v->m_vecCentre).super_RwV3d.y;
      CVar2 = operator*(m,(CVector *)&local_30);
      local_40.z = CVar2.super_RwV3d.z;
      local_40.y = CVar2.super_RwV3d.y;
      local_40.x = CVar2.super_RwV3d.x;
    }
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    bVar1 = CCamera::IsSphereVisible
                      (&TheCamera,(CVector *)&local_40,
                       (CModelInfo::ms_modelInfoPtrs[this->m_nModelIndex]->m_pColModel->
                       super_CBoundingBox).m_sphereBound.m_fRadius);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cd2b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cd2b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5cd2c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5cd2c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5cd2c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x5cd2c8` | **CBRANCH** | `` | `(ram, 0x5cd2d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5cd2cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 7 | `0x5cd2cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5cd2cc` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 9 | `0x5cd2d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 10 | `0x5cd2d0` | **CBRANCH** | `` | `(ram, 0x5cd2dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x5cd2d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x5cd2d8` | **BRANCH** | `` | `(ram, 0x5cd34c, 1)` | Unconditional jump to target address |
| 13 | `0x5cd2e0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 14 | `0x5cd2e0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x5cd2e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5cd2e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x5cd2e8` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cd2e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000006e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cd2ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x5cd2ec` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5cd2ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x5cd2f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5cd2f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5cd2f4` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5cd2f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5cd2f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 27 | `0x5cd2f8` | **CBRANCH** | `` | `(ram, 0x5cd320, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x5cd2fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x5cd2fc` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5cd2fc` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x100000ce, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5cd2fc` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5cd2fc` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5cd2fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5cd300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5cd308` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5cd308` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5cd308` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5cd308` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5cd308` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000017e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5cd308` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5cd308` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 42 | `0x5cd308` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000176, 8)` | Load value from memory address |
| 43 | `0x5cd308` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 44 | `0x5cd310` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001a6, 8)` | Direct function call |
| 45 | `0x5cd310` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x5cd310` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x5cd310` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x5cd310` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x4040, 8), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5cd310` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(unique, 0x48f00, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5cd310` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x5cd31c` | **BRANCH** | `` | `(ram, 0x5cd32c, 1)` | Unconditional jump to target address |
| 52 | `0x5cd320` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5cd320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000008e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5cd328` | **CALL** | `` | `(ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique...` | Direct function call |
| 55 | `0x5cd328` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5cd328` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5cd328` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5cd328` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5cd328` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5cd328` | **CAST** | `(unique, 0x1000019e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 61 | `0x5cd32c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 62 | `0x5cd32c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 63 | `0x5cd32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5cd32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5cd32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5cd32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5cd32c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5cd32c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5cd338` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x5cd338` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5cd338` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x5cd33c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x5cd33c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5cd340` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x5cd340` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5cd340` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x100000ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5cd340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5cd348` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000003e, 8), (unique, 0x100001ae, 8),...` | Direct function call |
| 79 | `0x5cd348` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5cd348` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5cd348` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5cd348` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(stack, 0xffffffffffffffd0, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5cd348` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5cd348` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x5cd348` | **CAST** | `(unique, 0x100001ae, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 86 | `0x5cd34c` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5cd35c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 88 | `0x5cd35c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_40 | (register, 0x5000, 4) | ? | — | 150 | 288 | 138 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 284 | 284 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 284 | 288 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 286 | 288 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 286 | 286 | 0 |
| v | (unique, 0x23700, 8) | ? | — | 361 | 384 | 23 |
| this | (register, 0x4000, 8) | ? | — | 340 | 349 | 9 |
| local_30 | (register, 0x4040, 8) | ? | — | 300 | 380 | 80 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 299 | 299 | 0 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 300 | 303 | 3 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 299 | 303 | 4 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 301 | 303 | 2 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | ? | — | 301 | 301 | 0 |
| m | (register, 0x4000, 8) | ? | — | 66 | 100 | 34 |
| bVar1 | (register, 0x4000, 1) | ? | — | 211 | 333 | 122 |
| bVar1 | (register, 0x4000, 1) | ? | — | 333 | 334 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 129 | 333 | 204 |
| CVar2 | (VARIABLE, 0x0, 12) | ? | — | 100 | 150 | 50 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x5cd32c | INDIRECT@0x5cd348 |
| local_30 | (stack, 0xffffffffffffffd0, 8) | 0x5cd32c | INDIRECT@0x5cd348 |
| bVar1 | (register, 0x4000, 1) | 0x5cd34c | COPY@0x5cd35c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 41

## Decompiler AST

Nodes: 187 | Edges: 186

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cd2b0 | — |
| block_1 | BlockNode | B1 | 0x5cd2cc | — |
| block_2 | BlockNode | B2 | 0x5cd2dc | — |
| block_3 | BlockNode | B3 | 0x5cd320 | — |
| block_4 | BlockNode | B4 | 0x5cd2fc | — |
| block_5 | BlockNode | B5 | 0x5cd32c | — |
| block_6 | BlockNode | B6 | 0x5cd2d4 | — |
| block_7 | BlockNode | B7 | 0x5cd34c | — |
| stmt_0 | StmtNode | assignment | 0x5cd2b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cd2b0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x5cd2c4 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cd2c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cd2c8 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5cd2c8 | 5 |
| expr_11 | ExprNode | None (ram, 0x5cd2d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5cd2cc | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5cd2cc | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5cd2cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000196, 8) (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5cd2d0 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x5cd2d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x5cd2dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cd2d4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5cd2d8 | 12 |
| expr_25 | ExprNode | None (ram, 0x5cd34c, 1) | — | — |
| stmt_26 | StmtNode | load | 0x5cd2e0 | 13 |
| expr_27 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5cd2e0 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cd2e0 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_32 | StmtNode | load | 0x5cd2e8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cd2e8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cd2e8 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000006e, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5cd2ec | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cd2ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cd2ec | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x5cd2f0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cd2f0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cd2f4 | 24 |
| expr_49 | ExprNode | (unique, 0x100000be, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cd2f4 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000be, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cd2f8 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x5cd2f8 | 27 |
| expr_55 | ExprNode | None (ram, 0x5cd320, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x5cd2fc | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cd2fc | 29 |
| expr_59 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cd2fc | 30 |
| expr_61 | ExprNode | (unique, 0x10000106, 8) (unique, 0x100000ce, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cd2fc | 31 |
| expr_63 | ExprNode | (unique, 0x10000126, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cd2fc | 32 |
| expr_65 | ExprNode | (unique, 0x10000146, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cd2fc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5cd300 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cd308 | 35 |
| expr_71 | ExprNode | (unique, 0x10000166, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cd308 | 36 |
| expr_73 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cd308 | 37 |
| expr_75 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cd308 | 38 |
| expr_77 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x23700, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cd308 | 39 |
| expr_79 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000017e, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cd308 | 40 |
| expr_81 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cd308 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_84 | StmtNode | load | 0x5cd308 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000176, 8) | — | — |
| stmt_86 | StmtNode | load | 0x5cd308 | 43 |
| expr_87 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_88 | StmtNode | call | 0x5cd310 | 44 |
| expr_89 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_90 | StmtNode | assignment | 0x5cd310 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cd310 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cd310 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cd310 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffd0, 8) (register, 0x4040, 8), (const, 0x64, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cd310 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffd8, 4) (unique, 0x48f00, 4), (const, 0x64, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cd310 | 50 |
| expr_101 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5cd31c | 51 |
| expr_103 | ExprNode | None (ram, 0x5cd32c, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cd320 | 52 |
| expr_105 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cd320 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000008e, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | call | 0x5cd328 | 54 |
| expr_109 | ExprNode | None (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (unique, 0... | — | — |
| stmt_110 | StmtNode | assignment | 0x5cd328 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cd328 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cd328 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cd328 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x8b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cd328 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cd328 | 60 |
| expr_121 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | load | 0x5cd32c | 61 |
| expr_123 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cd32c | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x5cd32c | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_128 | StmtNode | assignment | 0x5cd32c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_130 | StmtNode | assignment | 0x5cd32c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_132 | StmtNode | assignment | 0x5cd32c | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (stack, 0xffff... | — | — |
| stmt_134 | StmtNode | assignment | 0x5cd32c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (stack, 0xffff... | — | — |
| stmt_136 | StmtNode | assignment | 0x5cd32c | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5cd338 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cd338 | 70 |
| expr_141 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cd338 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | load | 0x5cd33c | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cd33c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | load | 0x5cd340 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cd340 | 75 |
| expr_151 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cd340 | 76 |
| expr_153 | ExprNode | (unique, 0x10000116, 8) (unique, 0x100000ee, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cd340 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000116, 8), (const, 0xc, 8) | — | — |
| stmt_156 | StmtNode | call | 0x5cd348 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x326280, 8), (unique, 0x1000003e, 8), (unique, 0... | — | — |
| stmt_158 | StmtNode | assignment | 0x5cd348 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x81, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5cd348 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x81, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cd348 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cd348 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffd0, 8) (stack, 0xffffffffffffffd0, 8), (const, 0x81, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cd348 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x81, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cd348 | 84 |
| expr_169 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cd348 | 85 |
| expr_171 | ExprNode | (unique, 0x100001ae, 8) (register, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5cd34c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_174 | StmtNode | return | 0x5cd35c | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cd35c | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cd2b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5cd2b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x5cd2c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5cd2c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 4 | 0x5cd2c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5cd2c8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cd2d4, 1) |  | (ram, 0x5cd2d4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5cd2cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 7 | 0x5cd2cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x5cd2cc | (unique, 0x10000196, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000196, 8) | (unique, 0xbc00, 8) | inferred |
| 9 | 0x5cd2d0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 10 | 0x5cd2d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5cd2dc, 1) |  | (ram, 0x5cd2dc, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x5cd2d4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x5cd2d8 | branch((ram, 0x5cd34c, 1)) |  | (ram, 0x5cd34c, 1) | inferred |
| 13 | 0x5cd2e0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 14 | 0x5cd2e0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 15 | 0x5cd2e0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 16 | 0x5cd2e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x5cd2e8 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5cd2e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000006e, 8), (const, 0x18, 8) | inferred |
| 19 | 0x5cd2ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x5cd2ec | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 21 | 0x5cd2ec | (unique, 0xe300, 8) = ptradd((unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002e, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5cd2f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5cd2f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x5cd2f4 | (unique, 0x100000be, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5cd2f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x100000be, 8), (const, 0x18, 8) | inferred |
| 26 | 0x5cd2f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5cd2f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5cd320, 1) |  | (ram, 0x5cd320, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x5cd2fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x5cd2fc | (unique, 0x100000ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5cd2fc | (unique, 0x10000106, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x18, 8)) | (unique, 0x10000106, 8) | (unique, 0x100000ce, 8), (const, 0x18, 8) | inferred |
| 31 | 0x5cd2fc | (unique, 0x10000126, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5cd2fc | (unique, 0x10000146, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 33 | 0x5cd2fc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 34 | 0x5cd300 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 35 | 0x5cd308 | (unique, 0x10000166, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5cd308 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5cd308 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5cd308 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5cd308 | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000017e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000017e, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5cd308 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x4, 8)) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x4, 8) | inferred |
| 41 | 0x5cd308 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 42 | 0x5cd308 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000176, 8) | exact |
| 43 | 0x5cd308 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 44 | 0x5cd310 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100001a6, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100001a6, 8) | inferred |
| 45 | 0x5cd310 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 46 | 0x5cd310 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 47 | 0x5cd310 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 48 | 0x5cd310 | (stack, 0xffffffffffffffd0, 8) = indirect((register, 0x4040, 8), (const, 0x64, 4)) | (stack, 0xffffffffffffffd0, 8) | (register, 0x4040, 8), (const, 0x64, 4) | inferred |
| 49 | 0x5cd310 | (stack, 0xffffffffffffffd8, 4) = indirect((unique, 0x48f00, 4), (const, 0x64, 4)) | (stack, 0xffffffffffffffd8, 4) | (unique, 0x48f00, 4), (const, 0x64, 4) | inferred |
| 50 | 0x5cd310 | (unique, 0x100001a6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001a6, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x5cd31c | branch((ram, 0x5cd32c, 1)) |  | (ram, 0x5cd32c, 1) | inferred |
| 52 | 0x5cd320 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5cd320 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000008e, 8), (const, 0x8, 8) | inferred |
| 54 | 0x5cd328 | (ram, 0x323900, 8)((register, 0x8, 8), (unique, 0x23700, 8), (unique, 0x1000019e, 8)) |  | (ram, 0x323900, 8), (register, 0x8, 8), (unique, 0x23700, 8), (uniq... | inferred |
| 55 | 0x5cd328 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x8b, 4) | inferred |
| 56 | 0x5cd328 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x8b, 4) | inferred |
| 57 | 0x5cd328 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8b, 4) | inferred |
| 58 | 0x5cd328 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x8b, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x8b, 4) | inferred |
| 59 | 0x5cd328 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x8b, 4) | inferred |
| 60 | 0x5cd328 | (unique, 0x1000019e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000019e, 8) | (unique, 0x23700, 8) | inferred |
| 61 | 0x5cd32c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 62 | 0x5cd32c | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 63 | 0x5cd32c | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 64 | 0x5cd32c | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 65 | 0x5cd32c | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 66 | 0x5cd32c | (stack, 0xffffffffffffffd0, 8) = phi((stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (stack, 0xffffffffffffffd0, 8) | inferred |
| 67 | 0x5cd32c | (stack, 0xffffffffffffffd8, 4) = phi((stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (stack, 0xffffffffffffffd8, 4) | inferred |
| 68 | 0x5cd32c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 69 | 0x5cd338 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x5cd338 | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 71 | 0x5cd338 | (unique, 0xe300, 8) = ptradd((unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000036, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x5cd33c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x5cd33c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 74 | 0x5cd340 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x5cd340 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5cd340 | (unique, 0x10000116, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x18, 8)) | (unique, 0x10000116, 8) | (unique, 0x100000ee, 8), (const, 0x18, 8) | inferred |
| 77 | 0x5cd340 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0xc, 8) | inferred |
| 78 | 0x5cd348 | (register, 0x4000, 1) = (ram, 0x326280, 8)((unique, 0x1000003e, 8), (unique, 0x100001ae, 8), (register, 0x5000, 4)) | (register, 0x4000, 1) | (ram, 0x326280, 8), (unique, 0x1000003e, 8), (unique, 0x100001ae, 8... | inferred |
| 79 | 0x5cd348 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x81, 4) | inferred |
| 80 | 0x5cd348 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x81, 4) | inferred |
| 81 | 0x5cd348 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x81, 4) | inferred |
| 82 | 0x5cd348 | (stack, 0xffffffffffffffd0, 8) = indirect((stack, 0xffffffffffffffd0, 8), (const, 0x81, 4)) | (stack, 0xffffffffffffffd0, 8) | (stack, 0xffffffffffffffd0, 8), (const, 0x81, 4) | inferred |
| 83 | 0x5cd348 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x81, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x81, 4) | inferred |
| 84 | 0x5cd348 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 85 | 0x5cd348 | (unique, 0x100001ae, 8) = cast((register, 0x8, 8)) | (unique, 0x100001ae, 8) | (register, 0x8, 8) | inferred |
| 86 | 0x5cd34c | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 87 | 0x5cd35c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 88 | 0x5cd35c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd2b0\n0x5cd2c8"]
    BB1["Block 1\n0x5cd2cc\n0x5cd2d0"]
    BB2["Block 2\n0x5cd2dc\n0x5cd2f8"]
    BB3["Block 3\n0x5cd320\n0x5cd328"]
    BB4["Block 4\n0x5cd2fc\n0x5cd31c"]
    BB5["Block 5\n0x5cd32c\n0x5cd348"]
    BB6["Block 6\n0x5cd2d4\n0x5cd2d8"]
    BB7["Block 7\n0x5cd34c\n0x5cd35c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cd2b0 | 0x5cd2c8 | 0 | 2 |
| 1 | 0x5cd2cc | 0x5cd2d0 | 1 | 2 |
| 2 | 0x5cd2dc | 0x5cd2f8 | 1 | 2 |
| 3 | 0x5cd320 | 0x5cd328 | 1 | 1 |
| 4 | 0x5cd2fc | 0x5cd31c | 1 | 1 |
| 5 | 0x5cd32c | 0x5cd348 | 2 | 1 |
| 6 | 0x5cd2d4 | 0x5cd2d8 | 2 | 1 |
| 7 | 0x5cd34c | 0x5cd35c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5cd2b0\n0x5cd2cb"]
    BB1["Block 1\n0x5cd2cc\n0x5cd2d3"]
    BB2["Block 2\n0x5cd2d4\n0x5cd2db"]
    BB3["Block 3\n0x5cd2dc\n0x5cd2fb"]
    BB4["Block 4\n0x5cd2fc\n0x5cd31f"]
    BB5["Block 5\n0x5cd320\n0x5cd32b"]
    BB6["Block 6\n0x5cd32c\n0x5cd34b"]
    BB7["Block 7\n0x5cd34c\n0x5cd35f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB7
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cd2b0 | 0x5cd2cb | 7 |
| 1 | 0x5cd2cc | 0x5cd2d3 | 2 |
| 2 | 0x5cd2d4 | 0x5cd2db | 2 |
| 3 | 0x5cd2dc | 0x5cd2fb | 8 |
| 4 | 0x5cd2fc | 0x5cd31f | 9 |
| 5 | 0x5cd320 | 0x5cd32b | 3 |
| 6 | 0x5cd32c | 0x5cd34b | 8 |
| 7 | 0x5cd34c | 0x5cd35f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x323900, 8) |
| call_arg | callee: (ram, 0x326280, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsVisible["IsVisible"]
    IsVisible_caller["IsVisible"]
    IsVisible_caller --> IsVisible
    operator__callee["operator*"]
    IsVisible -->|"call"| operator__callee
    TransformPoint_callee["TransformPoint"]
    IsVisible -->|"call"| TransformPoint_callee
    IsSphereVisible_callee["IsSphereVisible"]
    IsVisible -->|"call"| IsSphereVisible_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsVisible` | `CEntity` | `0x32b8c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x5cd310` | No | Yes | operator* |
| `TransformPoint` | `—` | `0x323900` | `0x5cd328` | No | Yes | TransformPoint |
| `IsSphereVisible` | `CCamera` | `0x326280` | `0x5cd348` | No | Yes | IsSphereVisible |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d10` | — | — | DATA | No | Yes |
| `0x32b8cc` | CEntity::IsVisible | CEntity | COMPUTED_CALL | Yes | Yes |
| `0x878350` | — | — | INDIRECTION | No | Yes |
| `0x8cee18` | — | — | DATA | No | Yes |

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
