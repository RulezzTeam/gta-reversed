# Function: `ModifyMatrixForBannerInWind`

> **Qualified Name:** `CEntity::ModifyMatrixForBannerInWind`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cdd60` |
| **Signature** | `void ModifyMatrixForBannerInWind(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 189 |
| **Body Range** | `0x5cdd60` .. `0x5ce053` |

## Function Metadata

**Comment:**

Entity.cpp:1946
DWARF DIE: 9b699a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ModifyMatrixForBannerInWind(CEntity * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5cdd60
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void ModifyMatrixForBannerInWind(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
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
 * TYPE: float | float
 * TYPE: RwObject * | RwObject
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 */

/* Entity.cpp:1946
   DWARF DIE: 9b699a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ModifyMatrixForBannerInWind(CEntity * this) */

void __thiscall CEntity::ModifyMatrixForBannerInWind(CEntity *this)

{
  CSimpleTransform *this_00;
  RwMatrix *pMatrix;
  uint uVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  RwReal RVar4;
  CMatrix *pCVar5;
  RwObject *pRVar6;
  float *v1;
  float fVar7;
  float fVar8;
  CVector CVar9;
  CVector local_60;
  CVector local_50;
  
                    /* Unresolved local var: float WindAmplitude@[???]
                       Unresolved local var: float Inter@[???]
                       Unresolved local var: float WindValue@[???]
                       Unresolved local var: float ZMult@[???]
                       Unresolved local var: UInt16 TabelEntry65536@[???]
                       Unresolved local var: UInt16 TabelEntry32@[???]
                       Unresolved local var: UInt16 OffsetVal@[???] */
  if (!CTimer::m_CodePause && !CTimer::m_UserPause) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector TempRight@[???]
                       Unresolved local var: CVector TempUp@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->super_CPlaceable).m_pMat;
    this_00 = &(this->super_CPlaceable).m_transform;
    pCVar2 = this_00;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    uVar1 = (int)((pCVar2->m_translate).super_RwV3d.x + (pCVar2->m_translate).super_RwV3d.y) * 0x400
            + CTimer::m_snTimeInMilliseconds * 0x10;
    fVar8 = 0.2;
    if (0.1 <= CWeather::Wind) {
      fVar8 = *(float *)(&DAT_0085002c + (ulong)(CWeather::Wind < 0.8) * 4);
    }
    fVar7 = (float)(uVar1 & 0x7f0) * 0.00048828125;
    fVar8 = fVar8 * ((BannerWindTabel[uVar1 >> 0xb & 0x1f] -
                     BannerWindTabel[uVar1 >> 0xb & 0x1f] * fVar7) +
                    fVar7 * BannerWindTabel[(uVar1 >> 0xb) + 1 & 0x1f]);
    fVar7 = SQRT(1.0 - fVar8 * fVar8);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix(this_00,(this->super_CPlaceable).m_pMat);
      pCVar5 = (this->super_CPlaceable).m_pMat;
      v1 = &pCVar5->xy;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      if (pCVar5 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&this->super_CPlaceable);
        CSimpleTransform::UpdateMatrix(this_00,(this->super_CPlaceable).m_pMat);
        pCVar5 = (this->super_CPlaceable).m_pMat;
      }
    }
    else {
                    /* Begin: inline CVector * GetForward(CMatrix * this) */
      v1 = &pCVar5->xy;
    }
    CVar9 = CrossProduct((CVector *)v1,(CVector *)&pCVar5->xz);
    local_50.super_RwV3d.y = CVar9.super_RwV3d.y;
    local_50.super_RwV3d.x = CVar9.super_RwV3d.x;
    local_50.super_RwV3d.z = 0.0;
    CVector::Normalise(&local_50);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    local_60.super_RwV3d.x = fVar8 * local_50.super_RwV3d.x;
    local_60.super_RwV3d.y = fVar8 * local_50.super_RwV3d.y;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar5 = (this->super_CPlaceable).m_pMat;
    local_60.super_RwV3d.z = fVar7;
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      pCVar5 = (this->super_CPlaceable).m_pMat;
    }
    CVar9 = CrossProduct((CVector *)&pCVar5->xy,&local_60);
    local_50.super_RwV3d.z = CVar9.super_RwV3d.z;
    local_50.super_RwV3d.y = CVar9.super_RwV3d.y;
    fVar8 = CVar9.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar5 = (this->super_CPlaceable).m_pMat;
    local_50.super_RwV3d.x = fVar8;
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      pCVar5 = (this->super_CPlaceable).m_pMat;
    }
    RVar3 = local_50.super_RwV3d.y;
    pCVar5->xx = fVar8;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar5 = (this->super_CPlaceable).m_pMat;
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      pCVar5 = (this->super_CPlaceable).m_pMat;
    }
    RVar4 = local_50.super_RwV3d.z;
    pCVar5->yx = RVar3;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar5 = (this->super_CPlaceable).m_pMat;
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      pCVar5 = (this->super_CPlaceable).m_pMat;
    }
    RVar3 = local_60.super_RwV3d.x;
    pCVar5->zx = RVar4;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar5 = (this->super_CPlaceable).m_pMat;
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      pCVar5 = (this->super_CPlaceable).m_pMat;
    }
    RVar4 = local_60.super_RwV3d.y;
    pCVar5->xz = RVar3;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar5 = (this->super_CPlaceable).m_pMat;
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      pCVar5 = (this->super_CPlaceable).m_pMat;
    }
    RVar3 = local_60.super_RwV3d.z;
    pCVar5->yz = RVar4;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
    pCVar5 = (this->super_CPlaceable).m_pMat;
    if (pCVar5 == (CMatrix *)0x0) {
      CPlaceable::AllocateMatrix(&this->super_CPlaceable);
      CSimpleTransform::UpdateMatrix
                (&(this->super_CPlaceable).m_transform,(this->super_CPlaceable).m_pMat);
      pCVar5 = (this->super_CPlaceable).m_pMat;
    }
    pCVar5->zz = RVar3;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
    if (this->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_16_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar5 = (this->super_CPlaceable).m_pMat;
      pMatrix = (RwMatrix *)((long)this->m_pRwObject->parent + 0x20);
      if (pCVar5 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix(&(this->super_CPlaceable).m_transform,pMatrix);
        pRVar6 = this->m_pRwObject;
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar5,pMatrix);
                    /* Begin: inline void UpdateRwFrame(CEntity * this) */
        pRVar6 = this->m_pRwObject;
      }
      if (pRVar6 != (RwObject *)0x0) {
        RwFrameUpdateObjects(pRVar6->parent);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5cdd60` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5cdd9c` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x1000010b, 1), (unique, 0x1000010c, 1)` | Boolean AND |
| 2 | `0x5cdd9c` | **CBRANCH** | `` | `(ram, 0x5cddb8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5cdd9c` | **BOOL_NEGATE** | `(unique, 0x1000010b, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 4 | `0x5cdd9c` | **BOOL_NEGATE** | `(unique, 0x1000010c, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 5 | `0x5cdda0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5cdda0` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5cdda0` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5cdda0` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5cddb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x5cddb4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 11 | `0x5cddb4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 12 | `0x5cddb4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 13 | `0x5cddb4` | **COPY** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4)` | Direct copy/assignment of a value |
| 14 | `0x5cddbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x5cddbc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5cddbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5cddcc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5cddcc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000014f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5cddd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5cddd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x5cdde0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5cdde0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005b7, 8), (unique, 0x100005bf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5cdde0` | **COPY** | `(unique, 0x100005b7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x5cdde0` | **COPY** | `(unique, 0x100005bf, 8)` | `(unique, 0x100005df, 8)` | Direct copy/assignment of a value |
| 25 | `0x5cdde0` | **CAST** | `(unique, 0x100005df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 26 | `0x5cdde4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xe21728, 4), (const, 0x3f4ccccd, 4)` | Floating-point less-than |
| 27 | `0x5cddec` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 28 | `0x5cddf0` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4050, 8), (const, 0x4, 8)` | Integer multiplication |
| 29 | `0x5cddf0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000011f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5cddf0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8)` | Load value from memory address |
| 31 | `0x5cddf0` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0x85002c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5cddf0` | **CAST** | `(unique, 0x100005e7, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 33 | `0x5cde08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (ram, 0xe21728, 4)` | Floating-point less-than-or-equal |
| 34 | `0x5cde0c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000593, 8)` | Load value from memory address |
| 35 | `0x5cde0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 36 | `0x5cde0c` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5cde0c` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5cde0c` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5cde0c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5cde0c` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5cde0c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000472, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5cde1c` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x3e4ccccd, 4)` | Direct copy/assignment of a value |
| 43 | `0x5cde24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 44 | `0x5cde2c` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 45 | `0x5cde30` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4058, 4), (const, 0x400, 4)` | Integer multiplication |
| 46 | `0x5cde34` | **INT_MULT** | `(unique, 0x7d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x10, 4)` | Integer multiplication |
| 47 | `0x5cde34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x4fd00, 4), (unique, 0x7d00, 4)` | Integer addition |
| 48 | `0x5cde38` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x23d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x5cde38` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1f, 4)` | Bitwise AND |
| 50 | `0x5cde3c` | **CBRANCH** | `` | `(ram, 0x5cde40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5cde3c` | **COPY** | `(unique, 0x100005c7, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 52 | `0x5cde3c` | **COPY** | `(unique, 0x100005cb, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 53 | `0x5cde40` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x81f00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x5cde40` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 55 | `0x5cde40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100005c7, 4), (unique, 0x100005cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5cde40` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(const, 0x0, 8), (const, 0x985d18, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5cde40` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x10000127, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5cde44` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x23d00, 4), (const, 0xb, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x5cde48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Integer addition |
| 60 | `0x5cde4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 61 | `0x5cde50` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x7f0, 4)` | Bitwise AND |
| 62 | `0x5cde54` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 63 | `0x5cde54` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 64 | `0x5cde54` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(const, 0x0, 8), (const, 0x985d18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5cde54` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000012f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x5cde58` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 67 | `0x5cde5c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3a000000, 4)` | Floating-point multiplication |
| 68 | `0x5cde60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 69 | `0x5cde60` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 70 | `0x5cde64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 71 | `0x5cde64` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x5cde68` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 73 | `0x5cde70` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 74 | `0x5cde70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 75 | `0x5cde74` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 76 | `0x5cde78` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 77 | `0x5cde78` | **CBRANCH** | `` | `(ram, 0x5cde84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5cde7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5cde80` | **BRANCH** | `` | `(ram, 0x5cdebc, 1)` | Unconditional jump to target address |
| 80 | `0x5cde88` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005ef, 8)` | Direct function call |
| 81 | `0x5cde88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5cde88` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5cde88` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5cde88` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5cde88` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x5cde8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x5cde8c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5cde8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x5cde94` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x5cde94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5cde94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5cde94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5cde94` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5cde98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x5cde98` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5cde98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x5cde9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5cdea0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x5cdea0` | **CBRANCH** | `` | `(ram, 0x5cdebc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x5cdea8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100005f7, 8)` | Direct function call |
| 101 | `0x5cdea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5cdea8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5cdea8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5cdea8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x26b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5cdea8` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 106 | `0x5cdeac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x5cdeac` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5cdeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5cdeb4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 110 | `0x5cdeb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5cdeb4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5cdeb4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5cdeb4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x270, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5cdeb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x5cdeb8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x5cdeb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5cdebc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5cdebc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x5cdebc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x5cdebc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x5cdebc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5cdebc` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5cdebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x5cdec4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x100005ff, 8), (unique, 0x10000607, 8)` | Direct function call |
| 125 | `0x5cdec4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x5cdec4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x5cdec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5cdec4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5cdec4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5cdec4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5cdec4` | **CAST** | `(unique, 0x100005ff, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 132 | `0x5cdec4` | **CAST** | `(unique, 0x10000607, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 133 | `0x5cdec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x5cded0` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x5cded4` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 136 | `0x5cded4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5cded4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5cded4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5cded4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5cded4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5cded4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5cded4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5cdee0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 144 | `0x5cdee4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 145 | `0x5cdeec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x5cdeec` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5cdeec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5cdef0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x5cdef0` | **CBRANCH** | `` | `(ram, 0x5cdf0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5cdef0` | **COPY** | `(unique, 0x100005d3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 151 | `0x5cdef8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000060f, 8)` | Direct function call |
| 152 | `0x5cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100005d3, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5cdef8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5cdef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5cdef8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5cdef8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5cdef8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5cdef8` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x5cdefc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x5cdefc` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x5cdefc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x5cdf00` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x5cdf00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000020f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x5cdf04` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 169 | `0x5cdf04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5cdf04` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5cdf04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5cdf04` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5cdf04` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5cdf04` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5cdf04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5cdf04` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5cdf04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5cdf04` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5cdf08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x5cdf08` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x5cdf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x5cdf0c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5cdf0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5cdf0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5cdf0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100005d3, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5cdf0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5cdf0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5cdf0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5cdf0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x5cdf0c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x5cdf0c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x5cdf0c` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x5cdf0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5cdf14` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x10000617, 8), (register, 0x8, 8)` | Direct function call |
| 195 | `0x5cdf14` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x5cdf14` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x5cdf14` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 198 | `0x5cdf14` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5cdf14` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5cdf14` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5cdf14` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5cdf14` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5cdf14` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5cdf14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5cdf14` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5cdf14` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5cdf14` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5cdf14` | **CAST** | `(unique, 0x10000617, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 209 | `0x5cdf24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 210 | `0x5cdf24` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5cdf24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000237, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5cdf28` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x5cdf28` | **CBRANCH** | `` | `(ram, 0x5cdf44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x5cdf28` | **COPY** | `(unique, 0x100005db, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 215 | `0x5cdf30` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000061f, 8)` | Direct function call |
| 216 | `0x5cdf30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5cdf30` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5cdf30` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5cdf30` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100005db, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5cdf30` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5cdf30` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5cdf30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5cdf30` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5cdf30` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5cdf30` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5cdf30` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 227 | `0x5cdf34` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 228 | `0x5cdf34` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5cdf34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000247, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x5cdf38` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x5cdf38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000257, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x5cdf3c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 233 | `0x5cdf3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5cdf3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5cdf3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5cdf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5cdf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5cdf3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5cdf3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5cdf3c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5cdf3c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5cdf3c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5cdf40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x5cdf40` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5cdf40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000267, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x5cdf44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (register, 0x5000, 4)` | Store value to memory address |
| 247 | `0x5cdf44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x5cdf44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5cdf44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x5cdf44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5cdf44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x100005db, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x5cdf44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5cdf44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x5cdf44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5cdf44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x5cdf44` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5cdf44` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x5cdf44` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5cdf44` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x5cdf44` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5cdf44` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x5cdf44` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x5cdf44` | **COPY** | `(unique, 0x100005af, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 264 | `0x5cdf48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x5cdf48` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5cdf48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000027f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5cdf50` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 268 | `0x5cdf50` | **CBRANCH** | `` | `(ram, 0x5cdf6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x5cdf58` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000627, 8)` | Direct function call |
| 270 | `0x5cdf58` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5cdf58` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5cdf58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5cdf58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5cdf58` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5cdf58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5cdf58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5cdf58` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5cdf58` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5cdf58` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5cdf58` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x5cdf5c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 282 | `0x5cdf5c` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x5cdf5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5cdf60` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x5cdf60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5cdf64` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 287 | `0x5cdf64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5cdf64` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5cdf64` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5cdf64` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5cdf64` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5cdf64` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5cdf64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5cdf64` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5cdf64` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5cdf64` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5cdf68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 298 | `0x5cdf68` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5cdf68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5cdf6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005af, 4)` | Store value to memory address |
| 301 | `0x5cdf6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x5cdf6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x5cdf6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x5cdf6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x5cdf6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x5cdf6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x5cdf6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x5cdf6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5cdf6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x5cdf6c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5cdf6c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x5cdf6c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5cdf6c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x5cdf6c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5cdf6c` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x5cdf6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5cdf6c` | **COPY** | `(unique, 0x100005b3, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 318 | `0x5cdf70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x5cdf70` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5cdf70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5cdf78` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 322 | `0x5cdf78` | **CBRANCH** | `` | `(ram, 0x5cdf94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 323 | `0x5cdf80` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000062f, 8)` | Direct function call |
| 324 | `0x5cdf80` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5cdf80` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5cdf80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5cdf80` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5cdf80` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5cdf80` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5cdf80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5cdf80` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5cdf80` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5cdf80` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5cdf80` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x5cdf84` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x5cdf84` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5cdf84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x5cdf88` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x5cdf88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5cdf8c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 341 | `0x5cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5cdf8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5cdf8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5cdf8c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5cdf8c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5cdf8c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5cdf90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x5cdf90` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5cdf90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5cdf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005b3, 4)` | Store value to memory address |
| 355 | `0x5cdf94` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x5cdf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x5cdf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x5cdf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x5cdf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x5cdf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x5cdf94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x5cdf94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5cdf94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x5cdf94` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5cdf94` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x5cdf94` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5cdf94` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x5cdf94` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5cdf94` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x5cdf94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x5cdf94` | **COPY** | `(unique, 0x100005a3, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 372 | `0x5cdf98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x5cdf98` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5cdf98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5cdfa0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 376 | `0x5cdfa0` | **CBRANCH** | `` | `(ram, 0x5cdfbc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 377 | `0x5cdfa8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000637, 8)` | Direct function call |
| 378 | `0x5cdfa8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5cdfa8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5cdfa8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5cdfa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5cdfa8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5cdfa8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5cdfa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5cdfa8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5cdfa8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5cdfa8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5cdfa8` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 389 | `0x5cdfac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x5cdfac` | **PTRSUB** | `(unique, 0x1000031f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5cdfac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x5cdfb0` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x5cdfb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5cdfb4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 395 | `0x5cdfb4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5cdfb4` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5cdfb4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5cdfb4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5cdfb4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5cdfb4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5cdfb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5cdfb4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5cdfb4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5cdfb4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5cdfb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x5cdfb8` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x5cdfb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x5cdfbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005a3, 4)` | Store value to memory address |
| 409 | `0x5cdfbc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x5cdfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x5cdfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x5cdfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x5cdfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5cdfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5cdfbc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5cdfbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5cdfbc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5cdfbc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5cdfbc` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5cdfbc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5cdfbc` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5cdfbc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x1f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5cdfbc` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5cdfbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x5cdfbc` | **COPY** | `(unique, 0x100005a7, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 426 | `0x5cdfc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x5cdfc0` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5cdfc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000357, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5cdfc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 430 | `0x5cdfc8` | **CBRANCH** | `` | `(ram, 0x5cdfe4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 431 | `0x5cdfd0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x1000063f, 8)` | Direct function call |
| 432 | `0x5cdfd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5cdfd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5cdfd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5cdfd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5cdfd0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5cdfd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5cdfd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5cdfd0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5cdfd0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5cdfd0` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5cdfd0` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 443 | `0x5cdfd4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 444 | `0x5cdfd4` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x5cdfd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000367, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x5cdfd8` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5cdfd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000377, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x5cdfdc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 449 | `0x5cdfdc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5cdfdc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5cdfdc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5cdfdc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5cdfdc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5cdfdc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5cdfdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5cdfdc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5cdfdc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5cdfdc` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5cdfe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x5cdfe0` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x5cdfe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000387, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x5cdfe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005a7, 4)` | Store value to memory address |
| 463 | `0x5cdfe4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x5cdfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x5cdfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x5cdfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x5cdfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x5cdfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x5cdfe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x5cdfe4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5cdfe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x5cdfe4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5cdfe4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x5cdfe4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5cdfe4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x5cdfe4` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x212, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5cdfe4` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x5cdfe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5cdfe4` | **COPY** | `(unique, 0x100005ab, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 480 | `0x5cdfe8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x5cdfe8` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x5cdfe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x5cdff0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 484 | `0x5cdff0` | **CBRANCH** | `` | `(ram, 0x5ce00c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 485 | `0x5cdff8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000647, 8)` | Direct function call |
| 486 | `0x5cdff8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5cdff8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5cdff8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5cdff8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5cdff8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5cdff8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5cdff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5cdff8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5cdff8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5cdff8` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5cdff8` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 497 | `0x5cdffc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x5cdffc` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5cdffc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5ce000` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5ce000` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5ce004` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 503 | `0x5ce004` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5ce004` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5ce004` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5ce004` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5ce004` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5ce004` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5ce004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5ce004` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5ce004` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5ce004` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5ce008` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x5ce008` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x5ce008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x5ce00c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005ab, 4)` | Store value to memory address |
| 517 | `0x5ce00c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x5ce00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5ce00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x5ce00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x5ce00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x5ce00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x5ce00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5ce00c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5ce00c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x5ce00c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5ce00c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5ce00c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5ce00c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5ce00c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5ce00c` | **MULTIEQUAL** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5ce00c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x5ce010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 534 | `0x5ce010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x5ce014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 536 | `0x5ce014` | **CBRANCH** | `` | `(ram, 0x5cdda0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 537 | `0x5ce018` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 538 | `0x5ce018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x5ce01c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 540 | `0x5ce01c` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x5ce01c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x5ce020` | **INT_ADD** | `(unique, 0x10000657, 8)` | `(unique, 0x1000064f, 8), (const, 0x20, 8)` | Integer addition |
| 543 | `0x5ce020` | **CAST** | `(unique, 0x1000064f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 544 | `0x5ce020` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000657, 8)` | Type cast without changing bit representation |
| 545 | `0x5ce024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 546 | `0x5ce024` | **CBRANCH** | `` | `(ram, 0x5ce038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 547 | `0x5ce028` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 548 | `0x5ce028` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5ce028` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5ce028` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5ce028` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5ce028` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5ce028` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5ce028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5ce028` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5ce028` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5ce028` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5ce02c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x5ce02c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x5ce038` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5ce038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5ce03c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 563 | `0x5ce03c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5ce03c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5ce03c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5ce03c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5ce03c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5ce03c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5ce03c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5ce03c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5ce03c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5ce03c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(ram, 0xe21728, 4), (const, 0x251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5ce040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 574 | `0x5ce040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x5ce044` | **INT_NOTEQUAL** | `(unique, 0x10000437, 1)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 576 | `0x5ce044` | **CBRANCH** | `` | `(ram, 0x5cdda0, 1), (unique, 0x10000437, 1)` | Conditional branch based on boolean condition |
| 577 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x1000042f, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x10000438, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x1000043c, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x10000440, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x10000444, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x10000448, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x1000044c, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x10000450, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x10000454, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x10000455, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x5ce044` | **MULTIEQUAL** | `(unique, 0x10000456, 4)` | `(ram, 0xe21728, 4), (ram, 0xe21728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x5ce048` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 589 | `0x5ce048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x5ce04c` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 591 | `0x5ce04c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x10000438, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5ce04c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x1000043c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5ce04c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x10000440, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5ce04c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000444, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5ce04c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000448, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5ce04c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x1000044c, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5ce04c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000450, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5ce04c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(unique, 0x10000454, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5ce04c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(unique, 0x10000455, 1), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5ce04c` | **INDIRECT** | `(ram, 0xe21728, 4)` | `(unique, 0x10000456, 4), (const, 0x247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5ce050` | **BRANCH** | `` | `(ram, 0x5cdda0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESS | Floating-point less-than |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_SQRT | Floating-point square root |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pMatrix | (unique, 0x23700, 8) | ? | — | 574 | 3234 | 2660 |
| this_00 | (unique, 0x23700, 8) | ? | — | 605 | 3211 | 2606 |
| this | (register, 0x4000, 8) | ? | — | 3058 | 3232 | 174 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 325 | 678 | 353 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 399 | 682 | 283 |
| fVar8 | (unique, 0x100005c7, 4) | ? | — | 1352 | 3213 | 1861 |
| fVar8 | (unique, 0x100005cb, 4) | ? | — | 1352 | 3214 | 1862 |
| fVar8 | (register, 0x5000, 4) | ? | — | 289 | 1352 | 1063 |
| fVar8 | (register, 0x5000, 4) | ? | — | 430 | 3218 | 2788 |
| fVar8 | (register, 0x5120, 4) | ? | — | 289 | 361 | 72 |
| fVar7 | (register, 0x5060, 4) | ? | — | 280 | 287 | 7 |
| fVar7 | (register, 0x5100, 4) | ? | — | 301 | 3216 | 2915 |
| v1 | (unique, 0x23700, 8) | ? | — | 1305 | 3068 | 1763 |
| v1 | (unique, 0x23700, 8) | ? | — | 1305 | 3073 | 1768 |
| v1 | (register, 0x40a8, 8) | ? | — | 1305 | 3223 | 1918 |
| pRVar6 | (unique, 0x1000042f, 8) | ? | — | 596 | 3152 | 2556 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 595 | 3152 | 2557 |
| pRVar6 | (register, 0x4040, 8) | ? | — | 576 | 3152 | 2576 |
| local_60 | (unique, 0x10000438, 4) | ? | — | 2453 | 3154 | 701 |
| local_60 | (register, 0x5000, 4) | ? | — | 356 | 2462 | 2106 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2436 | 2437 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2437 | 2462 | 25 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2438 | 2462 | 24 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2438 | 2461 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2439 | 2440 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2440 | 2461 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2441 | 2461 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2441 | 2442 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2442 | 2460 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2443 | 2460 | 17 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2443 | 2444 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2444 | 2459 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2445 | 3206 | 761 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2445 | 2446 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2446 | 2458 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2447 | 2458 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2447 | 2448 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2448 | 2457 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2449 | 2457 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2449 | 2450 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2450 | 2456 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2451 | 2456 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2452 | 3154 | 702 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2451 | 3154 | 703 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2453 | 2453 | 0 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 563 | 574 | 11 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1175 | 3078 | 1903 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 80 | 3068 | 2988 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 607 | 3073 | 2466 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 626 | 1175 | 549 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1174 | 3088 | 1914 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 371 | 1174 | 803 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 389 | 1174 | 785 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1173 | 3097 | 1924 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 410 | 1173 | 763 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 428 | 1173 | 745 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1172 | 3106 | 1934 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 432 | 1172 | 740 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 453 | 1172 | 719 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1171 | 3115 | 1944 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 457 | 1171 | 714 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 478 | 1171 | 693 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1170 | 3124 | 1954 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 482 | 1170 | 688 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 503 | 1170 | 667 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1169 | 3133 | 1964 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 507 | 1169 | 662 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 528 | 1169 | 641 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1168 | 3142 | 1974 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 532 | 1168 | 636 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 553 | 1168 | 615 |
| RVar4 | (unique, 0x100005a7, 4) | ? | — | 530 | 3207 | 2677 |
| RVar4 | (unique, 0x100005b3, 4) | ? | — | 480 | 3210 | 2730 |
| RVar3 | (unique, 0x100005a3, 4) | ? | — | 505 | 3206 | 2701 |
| RVar3 | (unique, 0x100005ab, 4) | ? | — | 555 | 3208 | 2653 |
| RVar3 | (unique, 0x100005af, 4) | ? | — | 455 | 3209 | 2754 |
| local_50 | (unique, 0x10000444, 4) | ? | — | 2555 | 3157 | 602 |
| local_50 | (unique, 0x100005db, 4) | ? | — | 2541 | 3218 | 677 |
| local_50 | (register, 0x5000, 4) | ? | — | 678 | 2537 | 1859 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 356 | 2564 | 2208 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2538 | 2539 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2539 | 2564 | 25 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2540 | 2564 | 24 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2540 | 2540 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2541 | 2542 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2542 | 2563 | 21 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2543 | 2563 | 20 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2543 | 2544 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2544 | 2562 | 18 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2545 | 2562 | 17 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2545 | 2546 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2546 | 2561 | 15 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2547 | 2561 | 14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2547 | 2548 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2548 | 2560 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2549 | 2560 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2549 | 2550 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2550 | 2559 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2551 | 2559 | 8 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2551 | 2552 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2552 | 2558 | 6 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2553 | 2558 | 5 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2554 | 3157 | 603 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2553 | 3157 | 604 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2555 | 2555 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 738 | 3064 | 2326 |
| pCVar2 | (unique, 0x100005b7, 8) | ? | — | 738 | 3211 | 2473 |
| pCVar2 | (unique, 0x100005bf, 8) | ? | — | 738 | 3212 | 2474 |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 221 | 265 | 44 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | 0x5cde40 | FLOAT_MULT@0x5cde68 |
| v1 | (register, 0x40a8, 8) | 0x5cdebc | CAST@0x5cdec4 |
| pRVar6 | (unique, 0x1000042f, 8) | 0x5ce044 | INT_NOTEQUAL@0x5ce044, PTRSUB@0x5ce048 |
| local_60 | (unique, 0x10000438, 4) | 0x5ce044 | INDIRECT@0x5ce04c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cdf0c | INDIRECT@0x5cdf14 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cdf44 | INDIRECT@0x5cdf58, MULTIEQUAL@0x5cdf6c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cdf6c | INDIRECT@0x5cdf80, MULTIEQUAL@0x5cdf94 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cdf94 | COPY@0x5cdf94, INDIRECT@0x5cdfa8, MULTIEQUAL@0x5cdfbc |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cdfbc | INDIRECT@0x5cdfd0, MULTIEQUAL@0x5cdfe4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5cdfe4 | INDIRECT@0x5cdff8, MULTIEQUAL@0x5ce00c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x5ce00c | INDIRECT@0x5ce03c, INDIRECT@0x5ce028 |
| pCVar5 | (register, 0x4040, 8) | 0x5cdebc | PTRSUB@0x5cdebc |
| pCVar5 | (register, 0x4040, 8) | 0x5cdf0c | PTRSUB@0x5cdf0c |
| pCVar5 | (register, 0x4040, 8) | 0x5cdf44 | PTRSUB@0x5cdf44 |
| pCVar5 | (register, 0x4040, 8) | 0x5cdf6c | PTRSUB@0x5cdf6c |
| pCVar5 | (register, 0x4040, 8) | 0x5cdf94 | PTRSUB@0x5cdf94 |
| pCVar5 | (register, 0x4040, 8) | 0x5cdfbc | PTRSUB@0x5cdfbc |
| pCVar5 | (register, 0x4040, 8) | 0x5cdfe4 | PTRSUB@0x5cdfe4 |
| pCVar5 | (register, 0x4040, 8) | 0x5ce00c | PTRSUB@0x5ce00c |
| local_50 | (unique, 0x10000444, 4) | 0x5ce044 | INDIRECT@0x5ce04c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5cdf0c | INDIRECT@0x5cdf14 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5cdf44 | INDIRECT@0x5cdf58, MULTIEQUAL@0x5cdf6c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5cdf6c | INDIRECT@0x5cdf80, MULTIEQUAL@0x5cdf94 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5cdf94 | INDIRECT@0x5cdfa8, MULTIEQUAL@0x5cdfbc |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5cdfbc | INDIRECT@0x5cdfd0, MULTIEQUAL@0x5cdfe4 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5cdfe4 | INDIRECT@0x5cdff8, MULTIEQUAL@0x5ce00c |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x5ce00c | INDIRECT@0x5ce03c, INDIRECT@0x5ce028 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5cdde0 | PTRSUB@0x5cde0c, PTRSUB@0x5cde0c |

### SSA Def-Use Graph

Nodes: 109 | Edges: 309

## Decompiler AST

Nodes: 1235 | Edges: 1234

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5cdd60 | — |
| block_1 | BlockNode | B1 | 0x5cddb8 | — |
| block_2 | BlockNode | B2 | 0x5cdde0 | — |
| block_3 | BlockNode | B3 | 0x5cdde0 | — |
| block_4 | BlockNode | B4 | 0x5cde3c | — |
| block_5 | BlockNode | B5 | 0x5cde40 | — |
| block_6 | BlockNode | B6 | 0x5cde84 | — |
| block_7 | BlockNode | B7 | 0x5cdea4 | — |
| block_8 | BlockNode | B8 | 0x5cde7c | — |
| block_9 | BlockNode | B9 | 0x5cdebc | — |
| block_10 | BlockNode | B10 | 0x5cdef4 | — |
| block_11 | BlockNode | B11 | 0x5cdf0c | — |
| block_12 | BlockNode | B12 | 0x5cdf2c | — |
| block_13 | BlockNode | B13 | 0x5cdf44 | — |
| block_14 | BlockNode | B14 | 0x5cdf54 | — |
| block_15 | BlockNode | B15 | 0x5cdf6c | — |
| block_16 | BlockNode | B16 | 0x5cdf7c | — |
| block_17 | BlockNode | B17 | 0x5cdf94 | — |
| block_18 | BlockNode | B18 | 0x5cdfa4 | — |
| block_19 | BlockNode | B19 | 0x5cdfbc | — |
| block_20 | BlockNode | B20 | 0x5cdfcc | — |
| block_21 | BlockNode | B21 | 0x5cdfe4 | — |
| block_22 | BlockNode | B22 | 0x5cdff4 | — |
| block_23 | BlockNode | B23 | 0x5ce00c | — |
| block_24 | BlockNode | B24 | 0x5ce018 | — |
| block_25 | BlockNode | B25 | 0x5ce038 | — |
| block_26 | BlockNode | B26 | 0x5ce028 | — |
| block_27 | BlockNode | B27 | 0x5ce044 | — |
| block_28 | BlockNode | B28 | 0x5ce048 | — |
| block_29 | BlockNode | B29 | 0x5cdda0 | — |
| stmt_0 | StmtNode | assignment | 0x5cdd60 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5cdd9c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000010b, 1), (unique, 0x1000010c, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x5cdd9c | 2 |
| expr_5 | ExprNode | None (ram, 0x5cddb8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5cdd9c | 3 |
| expr_7 | ExprNode | (unique, 0x1000010b, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5cdd9c | 4 |
| expr_9 | ExprNode | (unique, 0x1000010c, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x5cdda0 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_12 | StmtNode | assignment | 0x5cdda0 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_14 | StmtNode | assignment | 0x5cdda0 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_16 | StmtNode | assignment | 0x5cdda0 | 8 |
| expr_17 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)... | — | — |
| stmt_18 | StmtNode | return | 0x5cddb4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5cddb4 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5cddb4 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5cddb4 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5cddb4 | 13 |
| expr_27 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4) | — | — |
| stmt_28 | StmtNode | load | 0x5cddbc | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5cddbc | 15 |
| expr_31 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5cddbc | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5cddcc | 17 |
| expr_35 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5cddcc | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000014f, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5cddd4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5cddd8 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x5cdde0 | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5cdde0 | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005b7, 8), (unique, 0x100005bf, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5cdde0 | 23 |
| expr_47 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5cdde0 | 24 |
| expr_49 | ExprNode | (unique, 0x100005bf, 8) (unique, 0x100005df, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5cdde0 | 25 |
| expr_51 | ExprNode | (unique, 0x100005df, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5cdde4 | 26 |
| expr_53 | ExprNode | (register, 0x100, 1) (ram, 0xe21728, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5cddec | 27 |
| expr_55 | ExprNode | (register, 0x4050, 8) (register, 0x100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5cddf0 | 28 |
| expr_57 | ExprNode | (unique, 0x1a5400, 8) (register, 0x4050, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5cddf0 | 29 |
| expr_59 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000011f, 8), (unique, 0x1a5400, 8), (const,... | — | — |
| stmt_60 | StmtNode | load | 0x5cddf0 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100005e7, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5cddf0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0x85002c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5cddf0 | 32 |
| expr_65 | ExprNode | (unique, 0x100005e7, 8) (unique, 0x1a5600, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5cde08 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (ram, 0xe21728, 4) | — | — |
| stmt_68 | StmtNode | load | 0x5cde0c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000593, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5cde0c | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5cde0c | 36 |
| expr_73 | ExprNode | (unique, 0x10000167, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5cde0c | 37 |
| expr_75 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5cde0c | 38 |
| expr_77 | ExprNode | (unique, 0x1000046a, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5cde0c | 39 |
| expr_79 | ExprNode | (unique, 0x10000472, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5cde0c | 40 |
| expr_81 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000046a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5cde0c | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000472, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5cde1c | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x3e4ccccd, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5cde24 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5cde2c | 44 |
| expr_89 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5cde30 | 45 |
| expr_91 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4058, 4), (const, 0x400, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5cde34 | 46 |
| expr_93 | ExprNode | (unique, 0x7d00, 4) (ram, 0xcdc558, 4), (const, 0x10, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5cde34 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (unique, 0x4fd00, 4), (unique, 0x7d00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5cde38 | 48 |
| expr_97 | ExprNode | (unique, 0x81900, 4) (unique, 0x23d00, 4), (const, 0xb, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5cde38 | 49 |
| expr_99 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1f, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x5cde3c | 50 |
| expr_101 | ExprNode | None (ram, 0x5cde40, 1), (register, 0x100, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5cde3c | 51 |
| expr_103 | ExprNode | (unique, 0x100005c7, 4) (register, 0x5060, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5cde3c | 52 |
| expr_105 | ExprNode | (unique, 0x100005cb, 4) (register, 0x5020, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5cde40 | 53 |
| expr_107 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x81f00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x5cde40 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5cde40 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (unique, 0x100005c7, 4), (unique, 0x100005cb, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5cde40 | 56 |
| expr_113 | ExprNode | (unique, 0x10000127, 8) (const, 0x0, 8), (const, 0x985d18, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5cde40 | 57 |
| expr_115 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x10000127, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x5cde44 | 58 |
| expr_117 | ExprNode | (unique, 0x50c00, 4) (unique, 0x23d00, 4), (const, 0xb, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5cde48 | 59 |
| expr_119 | ExprNode | (unique, 0x22f00, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5cde4c | 60 |
| expr_121 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0x1f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5cde50 | 61 |
| expr_123 | ExprNode | (unique, 0x24300, 4) (unique, 0x23d00, 4), (const, 0x7f0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5cde54 | 62 |
| expr_125 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x24300, 4) | — | — |
| stmt_126 | StmtNode | load | 0x5cde54 | 63 |
| expr_127 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5cde54 | 64 |
| expr_129 | ExprNode | (unique, 0x1000012f, 8) (const, 0x0, 8), (const, 0x985d18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5cde54 | 65 |
| expr_131 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000012f, 8), (unique, 0x1a3700, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x5cde58 | 66 |
| expr_133 | ExprNode | (register, 0x5060, 4) (unique, 0x24300, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5cde5c | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3a000000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5cde60 | 68 |
| expr_137 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5cde60 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x190f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5cde64 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5cde64 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5cde68 | 72 |
| expr_145 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5cde70 | 73 |
| expr_147 | ExprNode | (unique, 0x190f00, 4) (register, 0x5120, 4), (register, 0x5120, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5cde70 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5cde74 | 75 |
| expr_151 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5cde78 | 76 |
| expr_153 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5cde78 | 77 |
| expr_155 | ExprNode | None (ram, 0x5cde84, 1), (unique, 0x31600, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5cde7c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x5cde80 | 79 |
| expr_159 | ExprNode | None (ram, 0x5cdebc, 1) | — | — |
| stmt_160 | StmtNode | call | 0x5cde88 | 80 |
| expr_161 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005ef, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5cde88 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x258, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5cde88 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x258, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5cde88 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x258, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5cde88 | 84 |
| expr_169 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x258, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5cde88 | 85 |
| expr_171 | ExprNode | (unique, 0x100005ef, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x5cde8c | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5cde8c | 87 |
| expr_175 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5cde8c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | call | 0x5cde94 | 89 |
| expr_179 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5cde94 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5cde94 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x25d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5cde94 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x25d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5cde94 | 93 |
| expr_187 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x25d, 4) | — | — |
| stmt_188 | StmtNode | load | 0x5cde98 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5cde98 | 95 |
| expr_191 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5cde98 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a7, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5cde9c | 97 |
| expr_195 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5cdea0 | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x5cdea0 | 99 |
| expr_199 | ExprNode | None (ram, 0x5cdebc, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | call | 0x5cdea8 | 100 |
| expr_201 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100005f7, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5cdea8 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5cdea8 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x26b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5cdea8 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x26b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5cdea8 | 104 |
| expr_209 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x26b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5cdea8 | 105 |
| expr_211 | ExprNode | (unique, 0x100005f7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | load | 0x5cdeac | 106 |
| expr_213 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5cdeac | 107 |
| expr_215 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5cdeac | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | call | 0x5cdeb4 | 109 |
| expr_219 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5cdeb4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x270, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5cdeb4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x270, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5cdeb4 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x270, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5cdeb4 | 113 |
| expr_227 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x270, 4) | — | — |
| stmt_228 | StmtNode | load | 0x5cdeb8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5cdeb8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5cdeb8 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5cdebc | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_236 | StmtNode | assignment | 0x5cdebc | 118 |
| expr_237 | ExprNode | (register, 0x40a8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_238 | StmtNode | assignment | 0x5cdebc | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5cdebc | 120 |
| expr_241 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x5cdebc | 121 |
| expr_243 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5cdebc | 122 |
| expr_245 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5cdebc | 123 |
| expr_247 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_248 | StmtNode | call | 0x5cdec4 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x100005ff, 8), (unique, 0x1... | — | — |
| stmt_250 | StmtNode | assignment | 0x5cdec4 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5cdec4 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5cdec4 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x145, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5cdec4 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x145, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5cdec4 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x145, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5cdec4 | 130 |
| expr_261 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x145, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5cdec4 | 131 |
| expr_263 | ExprNode | (unique, 0x100005ff, 8) (register, 0x40a8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5cdec4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000607, 8) (unique, 0x23700, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x5cdec8 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x5cded0 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | call | 0x5cded4 | 135 |
| expr_271 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5cded4 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x155, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5cded4 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x155, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5cded4 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x155, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5cded4 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5cded4 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x155, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5cded4 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x155, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5cded4 | 142 |
| expr_285 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x155, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5cdee0 | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5cdee4 | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_290 | StmtNode | load | 0x5cdeec | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5cdeec | 146 |
| expr_293 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5cdeec | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ef, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5cdef0 | 148 |
| expr_297 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x5cdef0 | 149 |
| expr_299 | ExprNode | None (ram, 0x5cdf0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x5cdef0 | 150 |
| expr_301 | ExprNode | (unique, 0x100005d3, 4) (register, 0x5100, 4) | — | — |
| stmt_302 | StmtNode | call | 0x5cdef8 | 151 |
| expr_303 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000060f, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x5cdef8 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0x178, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5cdef8 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0x178, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5cdef8 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100005d3, 4), (const, 0x178, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5cdef8 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x178, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5cdef8 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x178, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5cdef8 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x178, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5cdef8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x178, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5cdef8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x178, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5cdef8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x178, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5cdef8 | 161 |
| expr_323 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x178, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5cdef8 | 162 |
| expr_325 | ExprNode | (unique, 0x1000060f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | load | 0x5cdefc | 163 |
| expr_327 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x5cdefc | 164 |
| expr_329 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5cdefc | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ff, 8), (const, 0x18, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x5cdf00 | 166 |
| expr_333 | ExprNode | (unique, 0x1000020f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x5cdf00 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020f, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | call | 0x5cdf04 | 168 |
| expr_337 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5cdf04 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x183, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5cdf04 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x183, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5cdf04 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x183, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5cdf04 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x183, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5cdf04 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x183, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5cdf04 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x183, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5cdf04 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x183, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5cdf04 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x183, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5cdf04 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x183, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5cdf04 | 178 |
| expr_357 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x183, 4) | — | — |
| stmt_358 | StmtNode | load | 0x5cdf08 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5cdf08 | 180 |
| expr_361 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5cdf08 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021f, 8), (const, 0x18, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5cdf0c | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5cdf0c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_368 | StmtNode | assignment | 0x5cdf0c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_370 | StmtNode | assignment | 0x5cdf0c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa8, 4) (unique, 0x100005d3, 4), (stack, 0xfffffffffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x5cdf0c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x5cdf0c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x5cdf0c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x5cdf0c | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5cdf0c | 190 |
| expr_381 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5cdf0c | 191 |
| expr_383 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x5cdf0c | 192 |
| expr_385 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (ram, 0xe21728, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5cdf0c | 193 |
| expr_387 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_388 | StmtNode | call | 0x5cdf14 | 194 |
| expr_389 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x10000617, 8), (register, 0... | — | — |
| stmt_390 | StmtNode | assignment | 0x5cdf14 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5cdf14 | 196 |
| expr_393 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5cdf14 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5cdf14 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5cdf14 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5cdf14 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5cdf14 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x18f, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5cdf14 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x18f, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5cdf14 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x18f, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5cdf14 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x18f, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5cdf14 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x18f, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5cdf14 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x18f, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5cdf14 | 207 |
| expr_415 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x18f, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5cdf14 | 208 |
| expr_417 | ExprNode | (unique, 0x10000617, 8) (unique, 0x23700, 8) | — | — |
| stmt_418 | StmtNode | load | 0x5cdf24 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5cdf24 | 210 |
| expr_421 | ExprNode | (unique, 0x10000237, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5cdf24 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000237, 8), (const, 0x18, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5cdf28 | 212 |
| expr_425 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x5cdf28 | 213 |
| expr_427 | ExprNode | None (ram, 0x5cdf44, 1), (unique, 0x31400, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x5cdf28 | 214 |
| expr_429 | ExprNode | (unique, 0x100005db, 4) (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | call | 0x5cdf30 | 215 |
| expr_431 | ExprNode | None (ram, 0x325610, 8), (unique, 0x1000061f, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5cdf30 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x19f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5cdf30 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x19f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5cdf30 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x19f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5cdf30 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x100005db, 4), (const, 0x19f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5cdf30 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x19f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5cdf30 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x19f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5cdf30 | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5cdf30 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x19f, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5cdf30 | 224 |
| expr_449 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x19f, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x5cdf30 | 225 |
| expr_451 | ExprNode | (ram, 0xe21728, 4) (ram, 0xe21728, 4), (const, 0x19f, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5cdf30 | 226 |
| expr_453 | ExprNode | (unique, 0x1000061f, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_454 | StmtNode | load | 0x5cdf34 | 227 |
| expr_455 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5cdf34 | 228 |
| expr_457 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x5cdf34 | 229 |
| expr_459 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000247, 8), (const, 0x18, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5cdf38 | 230 |
| expr_461 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x5cdf38 | 231 |
| expr_463 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000257, 8), (const, 0x8, 8) | — | — |
| stmt_464 | StmtNode | call | 0x5cdf3c | 232 |
| expr_465 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x5cdf3c | 233 |
| expr_467 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1aa, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5cdf3c | 234 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5cdd60 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x5cdd9c | (unique, 0x31500, 1) = bool_and((unique, 0x1000010b, 1), (unique, 0x1000010c, 1)) | (unique, 0x31500, 1) | (unique, 0x1000010b, 1), (unique, 0x1000010c, 1) | inferred |
| 2 | 0x5cdd9c | if ((unique, 0x31500, 1)) goto (ram, 0x5cddb8, 1) |  | (ram, 0x5cddb8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x5cdd9c | (unique, 0x1000010b, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x1000010b, 1) | (ram, 0xcdc595, 1) | inferred |
| 4 | 0x5cdd9c | (unique, 0x1000010c, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x1000010c, 1) | (ram, 0xcdc594, 1) | inferred |
| 5 | 0x5cdda0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000450, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique... | inferred |
| 6 | 0x5cdda0 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (unique, 0x10000454, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (unique... | inferred |
| 7 | 0x5cdda0 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (unique, 0x10000455, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (unique... | inferred |
| 8 | 0x5cdda0 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (unique, 0x10000456, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4), (unique... | inferred |
| 9 | 0x5cddb4 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x5cddb4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 11 | 0x5cddb4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 12 | 0x5cddb4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 13 | 0x5cddb4 | (ram, 0xe21728, 4) = copy((ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4) | inferred |
| 14 | 0x5cddbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x5cddbc | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5cddbc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x18, 8) | inferred |
| 17 | 0x5cddcc | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5cddcc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000014f, 8), (const, 0x8, 8) | inferred |
| 19 | 0x5cddd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 20 | 0x5cddd8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5cdde0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x5cdde0 | (unique, 0x3b500, 8) = phi((unique, 0x100005b7, 8), (unique, 0x100005bf, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005b7, 8), (unique, 0x100005bf, 8) | inferred |
| 23 | 0x5cdde0 | (unique, 0x100005b7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005b7, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x5cdde0 | (unique, 0x100005bf, 8) = copy((unique, 0x100005df, 8)) | (unique, 0x100005bf, 8) | (unique, 0x100005df, 8) | inferred |
| 25 | 0x5cdde0 | (unique, 0x100005df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005df, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5cdde4 | (register, 0x100, 1) = float_less((ram, 0xe21728, 4), (const, 0x3f4ccccd, 4)) | (register, 0x100, 1) | (ram, 0xe21728, 4), (const, 0x3f4ccccd, 4) | inferred |
| 27 | 0x5cddec | (register, 0x4050, 8) = int_zext((register, 0x100, 1)) | (register, 0x4050, 8) | (register, 0x100, 1) | inferred |
| 28 | 0x5cddf0 | (unique, 0x1a5400, 8) = int_mult((register, 0x4050, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4050, 8), (const, 0x4, 8) | inferred |
| 29 | 0x5cddf0 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000011f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000011f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 30 | 0x5cddf0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100005e7, 8) | exact |
| 31 | 0x5cddf0 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0x85002c, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0x85002c, 8) | inferred |
| 32 | 0x5cddf0 | (unique, 0x100005e7, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100005e7, 8) | (unique, 0x1a5600, 8) | inferred |
| 33 | 0x5cde08 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (ram, 0xe21728, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (ram, 0xe21728, 4) | inferred |
| 34 | 0x5cde0c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000593, 8) | exact |
| 35 | 0x5cde0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 36 | 0x5cde0c | (unique, 0x10000167, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5cde0c | (unique, 0x1000016f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5cde0c | (unique, 0x1000046a, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5cde0c | (unique, 0x10000472, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5cde0c | (unique, 0x10000593, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5cde0c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000472, 8), (const, 0x4, 8) | inferred |
| 42 | 0x5cde1c | (register, 0x5060, 4) = copy((const, 0x3e4ccccd, 4)) | (register, 0x5060, 4) | (const, 0x3e4ccccd, 4) | inferred |
| 43 | 0x5cde24 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 44 | 0x5cde2c | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 45 | 0x5cde30 | (unique, 0x4fd00, 4) = int_mult((register, 0x4058, 4), (const, 0x400, 4)) | (unique, 0x4fd00, 4) | (register, 0x4058, 4), (const, 0x400, 4) | inferred |
| 46 | 0x5cde34 | (unique, 0x7d00, 4) = int_mult((ram, 0xcdc558, 4), (const, 0x10, 4)) | (unique, 0x7d00, 4) | (ram, 0xcdc558, 4), (const, 0x10, 4) | inferred |
| 47 | 0x5cde34 | (unique, 0x23d00, 4) = (unique, 0x4fd00, 4) + (unique, 0x7d00, 4) | (unique, 0x23d00, 4) | (unique, 0x4fd00, 4), (unique, 0x7d00, 4) | exact |
| 48 | 0x5cde38 | (unique, 0x81900, 4) = int_right((unique, 0x23d00, 4), (const, 0xb, 4)) | (unique, 0x81900, 4) | (unique, 0x23d00, 4), (const, 0xb, 4) | inferred |
| 49 | 0x5cde38 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1f, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1f, 4) | inferred |
| 50 | 0x5cde3c | if ((register, 0x100, 1)) goto (ram, 0x5cde40, 1) |  | (ram, 0x5cde40, 1), (register, 0x100, 1) | inferred |
| 51 | 0x5cde3c | (unique, 0x100005c7, 4) = copy((register, 0x5060, 4)) | (unique, 0x100005c7, 4) | (register, 0x5060, 4) | inferred |
| 52 | 0x5cde3c | (unique, 0x100005cb, 4) = copy((register, 0x5020, 4)) | (unique, 0x100005cb, 4) | (register, 0x5020, 4) | inferred |
| 53 | 0x5cde40 | (unique, 0x1a3700, 8) = int_zext((unique, 0x81f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x81f00, 4) | inferred |
| 54 | 0x5cde40 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 55 | 0x5cde40 | (register, 0x5000, 4) = phi((unique, 0x100005c7, 4), (unique, 0x100005cb, 4)) | (register, 0x5000, 4) | (unique, 0x100005c7, 4), (unique, 0x100005cb, 4) | inferred |
| 56 | 0x5cde40 | (unique, 0x10000127, 8) = ptrsub((const, 0x0, 8), (const, 0x985d18, 8)) | (unique, 0x10000127, 8) | (const, 0x0, 8), (const, 0x985d18, 8) | inferred |
| 57 | 0x5cde40 | (unique, 0x1a5600, 8) = ptradd((unique, 0x10000127, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x10000127, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 58 | 0x5cde44 | (unique, 0x50c00, 4) = int_right((unique, 0x23d00, 4), (const, 0xb, 4)) | (unique, 0x50c00, 4) | (unique, 0x23d00, 4), (const, 0xb, 4) | inferred |
| 59 | 0x5cde48 | (unique, 0x22f00, 4) = (unique, 0x50c00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | exact |
| 60 | 0x5cde4c | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0x1f, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0x1f, 4) | inferred |
| 61 | 0x5cde50 | (unique, 0x24300, 4) = int_and((unique, 0x23d00, 4), (const, 0x7f0, 4)) | (unique, 0x24300, 4) | (unique, 0x23d00, 4), (const, 0x7f0, 4) | inferred |
| 62 | 0x5cde54 | (unique, 0x1a3700, 8) = int_zext((unique, 0x24300, 4)) | (unique, 0x1a3700, 8) | (unique, 0x24300, 4) | inferred |
| 63 | 0x5cde54 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 64 | 0x5cde54 | (unique, 0x1000012f, 8) = ptrsub((const, 0x0, 8), (const, 0x985d18, 8)) | (unique, 0x1000012f, 8) | (const, 0x0, 8), (const, 0x985d18, 8) | inferred |
| 65 | 0x5cde54 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000012f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000012f, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 66 | 0x5cde58 | (register, 0x5060, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5060, 4) | (unique, 0x24300, 4) | inferred |
| 67 | 0x5cde5c | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x3a000000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3a000000, 4) | inferred |
| 68 | 0x5cde60 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 69 | 0x5cde60 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x190f00, 4) | inferred |
| 70 | 0x5cde64 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 71 | 0x5cde64 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x5cde68 | (register, 0x5120, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x5cde70 | (unique, 0x190f00, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x190f00, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 74 | 0x5cde70 | (register, 0x5000, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4), (unique, 0x190f00, 4) | inferred |
| 75 | 0x5cde74 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x5cde78 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x5cde78 | if ((unique, 0x31600, 1)) goto (ram, 0x5cde84, 1) |  | (ram, 0x5cde84, 1), (unique, 0x31600, 1) | inferred |
| 78 | 0x5cde7c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 79 | 0x5cde80 | branch((ram, 0x5cdebc, 1)) |  | (ram, 0x5cdebc, 1) | inferred |
| 80 | 0x5cde88 | (ram, 0x325610, 8)((unique, 0x100005ef, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005ef, 8) | inferred |
| 81 | 0x5cde88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x258, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x258, 4) | inferred |
| 82 | 0x5cde88 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x258, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x258, 4) | inferred |
| 83 | 0x5cde88 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x258, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x258, 4) | inferred |
| 84 | 0x5cde88 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x258, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x258, 4) | inferred |
| 85 | 0x5cde88 | (unique, 0x100005ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005ef, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 86 | 0x5cde8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x5cde8c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5cde8c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x18, 8) | inferred |
| 89 | 0x5cde94 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x5cde94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25d, 4) | inferred |
| 91 | 0x5cde94 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x25d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x25d, 4) | inferred |
| 92 | 0x5cde94 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x25d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x25d, 4) | inferred |
| 93 | 0x5cde94 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x25d, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x25d, 4) | inferred |
| 94 | 0x5cde98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x5cde98 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x5cde98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a7, 8), (const, 0x18, 8) | inferred |
| 97 | 0x5cde9c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 98 | 0x5cdea0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x5cdea0 | if ((unique, 0x31400, 1)) goto (ram, 0x5cdebc, 1) |  | (ram, 0x5cdebc, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x5cdea8 | (ram, 0x325610, 8)((unique, 0x100005f7, 8)) |  | (ram, 0x325610, 8), (unique, 0x100005f7, 8) | inferred |
| 101 | 0x5cdea8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26b, 4) | inferred |
| 102 | 0x5cdea8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x26b, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x26b, 4) | inferred |
| 103 | 0x5cdea8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x26b, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x26b, 4) | inferred |
| 104 | 0x5cdea8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x26b, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x26b, 4) | inferred |
| 105 | 0x5cdea8 | (unique, 0x100005f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100005f7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 106 | 0x5cdeac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x5cdeac | (unique, 0x100001bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x5cdeac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x18, 8) | inferred |
| 109 | 0x5cdeb4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 110 | 0x5cdeb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x270, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x270, 4) | inferred |
| 111 | 0x5cdeb4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x270, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x270, 4) | inferred |
| 112 | 0x5cdeb4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x270, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x270, 4) | inferred |
| 113 | 0x5cdeb4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x270, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x270, 4) | inferred |
| 114 | 0x5cdeb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x5cdeb8 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 116 | 0x5cdeb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 117 | 0x5cdebc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 118 | 0x5cdebc | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 119 | 0x5cdebc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 120 | 0x5cdebc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 121 | 0x5cdebc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 122 | 0x5cdebc | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 123 | 0x5cdebc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 124 | 0x5cdec4 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x100005ff, 8), (unique, 0x10000607, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x100005ff, 8), (unique, 0x10000607, 8) | inferred |
| 125 | 0x5cdec4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 126 | 0x5cdec4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 127 | 0x5cdec4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 128 | 0x5cdec4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x145, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x145, 4) | inferred |
| 129 | 0x5cdec4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x145, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x145, 4) | inferred |
| 130 | 0x5cdec4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x145, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x145, 4) | inferred |
| 131 | 0x5cdec4 | (unique, 0x100005ff, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100005ff, 8) | (register, 0x40a8, 8) | inferred |
| 132 | 0x5cdec4 | (unique, 0x10000607, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000607, 8) | (unique, 0x23700, 8) | inferred |
| 133 | 0x5cdec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 134 | 0x5cded0 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x5cded4 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 136 | 0x5cded4 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x155, 4) | inferred |
| 137 | 0x5cded4 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x155, 4) | inferred |
| 138 | 0x5cded4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x155, 4) | inferred |
| 139 | 0x5cded4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 140 | 0x5cded4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x155, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x155, 4) | inferred |
| 141 | 0x5cded4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x155, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x155, 4) | inferred |
| 142 | 0x5cded4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x155, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x155, 4) | inferred |
| 143 | 0x5cdee0 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 144 | 0x5cdee4 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 145 | 0x5cdeec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x5cdeec | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5cdeec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ef, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ef, 8), (const, 0x18, 8) | inferred |
| 148 | 0x5cdef0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5cdef0 | if ((unique, 0x31400, 1)) goto (ram, 0x5cdf0c, 1) |  | (ram, 0x5cdf0c, 1), (unique, 0x31400, 1) | inferred |
| 150 | 0x5cdef0 | (unique, 0x100005d3, 4) = copy((register, 0x5100, 4)) | (unique, 0x100005d3, 4) | (register, 0x5100, 4) | inferred |
| 151 | 0x5cdef8 | (ram, 0x325610, 8)((unique, 0x1000060f, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000060f, 8) | inferred |
| 152 | 0x5cdef8 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0x178, 4) | inferred |
| 153 | 0x5cdef8 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0x178, 4) | inferred |
| 154 | 0x5cdef8 | (stack, 0xffffffffffffffa8, 4) = indirect((unique, 0x100005d3, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100005d3, 4), (const, 0x178, 4) | inferred |
| 155 | 0x5cdef8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x178, 4) | inferred |
| 156 | 0x5cdef8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x178, 4) | inferred |
| 157 | 0x5cdef8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x178, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x178, 4) | inferred |
| 158 | 0x5cdef8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 159 | 0x5cdef8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x178, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x178, 4) | inferred |
| 160 | 0x5cdef8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x178, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x178, 4) | inferred |
| 161 | 0x5cdef8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x178, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x178, 4) | inferred |
| 162 | 0x5cdef8 | (unique, 0x1000060f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000060f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 163 | 0x5cdefc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x5cdefc | (unique, 0x100001ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x5cdefc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ff, 8), (const, 0x18, 8) | inferred |
| 166 | 0x5cdf00 | (unique, 0x1000020f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 167 | 0x5cdf00 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000020f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020f, 8), (const, 0x8, 8) | inferred |
| 168 | 0x5cdf04 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 169 | 0x5cdf04 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x183, 4) | inferred |
| 170 | 0x5cdf04 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x183, 4) | inferred |
| 171 | 0x5cdf04 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x183, 4) | inferred |
| 172 | 0x5cdf04 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x183, 4) | inferred |
| 173 | 0x5cdf04 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x183, 4) | inferred |
| 174 | 0x5cdf04 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x183, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x183, 4) | inferred |
| 175 | 0x5cdf04 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x183, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x183, 4) | inferred |
| 176 | 0x5cdf04 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x183, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x183, 4) | inferred |
| 177 | 0x5cdf04 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x183, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x183, 4) | inferred |
| 178 | 0x5cdf04 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x183, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x183, 4) | inferred |
| 179 | 0x5cdf08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x5cdf08 | (unique, 0x1000021f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x5cdf08 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021f, 8), (const, 0x18, 8) | inferred |
| 182 | 0x5cdf0c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 183 | 0x5cdf0c | (stack, 0xffffffffffffffa0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 184 | 0x5cdf0c | (stack, 0xffffffffffffffa4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 185 | 0x5cdf0c | (stack, 0xffffffffffffffa8, 4) = phi((unique, 0x100005d3, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (unique, 0x100005d3, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 186 | 0x5cdf0c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 187 | 0x5cdf0c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 188 | 0x5cdf0c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 189 | 0x5cdf0c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 190 | 0x5cdf0c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 191 | 0x5cdf0c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 192 | 0x5cdf0c | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 193 | 0x5cdf0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 194 | 0x5cdf14 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x10000617, 8), (register, 0x8, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x10000617, 8), (register, 0x8, 8) | inferred |
| 195 | 0x5cdf14 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 196 | 0x5cdf14 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 197 | 0x5cdf14 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 198 | 0x5cdf14 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x18f, 4) | inferred |
| 199 | 0x5cdf14 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x18f, 4) | inferred |
| 200 | 0x5cdf14 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x18f, 4) | inferred |
| 201 | 0x5cdf14 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x18f, 4) | inferred |
| 202 | 0x5cdf14 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x18f, 4) | inferred |
| 203 | 0x5cdf14 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x18f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x18f, 4) | inferred |
| 204 | 0x5cdf14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 205 | 0x5cdf14 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x18f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x18f, 4) | inferred |
| 206 | 0x5cdf14 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x18f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x18f, 4) | inferred |
| 207 | 0x5cdf14 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x18f, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x18f, 4) | inferred |
| 208 | 0x5cdf14 | (unique, 0x10000617, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000617, 8) | (unique, 0x23700, 8) | inferred |
| 209 | 0x5cdf24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 210 | 0x5cdf24 | (unique, 0x10000237, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5cdf24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000237, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000237, 8), (const, 0x18, 8) | inferred |
| 212 | 0x5cdf28 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5cdf28 | if ((unique, 0x31400, 1)) goto (ram, 0x5cdf44, 1) |  | (ram, 0x5cdf44, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x5cdf28 | (unique, 0x100005db, 4) = copy((register, 0x5000, 4)) | (unique, 0x100005db, 4) | (register, 0x5000, 4) | inferred |
| 215 | 0x5cdf30 | (ram, 0x325610, 8)((unique, 0x1000061f, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000061f, 8) | inferred |
| 216 | 0x5cdf30 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x19f, 4) | inferred |
| 217 | 0x5cdf30 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x19f, 4) | inferred |
| 218 | 0x5cdf30 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x19f, 4) | inferred |
| 219 | 0x5cdf30 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x100005db, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100005db, 4), (const, 0x19f, 4) | inferred |
| 220 | 0x5cdf30 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x19f, 4) | inferred |
| 221 | 0x5cdf30 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x19f, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x19f, 4) | inferred |
| 222 | 0x5cdf30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 223 | 0x5cdf30 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x19f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x19f, 4) | inferred |
| 224 | 0x5cdf30 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x19f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x19f, 4) | inferred |
| 225 | 0x5cdf30 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x19f, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x19f, 4) | inferred |
| 226 | 0x5cdf30 | (unique, 0x1000061f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000061f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 227 | 0x5cdf34 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 228 | 0x5cdf34 | (unique, 0x10000247, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5cdf34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000247, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000247, 8), (const, 0x18, 8) | inferred |
| 230 | 0x5cdf38 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x5cdf38 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000257, 8), (const, 0x8, 8) | inferred |
| 232 | 0x5cdf3c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 233 | 0x5cdf3c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1aa, 4) | inferred |
| 234 | 0x5cdf3c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1aa, 4) | inferred |
| 235 | 0x5cdf3c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1aa, 4) | inferred |
| 236 | 0x5cdf3c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1aa, 4) | inferred |
| 237 | 0x5cdf3c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1aa, 4) | inferred |
| 238 | 0x5cdf3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1aa, 4) | inferred |
| 239 | 0x5cdf3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 240 | 0x5cdf3c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1aa, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1aa, 4) | inferred |
| 241 | 0x5cdf3c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1aa, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1aa, 4) | inferred |
| 242 | 0x5cdf3c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1aa, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1aa, 4) | inferred |
| 243 | 0x5cdf40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x5cdf40 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5cdf40 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000267, 8), (const, 0x18, 8) | inferred |
| 246 | 0x5cdf44 | *((unique, 0x10000277, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (register, 0x5000, 4) | exact |
| 247 | 0x5cdf44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 248 | 0x5cdf44 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 249 | 0x5cdf44 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 250 | 0x5cdf44 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 251 | 0x5cdf44 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x100005db, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x100005db, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 252 | 0x5cdf44 | (stack, 0xffffffffffffffb4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 253 | 0x5cdf44 | (stack, 0xffffffffffffffb8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 254 | 0x5cdf44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ae, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ae, 4) | inferred |
| 255 | 0x5cdf44 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 256 | 0x5cdf44 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1ae, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1ae, 4) | inferred |
| 257 | 0x5cdf44 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 258 | 0x5cdf44 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1ae, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1ae, 4) | inferred |
| 259 | 0x5cdf44 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 260 | 0x5cdf44 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1ae, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1ae, 4) | inferred |
| 261 | 0x5cdf44 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 262 | 0x5cdf44 | (unique, 0x10000277, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x5cdf44 | (unique, 0x100005af, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (unique, 0x100005af, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 264 | 0x5cdf48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x5cdf48 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x5cdf48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000027f, 8), (const, 0x18, 8) | inferred |
| 267 | 0x5cdf50 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 268 | 0x5cdf50 | if ((unique, 0x31400, 1)) goto (ram, 0x5cdf6c, 1) |  | (ram, 0x5cdf6c, 1), (unique, 0x31400, 1) | inferred |
| 269 | 0x5cdf58 | (ram, 0x325610, 8)((unique, 0x10000627, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000627, 8) | inferred |
| 270 | 0x5cdf58 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1b8, 4) | inferred |
| 271 | 0x5cdf58 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1b8, 4) | inferred |
| 272 | 0x5cdf58 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1b8, 4) | inferred |
| 273 | 0x5cdf58 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1b8, 4) | inferred |
| 274 | 0x5cdf58 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1b8, 4) | inferred |
| 275 | 0x5cdf58 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1b8, 4) | inferred |
| 276 | 0x5cdf58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b8, 4) | inferred |
| 277 | 0x5cdf58 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1b8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1b8, 4) | inferred |
| 278 | 0x5cdf58 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1b8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1b8, 4) | inferred |
| 279 | 0x5cdf58 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1b8, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1b8, 4) | inferred |
| 280 | 0x5cdf58 | (unique, 0x10000627, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000627, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 281 | 0x5cdf5c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 282 | 0x5cdf5c | (unique, 0x1000028f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x5cdf5c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028f, 8), (const, 0x18, 8) | inferred |
| 284 | 0x5cdf60 | (unique, 0x1000029f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 285 | 0x5cdf60 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8) | inferred |
| 286 | 0x5cdf64 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 287 | 0x5cdf64 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c3, 4) | inferred |
| 288 | 0x5cdf64 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c3, 4) | inferred |
| 289 | 0x5cdf64 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c3, 4) | inferred |
| 290 | 0x5cdf64 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1c3, 4) | inferred |
| 291 | 0x5cdf64 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1c3, 4) | inferred |
| 292 | 0x5cdf64 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c3, 4) | inferred |
| 293 | 0x5cdf64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 294 | 0x5cdf64 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1c3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1c3, 4) | inferred |
| 295 | 0x5cdf64 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1c3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1c3, 4) | inferred |
| 296 | 0x5cdf64 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1c3, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1c3, 4) | inferred |
| 297 | 0x5cdf68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 298 | 0x5cdf68 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5cdf68 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002af, 8), (const, 0x18, 8) | inferred |
| 300 | 0x5cdf6c | *((unique, 0xc000, 8)) = (unique, 0x100005af, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005af, 4) | exact |
| 301 | 0x5cdf6c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 302 | 0x5cdf6c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 303 | 0x5cdf6c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 304 | 0x5cdf6c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 305 | 0x5cdf6c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 306 | 0x5cdf6c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 307 | 0x5cdf6c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 308 | 0x5cdf6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c7, 4) | inferred |
| 309 | 0x5cdf6c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 310 | 0x5cdf6c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1c7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1c7, 4) | inferred |
| 311 | 0x5cdf6c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 312 | 0x5cdf6c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1c7, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1c7, 4) | inferred |
| 313 | 0x5cdf6c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 314 | 0x5cdf6c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1c7, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1c7, 4) | inferred |
| 315 | 0x5cdf6c | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 316 | 0x5cdf6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 317 | 0x5cdf6c | (unique, 0x100005b3, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x100005b3, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 318 | 0x5cdf70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x5cdf70 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x5cdf70 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c7, 8), (const, 0x18, 8) | inferred |
| 321 | 0x5cdf78 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 322 | 0x5cdf78 | if ((unique, 0x31400, 1)) goto (ram, 0x5cdf94, 1) |  | (ram, 0x5cdf94, 1), (unique, 0x31400, 1) | inferred |
| 323 | 0x5cdf80 | (ram, 0x325610, 8)((unique, 0x1000062f, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000062f, 8) | inferred |
| 324 | 0x5cdf80 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1d1, 4) | inferred |
| 325 | 0x5cdf80 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1d1, 4) | inferred |
| 326 | 0x5cdf80 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d1, 4) | inferred |
| 327 | 0x5cdf80 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d1, 4) | inferred |
| 328 | 0x5cdf80 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1d1, 4) | inferred |
| 329 | 0x5cdf80 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d1, 4) | inferred |
| 330 | 0x5cdf80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 331 | 0x5cdf80 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1d1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1d1, 4) | inferred |
| 332 | 0x5cdf80 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1d1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1d1, 4) | inferred |
| 333 | 0x5cdf80 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1d1, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1d1, 4) | inferred |
| 334 | 0x5cdf80 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 335 | 0x5cdf84 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x5cdf84 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x5cdf84 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d7, 8), (const, 0x18, 8) | inferred |
| 338 | 0x5cdf88 | (unique, 0x100002e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x5cdf88 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e7, 8), (const, 0x8, 8) | inferred |
| 340 | 0x5cdf8c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 341 | 0x5cdf8c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1dc, 4) | inferred |
| 342 | 0x5cdf8c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1dc, 4) | inferred |
| 343 | 0x5cdf8c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1dc, 4) | inferred |
| 344 | 0x5cdf8c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1dc, 4) | inferred |
| 345 | 0x5cdf8c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1dc, 4) | inferred |
| 346 | 0x5cdf8c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1dc, 4) | inferred |
| 347 | 0x5cdf8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 348 | 0x5cdf8c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1dc, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1dc, 4) | inferred |
| 349 | 0x5cdf8c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1dc, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1dc, 4) | inferred |
| 350 | 0x5cdf8c | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1dc, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1dc, 4) | inferred |
| 351 | 0x5cdf90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x5cdf90 | (unique, 0x100002f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x5cdf90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f7, 8), (const, 0x18, 8) | inferred |
| 354 | 0x5cdf94 | *((unique, 0xc000, 8)) = (unique, 0x100005b3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005b3, 4) | exact |
| 355 | 0x5cdf94 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 356 | 0x5cdf94 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 357 | 0x5cdf94 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 358 | 0x5cdf94 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 359 | 0x5cdf94 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 360 | 0x5cdf94 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 361 | 0x5cdf94 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 362 | 0x5cdf94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e0, 4) | inferred |
| 363 | 0x5cdf94 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 364 | 0x5cdf94 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1e0, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1e0, 4) | inferred |
| 365 | 0x5cdf94 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 366 | 0x5cdf94 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1e0, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1e0, 4) | inferred |
| 367 | 0x5cdf94 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 368 | 0x5cdf94 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1e0, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1e0, 4) | inferred |
| 369 | 0x5cdf94 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 370 | 0x5cdf94 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 371 | 0x5cdf94 | (unique, 0x100005a3, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (unique, 0x100005a3, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 372 | 0x5cdf98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x5cdf98 | (unique, 0x1000030f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5cdf98 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030f, 8), (const, 0x18, 8) | inferred |
| 375 | 0x5cdfa0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5cdfa0 | if ((unique, 0x31400, 1)) goto (ram, 0x5cdfbc, 1) |  | (ram, 0x5cdfbc, 1), (unique, 0x31400, 1) | inferred |
| 377 | 0x5cdfa8 | (ram, 0x325610, 8)((unique, 0x10000637, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000637, 8) | inferred |
| 378 | 0x5cdfa8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ea, 4) | inferred |
| 379 | 0x5cdfa8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ea, 4) | inferred |
| 380 | 0x5cdfa8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ea, 4) | inferred |
| 381 | 0x5cdfa8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1ea, 4) | inferred |
| 382 | 0x5cdfa8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1ea, 4) | inferred |
| 383 | 0x5cdfa8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1ea, 4) | inferred |
| 384 | 0x5cdfa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1ea, 4) | inferred |
| 385 | 0x5cdfa8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1ea, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1ea, 4) | inferred |
| 386 | 0x5cdfa8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1ea, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1ea, 4) | inferred |
| 387 | 0x5cdfa8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1ea, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1ea, 4) | inferred |
| 388 | 0x5cdfa8 | (unique, 0x10000637, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000637, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 389 | 0x5cdfac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x5cdfac | (unique, 0x1000031f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5cdfac | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031f, 8), (const, 0x18, 8) | inferred |
| 392 | 0x5cdfb0 | (unique, 0x1000032f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x5cdfb0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 394 | 0x5cdfb4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 395 | 0x5cdfb4 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f5, 4) | inferred |
| 396 | 0x5cdfb4 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f5, 4) | inferred |
| 397 | 0x5cdfb4 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f5, 4) | inferred |
| 398 | 0x5cdfb4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1f5, 4) | inferred |
| 399 | 0x5cdfb4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1f5, 4) | inferred |
| 400 | 0x5cdfb4 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1f5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1f5, 4) | inferred |
| 401 | 0x5cdfb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f5, 4) | inferred |
| 402 | 0x5cdfb4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1f5, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1f5, 4) | inferred |
| 403 | 0x5cdfb4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1f5, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1f5, 4) | inferred |
| 404 | 0x5cdfb4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1f5, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1f5, 4) | inferred |
| 405 | 0x5cdfb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x5cdfb8 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 407 | 0x5cdfb8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033f, 8), (const, 0x18, 8) | inferred |
| 408 | 0x5cdfbc | *((unique, 0xc000, 8)) = (unique, 0x100005a3, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005a3, 4) | exact |
| 409 | 0x5cdfbc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 410 | 0x5cdfbc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 411 | 0x5cdfbc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 412 | 0x5cdfbc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 413 | 0x5cdfbc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 414 | 0x5cdfbc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 415 | 0x5cdfbc | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 416 | 0x5cdfbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f9, 4) | inferred |
| 417 | 0x5cdfbc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 418 | 0x5cdfbc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1f9, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1f9, 4) | inferred |
| 419 | 0x5cdfbc | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 420 | 0x5cdfbc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1f9, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1f9, 4) | inferred |
| 421 | 0x5cdfbc | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 422 | 0x5cdfbc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x1f9, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x1f9, 4) | inferred |
| 423 | 0x5cdfbc | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 424 | 0x5cdfbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 425 | 0x5cdfbc | (unique, 0x100005a7, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (unique, 0x100005a7, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 426 | 0x5cdfc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x5cdfc0 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x5cdfc0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000357, 8), (const, 0x18, 8) | inferred |
| 429 | 0x5cdfc8 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 430 | 0x5cdfc8 | if ((unique, 0x31400, 1)) goto (ram, 0x5cdfe4, 1) |  | (ram, 0x5cdfe4, 1), (unique, 0x31400, 1) | inferred |
| 431 | 0x5cdfd0 | (ram, 0x325610, 8)((unique, 0x1000063f, 8)) |  | (ram, 0x325610, 8), (unique, 0x1000063f, 8) | inferred |
| 432 | 0x5cdfd0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x203, 4) | inferred |
| 433 | 0x5cdfd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x203, 4) | inferred |
| 434 | 0x5cdfd0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x203, 4) | inferred |
| 435 | 0x5cdfd0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x203, 4) | inferred |
| 436 | 0x5cdfd0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x203, 4) | inferred |
| 437 | 0x5cdfd0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x203, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x203, 4) | inferred |
| 438 | 0x5cdfd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 439 | 0x5cdfd0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x203, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x203, 4) | inferred |
| 440 | 0x5cdfd0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x203, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x203, 4) | inferred |
| 441 | 0x5cdfd0 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x203, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x203, 4) | inferred |
| 442 | 0x5cdfd0 | (unique, 0x1000063f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000063f, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 443 | 0x5cdfd4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 444 | 0x5cdfd4 | (unique, 0x10000367, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x5cdfd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000367, 8), (const, 0x18, 8) | inferred |
| 446 | 0x5cdfd8 | (unique, 0x10000377, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 447 | 0x5cdfd8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000377, 8), (const, 0x8, 8) | inferred |
| 448 | 0x5cdfdc | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 449 | 0x5cdfdc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x20e, 4) | inferred |
| 450 | 0x5cdfdc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x20e, 4) | inferred |
| 451 | 0x5cdfdc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x20e, 4) | inferred |
| 452 | 0x5cdfdc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x20e, 4) | inferred |
| 453 | 0x5cdfdc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x20e, 4) | inferred |
| 454 | 0x5cdfdc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x20e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x20e, 4) | inferred |
| 455 | 0x5cdfdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 456 | 0x5cdfdc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x20e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x20e, 4) | inferred |
| 457 | 0x5cdfdc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x20e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x20e, 4) | inferred |
| 458 | 0x5cdfdc | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x20e, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x20e, 4) | inferred |
| 459 | 0x5cdfe0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x5cdfe0 | (unique, 0x10000387, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 461 | 0x5cdfe0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000387, 8), (const, 0x18, 8) | inferred |
| 462 | 0x5cdfe4 | *((unique, 0xc000, 8)) = (unique, 0x100005a7, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005a7, 4) | exact |
| 463 | 0x5cdfe4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 464 | 0x5cdfe4 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 465 | 0x5cdfe4 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 466 | 0x5cdfe4 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 467 | 0x5cdfe4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 468 | 0x5cdfe4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 469 | 0x5cdfe4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 470 | 0x5cdfe4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x212, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x212, 4) | inferred |
| 471 | 0x5cdfe4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 472 | 0x5cdfe4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x212, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x212, 4) | inferred |
| 473 | 0x5cdfe4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 474 | 0x5cdfe4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x212, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x212, 4) | inferred |
| 475 | 0x5cdfe4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 476 | 0x5cdfe4 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x212, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x212, 4) | inferred |
| 477 | 0x5cdfe4 | (ram, 0xe21728, 4) = phi((ram, 0xe21728, 4), (ram, 0xe21728, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (ram, 0xe21728, 4) | inferred |
| 478 | 0x5cdfe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x24, 8) | inferred |
| 479 | 0x5cdfe4 | (unique, 0x100005ab, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (unique, 0x100005ab, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 480 | 0x5cdfe8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x5cdfe8 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x5cdfe8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039f, 8), (const, 0x18, 8) | inferred |
| 483 | 0x5cdff0 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 484 | 0x5cdff0 | if ((unique, 0x31400, 1)) goto (ram, 0x5ce00c, 1) |  | (ram, 0x5ce00c, 1), (unique, 0x31400, 1) | inferred |
| 485 | 0x5cdff8 | (ram, 0x325610, 8)((unique, 0x10000647, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000647, 8) | inferred |
| 486 | 0x5cdff8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x21c, 4) | inferred |
| 487 | 0x5cdff8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x21c, 4) | inferred |
| 488 | 0x5cdff8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x21c, 4) | inferred |
| 489 | 0x5cdff8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x21c, 4) | inferred |
| 490 | 0x5cdff8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x21c, 4) | inferred |
| 491 | 0x5cdff8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x21c, 4) | inferred |
| 492 | 0x5cdff8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21c, 4) | inferred |
| 493 | 0x5cdff8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x21c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x21c, 4) | inferred |
| 494 | 0x5cdff8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x21c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x21c, 4) | inferred |
| 495 | 0x5cdff8 | (ram, 0xe21728, 4) = indirect((ram, 0xe21728, 4), (const, 0x21c, 4)) | (ram, 0xe21728, 4) | (ram, 0xe21728, 4), (const, 0x21c, 4) | inferred |
| 496 | 0x5cdff8 | (unique, 0x10000647, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000647, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 497 | 0x5cdffc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x5cdffc | (unique, 0x100003af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 499 | 0x5cdffc | (unique, 0xc200, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003af, 8), (const, 0x18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdd60\n0x5cdd9c"]
    BB1["Block 1\n0x5cddb8\n0x5cdde0"]
    BB2["Block 2\n0x5cdde0\n0x5cdde0"]
    BB3["Block 3\n0x5cdde0\n0x5cde3c"]
    BB4["Block 4\n0x5cde3c\n0x5cde3c"]
    BB5["Block 5\n0x5cde40\n0x5cde78"]
    BB6["Block 6\n0x5cde84\n0x5cdea0"]
    BB7["Block 7\n0x5cdea4\n0x5cdeb8"]
    BB8["Block 8\n0x5cde7c\n0x5cde80"]
    BB9["Block 9\n0x5cdebc\n0x5cdef0"]
    BB10["Block 10\n0x5cdef4\n0x5cdf08"]
    BB11["Block 11\n0x5cdf0c\n0x5cdf28"]
    BB12["Block 12\n0x5cdf2c\n0x5cdf40"]
    BB13["Block 13\n0x5cdf44\n0x5cdf50"]
    BB14["Block 14\n0x5cdf54\n0x5cdf68"]
    BB15["Block 15\n0x5cdf6c\n0x5cdf78"]
    BB16["Block 16\n0x5cdf7c\n0x5cdf90"]
    BB17["Block 17\n0x5cdf94\n0x5cdfa0"]
    BB18["Block 18\n0x5cdfa4\n0x5cdfb8"]
    BB19["Block 19\n0x5cdfbc\n0x5cdfc8"]
    BB20["Block 20\n0x5cdfcc\n0x5cdfe0"]
    BB21["Block 21\n0x5cdfe4\n0x5cdff0"]
    BB22["Block 22\n0x5cdff4\n0x5ce008"]
    BB23["Block 23\n0x5ce00c\n0x5ce014"]
    BB24["Block 24\n0x5ce018\n0x5ce024"]
    BB25["Block 25\n0x5ce038\n0x5ce044"]
    BB26["Block 26\n0x5ce028\n0x5ce030"]
    BB27["Block 27\n0x5ce044\n0x5ce044"]
    BB28["Block 28\n0x5ce048\n0x5ce050"]
    BB29["Block 29\n0x5cdda0\n0x5cddb4"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cdd60 | 0x5cdd9c | 0 | 2 |
| 1 | 0x5cddb8 | 0x5cdde0 | 1 | 2 |
| 2 | 0x5cdde0 | 0x5cdde0 | 1 | 1 |
| 3 | 0x5cdde0 | 0x5cde3c | 2 | 2 |
| 4 | 0x5cde3c | 0x5cde3c | 1 | 1 |
| 5 | 0x5cde40 | 0x5cde78 | 2 | 2 |
| 6 | 0x5cde84 | 0x5cdea0 | 1 | 2 |
| 7 | 0x5cdea4 | 0x5cdeb8 | 1 | 1 |
| 8 | 0x5cde7c | 0x5cde80 | 1 | 1 |
| 9 | 0x5cdebc | 0x5cdef0 | 3 | 2 |
| 10 | 0x5cdef4 | 0x5cdf08 | 1 | 1 |
| 11 | 0x5cdf0c | 0x5cdf28 | 2 | 2 |
| 12 | 0x5cdf2c | 0x5cdf40 | 1 | 1 |
| 13 | 0x5cdf44 | 0x5cdf50 | 2 | 2 |
| 14 | 0x5cdf54 | 0x5cdf68 | 1 | 1 |
| 15 | 0x5cdf6c | 0x5cdf78 | 2 | 2 |
| 16 | 0x5cdf7c | 0x5cdf90 | 1 | 1 |
| 17 | 0x5cdf94 | 0x5cdfa0 | 2 | 2 |
| 18 | 0x5cdfa4 | 0x5cdfb8 | 1 | 1 |
| 19 | 0x5cdfbc | 0x5cdfc8 | 2 | 2 |
| 20 | 0x5cdfcc | 0x5cdfe0 | 1 | 1 |
| 21 | 0x5cdfe4 | 0x5cdff0 | 2 | 2 |
| 22 | 0x5cdff4 | 0x5ce008 | 1 | 1 |
| 23 | 0x5ce00c | 0x5ce014 | 2 | 2 |
| 24 | 0x5ce018 | 0x5ce024 | 1 | 2 |
| 25 | 0x5ce038 | 0x5ce044 | 1 | 1 |
| 26 | 0x5ce028 | 0x5ce030 | 1 | 1 |
| 27 | 0x5ce044 | 0x5ce044 | 2 | 2 |
| 28 | 0x5ce048 | 0x5ce050 | 1 | 1 |
| 29 | 0x5cdda0 | 0x5cddb4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5cdd60\n0x5cdd9f"]
    BB1["Block 1\n0x5cdda0\n0x5cddb7"]
    BB2["Block 2\n0x5cddb8\n0x5cde7b"]
    BB3["Block 3\n0x5cde7c\n0x5cde83"]
    BB4["Block 4\n0x5cde84\n0x5cdea3"]
    BB5["Block 5\n0x5cdea4\n0x5cdebb"]
    BB6["Block 6\n0x5cdebc\n0x5cdef3"]
    BB7["Block 7\n0x5cdef4\n0x5cdf0b"]
    BB8["Block 8\n0x5cdf0c\n0x5cdf2b"]
    BB9["Block 9\n0x5cdf2c\n0x5cdf43"]
    BB10["Block 10\n0x5cdf44\n0x5cdf53"]
    BB11["Block 11\n0x5cdf54\n0x5cdf6b"]
    BB12["Block 12\n0x5cdf6c\n0x5cdf7b"]
    BB13["Block 13\n0x5cdf7c\n0x5cdf93"]
    BB14["Block 14\n0x5cdf94\n0x5cdfa3"]
    BB15["Block 15\n0x5cdfa4\n0x5cdfbb"]
    BB16["Block 16\n0x5cdfbc\n0x5cdfcb"]
    BB17["Block 17\n0x5cdfcc\n0x5cdfe3"]
    BB18["Block 18\n0x5cdfe4\n0x5cdff3"]
    BB19["Block 19\n0x5cdff4\n0x5ce00b"]
    BB20["Block 20\n0x5ce00c\n0x5ce017"]
    BB21["Block 21\n0x5ce018\n0x5ce027"]
    BB22["Block 22\n0x5ce028\n0x5ce033"]
    BB23["Block 23\n0x5ce034\n0x5ce037"]
    BB24["Block 24\n0x5ce038\n0x5ce047"]
    BB25["Block 25\n0x5ce048\n0x5ce053"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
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
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB1
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB1
    BB24 -->|"CONDITIONAL JUMP"| BB1
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5cdd60 | 0x5cdd9f | 16 |
| 1 | 0x5cdda0 | 0x5cddb7 | 6 |
| 2 | 0x5cddb8 | 0x5cde7b | 49 |
| 3 | 0x5cde7c | 0x5cde83 | 2 |
| 4 | 0x5cde84 | 0x5cdea3 | 8 |
| 5 | 0x5cdea4 | 0x5cdebb | 6 |
| 6 | 0x5cdebc | 0x5cdef3 | 14 |
| 7 | 0x5cdef4 | 0x5cdf0b | 6 |
| 8 | 0x5cdf0c | 0x5cdf2b | 8 |
| 9 | 0x5cdf2c | 0x5cdf43 | 6 |
| 10 | 0x5cdf44 | 0x5cdf53 | 4 |
| 11 | 0x5cdf54 | 0x5cdf6b | 6 |
| 12 | 0x5cdf6c | 0x5cdf7b | 4 |
| 13 | 0x5cdf7c | 0x5cdf93 | 6 |
| 14 | 0x5cdf94 | 0x5cdfa3 | 4 |
| 15 | 0x5cdfa4 | 0x5cdfbb | 6 |
| 16 | 0x5cdfbc | 0x5cdfcb | 4 |
| 17 | 0x5cdfcc | 0x5cdfe3 | 6 |
| 18 | 0x5cdfe4 | 0x5cdff3 | 4 |
| 19 | 0x5cdff4 | 0x5ce00b | 6 |
| 20 | 0x5ce00c | 0x5ce017 | 3 |
| 21 | 0x5ce018 | 0x5ce027 | 4 |
| 22 | 0x5ce028 | 0x5ce033 | 3 |
| 23 | 0x5ce034 | 0x5ce037 | 1 |
| 24 | 0x5ce038 | 0x5ce047 | 4 |
| 25 | 0x5ce048 | 0x5ce053 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 5 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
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
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |

## Call Graph

```mermaid
flowchart LR
    ModifyMatrixForBannerInWind["ModifyMatrixForBannerInWind"]
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    ModifyMatrixForBannerInWind -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ModifyMatrixForBannerInWind -->|"call"| Normalise_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    CrossProduct_callee["CrossProduct"]
    ModifyMatrixForBannerInWind -->|"call"| CrossProduct_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    ModifyMatrixForBannerInWind -->|"call"| UpdateRwMatrix_callee
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    ModifyMatrixForBannerInWind -->|"call"| RwFrameUpdateObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cde88` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cde94` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cdea8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cdeb4` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x5cdec4` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5cded4` | No | Yes | Normalise |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cdef8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cdf04` | No | Yes | UpdateMatrix |
| `CrossProduct` | `—` | `0x31aad0` | `0x5cdf14` | No | Yes | CrossProduct |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cdf30` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cdf3c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cdf58` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cdf64` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cdf80` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cdf8c` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cdfa8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cdfb4` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cdfd0` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5cdfdc` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5cdff8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5ce004` | No | Yes | UpdateMatrix |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x5ce028` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x5ce03c` | No | Yes | UpdateRwMatrix |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x5ce04c` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878398` | — | — | INDIRECTION | No | Yes |
| `0x8cef50` | — | — | DATA | No | Yes |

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
