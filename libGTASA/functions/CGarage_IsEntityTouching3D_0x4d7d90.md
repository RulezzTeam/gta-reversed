# Function: `IsEntityTouching3D`

> **Qualified Name:** `CGarage::IsEntityTouching3D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7d90` |
| **Signature** | `bool IsEntityTouching3D(CGarage * this, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 113 |
| **Body Range** | `0x4d7d90` .. `0x4d7f53` |

## Function Metadata

**Comment:**

garages.cpp:2902
DWARF DIE: 587e75
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsEntityTouching3D(CGarage * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7d90
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsEntityTouching3D(CGarage * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CGarage * | CGarage
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2902
   DWARF DIE: 587e75
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsEntityTouching3D(CGarage * this, CEntity * pEntity) */

bool __thiscall CGarage::IsEntityTouching3D(CGarage *this,CEntity *pEntity)

{
  CSimpleTransform *pCVar1;
  CColModel *pCVar2;
  CMatrix *pCVar3;
  CCollisionData *pCVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  
                    /* Unresolved local var: float Radius@[???]
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: Int32 ColSphere@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector Center@[???] */
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (pEntity->super_CPlaceable).m_pMat;
  pCVar1 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  fVar7 = (CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->m_pColModel->super_CBoundingBox).
          m_sphereBound.m_fRadius;
  fVar8 = (pCVar1->m_translate).super_RwV3d.x;
  if ((((this->MinX - fVar7 <= fVar8) && (fVar8 <= fVar7 + this->MaxX)) &&
      (fVar8 = (pCVar1->m_translate).super_RwV3d.y, this->MinY - fVar7 <= fVar8)) &&
     (((fVar8 <= fVar7 + this->MaxY &&
       (fVar8 = (pCVar1->m_translate).super_RwV3d.z, this->BaseZ - fVar7 <= fVar8)) &&
      (fVar8 <= fVar7 + this->CeilingZ)))) {
    pCVar2 = CEntity::GetColModel(pEntity);
    pCVar4 = pCVar2->m_pColData;
    if (0 < pCVar4->m_nNoOfSpheres) {
      lVar5 = 0;
      lVar6 = 0;
      do {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar3 = (pEntity->super_CPlaceable).m_pMat;
        if (pCVar3 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
          pCVar3 = (pEntity->super_CPlaceable).m_pMat;
        }
        CVar11 = operator*(pCVar3,(CVector *)
                                  ((long)&(pCVar4->m_pSphereArray->super_CSphere).m_vecCentre.
                                          super_RwV3d.x + lVar5));
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
        fVar7 = *(float *)((long)&(pCVar4->m_pSphereArray->super_CSphere).m_fRadius + lVar5);
        if ((this->BaseZ - fVar7 <= CVar11.super_RwV3d.z) &&
           (CVar11.super_RwV3d.z <= fVar7 + this->CeilingZ)) {
          fVar8 = CVar11.super_RwV3d.x - this->BaseX;
          fVar9 = CVar11.super_RwV3d.y - this->BaseY;
          fVar10 = fVar9 * this->Delta1Y + this->Delta1X * fVar8;
          if ((-fVar7 <= fVar10) &&
             (((fVar10 <= fVar7 + this->Delta1Length &&
               (fVar8 = fVar9 * this->Delta2Y + this->Delta2X * fVar8, -fVar7 <= fVar8)) &&
              (fVar8 <= fVar7 + this->Delta2Length)))) {
            return true;
          }
        }
        lVar6 = lVar6 + 1;
        lVar5 = lVar5 + 0x14;
        if (pCVar4->m_nNoOfSpheres <= lVar6) {
          return false;
        }
      } while( true );
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7dac` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x4d7dac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x4d7dac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d7db8` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d7db8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d7dbc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4d7dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d7dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 8 | `0x4d7dc0` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4d7dc0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4d7dc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4d7dc4` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x4d7dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d7dc8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4d7dc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d7dcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x4d7dd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d7dd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d7dd4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000309, 8), (unique, 0x10000311, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4d7dd4` | **COPY** | `(unique, 0x10000309, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 20 | `0x4d7dd4` | **COPY** | `(unique, 0x10000311, 8)` | `(unique, 0x10000319, 8)` | Direct copy/assignment of a value |
| 21 | `0x4d7dd4` | **CAST** | `(unique, 0x10000319, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 22 | `0x4d7dd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x4d7dd8` | **PTRSUB** | `(unique, 0x10000238, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4d7dd8` | **PTRSUB** | `(unique, 0x100002b8, 8)` | `(unique, 0x10000238, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4d7dd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d7ddc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c8, 8)` | Load value from memory address |
| 27 | `0x4d7ddc` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4d7ddc` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(unique, 0x100000f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4d7ddc` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(unique, 0x10000248, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d7de0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x4d7de4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 32 | `0x4d7de8` | **CBRANCH** | `` | `(ram, 0x4d7f34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d7dec` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x4d7dec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4d7df0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 36 | `0x4d7df8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 37 | `0x4d7df8` | **CBRANCH** | `` | `(ram, 0x4d7f34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4d7dfc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x4d7dfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d7e00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4d7e00` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d7e00` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d7e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d7e04` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 45 | `0x4d7e08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 46 | `0x4d7e0c` | **CBRANCH** | `` | `(ram, 0x4d7f34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4d7e10` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x4d7e10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4d7e14` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 50 | `0x4d7e1c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 51 | `0x4d7e1c` | **CBRANCH** | `` | `(ram, 0x4d7f34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4d7e20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 53 | `0x4d7e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d7e24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x4d7e24` | **PTRSUB** | `(unique, 0x10000128, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x4d7e24` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(unique, 0x10000128, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d7e24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000260, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4d7e28` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 59 | `0x4d7e2c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 60 | `0x4d7e30` | **CBRANCH** | `` | `(ram, 0x4d7f34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4d7e34` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4d7e34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d7e38` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 64 | `0x4d7e40` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 65 | `0x4d7e40` | **CBRANCH** | `` | `(ram, 0x4d7f34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 66 | `0x4d7e48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x4d7e4c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x4d7e4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d7e50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 70 | `0x4d7e50` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4d7e58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 72 | `0x4d7e58` | **CBRANCH** | `` | `(ram, 0x4d7f34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4d7e5c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 74 | `0x4d7e60` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 75 | `0x4d7e64` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d7e64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000150, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d7e68` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x4d7e68` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x4d7e68` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x4d7e68` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d7e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4d7e6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x4d7e6c` | **CBRANCH** | `` | `(ram, 0x4d7e88, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 84 | `0x4d7e74` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000321, 8)` | Direct function call |
| 85 | `0x4d7e74` | **PTRSUB** | `(unique, 0x10000321, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 86 | `0x4d7e78` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x4d7e78` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d7e78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4d7e80` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 90 | `0x4d7e84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x4d7e84` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d7e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d7e88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x4d7e88` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x4d7e88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4d7e8c` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4d7e8c` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(unique, 0x10000198, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4d7e8c` | **PTRSUB** | `(unique, 0x100002e0, 8)` | `(unique, 0x10000290, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4d7e8c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100002e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4d7e8c` | **INT_ADD** | `(unique, 0x10000331, 8)` | `(unique, 0x10000329, 8), (register, 0x40b8, 8)` | Integer addition |
| 101 | `0x4d7e8c` | **CAST** | `(unique, 0x10000329, 8)` | `(unique, 0x100002f8, 8)` | Type cast without changing bit representation |
| 102 | `0x4d7e8c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000331, 8)` | Type cast without changing bit representation |
| 103 | `0x4d7e90` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 104 | `0x4d7e90` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x4d7e90` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 106 | `0x4d7e90` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x4d7e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x4d7e94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d7e98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 110 | `0x4d7e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4d7ea0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4d7ea0` | **PTRSUB** | `(unique, 0x100001c0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d7ea0` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x100001c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4d7ea0` | **INT_ADD** | `(unique, 0x10000341, 8)` | `(unique, 0x10000339, 8), (register, 0x40b8, 8)` | Integer addition |
| 115 | `0x4d7ea0` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 116 | `0x4d7ea0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000341, 8)` | Type cast without changing bit representation |
| 117 | `0x4d7ea4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 118 | `0x4d7ea8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 119 | `0x4d7eac` | **CBRANCH** | `` | `(ram, 0x4d7f18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4d7eb0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 121 | `0x4d7eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x4d7eb4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 123 | `0x4d7ebc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 124 | `0x4d7ebc` | **CBRANCH** | `` | `(ram, 0x4d7f18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 125 | `0x4d7ec0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 126 | `0x4d7ec0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x4d7ec0` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4d7ec0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4d7ec4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 130 | `0x4d7ec4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 131 | `0x4d7ec4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4d7ec4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4d7ec8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 134 | `0x4d7ecc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 135 | `0x4d7ed0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 136 | `0x4d7ed4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 137 | `0x4d7ed4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 138 | `0x4d7ed8` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 139 | `0x4d7edc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 140 | `0x4d7ee0` | **CBRANCH** | `` | `(ram, 0x4d7f18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 141 | `0x4d7ee4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x4d7ee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x4d7ee8` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 144 | `0x4d7ef0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 145 | `0x4d7ef0` | **CBRANCH** | `` | `(ram, 0x4d7f18, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4d7ef4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 147 | `0x4d7ef4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 148 | `0x4d7ef4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4d7ef4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4d7ef8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 151 | `0x4d7efc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 152 | `0x4d7efc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 153 | `0x4d7f00` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 154 | `0x4d7f04` | **CBRANCH** | `` | `(ram, 0x4d7f18, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 155 | `0x4d7f08` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x4d7f08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4d7f0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 158 | `0x4d7f14` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 159 | `0x4d7f14` | **CBRANCH** | `` | `(ram, 0x4d7f4c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 160 | `0x4d7f18` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000218, 8)` | Load value from memory address |
| 161 | `0x4d7f18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 162 | `0x4d7f18` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4d7f1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 164 | `0x4d7f24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Integer addition |
| 165 | `0x4d7f2c` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | Signed integer less-than-or-equal (<=) |
| 166 | `0x4d7f2c` | **CBRANCH** | `` | `(ram, 0x4d7e68, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x4d7f48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 168 | `0x4d7f48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 169 | `0x4d7f48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 170 | `0x4d7f48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 171 | `0x4d7f48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 172 | `0x4d7f48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1375 | 1416 | 41 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 529 | 857 | 328 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 529 | 857 | 328 |
| lVar6 | (register, 0x40c0, 8) | ? | — | 277 | 857 | 580 |
| fVar7 | (register, 0x5000, 4) | ? | — | 83 | 235 | 152 |
| fVar7 | (register, 0x5060, 4) | ? | — | 326 | 503 | 177 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 260 | 1417 | 1157 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 538 | 855 | 317 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 538 | 1446 | 908 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 276 | 855 | 579 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 258 | 1390 | 1132 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 309 | 807 | 498 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 286 | 807 | 521 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 298 | 807 | 509 |
| pCVar3 | (register, 0x4048, 8) | ? | — | 58 | 1379 | 1321 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 666 | 1387 | 721 |
| pCVar1 | (unique, 0x10000309, 8) | ? | — | 666 | 1454 | 788 |
| pCVar1 | (unique, 0x10000311, 8) | ? | — | 666 | 1455 | 789 |
| pEntity | (register, 0x4008, 8) | ? | — | 258 | 1457 | 1199 |
| fVar10 | (register, 0x5080, 4) | ? | — | 417 | 1224 | 807 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 309 | 596 | 287 |
| fVar8 | (register, 0x5000, 4) | ? | — | 401 | 481 | 80 |
| fVar8 | (register, 0x5000, 4) | ? | — | 482 | 1236 | 754 |
| fVar8 | (register, 0x5020, 4) | ? | — | 89 | 1175 | 1086 |
| fVar8 | (register, 0x5020, 4) | ? | — | 147 | 1187 | 1040 |
| fVar8 | (register, 0x5020, 4) | ? | — | 205 | 1199 | 994 |
| fVar9 | (register, 0x5040, 4) | ? | — | 406 | 476 | 70 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (register, 0x40c0, 8) | 0x4d7e68 | INT_ADD@0x4d7f1c |
| lVar5 | (register, 0x40b8, 8) | 0x4d7e68 | INT_ADD@0x4d7e8c, INT_ADD@0x4d7ea0, INT_ADD@0x4d7f24 |
| pCVar3 | (register, 0x4000, 8) | 0x4d7e88 | CALL@0x4d7e90 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d7dd4 | PTRSUB@0x4d7ddc, PTRSUB@0x4d7e00, PTRSUB@0x4d7e24 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 103

## Decompiler AST

Nodes: 369 | Edges: 368

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7d90 | — |
| block_1 | BlockNode | B1 | 0x4d7dd4 | — |
| block_2 | BlockNode | B2 | 0x4d7dd4 | — |
| block_3 | BlockNode | B3 | 0x4d7dec | — |
| block_4 | BlockNode | B4 | 0x4d7dfc | — |
| block_5 | BlockNode | B5 | 0x4d7e10 | — |
| block_6 | BlockNode | B6 | 0x4d7e20 | — |
| block_7 | BlockNode | B7 | 0x4d7e34 | — |
| block_8 | BlockNode | B8 | 0x4d7e44 | — |
| block_9 | BlockNode | B9 | 0x4d7e5c | — |
| block_10 | BlockNode | B10 | 0x4d7e68 | — |
| block_11 | BlockNode | B11 | 0x4d7e70 | — |
| block_12 | BlockNode | B12 | 0x4d7e88 | — |
| block_13 | BlockNode | B13 | 0x4d7eb0 | — |
| block_14 | BlockNode | B14 | 0x4d7ec0 | — |
| block_15 | BlockNode | B15 | 0x4d7ee4 | — |
| block_16 | BlockNode | B16 | 0x4d7ef4 | — |
| block_17 | BlockNode | B17 | 0x4d7f08 | — |
| block_18 | BlockNode | B18 | 0x4d7f38 | — |
| block_19 | BlockNode | B19 | 0x4d7f18 | — |
| block_20 | BlockNode | B20 | 0x4d7f38 | — |
| block_21 | BlockNode | B21 | 0x4d7f34 | — |
| stmt_0 | StmtNode | load | 0x4d7dac | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d7dac | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d7dac | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d7db8 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d7db8 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4d7dbc | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7dbc | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | load | 0x4d7dc0 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7dc0 | 8 |
| expr_17 | ExprNode | (unique, 0x100000a8, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d7dc0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | load | 0x4d7dc4 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7dc4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d7dc4 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d8, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4d7dc8 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d7dc8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7dcc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d7dd0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4d7dd4 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d7dd4 | 18 |
| expr_37 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000309, 8), (unique, 0x10000311, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d7dd4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000309, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d7dd4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000319, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d7dd4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000319, 8) (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | load | 0x4d7dd8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7dd8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000238, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7dd8 | 24 |
| expr_49 | ExprNode | (unique, 0x100002b8, 8) (unique, 0x10000238, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d7dd8 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b8, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | load | 0x4d7ddc | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002c8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d7ddc | 27 |
| expr_55 | ExprNode | (unique, 0x100000f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d7ddc | 28 |
| expr_57 | ExprNode | (unique, 0x10000248, 8) (unique, 0x100000f0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d7ddc | 29 |
| expr_59 | ExprNode | (unique, 0x100002c8, 8) (unique, 0x10000248, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d7de0 | 30 |
| expr_61 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d7de4 | 31 |
| expr_63 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4d7de8 | 32 |
| expr_65 | ExprNode | None (ram, 0x4d7f34, 1), (register, 0x100, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4d7dec | 33 |
| expr_67 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d7dec | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d7df0 | 35 |
| expr_71 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d7df8 | 36 |
| expr_73 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x4d7df8 | 37 |
| expr_75 | ExprNode | None (ram, 0x4d7f34, 1), (unique, 0x2800, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4d7dfc | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d7dfc | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | load | 0x4d7e00 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d7e00 | 41 |
| expr_83 | ExprNode | (unique, 0x10000108, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d7e00 | 42 |
| expr_85 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d7e00 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000250, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d7e04 | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d7e08 | 45 |
| expr_91 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x4d7e0c | 46 |
| expr_93 | ExprNode | None (ram, 0x4d7f34, 1), (register, 0x100, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4d7e10 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d7e10 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d7e14 | 49 |
| expr_99 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d7e1c | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4d7e1c | 51 |
| expr_103 | ExprNode | None (ram, 0x4d7f34, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | load | 0x4d7e20 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d7e20 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4d7e24 | 54 |
| expr_109 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d7e24 | 55 |
| expr_111 | ExprNode | (unique, 0x10000128, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d7e24 | 56 |
| expr_113 | ExprNode | (unique, 0x10000260, 8) (unique, 0x10000128, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d7e24 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000260, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d7e28 | 58 |
| expr_117 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d7e2c | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4d7e30 | 60 |
| expr_121 | ExprNode | None (ram, 0x4d7f34, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | load | 0x4d7e34 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d7e34 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d7e38 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d7e40 | 64 |
| expr_129 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x4d7e40 | 65 |
| expr_131 | ExprNode | None (ram, 0x4d7f34, 1), (unique, 0x2800, 1) | — | — |
| stmt_132 | StmtNode | call | 0x4d7e48 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4d7e4c | 67 |
| expr_135 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d7e4c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4d7e50 | 69 |
| expr_139 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d7e50 | 70 |
| expr_141 | ExprNode | (unique, 0x10000148, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d7e58 | 71 |
| expr_143 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_144 | StmtNode | branch | 0x4d7e58 | 72 |
| expr_145 | ExprNode | None (ram, 0x4d7f34, 1), (unique, 0x2400, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d7e5c | 73 |
| expr_147 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d7e60 | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d7e64 | 75 |
| expr_151 | ExprNode | (unique, 0x10000150, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d7e64 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000150, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x4d7e68 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d7e68 | 78 |
| expr_157 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d7e68 | 79 |
| expr_159 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d7e68 | 80 |
| expr_161 | ExprNode | (unique, 0x10000160, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d7e68 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x18, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d7e6c | 82 |
| expr_165 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x4d7e6c | 83 |
| expr_167 | ExprNode | None (ram, 0x4d7e88, 1), (unique, 0x31400, 1) | — | — |
| stmt_168 | StmtNode | call | 0x4d7e74 | 84 |
| expr_169 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000321, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d7e74 | 85 |
| expr_171 | ExprNode | (unique, 0x10000321, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4d7e78 | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d7e78 | 87 |
| expr_175 | ExprNode | (unique, 0x10000170, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d7e78 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | call | 0x4d7e80 | 89 |
| expr_179 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | load | 0x4d7e84 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d7e84 | 91 |
| expr_183 | ExprNode | (unique, 0x10000180, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d7e84 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8), (const, 0x18, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4d7e88 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d7e88 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d7e88 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d7e8c | 96 |
| expr_193 | ExprNode | (unique, 0x10000198, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d7e8c | 97 |
| expr_195 | ExprNode | (unique, 0x10000290, 8) (unique, 0x10000198, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d7e8c | 98 |
| expr_197 | ExprNode | (unique, 0x100002e0, 8) (unique, 0x10000290, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d7e8c | 99 |
| expr_199 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100002e0, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d7e8c | 100 |
| expr_201 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000329, 8), (register, 0x40b8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d7e8c | 101 |
| expr_203 | ExprNode | (unique, 0x10000329, 8) (unique, 0x100002f8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d7e8c | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000331, 8) | — | — |
| stmt_206 | StmtNode | call | 0x4d7e90 | 103 |
| expr_207 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_208 | StmtNode | assignment | 0x4d7e90 | 104 |
| expr_209 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d7e90 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d7e90 | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | load | 0x4d7e94 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d7e94 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4d7e98 | 109 |
| expr_219 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d7e98 | 110 |
| expr_221 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x4d7ea0 | 111 |
| expr_223 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d7ea0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001c0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d7ea0 | 113 |
| expr_227 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x100001c0, 8), (const, 0xc, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d7ea0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000341, 8) (unique, 0x10000339, 8), (register, 0x40b8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d7ea0 | 115 |
| expr_231 | ExprNode | (unique, 0x10000339, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d7ea0 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000341, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d7ea4 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d7ea8 | 118 |
| expr_237 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x4d7eac | 119 |
| expr_239 | ExprNode | None (ram, 0x4d7f18, 1), (register, 0x100, 1) | — | — |
| stmt_240 | StmtNode | load | 0x4d7eb0 | 120 |
| expr_241 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d7eb0 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d7eb4 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d7ebc | 123 |
| expr_247 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4d7ebc | 124 |
| expr_249 | ExprNode | None (ram, 0x4d7f18, 1), (unique, 0x2800, 1) | — | — |
| stmt_250 | StmtNode | load | 0x4d7ec0 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4d7ec0 | 126 |
| expr_253 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d7ec0 | 127 |
| expr_255 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d7ec0 | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x4d7ec4 | 129 |
| expr_259 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_260 | StmtNode | load | 0x4d7ec4 | 130 |
| expr_261 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d7ec4 | 131 |
| expr_263 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d7ec4 | 132 |
| expr_265 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d7ec8 | 133 |
| expr_267 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d7ecc | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d7ed0 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d7ed4 | 136 |
| expr_273 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d7ed4 | 137 |
| expr_275 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d7ed8 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d7edc | 139 |
| expr_279 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_280 | StmtNode | branch | 0x4d7ee0 | 140 |
| expr_281 | ExprNode | None (ram, 0x4d7f18, 1), (register, 0x100, 1) | — | — |
| stmt_282 | StmtNode | load | 0x4d7ee4 | 141 |
| expr_283 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d7ee4 | 142 |
| expr_285 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d7ee8 | 143 |
| expr_287 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d7ef0 | 144 |
| expr_289 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x4d7ef0 | 145 |
| expr_291 | ExprNode | None (ram, 0x4d7f18, 1), (unique, 0x2800, 1) | — | — |
| stmt_292 | StmtNode | load | 0x4d7ef4 | 146 |
| expr_293 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_294 | StmtNode | load | 0x4d7ef4 | 147 |
| expr_295 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d7ef4 | 148 |
| expr_297 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d7ef4 | 149 |
| expr_299 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d7ef8 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d7efc | 151 |
| expr_303 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d7efc | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d7f00 | 153 |
| expr_307 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x4d7f04 | 154 |
| expr_309 | ExprNode | None (ram, 0x4d7f18, 1), (register, 0x100, 1) | — | — |
| stmt_310 | StmtNode | load | 0x4d7f08 | 155 |
| expr_311 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d7f08 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d7f0c | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d7f14 | 158 |
| expr_317 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x4d7f14 | 159 |
| expr_319 | ExprNode | None (ram, 0x4d7f4c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_320 | StmtNode | load | 0x4d7f18 | 160 |
| expr_321 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000218, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d7f18 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d7f18 | 162 |
| expr_325 | ExprNode | (unique, 0x10000218, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d7f1c | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d7f24 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d7f2c | 165 |
| expr_331 | ExprNode | (unique, 0x2400, 1) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x4d7f2c | 166 |
| expr_333 | ExprNode | None (ram, 0x4d7e68, 1), (unique, 0x2400, 1) | — | — |
| stmt_334 | StmtNode | return | 0x4d7f48 | 167 |
| expr_335 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d7f48 | 168 |
| expr_337 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d7f48 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | return | 0x4d7f48 | 170 |
| expr_341 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d7f48 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | return | 0x4d7f48 | 172 |
| expr_345 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d7dac | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x4d7dac | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x4d7dac | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x32, 8) | inferred |
| 3 | 0x4d7db8 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4d7db8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4d7dbc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4d7dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x4d7dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 8 | 0x4d7dc0 | (unique, 0x100000a8, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100000a8, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 9 | 0x4d7dc0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4d7dc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4d7dc4 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4d7dc4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d8, 8), (const, 0x18, 8) | inferred |
| 13 | 0x4d7dc8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4d7dc8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x4d7dcc | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4d7dd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 17 | 0x4d7dd4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x4d7dd4 | (unique, 0x3b500, 8) = phi((unique, 0x10000309, 8), (unique, 0x10000311, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000309, 8), (unique, 0x10000311, 8) | inferred |
| 19 | 0x4d7dd4 | (unique, 0x10000309, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000309, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x4d7dd4 | (unique, 0x10000311, 8) = copy((unique, 0x10000319, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000319, 8) | inferred |
| 21 | 0x4d7dd4 | (unique, 0x10000319, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000319, 8) | (unique, 0x23700, 8) | inferred |
| 22 | 0x4d7dd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x4d7dd8 | (unique, 0x10000238, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x10000238, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4d7dd8 | (unique, 0x100002b8, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x18, 8)) | (unique, 0x100002b8, 8) | (unique, 0x10000238, 8), (const, 0x18, 8) | inferred |
| 25 | 0x4d7dd8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b8, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b8, 8), (const, 0xc, 8) | inferred |
| 26 | 0x4d7ddc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002c8, 8) | exact |
| 27 | 0x4d7ddc | (unique, 0x100000f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4d7ddc | (unique, 0x10000248, 8) = ptrsub((unique, 0x100000f0, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (unique, 0x100000f0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4d7ddc | (unique, 0x100002c8, 8) = ptrsub((unique, 0x10000248, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (unique, 0x10000248, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4d7de0 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x4d7de4 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 32 | 0x4d7de8 | if ((register, 0x100, 1)) goto (ram, 0x4d7f34, 1) |  | (ram, 0x4d7f34, 1), (register, 0x100, 1) | inferred |
| 33 | 0x4d7dec | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x4d7dec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 35 | 0x4d7df0 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 36 | 0x4d7df8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 37 | 0x4d7df8 | if ((unique, 0x2800, 1)) goto (ram, 0x4d7f34, 1) |  | (ram, 0x4d7f34, 1), (unique, 0x2800, 1) | inferred |
| 38 | 0x4d7dfc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x4d7dfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x4d7e00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4d7e00 | (unique, 0x10000108, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4d7e00 | (unique, 0x10000250, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4d7e00 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8), (const, 0x4, 8) | inferred |
| 44 | 0x4d7e04 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 45 | 0x4d7e08 | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x4d7e0c | if ((register, 0x100, 1)) goto (ram, 0x4d7f34, 1) |  | (ram, 0x4d7f34, 1), (register, 0x100, 1) | inferred |
| 47 | 0x4d7e10 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x4d7e10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 49 | 0x4d7e14 | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x4d7e1c | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x4d7e1c | if ((unique, 0x2800, 1)) goto (ram, 0x4d7f34, 1) |  | (ram, 0x4d7f34, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x4d7e20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 53 | 0x4d7e20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4d7e24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x4d7e24 | (unique, 0x10000128, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000128, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x4d7e24 | (unique, 0x10000260, 8) = ptrsub((unique, 0x10000128, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (unique, 0x10000128, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4d7e24 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000260, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000260, 8), (const, 0x8, 8) | inferred |
| 58 | 0x4d7e28 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4d7e2c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x4d7e30 | if ((register, 0x100, 1)) goto (ram, 0x4d7f34, 1) |  | (ram, 0x4d7f34, 1), (register, 0x100, 1) | inferred |
| 61 | 0x4d7e34 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4d7e34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 63 | 0x4d7e38 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 64 | 0x4d7e40 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 65 | 0x4d7e40 | if ((unique, 0x2800, 1)) goto (ram, 0x4d7f34, 1) |  | (ram, 0x4d7f34, 1), (unique, 0x2800, 1) | inferred |
| 66 | 0x4d7e48 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x4d7e4c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x4d7e4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 69 | 0x4d7e50 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 70 | 0x4d7e50 | (unique, 0x10000148, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4d7e58 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 72 | 0x4d7e58 | if ((unique, 0x2400, 1)) goto (ram, 0x4d7f34, 1) |  | (ram, 0x4d7f34, 1), (unique, 0x2400, 1) | inferred |
| 73 | 0x4d7e5c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 74 | 0x4d7e60 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 75 | 0x4d7e64 | (unique, 0x10000150, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4d7e64 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000150, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000150, 8), (const, 0x8, 8) | inferred |
| 77 | 0x4d7e68 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x4d7e68 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x4d7e68 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 80 | 0x4d7e68 | (unique, 0x10000160, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4d7e68 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x18, 8) | inferred |
| 82 | 0x4d7e6c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x4d7e6c | if ((unique, 0x31400, 1)) goto (ram, 0x4d7e88, 1) |  | (ram, 0x4d7e88, 1), (unique, 0x31400, 1) | inferred |
| 84 | 0x4d7e74 | (ram, 0x325610, 8)((unique, 0x10000321, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000321, 8) | inferred |
| 85 | 0x4d7e74 | (unique, 0x10000321, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000321, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 86 | 0x4d7e78 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x4d7e78 | (unique, 0x10000170, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4d7e78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x18, 8) | inferred |
| 89 | 0x4d7e80 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 90 | 0x4d7e84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x4d7e84 | (unique, 0x10000180, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 92 | 0x4d7e84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000180, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8), (const, 0x18, 8) | inferred |
| 93 | 0x4d7e88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x4d7e88 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 95 | 0x4d7e88 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 96 | 0x4d7e8c | (unique, 0x10000198, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4d7e8c | (unique, 0x10000290, 8) = ptrsub((unique, 0x10000198, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (unique, 0x10000198, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4d7e8c | (unique, 0x100002e0, 8) = ptrsub((unique, 0x10000290, 8), (const, 0x0, 8)) | (unique, 0x100002e0, 8) | (unique, 0x10000290, 8), (const, 0x0, 8) | inferred |
| 99 | 0x4d7e8c | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100002e0, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100002e0, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4d7e8c | (unique, 0x10000331, 8) = (unique, 0x10000329, 8) + (register, 0x40b8, 8) | (unique, 0x10000331, 8) | (unique, 0x10000329, 8), (register, 0x40b8, 8) | exact |
| 101 | 0x4d7e8c | (unique, 0x10000329, 8) = cast((unique, 0x100002f8, 8)) | (unique, 0x10000329, 8) | (unique, 0x100002f8, 8) | inferred |
| 102 | 0x4d7e8c | (unique, 0x24100, 8) = cast((unique, 0x10000331, 8)) | (unique, 0x24100, 8) | (unique, 0x10000331, 8) | inferred |
| 103 | 0x4d7e90 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 104 | 0x4d7e90 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 105 | 0x4d7e90 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 106 | 0x4d7e90 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 107 | 0x4d7e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x4d7e94 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 109 | 0x4d7e98 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 110 | 0x4d7e98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 111 | 0x4d7ea0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4d7ea0 | (unique, 0x100001c0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x4d7ea0 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x100001c0, 8), (const, 0xc, 8)) | (unique, 0x100002a8, 8) | (unique, 0x100001c0, 8), (const, 0xc, 8) | inferred |
| 114 | 0x4d7ea0 | (unique, 0x10000341, 8) = (unique, 0x10000339, 8) + (register, 0x40b8, 8) | (unique, 0x10000341, 8) | (unique, 0x10000339, 8), (register, 0x40b8, 8) | exact |
| 115 | 0x4d7ea0 | (unique, 0x10000339, 8) = cast((unique, 0x100002a8, 8)) | (unique, 0x10000339, 8) | (unique, 0x100002a8, 8) | inferred |
| 116 | 0x4d7ea0 | (unique, 0xc000, 8) = cast((unique, 0x10000341, 8)) | (unique, 0xc000, 8) | (unique, 0x10000341, 8) | inferred |
| 117 | 0x4d7ea4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 118 | 0x4d7ea8 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 119 | 0x4d7eac | if ((register, 0x100, 1)) goto (ram, 0x4d7f18, 1) |  | (ram, 0x4d7f18, 1), (register, 0x100, 1) | inferred |
| 120 | 0x4d7eb0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 121 | 0x4d7eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 122 | 0x4d7eb4 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 123 | 0x4d7ebc | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 124 | 0x4d7ebc | if ((unique, 0x2800, 1)) goto (ram, 0x4d7f18, 1) |  | (ram, 0x4d7f18, 1), (unique, 0x2800, 1) | inferred |
| 125 | 0x4d7ec0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 126 | 0x4d7ec0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x4d7ec0 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x4d7ec0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 129 | 0x4d7ec4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 130 | 0x4d7ec4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 131 | 0x4d7ec4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 132 | 0x4d7ec4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 133 | 0x4d7ec8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 134 | 0x4d7ecc | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 135 | 0x4d7ed0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 136 | 0x4d7ed4 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 137 | 0x4d7ed4 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 138 | 0x4d7ed8 | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 139 | 0x4d7edc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 140 | 0x4d7ee0 | if ((register, 0x100, 1)) goto (ram, 0x4d7f18, 1) |  | (ram, 0x4d7f18, 1), (register, 0x100, 1) | inferred |
| 141 | 0x4d7ee4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x4d7ee4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 143 | 0x4d7ee8 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 144 | 0x4d7ef0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 145 | 0x4d7ef0 | if ((unique, 0x2800, 1)) goto (ram, 0x4d7f18, 1) |  | (ram, 0x4d7f18, 1), (unique, 0x2800, 1) | inferred |
| 146 | 0x4d7ef4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 147 | 0x4d7ef4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 148 | 0x4d7ef4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 149 | 0x4d7ef4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 150 | 0x4d7ef8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 151 | 0x4d7efc | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x4d7efc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 153 | 0x4d7f00 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x4d7f04 | if ((register, 0x100, 1)) goto (ram, 0x4d7f18, 1) |  | (ram, 0x4d7f18, 1), (register, 0x100, 1) | inferred |
| 155 | 0x4d7f08 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x4d7f08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 157 | 0x4d7f0c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 158 | 0x4d7f14 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 159 | 0x4d7f14 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d7f4c, 1) |  | (ram, 0x4d7f4c, 1), (unique, 0x2b00, 1) | inferred |
| 160 | 0x4d7f18 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000218, 8) | exact |
| 161 | 0x4d7f18 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 162 | 0x4d7f18 | (unique, 0x10000218, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000218, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 163 | 0x4d7f1c | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 164 | 0x4d7f24 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | exact |
| 165 | 0x4d7f2c | (unique, 0x2400, 1) = int_slessequal((register, 0x4040, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 166 | 0x4d7f2c | if ((unique, 0x2400, 1)) goto (ram, 0x4d7e68, 1) |  | (ram, 0x4d7e68, 1), (unique, 0x2400, 1) | inferred |
| 167 | 0x4d7f48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 168 | 0x4d7f48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 169 | 0x4d7f48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 170 | 0x4d7f48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 171 | 0x4d7f48 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 172 | 0x4d7f48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7d90\n0x4d7dd4"]
    BB1["Block 1\n0x4d7dd4\n0x4d7dd4"]
    BB2["Block 2\n0x4d7dd4\n0x4d7de8"]
    BB3["Block 3\n0x4d7dec\n0x4d7df8"]
    BB4["Block 4\n0x4d7dfc\n0x4d7e0c"]
    BB5["Block 5\n0x4d7e10\n0x4d7e1c"]
    BB6["Block 6\n0x4d7e20\n0x4d7e30"]
    BB7["Block 7\n0x4d7e34\n0x4d7e40"]
    BB8["Block 8\n0x4d7e44\n0x4d7e58"]
    BB9["Block 9\n0x4d7e5c\n0x4d7e64"]
    BB10["Block 10\n0x4d7e68\n0x4d7e6c"]
    BB11["Block 11\n0x4d7e70\n0x4d7e84"]
    BB12["Block 12\n0x4d7e88\n0x4d7eac"]
    BB13["Block 13\n0x4d7eb0\n0x4d7ebc"]
    BB14["Block 14\n0x4d7ec0\n0x4d7ee0"]
    BB15["Block 15\n0x4d7ee4\n0x4d7ef0"]
    BB16["Block 16\n0x4d7ef4\n0x4d7f04"]
    BB17["Block 17\n0x4d7f08\n0x4d7f14"]
    BB18["Block 18\n0x4d7f38\n0x4d7f50"]
    BB19["Block 19\n0x4d7f18\n0x4d7f2c"]
    BB20["Block 20\n0x4d7f38\n0x4d7f48"]
    BB21["Block 21\n0x4d7f34\n0x4d7f48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB21
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB10
    BB19 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7d90 | 0x4d7dd4 | 0 | 2 |
| 1 | 0x4d7dd4 | 0x4d7dd4 | 1 | 1 |
| 2 | 0x4d7dd4 | 0x4d7de8 | 2 | 2 |
| 3 | 0x4d7dec | 0x4d7df8 | 1 | 2 |
| 4 | 0x4d7dfc | 0x4d7e0c | 1 | 2 |
| 5 | 0x4d7e10 | 0x4d7e1c | 1 | 2 |
| 6 | 0x4d7e20 | 0x4d7e30 | 1 | 2 |
| 7 | 0x4d7e34 | 0x4d7e40 | 1 | 2 |
| 8 | 0x4d7e44 | 0x4d7e58 | 1 | 2 |
| 9 | 0x4d7e5c | 0x4d7e64 | 1 | 1 |
| 10 | 0x4d7e68 | 0x4d7e6c | 2 | 2 |
| 11 | 0x4d7e70 | 0x4d7e84 | 1 | 1 |
| 12 | 0x4d7e88 | 0x4d7eac | 2 | 2 |
| 13 | 0x4d7eb0 | 0x4d7ebc | 1 | 2 |
| 14 | 0x4d7ec0 | 0x4d7ee0 | 1 | 2 |
| 15 | 0x4d7ee4 | 0x4d7ef0 | 1 | 2 |
| 16 | 0x4d7ef4 | 0x4d7f04 | 1 | 2 |
| 17 | 0x4d7f08 | 0x4d7f14 | 1 | 2 |
| 18 | 0x4d7f38 | 0x4d7f50 | 1 | 0 |
| 19 | 0x4d7f18 | 0x4d7f2c | 6 | 2 |
| 20 | 0x4d7f38 | 0x4d7f48 | 1 | 0 |
| 21 | 0x4d7f34 | 0x4d7f48 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7d90\n0x4d7deb"]
    BB1["Block 1\n0x4d7dec\n0x4d7dfb"]
    BB2["Block 2\n0x4d7dfc\n0x4d7e0f"]
    BB3["Block 3\n0x4d7e10\n0x4d7e1f"]
    BB4["Block 4\n0x4d7e20\n0x4d7e33"]
    BB5["Block 5\n0x4d7e34\n0x4d7e43"]
    BB6["Block 6\n0x4d7e44\n0x4d7e5b"]
    BB7["Block 7\n0x4d7e5c\n0x4d7e67"]
    BB8["Block 8\n0x4d7e68\n0x4d7e6f"]
    BB9["Block 9\n0x4d7e70\n0x4d7e87"]
    BB10["Block 10\n0x4d7e88\n0x4d7eaf"]
    BB11["Block 11\n0x4d7eb0\n0x4d7ebf"]
    BB12["Block 12\n0x4d7ec0\n0x4d7ee3"]
    BB13["Block 13\n0x4d7ee4\n0x4d7ef3"]
    BB14["Block 14\n0x4d7ef4\n0x4d7f07"]
    BB15["Block 15\n0x4d7f08\n0x4d7f17"]
    BB16["Block 16\n0x4d7f18\n0x4d7f2f"]
    BB17["Block 17\n0x4d7f30\n0x4d7f33"]
    BB18["Block 18\n0x4d7f34\n0x4d7f37"]
    BB19["Block 19\n0x4d7f38\n0x4d7f4b"]
    BB20["Block 20\n0x4d7f4c\n0x4d7f53"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB18
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7d90 | 0x4d7deb | 23 |
| 1 | 0x4d7dec | 0x4d7dfb | 4 |
| 2 | 0x4d7dfc | 0x4d7e0f | 5 |
| 3 | 0x4d7e10 | 0x4d7e1f | 4 |
| 4 | 0x4d7e20 | 0x4d7e33 | 5 |
| 5 | 0x4d7e34 | 0x4d7e43 | 4 |
| 6 | 0x4d7e44 | 0x4d7e5b | 6 |
| 7 | 0x4d7e5c | 0x4d7e67 | 3 |
| 8 | 0x4d7e68 | 0x4d7e6f | 2 |
| 9 | 0x4d7e70 | 0x4d7e87 | 6 |
| 10 | 0x4d7e88 | 0x4d7eaf | 10 |
| 11 | 0x4d7eb0 | 0x4d7ebf | 4 |
| 12 | 0x4d7ec0 | 0x4d7ee3 | 9 |
| 13 | 0x4d7ee4 | 0x4d7ef3 | 4 |
| 14 | 0x4d7ef4 | 0x4d7f07 | 5 |
| 15 | 0x4d7f08 | 0x4d7f17 | 4 |
| 16 | 0x4d7f18 | 0x4d7f2f | 6 |
| 17 | 0x4d7f30 | 0x4d7f33 | 1 |
| 18 | 0x4d7f34 | 0x4d7f37 | 1 |
| 19 | 0x4d7f38 | 0x4d7f4b | 5 |
| 20 | 0x4d7f4c | 0x4d7f53 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 12 | 19 |
| 12 | 20 |
| 2 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsEntityTouching3D["IsEntityTouching3D"]
    IsAnyOtherPedTouchingGarage_caller["IsAnyOtherPedTouchingGarage"]
    IsAnyOtherPedTouchingGarage_caller --> IsEntityTouching3D
    TidyUpGarageClose_caller["TidyUpGarageClose"]
    TidyUpGarageClose_caller --> IsEntityTouching3D
    IsGarageEmpty_caller["IsGarageEmpty"]
    IsGarageEmpty_caller --> IsEntityTouching3D
    IsAnyOtherCarTouchingGarage_caller["IsAnyOtherCarTouchingGarage"]
    IsAnyOtherCarTouchingGarage_caller --> IsEntityTouching3D
    ThrowCarsNearDoorOutOfGarage_caller["ThrowCarsNearDoorOutOfGarage"]
    ThrowCarsNearDoorOutOfGarage_caller --> IsEntityTouching3D
    RemoveCarsBlockingDoorNotInside_caller["RemoveCarsBlockingDoorNotInside"]
    RemoveCarsBlockingDoorNotInside_caller --> IsEntityTouching3D
    Update_caller["Update"]
    Update_caller --> IsEntityTouching3D
    IsAnyCarBlockingDoor_caller["IsAnyCarBlockingDoor"]
    IsAnyCarBlockingDoor_caller --> IsEntityTouching3D
    GetColModel_callee["GetColModel"]
    IsEntityTouching3D -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityTouching3D -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityTouching3D -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityTouching3D -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsAnyOtherPedTouchingGarage` | `CGarage` | `0x4d9128` |
| `TidyUpGarageClose` | `CGarage` | `0x4d6cb4` |
| `IsGarageEmpty` | `CGarage` | `0x4d7f54` |
| `IsAnyOtherCarTouchingGarage` | `CGarage` | `0x4d8d78` |
| `ThrowCarsNearDoorOutOfGarage` | `CGarage` | `0x4d7af0` |
| `RemoveCarsBlockingDoorNotInside` | `CGarage` | `0x4d8298` |
| `Update` | `CGarage` | `0x4d4288` |
| `IsAnyCarBlockingDoor` | `CGarage` | `0x4d8024` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d7e48` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d7e74` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d7e80` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x4d7e90` | No | Yes | operator* |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f98` | — | — | INDIRECTION | No | Yes |
| `0x8b5ee0` | — | — | DATA | No | Yes |
| `0x4d6d3c` | CGarage::TidyUpGarageClose | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7b80` | CGarage::ThrowCarsNearDoorOutOfGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7fe4` | CGarage::IsGarageEmpty | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8080` | CGarage::IsAnyCarBlockingDoor | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d82fc` | CGarage::RemoveCarsBlockingDoorNotInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8df8` | CGarage::IsAnyOtherCarTouchingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9194` | CGarage::IsAnyOtherPedTouchingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4bb4` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5390` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5e84` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4a8c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGarage::IsEntityTouching3D | CGarage | WRITE | Yes | Yes |

## Class Context: `CGarage`

```mermaid
classDiagram
    class CGarage {
        float BaseX
        float BaseY
        float BaseZ
        float Delta1X
        float Delta1Y
        FindDoorsWithGarage()
        OpenThisGarage()
        CloseThisGarage()
        InitDoorsAtStart()
        Update()
    }
    note "No inheritance relations found"
```

