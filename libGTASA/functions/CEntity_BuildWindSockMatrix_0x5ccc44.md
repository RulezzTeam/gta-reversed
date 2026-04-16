# Function: `BuildWindSockMatrix`

> **Qualified Name:** `CEntity::BuildWindSockMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ccc44` |
| **Signature** | `void BuildWindSockMatrix(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x5ccc44` .. `0x5cce97` |

## Function Metadata

**Comment:**

Entity.cpp:1317
DWARF DIE: 9b3c11
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BuildWindSockMatrix(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ccc44
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void BuildWindSockMatrix(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwObject * | RwObject
 * TYPE: RwMatrix * | RwMatrix
 */

/* Entity.cpp:1317
   DWARF DIE: 9b3c11
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BuildWindSockMatrix(CEntity * this) */

void __thiscall CEntity::BuildWindSockMatrix(CEntity *this)

{
  RwMatrix *pMatrix;
  RwReal RVar1;
  RwReal RVar2;
  CMatrix *pCVar3;
  RwObject *pRVar4;
  CVector CVar5;
  RwV3d local_70;
  CVector local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: CVector Forward@[???]
                       Unresolved local var: CVector Side@[???]
                       Unresolved local var: CVector Up@[???] */
  local_50.x = CWeather::WindDir.super_RwV3d.x;
  local_50.y = CWeather::WindDir.super_RwV3d.y;
  local_50.z = 0.1;
                    /* Begin: inline CVector operator-(CVector * v) */
  local_50.y = -(local_50.y + 0.01);
  local_50.x = -(local_50.x + 0.01);
  CVector::Normalise((CVector *)&local_50);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_70.x = 0.0;
  local_70.y = 0.0;
  local_70.z = 1.0;
  CVar5 = CrossProduct((CVector *)&local_70,(CVector *)&local_50);
  local_60.super_RwV3d.z = CVar5.super_RwV3d.z;
  local_60.super_RwV3d.y = CVar5.super_RwV3d.y;
  local_60.super_RwV3d.x = CVar5.super_RwV3d.x;
  CVector::Normalise(&local_60);
  CVar5 = CrossProduct((CVector *)&local_50,&local_60);
  RVar1 = local_60.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  RVar2 = local_60.super_RwV3d.y;
  pCVar3->xx = RVar1;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  RVar1 = local_60.super_RwV3d.z;
  pCVar3->yx = RVar2;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  pCVar3->zx = RVar1;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  RVar1 = local_50.x;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  pCVar3->xy = RVar1;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  RVar1 = local_50.y;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  RVar2 = local_50.z;
  pCVar3->yy = RVar1;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  pCVar3->zy = RVar2;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  pCVar3->xz = CVar5.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  pCVar3->yz = CVar5.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar3 = (this->super_CPlaceable).m_pMat;
  if (pCVar3 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&this->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
    pCVar3 = (this->super_CPlaceable).m_pMat;
  }
  pCVar3->zz = CVar5.super_RwV3d.z;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if (this->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_11_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar3 = (this->super_CPlaceable).m_pMat;
    pMatrix = (RwMatrix *)((long)this->m_pRwObject->parent + 0x20);
    if (pCVar3 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix(&(this->super_CPlaceable).m_transform,pMatrix);
      pRVar4 = this->m_pRwObject;
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar3,pMatrix);
                    /* Begin: inline void UpdateRwFrame(CEntity * this) */
      pRVar4 = this->m_pRwObject;
    }
    if (pRVar4 != (RwObject *)0x0) {
      RwFrameUpdateObjects(pRVar4->parent);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ccc44` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5ccc74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ccc7c` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(ram, 0xe2172c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x5ccc7c` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(ram, 0xe2172c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x5ccc88` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 5 | `0x5ccc8c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 6 | `0x5ccc90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x3c23d70a, 4)` | Floating-point addition |
| 7 | `0x5ccc94` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 8 | `0x5ccc98` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 9 | `0x5ccc9c` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 10 | `0x5ccc9c` | **COPY** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 11 | `0x5ccc9c` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 12 | `0x5ccca0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x1000059e, 8)` | Direct function call |
| 13 | `0x5ccca0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5ccca0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5ccca0` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5ccca0` | **CAST** | `(unique, 0x1000059e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x5cccac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cccb0` | **PIECE** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)` | Concatenate two values into a larger one |
| 19 | `0x5cccb0` | **COPY** | `(stack, 0xffffffffffffff90, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5cccb0` | **COPY** | `(stack, 0xffffffffffffff94, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x5cccb4` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 22 | `0x5cccb8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100005a6, 8), (unique, 0x100005ae, 8)` | Direct function call |
| 23 | `0x5cccb8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x5cccb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x5cccb8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x5cccb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5cccb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5cccb8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5cccb8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5cccb8` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5cccb8` | **CAST** | `(unique, 0x100005a6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 32 | `0x5cccb8` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x5cccbc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5cccc8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 35 | `0x5cccc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5cccc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5cccc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5cccc8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5cccc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5cccc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5cccc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5cccc8` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5ccccc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5cccd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5cccd4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100005b6, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x5cccd4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 47 | `0x5cccd4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x5cccd4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x5cccd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5cccd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5cccd4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5cccd4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5cccd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5cccd4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5cccd4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5cccd4` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5cccd4` | **COPY** | `(unique, 0x10000586, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 58 | `0x5cccd4` | **CAST** | `(unique, 0x100005b6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 59 | `0x5cccd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x5cccd8` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5cccd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000150, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5cccec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 63 | `0x5cccec` | **CBRANCH** | `` | `(ram, 0x5ccd08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5cccf4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005be, 8)` | Direct function call |
| 65 | `0x5cccf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5cccf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5cccf4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5cccf4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5cccf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5cccf4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5cccf4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5cccf4` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5cccf4` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 74 | `0x5cccf8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x5cccf8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5cccf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5cccfc` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5cccfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000170, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5ccd00` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 80 | `0x5ccd00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5ccd00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5ccd00` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5ccd00` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5ccd00` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5ccd00` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5ccd00` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5ccd00` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5ccd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x5ccd04` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5ccd04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5ccd08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000586, 4)` | Store value to memory address |
| 92 | `0x5ccd08` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x5ccd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5ccd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5ccd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5ccd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x5ccd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x5ccd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x5ccd08` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5ccd08` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5ccd08` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x5ccd08` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5ccd08` | **COPY** | `(unique, 0x1000058a, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 104 | `0x5ccd0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x5ccd0c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x5ccd0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000198, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5ccd14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 108 | `0x5ccd14` | **CBRANCH** | `` | `(ram, 0x5ccd30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x5ccd1c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005c6, 8)` | Direct function call |
| 110 | `0x5ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5ccd1c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5ccd1c` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5ccd1c` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 119 | `0x5ccd20` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x5ccd20` | **PTRSUB** | `(unique, 0x100001a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x5ccd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x5ccd24` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x5ccd24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5ccd28` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 125 | `0x5ccd28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5ccd28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5ccd28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5ccd28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5ccd28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5ccd28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5ccd28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5ccd28` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5ccd2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x5ccd2c` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x5ccd2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x5ccd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000058a, 4)` | Store value to memory address |
| 137 | `0x5ccd30` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x5ccd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x5ccd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x5ccd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x5ccd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5ccd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5ccd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5ccd30` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5ccd30` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5ccd30` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5ccd30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5ccd30` | **COPY** | `(unique, 0x1000058e, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 149 | `0x5ccd34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 150 | `0x5ccd34` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x5ccd34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x5ccd3c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 153 | `0x5ccd3c` | **CBRANCH** | `` | `(ram, 0x5ccd58, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 154 | `0x5ccd44` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005ce, 8)` | Direct function call |
| 155 | `0x5ccd44` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5ccd44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5ccd44` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5ccd44` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5ccd44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5ccd44` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5ccd44` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5ccd44` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5ccd44` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 164 | `0x5ccd48` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x5ccd48` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5ccd48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5ccd4c` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5ccd4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000200, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x5ccd50` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 170 | `0x5ccd50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5ccd50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5ccd50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5ccd50` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5ccd50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5ccd50` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5ccd50` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5ccd50` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5ccd54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x5ccd54` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5ccd54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000210, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5ccd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000058e, 4)` | Store value to memory address |
| 182 | `0x5ccd58` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5ccd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5ccd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5ccd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5ccd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5ccd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5ccd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5ccd58` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5ccd58` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5ccd58` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5ccd58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5ccd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x5ccd5c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5ccd5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000228, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x5ccd60` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x5ccd60` | **COPY** | `(unique, 0x10000592, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 198 | `0x5ccd64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 199 | `0x5ccd64` | **CBRANCH** | `` | `(ram, 0x5ccd80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5ccd6c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005d6, 8)` | Direct function call |
| 201 | `0x5ccd6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5ccd6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5ccd6c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5ccd6c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5ccd6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5ccd6c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5ccd6c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5ccd6c` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5ccd6c` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 210 | `0x5ccd70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x5ccd70` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5ccd70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000238, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5ccd74` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5ccd74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000248, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x5ccd78` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 216 | `0x5ccd78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5ccd78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5ccd78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5ccd78` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5ccd78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5ccd78` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5ccd78` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5ccd78` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5ccd7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x5ccd7c` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5ccd7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000258, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5ccd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000592, 4)` | Store value to memory address |
| 228 | `0x5ccd80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5ccd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x5ccd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5ccd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5ccd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5ccd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x5ccd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5ccd80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x5ccd80` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5ccd80` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x5ccd80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x5ccd84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 240 | `0x5ccd84` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5ccd84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000270, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5ccd88` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x5ccd88` | **COPY** | `(unique, 0x10000596, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 244 | `0x5ccd8c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 245 | `0x5ccd8c` | **CBRANCH** | `` | `(ram, 0x5ccda8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 246 | `0x5ccd94` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005de, 8)` | Direct function call |
| 247 | `0x5ccd94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5ccd94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5ccd94` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5ccd94` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5ccd94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5ccd94` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5ccd94` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5ccd94` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5ccd94` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 256 | `0x5ccd98` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x5ccd98` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5ccd98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5ccd9c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x5ccd9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000290, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x5ccda0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 262 | `0x5ccda0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5ccda0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5ccda0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5ccda0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5ccda0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5ccda0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5ccda0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5ccda0` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5ccda4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x5ccda4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5ccda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x5ccda8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000596, 4)` | Store value to memory address |
| 274 | `0x5ccda8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5ccda8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x5ccda8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5ccda8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x5ccda8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5ccda8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x5ccda8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5ccda8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x5ccda8` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5ccda8` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x5ccda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5ccda8` | **COPY** | `(unique, 0x1000059a, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 286 | `0x5ccdac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x5ccdac` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5ccdac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5ccdb4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 290 | `0x5ccdb4` | **CBRANCH** | `` | `(ram, 0x5ccdd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5ccdbc` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005e6, 8)` | Direct function call |
| 292 | `0x5ccdbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5ccdbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5ccdbc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5ccdbc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5ccdbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5ccdbc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5ccdbc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5ccdbc` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5ccdbc` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x5ccdc0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 302 | `0x5ccdc0` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5ccdc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5ccdc4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5ccdc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5ccdc8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 307 | `0x5ccdc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5ccdc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5ccdc8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5ccdc8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5ccdc8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5ccdc8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5ccdc8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5ccdc8` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x127, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5ccdcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 316 | `0x5ccdcc` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5ccdcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5ccdd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000059a, 4)` | Store value to memory address |
| 319 | `0x5ccdd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x5ccdd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x5ccdd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x5ccdd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x5ccdd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5ccdd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5ccdd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x5ccdd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x5ccdd0` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5ccdd0` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x5ccdd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x5ccdd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x5ccdd4` | **PTRSUB** | `(unique, 0x10000300, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5ccdd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000300, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5ccdd8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 334 | `0x5ccdd8` | **CBRANCH** | `` | `(ram, 0x5ccdf4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 335 | `0x5ccde0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005ee, 8)` | Direct function call |
| 336 | `0x5ccde0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5ccde0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5ccde0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5ccde0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5ccde0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5ccde0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5ccde0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5ccde0` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5ccde0` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 345 | `0x5ccde4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x5ccde4` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5ccde4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000310, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5ccde8` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5ccde8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000320, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5ccdec` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 351 | `0x5ccdec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5ccdec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5ccdec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5ccdec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5ccdec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5ccdec` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5ccdec` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5ccdec` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5ccdf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x5ccdf0` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5ccdf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000330, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5ccdf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 363 | `0x5ccdf4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5ccdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x5ccdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5ccdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x5ccdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5ccdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x5ccdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5ccdf4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x5ccdf4` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5ccdf4` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x5ccdf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5ccdf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x5ccdf8` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5ccdf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000348, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5ccdfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 378 | `0x5ccdfc` | **CBRANCH** | `` | `(ram, 0x5cce18, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 379 | `0x5cce04` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005f6, 8)` | Direct function call |
| 380 | `0x5cce04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5cce04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5cce04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5cce04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5cce04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5cce04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5cce04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5cce04` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5cce04` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x5cce08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x5cce08` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5cce08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000358, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5cce0c` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5cce0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000368, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5cce10` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 395 | `0x5cce10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5cce10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5cce10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5cce10` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5cce10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5cce10` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5cce10` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5cce10` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5cce14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x5cce14` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x5cce14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5cce18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 407 | `0x5cce18` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x5cce18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x5cce18` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5cce18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5cce18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5cce18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5cce18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5cce18` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5cce18` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5cce18` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5cce18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x5cce1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x5cce1c` | **PTRSUB** | `(unique, 0x10000390, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x5cce1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000390, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x5cce20` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 422 | `0x5cce20` | **CBRANCH** | `` | `(ram, 0x5cce3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 423 | `0x5cce28` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005fe, 8)` | Direct function call |
| 424 | `0x5cce28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5cce28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5cce28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5cce28` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5cce28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5cce28` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5cce28` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5cce28` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5cce28` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 433 | `0x5cce2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x5cce2c` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x5cce2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5cce30` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5cce30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5cce34` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 439 | `0x5cce34` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5cce34` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5cce34` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5cce34` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5cce34` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5cce34` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5cce34` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5cce34` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5cce38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x5cce38` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5cce38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003c0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x5cce3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 451 | `0x5cce3c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x5cce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x5cce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x5cce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x5cce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x5cce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x5cce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x5cce3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x5cce3c` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5cce3c` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x5cce3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5cce40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x5cce40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5cce44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 465 | `0x5cce44` | **CBRANCH** | `` | `(ram, 0x5cce6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 466 | `0x5cce48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 467 | `0x5cce48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x5cce4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 469 | `0x5cce4c` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x5cce4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5cce50` | **INT_ADD** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (const, 0x20, 8)` | Integer addition |
| 472 | `0x5cce50` | **CAST** | `(unique, 0x10000606, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 473 | `0x5cce50` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000060e, 8)` | Type cast without changing bit representation |
| 474 | `0x5cce54` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 475 | `0x5cce54` | **CBRANCH** | `` | `(ram, 0x5cce84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 476 | `0x5cce58` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 477 | `0x5cce58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5cce58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5cce58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5cce58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5cce58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5cce58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5cce58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5cce58` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5cce5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x5cce5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x5cce64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x5cce64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000420, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5cce68` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 490 | `0x5cce68` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000429, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5cce68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000431, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5cce68` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000435, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5cce68` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x10000439, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5cce68` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x1000043d, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5cce68` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(unique, 0x10000441, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5cce68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000449, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5cce68` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(unique, 0x1000044d, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5cce6c` | **MULTIEQUAL** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (unique, 0x1000044d, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x5cce80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 500 | `0x5cce80` | **COPY** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8)` | Direct copy/assignment of a value |
| 501 | `0x5cce84` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5cce84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000408, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5cce88` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 504 | `0x5cce88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5cce88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5cce88` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5cce88` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5cce88` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5cce88` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5cce88` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5cce88` | **INDIRECT** | `(ram, 0xe2172c, 8)` | `(ram, 0xe2172c, 8), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5cce8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x5cce8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x5cce90` | **INT_NOTEQUAL** | `(unique, 0x10000428, 1)` | `(unique, 0x10000420, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 515 | `0x5cce90` | **CBRANCH** | `` | `(ram, 0x5cce64, 1), (unique, 0x10000428, 1)` | Conditional branch based on boolean condition |
| 516 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x10000420, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x10000429, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x10000431, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x10000435, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x10000439, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x1000043d, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x10000441, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x10000449, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5cce90` | **MULTIEQUAL** | `(unique, 0x1000044d, 8)` | `(ram, 0xe2172c, 8), (ram, 0xe2172c, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_50 | (unique, 0x10000441, 8) | ? | — | 1984 | 2445 | 461 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1959 | 1960 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1960 | 1961 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1961 | 1962 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1962 | 1963 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1963 | 1995 | 32 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1964 | 1965 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1965 | 1995 | 30 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1966 | 1995 | 29 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1966 | 1967 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1967 | 1994 | 27 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1968 | 1994 | 26 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1968 | 1969 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1969 | 1993 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1953 | 1993 | 40 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1970 | 1971 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1971 | 1992 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1955 | 1992 | 37 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1972 | 1973 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1973 | 1991 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1974 | 1991 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1974 | 1975 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1975 | 1990 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1976 | 1990 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1976 | 1977 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1977 | 1989 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1978 | 1989 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1978 | 1979 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1979 | 1988 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1980 | 1988 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1980 | 1981 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1981 | 1987 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1982 | 1987 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1983 | 2445 | 462 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1984 | 1984 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1982 | 2445 | 463 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 109 | 496 | 387 |
| CVar5 | (VARIABLE, 0x0, 12) | ? | — | 140 | 500 | 360 |
| this | (register, 0x4000, 8) | ? | — | 2348 | 2510 | 162 |
| RVar1 | (unique, 0x10000586, 4) | ? | — | 174 | 2492 | 2318 |
| RVar1 | (unique, 0x1000058e, 4) | ? | — | 224 | 2494 | 2270 |
| RVar1 | (unique, 0x10000592, 4) | ? | — | 249 | 2495 | 2246 |
| RVar1 | (unique, 0x10000596, 4) | ? | — | 274 | 2496 | 2222 |
| local_70 | (unique, 0x10000429, 8) | ? | — | 1796 | 2440 | 644 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1773 | 2489 | 716 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1773 | 1774 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1774 | 1775 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1775 | 1807 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1776 | 1777 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1777 | 1807 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1778 | 1807 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1778 | 1779 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1779 | 1806 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1780 | 1806 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1780 | 1781 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1781 | 1805 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1782 | 1805 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1782 | 1783 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1783 | 1804 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1784 | 1804 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1784 | 1785 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1785 | 1803 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1786 | 1803 | 17 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1786 | 1787 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1787 | 1802 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1788 | 1802 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1788 | 1789 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1789 | 1801 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1790 | 1801 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1790 | 1791 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1791 | 1800 | 9 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1792 | 1800 | 8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1792 | 1793 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1793 | 1799 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1794 | 1799 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1795 | 2440 | 645 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1796 | 1796 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 1794 | 2440 | 646 |
| RVar2 | (unique, 0x1000058a, 4) | ? | — | 199 | 2493 | 2294 |
| RVar2 | (unique, 0x1000059a, 4) | ? | — | 299 | 2497 | 2198 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 373 | 384 | 11 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 833 | 2356 | 1523 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 142 | 833 | 691 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 172 | 833 | 661 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 832 | 2365 | 1533 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 176 | 832 | 656 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 197 | 832 | 635 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 831 | 2374 | 1543 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 201 | 831 | 630 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 222 | 831 | 609 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 830 | 2383 | 1553 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 226 | 830 | 604 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 247 | 830 | 583 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 829 | 2392 | 1563 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 251 | 829 | 578 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 272 | 829 | 557 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 828 | 2401 | 1573 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 276 | 828 | 552 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 297 | 828 | 531 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 827 | 2410 | 1583 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 301 | 827 | 526 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 319 | 827 | 508 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 826 | 2419 | 1593 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 323 | 826 | 503 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 341 | 826 | 485 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 825 | 2428 | 1603 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 345 | 825 | 480 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 363 | 825 | 462 |
| pRVar4 | (unique, 0x10000420, 8) | ? | — | 440 | 2438 | 1998 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 439 | 2438 | 1999 |
| pRVar4 | (register, 0x4040, 8) | ? | — | 386 | 2438 | 2052 |
| local_60 | (unique, 0x10000435, 4) | ? | — | 1868 | 2442 | 574 |
| local_60 | (register, 0x5000, 4) | ? | — | 496 | 1846 | 1350 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1846 | 1847 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1847 | 2492 | 645 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1848 | 1849 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1849 | 1879 | 30 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1850 | 1879 | 29 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1850 | 1851 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1851 | 1878 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1852 | 1878 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1852 | 1853 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1853 | 1877 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1854 | 1877 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1854 | 1855 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1855 | 1876 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1856 | 1876 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1856 | 1857 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1857 | 1875 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1858 | 1875 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1858 | 1859 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1859 | 1874 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1860 | 1874 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1860 | 1861 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1861 | 1873 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1862 | 1873 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1862 | 1863 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1863 | 1872 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1864 | 1872 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1864 | 1865 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1865 | 1871 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1866 | 1871 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1867 | 2442 | 575 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1868 | 1868 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 1866 | 2442 | 576 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 384 | 2512 | 2128 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (unique, 0x10000441, 8) | 0x5cce90 | INDIRECT@0x5cce68 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5ccd08 | INDIRECT@0x5ccd1c, MULTIEQUAL@0x5ccd30 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5ccd30 | INDIRECT@0x5ccd44, MULTIEQUAL@0x5ccd58 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5ccd58 | SUBPIECE@0x5ccd60, INDIRECT@0x5ccd6c, MULTIEQUAL@0x5ccd80 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5ccd80 | SUBPIECE@0x5ccd88, INDIRECT@0x5ccd94, MULTIEQUAL@0x5ccda8 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5ccda8 | INDIRECT@0x5ccdbc, MULTIEQUAL@0x5ccdd0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5ccdd0 | INDIRECT@0x5ccde0, MULTIEQUAL@0x5ccdf4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5ccdf4 | INDIRECT@0x5cce04, MULTIEQUAL@0x5cce18 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5cce18 | INDIRECT@0x5cce28, MULTIEQUAL@0x5cce3c |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x5cce3c | INDIRECT@0x5cce88, INDIRECT@0x5cce58 |
| local_70 | (unique, 0x10000429, 8) | 0x5cce90 | INDIRECT@0x5cce68 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ccd08 | INDIRECT@0x5ccd1c, MULTIEQUAL@0x5ccd30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ccd30 | INDIRECT@0x5ccd44, MULTIEQUAL@0x5ccd58 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ccd58 | INDIRECT@0x5ccd6c, MULTIEQUAL@0x5ccd80 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ccd80 | INDIRECT@0x5ccd94, MULTIEQUAL@0x5ccda8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ccda8 | INDIRECT@0x5ccdbc, MULTIEQUAL@0x5ccdd0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ccdd0 | INDIRECT@0x5ccde0, MULTIEQUAL@0x5ccdf4 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5ccdf4 | INDIRECT@0x5cce04, MULTIEQUAL@0x5cce18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5cce18 | INDIRECT@0x5cce28, MULTIEQUAL@0x5cce3c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x5cce3c | INDIRECT@0x5cce88, INDIRECT@0x5cce58 |
| pCVar3 | (register, 0x4040, 8) | 0x5ccd08 | PTRSUB@0x5ccd08 |
| pCVar3 | (register, 0x4040, 8) | 0x5ccd30 | PTRSUB@0x5ccd30 |
| pCVar3 | (register, 0x4040, 8) | 0x5ccd58 | PTRSUB@0x5ccd58 |
| pCVar3 | (register, 0x4040, 8) | 0x5ccd80 | PTRSUB@0x5ccd80 |
| pCVar3 | (register, 0x4040, 8) | 0x5ccda8 | PTRSUB@0x5ccda8 |
| pCVar3 | (register, 0x4040, 8) | 0x5ccdd0 | PTRSUB@0x5ccdd0 |
| pCVar3 | (register, 0x4040, 8) | 0x5ccdf4 | PTRSUB@0x5ccdf4 |
| pCVar3 | (register, 0x4040, 8) | 0x5cce18 | PTRSUB@0x5cce18 |
| pCVar3 | (register, 0x4040, 8) | 0x5cce3c | PTRSUB@0x5cce3c |
| pRVar4 | (unique, 0x10000420, 8) | 0x5cce90 | INT_NOTEQUAL@0x5cce90, PTRSUB@0x5cce64 |
| local_60 | (unique, 0x10000435, 4) | 0x5cce90 | INDIRECT@0x5cce68 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ccd08 | INDIRECT@0x5ccd1c, MULTIEQUAL@0x5ccd30 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ccd30 | INDIRECT@0x5ccd44, MULTIEQUAL@0x5ccd58 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ccd58 | INDIRECT@0x5ccd6c, MULTIEQUAL@0x5ccd80 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ccd80 | INDIRECT@0x5ccd94, MULTIEQUAL@0x5ccda8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ccda8 | INDIRECT@0x5ccdbc, MULTIEQUAL@0x5ccdd0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ccdd0 | INDIRECT@0x5ccde0, MULTIEQUAL@0x5ccdf4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ccdf4 | INDIRECT@0x5cce04, MULTIEQUAL@0x5cce18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cce18 | INDIRECT@0x5cce28, MULTIEQUAL@0x5cce3c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cce3c | INDIRECT@0x5cce88, INDIRECT@0x5cce58 |

### SSA Def-Use Graph

Nodes: 146 | Edges: 386

## Decompiler AST

Nodes: 1076 | Edges: 1075

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ccc44 | — |
| block_1 | BlockNode | B1 | 0x5cccf0 | — |
| block_2 | BlockNode | B2 | 0x5ccd08 | — |
| block_3 | BlockNode | B3 | 0x5ccd18 | — |
| block_4 | BlockNode | B4 | 0x5ccd30 | — |
| block_5 | BlockNode | B5 | 0x5ccd40 | — |
| block_6 | BlockNode | B6 | 0x5ccd58 | — |
| block_7 | BlockNode | B7 | 0x5ccd68 | — |
| block_8 | BlockNode | B8 | 0x5ccd80 | — |
| block_9 | BlockNode | B9 | 0x5ccd90 | — |
| block_10 | BlockNode | B10 | 0x5ccda8 | — |
| block_11 | BlockNode | B11 | 0x5ccdb8 | — |
| block_12 | BlockNode | B12 | 0x5ccdd0 | — |
| block_13 | BlockNode | B13 | 0x5ccddc | — |
| block_14 | BlockNode | B14 | 0x5ccdf4 | — |
| block_15 | BlockNode | B15 | 0x5cce00 | — |
| block_16 | BlockNode | B16 | 0x5cce18 | — |
| block_17 | BlockNode | B17 | 0x5cce24 | — |
| block_18 | BlockNode | B18 | 0x5cce3c | — |
| block_19 | BlockNode | B19 | 0x5cce48 | — |
| block_20 | BlockNode | B20 | 0x5cce84 | — |
| block_21 | BlockNode | B21 | 0x5cce58 | — |
| block_22 | BlockNode | B22 | 0x5cce90 | — |
| block_23 | BlockNode | B23 | 0x5cce64 | — |
| block_24 | BlockNode | B24 | 0x5cce6c | — |
| stmt_0 | StmtNode | assignment | 0x5ccc44 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ccc74 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ccc7c | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffb0, 4) (ram, 0xe2172c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ccc7c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffb4, 4) (ram, 0xe2172c, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ccc88 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x3dcccccd, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ccc8c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5ccc90 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x3c23d70a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5ccc94 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ccc98 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ccc9c | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x5ccc9c | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5ccc9c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | call | 0x5ccca0 | 12 |
| expr_25 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x1000059e, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ccca0 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ccca0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5ccca0 | 15 |
| expr_31 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0x5b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5ccca0 | 16 |
| expr_33 | ExprNode | (unique, 0x1000059e, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cccac | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cccb0 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff94, 4), (stack, 0xffff... | — | — |
| stmt_38 | StmtNode | assignment | 0x5cccb0 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff90, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cccb0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff94, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5cccb4 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff98, 4) (const, 0x3f800000, 4) | — | — |
| stmt_44 | StmtNode | call | 0x5cccb8 | 22 |
| expr_45 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100005a6, 8), (unique, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x5cccb8 | 23 |
| expr_47 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cccb8 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cccb8 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cccb8 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x6d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cccb8 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x6d, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cccb8 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x6d, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cccb8 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5cccb8 | 30 |
| expr_61 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0x6d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cccb8 | 31 |
| expr_63 | ExprNode | (unique, 0x100005a6, 8) (register, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cccb8 | 32 |
| expr_65 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cccbc | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_68 | StmtNode | call | 0x5cccc8 | 34 |
| expr_69 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5cccc8 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x7c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cccc8 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7c, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cccc8 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x7c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cccc8 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x7c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cccc8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0x7c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cccc8 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cccc8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cccc8 | 42 |
| expr_85 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0x7c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5ccccc | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cccd0 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5cccd4 | 45 |
| expr_91 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100005b6, 8), (unique, 0x2... | — | — |
| stmt_92 | StmtNode | assignment | 0x5cccd4 | 46 |
| expr_93 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cccd4 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cccd4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cccd4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5cccd4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cccd4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x8c, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cccd4 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x8c, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cccd4 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5cccd4 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cccd4 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cccd4 | 56 |
| expr_113 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cccd4 | 57 |
| expr_115 | ExprNode | (unique, 0x10000586, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5cccd4 | 58 |
| expr_117 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x23700, 8) | — | — |
| stmt_118 | StmtNode | load | 0x5cccd8 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cccd8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cccd8 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000150, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cccec | 62 |
| expr_125 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x5cccec | 63 |
| expr_127 | ExprNode | None (ram, 0x5ccd08, 1), (unique, 0x31400, 1) | — | — |
| stmt_128 | StmtNode | call | 0x5cccf4 | 64 |
| expr_129 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005be, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cccf4 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x9f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5cccf4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cccf4 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cccf4 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cccf4 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cccf4 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x9f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cccf4 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cccf4 | 72 |
| expr_145 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0x9f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cccf4 | 73 |
| expr_147 | ExprNode | (unique, 0x100005be, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x5cccf8 | 74 |
| expr_149 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cccf8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cccf8 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5cccfc | 77 |
| expr_155 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cccfc | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000170, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | call | 0x5ccd00 | 79 |
| expr_159 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5ccd00 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xaa, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5ccd00 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5ccd00 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xaa, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5ccd00 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5ccd00 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5ccd00 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xaa, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5ccd00 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xaa, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5ccd00 | 87 |
| expr_175 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xaa, 4) | — | — |
| stmt_176 | StmtNode | load | 0x5ccd04 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5ccd04 | 89 |
| expr_179 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5ccd04 | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | store | 0x5ccd08 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000586, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5ccd08 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5ccd08 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x5ccd08 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x5ccd08 | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x5ccd08 | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x5ccd08 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_196 | StmtNode | assignment | 0x5ccd08 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_198 | StmtNode | assignment | 0x5ccd08 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x5ccd08 | 100 |
| expr_201 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xae, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5ccd08 | 101 |
| expr_203 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5ccd08 | 102 |
| expr_205 | ExprNode | (unique, 0x10000190, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5ccd08 | 103 |
| expr_207 | ExprNode | (unique, 0x1000058a, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_208 | StmtNode | load | 0x5ccd0c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5ccd0c | 105 |
| expr_211 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5ccd0c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000198, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5ccd14 | 107 |
| expr_215 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x5ccd14 | 108 |
| expr_217 | ExprNode | None (ram, 0x5ccd30, 1), (unique, 0x31400, 1) | — | — |
| stmt_218 | StmtNode | call | 0x5ccd1c | 109 |
| expr_219 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005c6, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5ccd1c | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5ccd1c | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5ccd1c | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5ccd1c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5ccd1c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5ccd1c | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5ccd1c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5ccd1c | 117 |
| expr_235 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xb8, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5ccd1c | 118 |
| expr_237 | ExprNode | (unique, 0x100005c6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_238 | StmtNode | load | 0x5ccd20 | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5ccd20 | 120 |
| expr_241 | ExprNode | (unique, 0x100001a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x5ccd20 | 121 |
| expr_243 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a8, 8), (const, 0x18, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5ccd24 | 122 |
| expr_245 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5ccd24 | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001b8, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | call | 0x5ccd28 | 124 |
| expr_249 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x5ccd28 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5ccd28 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5ccd28 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xc3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5ccd28 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xc3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5ccd28 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5ccd28 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xc3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5ccd28 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5ccd28 | 132 |
| expr_265 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xc3, 4) | — | — |
| stmt_266 | StmtNode | load | 0x5ccd2c | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5ccd2c | 134 |
| expr_269 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x5ccd2c | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0x18, 8) | — | — |
| stmt_272 | StmtNode | store | 0x5ccd30 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000058a, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5ccd30 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5ccd30 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_278 | StmtNode | assignment | 0x5ccd30 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_280 | StmtNode | assignment | 0x5ccd30 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x5ccd30 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x5ccd30 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | assignment | 0x5ccd30 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_288 | StmtNode | assignment | 0x5ccd30 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | assignment | 0x5ccd30 | 145 |
| expr_291 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xc7, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5ccd30 | 146 |
| expr_293 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5ccd30 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5ccd30 | 148 |
| expr_297 | ExprNode | (unique, 0x1000058e, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_298 | StmtNode | load | 0x5ccd34 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5ccd34 | 150 |
| expr_301 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5ccd34 | 151 |
| expr_303 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e0, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5ccd3c | 152 |
| expr_305 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x5ccd3c | 153 |
| expr_307 | ExprNode | None (ram, 0x5ccd58, 1), (unique, 0x31400, 1) | — | — |
| stmt_308 | StmtNode | call | 0x5ccd44 | 154 |
| expr_309 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005ce, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x5ccd44 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xd1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5ccd44 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xd1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5ccd44 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xd1, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5ccd44 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xd1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5ccd44 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xd1, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5ccd44 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5ccd44 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5ccd44 | 162 |
| expr_325 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xd1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5ccd44 | 163 |
| expr_327 | ExprNode | (unique, 0x100005ce, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_328 | StmtNode | load | 0x5ccd48 | 164 |
| expr_329 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5ccd48 | 165 |
| expr_331 | ExprNode | (unique, 0x100001f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5ccd48 | 166 |
| expr_333 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f0, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5ccd4c | 167 |
| expr_335 | ExprNode | (unique, 0x10000200, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5ccd4c | 168 |
| expr_337 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000200, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | call | 0x5ccd50 | 169 |
| expr_339 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x5ccd50 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xdc, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5ccd50 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5ccd50 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5ccd50 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5ccd50 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5ccd50 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5ccd50 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5ccd50 | 177 |
| expr_355 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xdc, 4) | — | — |
| stmt_356 | StmtNode | load | 0x5ccd54 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5ccd54 | 179 |
| expr_359 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5ccd54 | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000210, 8), (const, 0x18, 8) | — | — |
| stmt_362 | StmtNode | store | 0x5ccd58 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000058e, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5ccd58 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5ccd58 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x5ccd58 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x5ccd58 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x5ccd58 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x5ccd58 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x5ccd58 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x5ccd58 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x5ccd58 | 190 |
| expr_381 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xe0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5ccd58 | 191 |
| expr_383 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5ccd58 | 192 |
| expr_385 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_386 | StmtNode | load | 0x5ccd5c | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5ccd5c | 194 |
| expr_389 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5ccd5c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000228, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5ccd60 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5ccd60 | 197 |
| expr_395 | ExprNode | (unique, 0x10000592, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5ccd64 | 198 |
| expr_397 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x5ccd64 | 199 |
| expr_399 | ExprNode | None (ram, 0x5ccd80, 1), (unique, 0x31400, 1) | — | — |
| stmt_400 | StmtNode | call | 0x5ccd6c | 200 |
| expr_401 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005d6, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x5ccd6c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xea, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5ccd6c | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xea, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5ccd6c | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xea, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5ccd6c | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xea, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5ccd6c | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5ccd6c | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xea, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5ccd6c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5ccd6c | 208 |
| expr_417 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xea, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5ccd6c | 209 |
| expr_419 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | load | 0x5ccd70 | 210 |
| expr_421 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5ccd70 | 211 |
| expr_423 | ExprNode | (unique, 0x10000238, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5ccd70 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000238, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5ccd74 | 213 |
| expr_427 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x5ccd74 | 214 |
| expr_429 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000248, 8), (const, 0x8, 8) | — | — |
| stmt_430 | StmtNode | call | 0x5ccd78 | 215 |
| expr_431 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5ccd78 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xf5, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5ccd78 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xf5, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5ccd78 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5ccd78 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5ccd78 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5ccd78 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xf5, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5ccd78 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5ccd78 | 223 |
| expr_447 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xf5, 4) | — | — |
| stmt_448 | StmtNode | load | 0x5ccd7c | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5ccd7c | 225 |
| expr_451 | ExprNode | (unique, 0x10000258, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5ccd7c | 226 |
| expr_453 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000258, 8), (const, 0x18, 8) | — | — |
| stmt_454 | StmtNode | store | 0x5ccd80 | 227 |
| expr_455 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000592, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5ccd80 | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5ccd80 | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_460 | StmtNode | assignment | 0x5ccd80 | 230 |
| expr_461 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_462 | StmtNode | assignment | 0x5ccd80 | 231 |
| expr_463 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_464 | StmtNode | assignment | 0x5ccd80 | 232 |
| expr_465 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_466 | StmtNode | assignment | 0x5ccd80 | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_468 | StmtNode | assignment | 0x5ccd80 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_470 | StmtNode | assignment | 0x5ccd80 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_472 | StmtNode | assignment | 0x5ccd80 | 236 |
| expr_473 | ExprNode | (ram, 0xe2172c, 8) (ram, 0xe2172c, 8), (const, 0xf9, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ccc44 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x5ccc74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x5ccc7c | (stack, 0xffffffffffffffb0, 4) = subpiece((ram, 0xe2172c, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (ram, 0xe2172c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5ccc7c | (stack, 0xffffffffffffffb4, 4) = subpiece((ram, 0xe2172c, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (ram, 0xe2172c, 8), (const, 0x4, 8) | inferred |
| 4 | 0x5ccc88 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x3dcccccd, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x3dcccccd, 4) | inferred |
| 5 | 0x5ccc8c | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffb0, 4), (const, 0x3c23d70a, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x3c23d70a, 4) | inferred |
| 6 | 0x5ccc90 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffb4, 4), (const, 0x3c23d70a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x3c23d70a, 4) | inferred |
| 7 | 0x5ccc94 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 8 | 0x5ccc98 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 9 | 0x5ccc9c | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 10 | 0x5ccc9c | (stack, 0xffffffffffffffb4, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x5ccc9c | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5020, 4) | inferred |
| 12 | 0x5ccca0 | (ram, 0x32b8a0, 8)((unique, 0x1000059e, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x1000059e, 8) | inferred |
| 13 | 0x5ccca0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x5b, 4) | inferred |
| 14 | 0x5ccca0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x5b, 4) | inferred |
| 15 | 0x5ccca0 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x5b, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x5b, 4) | inferred |
| 16 | 0x5ccca0 | (unique, 0x1000059e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000059e, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x5cccac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 18 | 0x5cccb0 | (stack, 0xffffffffffffff90, 8) = piece((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 19 | 0x5cccb0 | (stack, 0xffffffffffffff90, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff90, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5cccb0 | (stack, 0xffffffffffffff94, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff94, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x5cccb4 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x3f800000, 4) | inferred |
| 22 | 0x5cccb8 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100005a6, 8), (unique, 0x100005ae, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100005a6, 8), (unique, 0x100005ae, 8) | inferred |
| 23 | 0x5cccb8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 24 | 0x5cccb8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 25 | 0x5cccb8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 26 | 0x5cccb8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x6d, 4) | inferred |
| 27 | 0x5cccb8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x6d, 4) | inferred |
| 28 | 0x5cccb8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x6d, 4) | inferred |
| 29 | 0x5cccb8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x6d, 4) | inferred |
| 30 | 0x5cccb8 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x6d, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x6d, 4) | inferred |
| 31 | 0x5cccb8 | (unique, 0x100005a6, 8) = cast((register, 0x8, 8)) | (unique, 0x100005a6, 8) | (register, 0x8, 8) | inferred |
| 32 | 0x5cccb8 | (unique, 0x100005ae, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ae, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x5cccbc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 34 | 0x5cccc8 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x5cccc8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x7c, 4) | inferred |
| 36 | 0x5cccc8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7c, 4) | inferred |
| 37 | 0x5cccc8 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x7c, 4) | inferred |
| 38 | 0x5cccc8 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x7c, 4) | inferred |
| 39 | 0x5cccc8 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0x7c, 4) | inferred |
| 40 | 0x5cccc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x7c, 4) | inferred |
| 41 | 0x5cccc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x7c, 4) | inferred |
| 42 | 0x5cccc8 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x7c, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x7c, 4) | inferred |
| 43 | 0x5ccccc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 44 | 0x5cccd0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 45 | 0x5cccd4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100005b6, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100005b6, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x5cccd4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 47 | 0x5cccd4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 48 | 0x5cccd4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 49 | 0x5cccd4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x8c, 4) | inferred |
| 50 | 0x5cccd4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8c, 4) | inferred |
| 51 | 0x5cccd4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x8c, 4) | inferred |
| 52 | 0x5cccd4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x8c, 4) | inferred |
| 53 | 0x5cccd4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | inferred |
| 54 | 0x5cccd4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x8c, 4) | inferred |
| 55 | 0x5cccd4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8c, 4) | inferred |
| 56 | 0x5cccd4 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x8c, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x8c, 4) | inferred |
| 57 | 0x5cccd4 | (unique, 0x10000586, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x10000586, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 58 | 0x5cccd4 | (unique, 0x100005b6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b6, 8) | (unique, 0x23700, 8) | inferred |
| 59 | 0x5cccd8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x5cccd8 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5cccd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000150, 8), (const, 0x18, 8) | inferred |
| 62 | 0x5cccec | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5cccec | if ((unique, 0x31400, 1)) goto (ram, 0x5ccd08, 1) |  | (ram, 0x5ccd08, 1), (unique, 0x31400, 1) | inferred |
| 64 | 0x5cccf4 | (ram, 0x325610, 8)((unique, 0x100005be, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005be, 8) | inferred |
| 65 | 0x5cccf4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x9f, 4) | inferred |
| 66 | 0x5cccf4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x9f, 4) | inferred |
| 67 | 0x5cccf4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x9f, 4) | inferred |
| 68 | 0x5cccf4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x9f, 4) | inferred |
| 69 | 0x5cccf4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9f, 4) | inferred |
| 70 | 0x5cccf4 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x9f, 4) | inferred |
| 71 | 0x5cccf4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9f, 4) | inferred |
| 72 | 0x5cccf4 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x9f, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x9f, 4) | inferred |
| 73 | 0x5cccf4 | (unique, 0x100005be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005be, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 74 | 0x5cccf8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x5cccf8 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5cccf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x18, 8) | inferred |
| 77 | 0x5cccfc | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5cccfc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000170, 8), (const, 0x8, 8) | inferred |
| 79 | 0x5ccd00 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 80 | 0x5ccd00 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xaa, 4) | inferred |
| 81 | 0x5ccd00 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xaa, 4) | inferred |
| 82 | 0x5ccd00 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xaa, 4) | inferred |
| 83 | 0x5ccd00 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xaa, 4) | inferred |
| 84 | 0x5ccd00 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xaa, 4) | inferred |
| 85 | 0x5ccd00 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xaa, 4) | inferred |
| 86 | 0x5ccd00 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xaa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xaa, 4) | inferred |
| 87 | 0x5ccd00 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xaa, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xaa, 4) | inferred |
| 88 | 0x5ccd04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x5ccd04 | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x5ccd04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8), (const, 0x18, 8) | inferred |
| 91 | 0x5ccd08 | *((unique, 0x10000190, 8)) = (unique, 0x10000586, 4) |  | (const, 0x1b1, 4), (unique, 0x10000190, 8), (unique, 0x10000586, 4) | exact |
| 92 | 0x5ccd08 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 93 | 0x5ccd08 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 94 | 0x5ccd08 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 95 | 0x5ccd08 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 96 | 0x5ccd08 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 97 | 0x5ccd08 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 98 | 0x5ccd08 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 99 | 0x5ccd08 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 100 | 0x5ccd08 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xae, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xae, 4) | inferred |
| 101 | 0x5ccd08 | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 102 | 0x5ccd08 | (unique, 0x10000190, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 103 | 0x5ccd08 | (unique, 0x1000058a, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x1000058a, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 104 | 0x5ccd0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x5ccd0c | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 106 | 0x5ccd0c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000198, 8), (const, 0x18, 8) | inferred |
| 107 | 0x5ccd14 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5ccd14 | if ((unique, 0x31400, 1)) goto (ram, 0x5ccd30, 1) |  | (ram, 0x5ccd30, 1), (unique, 0x31400, 1) | inferred |
| 109 | 0x5ccd1c | (ram, 0x325610, 8)((unique, 0x100005c6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005c6, 8) | inferred |
| 110 | 0x5ccd1c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb8, 4) | inferred |
| 111 | 0x5ccd1c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb8, 4) | inferred |
| 112 | 0x5ccd1c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xb8, 4) | inferred |
| 113 | 0x5ccd1c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xb8, 4) | inferred |
| 114 | 0x5ccd1c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xb8, 4) | inferred |
| 115 | 0x5ccd1c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xb8, 4) | inferred |
| 116 | 0x5ccd1c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xb8, 4) | inferred |
| 117 | 0x5ccd1c | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xb8, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xb8, 4) | inferred |
| 118 | 0x5ccd1c | (unique, 0x100005c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005c6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 119 | 0x5ccd20 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x5ccd20 | (unique, 0x100001a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x5ccd20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a8, 8), (const, 0x18, 8) | inferred |
| 122 | 0x5ccd24 | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x5ccd24 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001b8, 8), (const, 0x8, 8) | inferred |
| 124 | 0x5ccd28 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 125 | 0x5ccd28 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc3, 4) | inferred |
| 126 | 0x5ccd28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc3, 4) | inferred |
| 127 | 0x5ccd28 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xc3, 4) | inferred |
| 128 | 0x5ccd28 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xc3, 4) | inferred |
| 129 | 0x5ccd28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc3, 4) | inferred |
| 130 | 0x5ccd28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xc3, 4) | inferred |
| 131 | 0x5ccd28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc3, 4) | inferred |
| 132 | 0x5ccd28 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xc3, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xc3, 4) | inferred |
| 133 | 0x5ccd2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x5ccd2c | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 135 | 0x5ccd2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0x18, 8) | inferred |
| 136 | 0x5ccd30 | *((unique, 0xc000, 8)) = (unique, 0x1000058a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000058a, 4) | exact |
| 137 | 0x5ccd30 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 138 | 0x5ccd30 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 139 | 0x5ccd30 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 140 | 0x5ccd30 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 141 | 0x5ccd30 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 142 | 0x5ccd30 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 143 | 0x5ccd30 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 144 | 0x5ccd30 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 145 | 0x5ccd30 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xc7, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xc7, 4) | inferred |
| 146 | 0x5ccd30 | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 147 | 0x5ccd30 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 148 | 0x5ccd30 | (unique, 0x1000058e, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x1000058e, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 149 | 0x5ccd34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 150 | 0x5ccd34 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x5ccd34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e0, 8), (const, 0x18, 8) | inferred |
| 152 | 0x5ccd3c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x5ccd3c | if ((unique, 0x31400, 1)) goto (ram, 0x5ccd58, 1) |  | (ram, 0x5ccd58, 1), (unique, 0x31400, 1) | inferred |
| 154 | 0x5ccd44 | (ram, 0x325610, 8)((unique, 0x100005ce, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005ce, 8) | inferred |
| 155 | 0x5ccd44 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xd1, 4) | inferred |
| 156 | 0x5ccd44 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd1, 4) | inferred |
| 157 | 0x5ccd44 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xd1, 4) | inferred |
| 158 | 0x5ccd44 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xd1, 4) | inferred |
| 159 | 0x5ccd44 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xd1, 4) | inferred |
| 160 | 0x5ccd44 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd1, 4) | inferred |
| 161 | 0x5ccd44 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd1, 4) | inferred |
| 162 | 0x5ccd44 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xd1, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xd1, 4) | inferred |
| 163 | 0x5ccd44 | (unique, 0x100005ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ce, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 164 | 0x5ccd48 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x5ccd48 | (unique, 0x100001f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 166 | 0x5ccd48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f0, 8), (const, 0x18, 8) | inferred |
| 167 | 0x5ccd4c | (unique, 0x10000200, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000200, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x5ccd4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000200, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000200, 8), (const, 0x8, 8) | inferred |
| 169 | 0x5ccd50 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 170 | 0x5ccd50 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xdc, 4) | inferred |
| 171 | 0x5ccd50 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xdc, 4) | inferred |
| 172 | 0x5ccd50 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xdc, 4) | inferred |
| 173 | 0x5ccd50 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xdc, 4) | inferred |
| 174 | 0x5ccd50 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xdc, 4) | inferred |
| 175 | 0x5ccd50 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xdc, 4) | inferred |
| 176 | 0x5ccd50 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xdc, 4) | inferred |
| 177 | 0x5ccd50 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xdc, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xdc, 4) | inferred |
| 178 | 0x5ccd54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x5ccd54 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5ccd54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000210, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000210, 8), (const, 0x18, 8) | inferred |
| 181 | 0x5ccd58 | *((unique, 0xc000, 8)) = (unique, 0x1000058e, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000058e, 4) | exact |
| 182 | 0x5ccd58 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 183 | 0x5ccd58 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 184 | 0x5ccd58 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 185 | 0x5ccd58 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 186 | 0x5ccd58 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 187 | 0x5ccd58 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 188 | 0x5ccd58 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 189 | 0x5ccd58 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 190 | 0x5ccd58 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xe0, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xe0, 4) | inferred |
| 191 | 0x5ccd58 | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 192 | 0x5ccd58 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 193 | 0x5ccd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x5ccd5c | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x5ccd5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000228, 8), (const, 0x18, 8) | inferred |
| 196 | 0x5ccd60 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 197 | 0x5ccd60 | (unique, 0x10000592, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (unique, 0x10000592, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 198 | 0x5ccd64 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5ccd64 | if ((unique, 0x31400, 1)) goto (ram, 0x5ccd80, 1) |  | (ram, 0x5ccd80, 1), (unique, 0x31400, 1) | inferred |
| 200 | 0x5ccd6c | (ram, 0x325610, 8)((unique, 0x100005d6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005d6, 8) | inferred |
| 201 | 0x5ccd6c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xea, 4) | inferred |
| 202 | 0x5ccd6c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xea, 4) | inferred |
| 203 | 0x5ccd6c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xea, 4) | inferred |
| 204 | 0x5ccd6c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xea, 4) | inferred |
| 205 | 0x5ccd6c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xea, 4) | inferred |
| 206 | 0x5ccd6c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xea, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xea, 4) | inferred |
| 207 | 0x5ccd6c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xea, 4) | inferred |
| 208 | 0x5ccd6c | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xea, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xea, 4) | inferred |
| 209 | 0x5ccd6c | (unique, 0x100005d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005d6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 210 | 0x5ccd70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x5ccd70 | (unique, 0x10000238, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5ccd70 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000238, 8), (const, 0x18, 8) | inferred |
| 213 | 0x5ccd74 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 214 | 0x5ccd74 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000248, 8), (const, 0x8, 8) | inferred |
| 215 | 0x5ccd78 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 216 | 0x5ccd78 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xf5, 4) | inferred |
| 217 | 0x5ccd78 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xf5, 4) | inferred |
| 218 | 0x5ccd78 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xf5, 4) | inferred |
| 219 | 0x5ccd78 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xf5, 4) | inferred |
| 220 | 0x5ccd78 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xf5, 4) | inferred |
| 221 | 0x5ccd78 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xf5, 4) | inferred |
| 222 | 0x5ccd78 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xf5, 4) | inferred |
| 223 | 0x5ccd78 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xf5, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xf5, 4) | inferred |
| 224 | 0x5ccd7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x5ccd7c | (unique, 0x10000258, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000258, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5ccd7c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000258, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000258, 8), (const, 0x18, 8) | inferred |
| 227 | 0x5ccd80 | *((unique, 0xc000, 8)) = (unique, 0x10000592, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000592, 4) | exact |
| 228 | 0x5ccd80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 229 | 0x5ccd80 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 230 | 0x5ccd80 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 231 | 0x5ccd80 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 232 | 0x5ccd80 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 233 | 0x5ccd80 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 234 | 0x5ccd80 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 235 | 0x5ccd80 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 236 | 0x5ccd80 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0xf9, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0xf9, 4) | inferred |
| 237 | 0x5ccd80 | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 238 | 0x5ccd80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 239 | 0x5ccd84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 240 | 0x5ccd84 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5ccd84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000270, 8), (const, 0x18, 8) | inferred |
| 242 | 0x5ccd88 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 243 | 0x5ccd88 | (unique, 0x10000596, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x10000596, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 244 | 0x5ccd8c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5ccd8c | if ((unique, 0x31400, 1)) goto (ram, 0x5ccda8, 1) |  | (ram, 0x5ccda8, 1), (unique, 0x31400, 1) | inferred |
| 246 | 0x5ccd94 | (ram, 0x325610, 8)((unique, 0x100005de, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005de, 8) | inferred |
| 247 | 0x5ccd94 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x103, 4) | inferred |
| 248 | 0x5ccd94 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x103, 4) | inferred |
| 249 | 0x5ccd94 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x103, 4) | inferred |
| 250 | 0x5ccd94 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x103, 4) | inferred |
| 251 | 0x5ccd94 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x103, 4) | inferred |
| 252 | 0x5ccd94 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x103, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x103, 4) | inferred |
| 253 | 0x5ccd94 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x103, 4) | inferred |
| 254 | 0x5ccd94 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x103, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x103, 4) | inferred |
| 255 | 0x5ccd94 | (unique, 0x100005de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005de, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 256 | 0x5ccd98 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x5ccd98 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5ccd98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000280, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x18, 8) | inferred |
| 259 | 0x5ccd9c | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x5ccd9c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000290, 8), (const, 0x8, 8) | inferred |
| 261 | 0x5ccda0 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 262 | 0x5ccda0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x10e, 4) | inferred |
| 263 | 0x5ccda0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x10e, 4) | inferred |
| 264 | 0x5ccda0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x10e, 4) | inferred |
| 265 | 0x5ccda0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x10e, 4) | inferred |
| 266 | 0x5ccda0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x10e, 4) | inferred |
| 267 | 0x5ccda0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x10e, 4) | inferred |
| 268 | 0x5ccda0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x10e, 4) | inferred |
| 269 | 0x5ccda0 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x10e, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x10e, 4) | inferred |
| 270 | 0x5ccda4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x5ccda4 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x5ccda4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a0, 8), (const, 0x18, 8) | inferred |
| 273 | 0x5ccda8 | *((unique, 0xc000, 8)) = (unique, 0x10000596, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000596, 4) | exact |
| 274 | 0x5ccda8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 275 | 0x5ccda8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 276 | 0x5ccda8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 277 | 0x5ccda8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 278 | 0x5ccda8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 279 | 0x5ccda8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 280 | 0x5ccda8 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 281 | 0x5ccda8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 282 | 0x5ccda8 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x112, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x112, 4) | inferred |
| 283 | 0x5ccda8 | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 284 | 0x5ccda8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 285 | 0x5ccda8 | (unique, 0x1000059a, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000059a, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 286 | 0x5ccdac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x5ccdac | (unique, 0x100002b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5ccdac | (unique, 0xc200, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b8, 8), (const, 0x18, 8) | inferred |
| 289 | 0x5ccdb4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5ccdb4 | if ((unique, 0x31400, 1)) goto (ram, 0x5ccdd0, 1) |  | (ram, 0x5ccdd0, 1), (unique, 0x31400, 1) | inferred |
| 291 | 0x5ccdbc | (ram, 0x325610, 8)((unique, 0x100005e6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005e6, 8) | inferred |
| 292 | 0x5ccdbc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11c, 4) | inferred |
| 293 | 0x5ccdbc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11c, 4) | inferred |
| 294 | 0x5ccdbc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x11c, 4) | inferred |
| 295 | 0x5ccdbc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11c, 4) | inferred |
| 296 | 0x5ccdbc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11c, 4) | inferred |
| 297 | 0x5ccdbc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x11c, 4) | inferred |
| 298 | 0x5ccdbc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11c, 4) | inferred |
| 299 | 0x5ccdbc | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x11c, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x11c, 4) | inferred |
| 300 | 0x5ccdbc | (unique, 0x100005e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005e6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 301 | 0x5ccdc0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 302 | 0x5ccdc0 | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5ccdc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c8, 8), (const, 0x18, 8) | inferred |
| 304 | 0x5ccdc4 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x5ccdc4 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002d8, 8), (const, 0x8, 8) | inferred |
| 306 | 0x5ccdc8 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 307 | 0x5ccdc8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x127, 4) | inferred |
| 308 | 0x5ccdc8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x127, 4) | inferred |
| 309 | 0x5ccdc8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x127, 4) | inferred |
| 310 | 0x5ccdc8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x127, 4) | inferred |
| 311 | 0x5ccdc8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x127, 4) | inferred |
| 312 | 0x5ccdc8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x127, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x127, 4) | inferred |
| 313 | 0x5ccdc8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x127, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x127, 4) | inferred |
| 314 | 0x5ccdc8 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x127, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x127, 4) | inferred |
| 315 | 0x5ccdcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 316 | 0x5ccdcc | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x5ccdcc | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e8, 8), (const, 0x18, 8) | inferred |
| 318 | 0x5ccdd0 | *((unique, 0xc000, 8)) = (unique, 0x1000059a, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000059a, 4) | exact |
| 319 | 0x5ccdd0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 320 | 0x5ccdd0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 321 | 0x5ccdd0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 322 | 0x5ccdd0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 323 | 0x5ccdd0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 324 | 0x5ccdd0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 325 | 0x5ccdd0 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 326 | 0x5ccdd0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 327 | 0x5ccdd0 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x12b, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x12b, 4) | inferred |
| 328 | 0x5ccdd0 | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 329 | 0x5ccdd0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 330 | 0x5ccdd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x5ccdd4 | (unique, 0x10000300, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000300, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x5ccdd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000300, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000300, 8), (const, 0x18, 8) | inferred |
| 333 | 0x5ccdd8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 334 | 0x5ccdd8 | if ((unique, 0x31400, 1)) goto (ram, 0x5ccdf4, 1) |  | (ram, 0x5ccdf4, 1), (unique, 0x31400, 1) | inferred |
| 335 | 0x5ccde0 | (ram, 0x325610, 8)((unique, 0x100005ee, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005ee, 8) | inferred |
| 336 | 0x5ccde0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x132, 4) | inferred |
| 337 | 0x5ccde0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x132, 4) | inferred |
| 338 | 0x5ccde0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x132, 4) | inferred |
| 339 | 0x5ccde0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x132, 4) | inferred |
| 340 | 0x5ccde0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x132, 4) | inferred |
| 341 | 0x5ccde0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x132, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x132, 4) | inferred |
| 342 | 0x5ccde0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x132, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x132, 4) | inferred |
| 343 | 0x5ccde0 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x132, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x132, 4) | inferred |
| 344 | 0x5ccde0 | (unique, 0x100005ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ee, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 345 | 0x5ccde4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x5ccde4 | (unique, 0x10000310, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x5ccde4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000310, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000310, 8), (const, 0x18, 8) | inferred |
| 348 | 0x5ccde8 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5ccde8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000320, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000320, 8), (const, 0x8, 8) | inferred |
| 350 | 0x5ccdec | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 351 | 0x5ccdec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x13d, 4) | inferred |
| 352 | 0x5ccdec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13d, 4) | inferred |
| 353 | 0x5ccdec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x13d, 4) | inferred |
| 354 | 0x5ccdec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x13d, 4) | inferred |
| 355 | 0x5ccdec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x13d, 4) | inferred |
| 356 | 0x5ccdec | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x13d, 4) | inferred |
| 357 | 0x5ccdec | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x13d, 4) | inferred |
| 358 | 0x5ccdec | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x13d, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x13d, 4) | inferred |
| 359 | 0x5ccdf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x5ccdf0 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 361 | 0x5ccdf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000330, 8), (const, 0x18, 8) | inferred |
| 362 | 0x5ccdf4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 363 | 0x5ccdf4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 364 | 0x5ccdf4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 365 | 0x5ccdf4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 366 | 0x5ccdf4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 367 | 0x5ccdf4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 368 | 0x5ccdf4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 369 | 0x5ccdf4 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 370 | 0x5ccdf4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 371 | 0x5ccdf4 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x141, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x141, 4) | inferred |
| 372 | 0x5ccdf4 | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 373 | 0x5ccdf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 374 | 0x5ccdf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x5ccdf8 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5ccdf8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000348, 8), (const, 0x18, 8) | inferred |
| 377 | 0x5ccdfc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 378 | 0x5ccdfc | if ((unique, 0x31400, 1)) goto (ram, 0x5cce18, 1) |  | (ram, 0x5cce18, 1), (unique, 0x31400, 1) | inferred |
| 379 | 0x5cce04 | (ram, 0x325610, 8)((unique, 0x100005f6, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005f6, 8) | inferred |
| 380 | 0x5cce04 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x148, 4) | inferred |
| 381 | 0x5cce04 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x148, 4) | inferred |
| 382 | 0x5cce04 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x148, 4) | inferred |
| 383 | 0x5cce04 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x148, 4) | inferred |
| 384 | 0x5cce04 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x148, 4) | inferred |
| 385 | 0x5cce04 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x148, 4) | inferred |
| 386 | 0x5cce04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x148, 4) | inferred |
| 387 | 0x5cce04 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x148, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x148, 4) | inferred |
| 388 | 0x5cce04 | (unique, 0x100005f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 389 | 0x5cce08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x5cce08 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5cce08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000358, 8), (const, 0x18, 8) | inferred |
| 392 | 0x5cce0c | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5cce0c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000368, 8), (const, 0x8, 8) | inferred |
| 394 | 0x5cce10 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 395 | 0x5cce10 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x153, 4) | inferred |
| 396 | 0x5cce10 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x153, 4) | inferred |
| 397 | 0x5cce10 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x153, 4) | inferred |
| 398 | 0x5cce10 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x153, 4) | inferred |
| 399 | 0x5cce10 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x153, 4) | inferred |
| 400 | 0x5cce10 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x153, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x153, 4) | inferred |
| 401 | 0x5cce10 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x153, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x153, 4) | inferred |
| 402 | 0x5cce10 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x153, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x153, 4) | inferred |
| 403 | 0x5cce14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x5cce14 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x5cce14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x18, 8) | inferred |
| 406 | 0x5cce18 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 407 | 0x5cce18 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 408 | 0x5cce18 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 409 | 0x5cce18 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 410 | 0x5cce18 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 411 | 0x5cce18 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 412 | 0x5cce18 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 413 | 0x5cce18 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 414 | 0x5cce18 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 415 | 0x5cce18 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x157, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x157, 4) | inferred |
| 416 | 0x5cce18 | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 417 | 0x5cce18 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 418 | 0x5cce1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x5cce1c | (unique, 0x10000390, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000390, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x5cce1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000390, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000390, 8), (const, 0x18, 8) | inferred |
| 421 | 0x5cce20 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 422 | 0x5cce20 | if ((unique, 0x31400, 1)) goto (ram, 0x5cce3c, 1) |  | (ram, 0x5cce3c, 1), (unique, 0x31400, 1) | inferred |
| 423 | 0x5cce28 | (ram, 0x325610, 8)((unique, 0x100005fe, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005fe, 8) | inferred |
| 424 | 0x5cce28 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x15e, 4) | inferred |
| 425 | 0x5cce28 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x15e, 4) | inferred |
| 426 | 0x5cce28 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x15e, 4) | inferred |
| 427 | 0x5cce28 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x15e, 4) | inferred |
| 428 | 0x5cce28 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x15e, 4) | inferred |
| 429 | 0x5cce28 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x15e, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x15e, 4) | inferred |
| 430 | 0x5cce28 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x15e, 4) | inferred |
| 431 | 0x5cce28 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x15e, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x15e, 4) | inferred |
| 432 | 0x5cce28 | (unique, 0x100005fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005fe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 433 | 0x5cce2c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x5cce2c | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 435 | 0x5cce2c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003a0, 8), (const, 0x18, 8) | inferred |
| 436 | 0x5cce30 | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5cce30 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003b0, 8), (const, 0x8, 8) | inferred |
| 438 | 0x5cce34 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 439 | 0x5cce34 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x169, 4) | inferred |
| 440 | 0x5cce34 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x169, 4) | inferred |
| 441 | 0x5cce34 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x169, 4) | inferred |
| 442 | 0x5cce34 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x169, 4) | inferred |
| 443 | 0x5cce34 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x169, 4) | inferred |
| 444 | 0x5cce34 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x169, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x169, 4) | inferred |
| 445 | 0x5cce34 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x169, 4) | inferred |
| 446 | 0x5cce34 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x169, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x169, 4) | inferred |
| 447 | 0x5cce38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x5cce38 | (unique, 0x100003c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 449 | 0x5cce38 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003c0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003c0, 8), (const, 0x18, 8) | inferred |
| 450 | 0x5cce3c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 451 | 0x5cce3c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 452 | 0x5cce3c | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 453 | 0x5cce3c | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 454 | 0x5cce3c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 455 | 0x5cce3c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 456 | 0x5cce3c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 457 | 0x5cce3c | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 458 | 0x5cce3c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 459 | 0x5cce3c | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x16d, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x16d, 4) | inferred |
| 460 | 0x5cce3c | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (ram, 0xe2172c, 8) | inferred |
| 461 | 0x5cce3c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 462 | 0x5cce40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x5cce40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 464 | 0x5cce44 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 465 | 0x5cce44 | if ((unique, 0x31600, 1)) goto (ram, 0x5cce6c, 1) |  | (ram, 0x5cce6c, 1), (unique, 0x31600, 1) | inferred |
| 466 | 0x5cce48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 467 | 0x5cce48 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 468 | 0x5cce4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 469 | 0x5cce4c | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 470 | 0x5cce4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003e8, 8), (const, 0x18, 8) | inferred |
| 471 | 0x5cce50 | (unique, 0x1000060e, 8) = (unique, 0x10000606, 8) + (const, 0x20, 8) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (const, 0x20, 8) | exact |
| 472 | 0x5cce50 | (unique, 0x10000606, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000606, 8) | (register, 0x4040, 8) | inferred |
| 473 | 0x5cce50 | (unique, 0x23700, 8) = cast((unique, 0x1000060e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000060e, 8) | inferred |
| 474 | 0x5cce54 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x5cce54 | if ((unique, 0x31600, 1)) goto (ram, 0x5cce84, 1) |  | (ram, 0x5cce84, 1), (unique, 0x31600, 1) | inferred |
| 476 | 0x5cce58 | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 477 | 0x5cce58 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x180, 4) | inferred |
| 478 | 0x5cce58 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x180, 4) | inferred |
| 479 | 0x5cce58 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x180, 4) | inferred |
| 480 | 0x5cce58 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x180, 4) | inferred |
| 481 | 0x5cce58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x180, 4) | inferred |
| 482 | 0x5cce58 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x180, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x180, 4) | inferred |
| 483 | 0x5cce58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x180, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x180, 4) | inferred |
| 484 | 0x5cce58 | (ram, 0xe2172c, 8) = indirect((ram, 0xe2172c, 8), (const, 0x180, 4)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (const, 0x180, 4) | inferred |
| 485 | 0x5cce5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x5cce5c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 487 | 0x5cce64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x5cce64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000420, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000420, 8), (const, 0x8, 8) | inferred |
| 489 | 0x5cce68 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 490 | 0x5cce68 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x10000429, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x10000429, 8), (const, 0x188, 4) | inferred |
| 491 | 0x5cce68 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000431, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000431, 4), (const, 0x188, 4) | inferred |
| 492 | 0x5cce68 | (stack, 0xffffffffffffffa0, 4) = indirect((unique, 0x10000435, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffa0, 4) | (unique, 0x10000435, 4), (const, 0x188, 4) | inferred |
| 493 | 0x5cce68 | (stack, 0xffffffffffffffa4, 4) = indirect((unique, 0x10000439, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffa4, 4) | (unique, 0x10000439, 4), (const, 0x188, 4) | inferred |
| 494 | 0x5cce68 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x1000043d, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x1000043d, 4), (const, 0x188, 4) | inferred |
| 495 | 0x5cce68 | (stack, 0xffffffffffffffb0, 8) = indirect((unique, 0x10000441, 8), (const, 0x188, 4)) | (stack, 0xffffffffffffffb0, 8) | (unique, 0x10000441, 8), (const, 0x188, 4) | inferred |
| 496 | 0x5cce68 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000449, 4), (const, 0x188, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000449, 4), (const, 0x188, 4) | inferred |
| 497 | 0x5cce68 | (ram, 0xe2172c, 8) = indirect((unique, 0x1000044d, 8), (const, 0x188, 4)) | (ram, 0xe2172c, 8) | (unique, 0x1000044d, 8), (const, 0x188, 4) | inferred |
| 498 | 0x5cce6c | (ram, 0xe2172c, 8) = phi((ram, 0xe2172c, 8), (unique, 0x1000044d, 8), (ram, 0xe2172c, 8)) | (ram, 0xe2172c, 8) | (ram, 0xe2172c, 8), (unique, 0x1000044d, 8), (ram, 0xe2172c, 8) | inferred |
| 499 | 0x5cce80 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccc44\n0x5cccec"]
    BB1["Block 1\n0x5cccf0\n0x5ccd04"]
    BB2["Block 2\n0x5ccd08\n0x5ccd14"]
    BB3["Block 3\n0x5ccd18\n0x5ccd2c"]
    BB4["Block 4\n0x5ccd30\n0x5ccd3c"]
    BB5["Block 5\n0x5ccd40\n0x5ccd54"]
    BB6["Block 6\n0x5ccd58\n0x5ccd64"]
    BB7["Block 7\n0x5ccd68\n0x5ccd7c"]
    BB8["Block 8\n0x5ccd80\n0x5ccd8c"]
    BB9["Block 9\n0x5ccd90\n0x5ccda4"]
    BB10["Block 10\n0x5ccda8\n0x5ccdb4"]
    BB11["Block 11\n0x5ccdb8\n0x5ccdcc"]
    BB12["Block 12\n0x5ccdd0\n0x5ccdd8"]
    BB13["Block 13\n0x5ccddc\n0x5ccdf0"]
    BB14["Block 14\n0x5ccdf4\n0x5ccdfc"]
    BB15["Block 15\n0x5cce00\n0x5cce14"]
    BB16["Block 16\n0x5cce18\n0x5cce20"]
    BB17["Block 17\n0x5cce24\n0x5cce38"]
    BB18["Block 18\n0x5cce3c\n0x5cce44"]
    BB19["Block 19\n0x5cce48\n0x5cce54"]
    BB20["Block 20\n0x5cce84\n0x5cce90"]
    BB21["Block 21\n0x5cce58\n0x5cce60"]
    BB22["Block 22\n0x5cce90\n0x5cce90"]
    BB23["Block 23\n0x5cce64\n0x5cce68"]
    BB24["Block 24\n0x5cce6c\n0x5cce80"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ccc44 | 0x5cccec | 0 | 2 |
| 1 | 0x5cccf0 | 0x5ccd04 | 1 | 1 |
| 2 | 0x5ccd08 | 0x5ccd14 | 2 | 2 |
| 3 | 0x5ccd18 | 0x5ccd2c | 1 | 1 |
| 4 | 0x5ccd30 | 0x5ccd3c | 2 | 2 |
| 5 | 0x5ccd40 | 0x5ccd54 | 1 | 1 |
| 6 | 0x5ccd58 | 0x5ccd64 | 2 | 2 |
| 7 | 0x5ccd68 | 0x5ccd7c | 1 | 1 |
| 8 | 0x5ccd80 | 0x5ccd8c | 2 | 2 |
| 9 | 0x5ccd90 | 0x5ccda4 | 1 | 1 |
| 10 | 0x5ccda8 | 0x5ccdb4 | 2 | 2 |
| 11 | 0x5ccdb8 | 0x5ccdcc | 1 | 1 |
| 12 | 0x5ccdd0 | 0x5ccdd8 | 2 | 2 |
| 13 | 0x5ccddc | 0x5ccdf0 | 1 | 1 |
| 14 | 0x5ccdf4 | 0x5ccdfc | 2 | 2 |
| 15 | 0x5cce00 | 0x5cce14 | 1 | 1 |
| 16 | 0x5cce18 | 0x5cce20 | 2 | 2 |
| 17 | 0x5cce24 | 0x5cce38 | 1 | 1 |
| 18 | 0x5cce3c | 0x5cce44 | 2 | 2 |
| 19 | 0x5cce48 | 0x5cce54 | 1 | 2 |
| 20 | 0x5cce84 | 0x5cce90 | 1 | 1 |
| 21 | 0x5cce58 | 0x5cce60 | 1 | 1 |
| 22 | 0x5cce90 | 0x5cce90 | 2 | 2 |
| 23 | 0x5cce64 | 0x5cce68 | 1 | 1 |
| 24 | 0x5cce6c | 0x5cce80 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x5ccc44\n0x5cccef"]
    BB1["Block 1\n0x5cccf0\n0x5ccd07"]
    BB2["Block 2\n0x5ccd08\n0x5ccd17"]
    BB3["Block 3\n0x5ccd18\n0x5ccd2f"]
    BB4["Block 4\n0x5ccd30\n0x5ccd3f"]
    BB5["Block 5\n0x5ccd40\n0x5ccd57"]
    BB6["Block 6\n0x5ccd58\n0x5ccd67"]
    BB7["Block 7\n0x5ccd68\n0x5ccd7f"]
    BB8["Block 8\n0x5ccd80\n0x5ccd8f"]
    BB9["Block 9\n0x5ccd90\n0x5ccda7"]
    BB10["Block 10\n0x5ccda8\n0x5ccdb7"]
    BB11["Block 11\n0x5ccdb8\n0x5ccdcf"]
    BB12["Block 12\n0x5ccdd0\n0x5ccddb"]
    BB13["Block 13\n0x5ccddc\n0x5ccdf3"]
    BB14["Block 14\n0x5ccdf4\n0x5ccdff"]
    BB15["Block 15\n0x5cce00\n0x5cce17"]
    BB16["Block 16\n0x5cce18\n0x5cce23"]
    BB17["Block 17\n0x5cce24\n0x5cce3b"]
    BB18["Block 18\n0x5cce3c\n0x5cce47"]
    BB19["Block 19\n0x5cce48\n0x5cce57"]
    BB20["Block 20\n0x5cce58\n0x5cce63"]
    BB21["Block 21\n0x5cce64\n0x5cce6b"]
    BB22["Block 22\n0x5cce6c\n0x5cce83"]
    BB23["Block 23\n0x5cce84\n0x5cce93"]
    BB24["Block 24\n0x5cce94\n0x5cce97"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB23 -->|"CONDITIONAL JUMP"| BB21
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ccc44 | 0x5cccef | 43 |
| 1 | 0x5cccf0 | 0x5ccd07 | 6 |
| 2 | 0x5ccd08 | 0x5ccd17 | 4 |
| 3 | 0x5ccd18 | 0x5ccd2f | 6 |
| 4 | 0x5ccd30 | 0x5ccd3f | 4 |
| 5 | 0x5ccd40 | 0x5ccd57 | 6 |
| 6 | 0x5ccd58 | 0x5ccd67 | 4 |
| 7 | 0x5ccd68 | 0x5ccd7f | 6 |
| 8 | 0x5ccd80 | 0x5ccd8f | 4 |
| 9 | 0x5ccd90 | 0x5ccda7 | 6 |
| 10 | 0x5ccda8 | 0x5ccdb7 | 4 |
| 11 | 0x5ccdb8 | 0x5ccdcf | 6 |
| 12 | 0x5ccdd0 | 0x5ccddb | 3 |
| 13 | 0x5ccddc | 0x5ccdf3 | 6 |
| 14 | 0x5ccdf4 | 0x5ccdff | 3 |
| 15 | 0x5cce00 | 0x5cce17 | 6 |
| 16 | 0x5cce18 | 0x5cce23 | 3 |
| 17 | 0x5cce24 | 0x5cce3b | 6 |
| 18 | 0x5cce3c | 0x5cce47 | 3 |
| 19 | 0x5cce48 | 0x5cce57 | 4 |
| 20 | 0x5cce58 | 0x5cce63 | 3 |
| 21 | 0x5cce64 | 0x5cce6b | 2 |
| 22 | 0x5cce6c | 0x5cce83 | 6 |
| 23 | 0x5cce84 | 0x5cce93 | 4 |
| 24 | 0x5cce94 | 0x5cce97 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 18 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x10000190, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |

## Call Graph

```mermaid
flowchart LR
    BuildWindSockMatrix["BuildWindSockMatrix"]
    PreRender_caller["PreRender"]
    PreRender_caller --> BuildWindSockMatrix
    Normalise_callee["Normalise"]
    BuildWindSockMatrix -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    BuildWindSockMatrix -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    BuildWindSockMatrix -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    BuildWindSockMatrix -->|"call"| CrossProduct_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    BuildWindSockMatrix -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateRwMatrix_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    BuildWindSockMatrix -->|"call"| RwFrameUpdateObjects_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    BuildWindSockMatrix -->|"call"| UpdateRwMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreRender` | `CEntity` | `0x5cbdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5ccca0` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5cccb8` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5cccc8` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x5cccd4` | No | Yes | CrossProduct |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cccf4` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ccd00` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ccd1c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ccd28` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ccd44` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ccd50` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ccd6c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ccd78` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ccd94` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ccda0` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ccdbc` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ccdc8` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5ccde0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ccdec` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cce04` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cce10` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cce28` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cce34` | No | Yes | UpdateMatrix |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5cce58` | No | Yes | UpdateRwMatrix |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5cce68` | No | Yes | RwFrameUpdateObjects |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5cce88` | No | Yes | UpdateRwMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878328` | — | — | INDIRECTION | No | Yes |
| `0x8ced58` | — | — | DATA | No | Yes |
| `0x5cc978` | CEntity::PreRender | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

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
