# Function: `IsEntityEntirelyInside3D`

> **Qualified Name:** `CGarage::IsEntityEntirelyInside3D`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7438` |
| **Signature** | `bool IsEntityEntirelyInside3D(CGarage * this, CEntity * pEntity, float Margin)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 114 |
| **Body Range** | `0x4d7438` .. `0x4d75ff` |

## Function Metadata

**Comment:**

garages.cpp:2766
DWARF DIE: 5843c1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsEntityEntirelyInside3D(CGarage * this, CEntity * pEntity, float Margin)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7438
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsEntityEntirelyInside3D(CGarage * this, CEntity * pEntity, float Margin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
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
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CEntity * | CEntity
 * TYPE: short | short
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2766
   DWARF DIE: 5843c1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsEntityEntirelyInside3D(CGarage * this, CEntity * pEntity, float
   Margin) */

bool __thiscall CGarage::IsEntityEntirelyInside3D(CGarage *this,CEntity *pEntity,float Margin)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  CColModel *pCVar3;
  CMatrix *pCVar4;
  CCollisionData *pCVar5;
  short sVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  CVector CVar11;
  
                    /* Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: Int16 ColSphere@[???]
                       Unresolved local var: CVector Center@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pEntity->super_CPlaceable).m_pMat;
  pCVar1 = &(pEntity->super_CPlaceable).m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar8 = (pCVar1->m_translate).super_RwV3d.x;
  if ((((fVar8 < this->MinX - Margin) || (this->MaxX + Margin < fVar8)) ||
      (fVar8 = (pCVar1->m_translate).super_RwV3d.y, fVar8 < this->MinY - Margin)) ||
     (((this->MaxY + Margin < fVar8 ||
       (fVar8 = (pCVar1->m_translate).super_RwV3d.z, fVar8 < this->BaseZ - Margin)) ||
      (this->CeilingZ + Margin < fVar8)))) {
LAB_004d74dc:
    bVar2 = false;
  }
  else {
    pCVar3 = CEntity::GetColModel(pEntity);
    pCVar5 = pCVar3->m_pColData;
                    /* Begin: inline int32 GetNoOfSpheres(CCollisionData * this) */
    if ((pCVar5 == (CCollisionData *)0x0) || (pCVar5->m_nNoOfSpheres < 1)) {
      bVar2 = true;
    }
    else {
      sVar6 = 0;
      do {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        if (pCVar4 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix
                    (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
          pCVar4 = (pEntity->super_CPlaceable).m_pMat;
        }
                    /* Begin: inline CColSphere * GetSphere(CCollisionData * this, int32 index) */
        CVar11 = operator*(pCVar4,(CVector *)
                                  (&(&pCVar5->m_pSphereArray->super_CSphere)[sVar6].m_vecCentre.
                                    super_RwV3d.x + sVar6));
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
        fVar8 = Margin - (&(&pCVar5->m_pSphereArray->super_CSphere)[sVar6].m_fRadius)[sVar6];
        if ((CVar11.super_RwV3d.z < this->BaseZ - fVar8) ||
           (fVar8 + this->CeilingZ < CVar11.super_RwV3d.z)) goto LAB_004d74dc;
        fVar7 = CVar11.super_RwV3d.x - this->BaseX;
        fVar9 = CVar11.super_RwV3d.y - this->BaseY;
        fVar10 = fVar9 * this->Delta1Y + this->Delta1X * fVar7;
        if ((fVar10 < -fVar8) ||
           (((fVar8 + this->Delta1Length < fVar10 ||
             (fVar7 = fVar9 * this->Delta2Y + this->Delta2X * fVar7, fVar7 < -fVar8)) ||
            (fVar8 + this->Delta2Length < fVar7)))) goto LAB_004d74dc;
        sVar6 = sVar6 + 1;
        bVar2 = true;
      } while (sVar6 < pCVar5->m_nNoOfSpheres);
    }
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d7454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4d7454` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d7454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d745c` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d745c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d7460` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4d7460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d7464` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d7468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4d746c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4d746c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002ff, 8), (unique, 0x10000307, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4d746c` | **COPY** | `(unique, 0x100002ff, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x4d746c` | **COPY** | `(unique, 0x10000307, 8)` | `(unique, 0x1000030f, 8)` | Direct copy/assignment of a value |
| 13 | `0x4d746c` | **CAST** | `(unique, 0x1000030f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x4d7470` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100002a7, 8)` | Load value from memory address |
| 15 | `0x4d7470` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d7470` | **PTRSUB** | `(unique, 0x10000219, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d7470` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(unique, 0x10000219, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d7478` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x4d747c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 20 | `0x4d7480` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4d7484` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4d7484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d7488` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 24 | `0x4d7490` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 25 | `0x4d7490` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4d7494` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x4d7494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4d7498` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4d7498` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d7498` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d7498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000221, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d749c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x4d74a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 34 | `0x4d74a4` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4d74a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4d74a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d74ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 38 | `0x4d74b4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 39 | `0x4d74b4` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4d74b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x4d74b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4d74bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x4d74bc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d74bc` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(unique, 0x10000111, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d74bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000231, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4d74c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 47 | `0x4d74c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 48 | `0x4d74c8` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 49 | `0x4d74cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 50 | `0x4d74cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4d74d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 52 | `0x4d74d8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 53 | `0x4d74d8` | **CBRANCH** | `` | `(ram, 0x4d74f8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 54 | `0x4d74dc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 55 | `0x4d74e0` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4d74f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 57 | `0x4d74f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 58 | `0x4d74fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 59 | `0x4d7500` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x4d7500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4d7504` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 62 | `0x4d7504` | **CBRANCH** | `` | `(ram, 0x4d75f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x4d7508` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 64 | `0x4d7508` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d7510` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 66 | `0x4d7510` | **CBRANCH** | `` | `(ram, 0x4d75f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4d7514` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 68 | `0x4d7518` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d7518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000139, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4d751c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x4d751c` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4d751c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d751c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000149, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d7520` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 75 | `0x4d7520` | **CBRANCH** | `` | `(ram, 0x4d753c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4d7528` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000317, 8)` | Direct function call |
| 77 | `0x4d7528` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 78 | `0x4d752c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x4d752c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d752c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000159, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d7534` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 82 | `0x4d7538` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x4d7538` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d7538` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d753c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x4d753c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x4d753c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d7540` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 89 | `0x4d7540` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4d7544` | **INT_SEXT** | `(unique, 0x100002ef, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 91 | `0x4d7544` | **INT_SEXT** | `(unique, 0x100002f7, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 92 | `0x4d754c` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d754c` | **PTRADD** | `(unique, 0x10000271, 8)` | `(unique, 0x10000181, 8), (unique, 0x100002ef, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4d754c` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4d754c` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000279, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4d754c` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(unique, 0x100002bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4d754c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100002d7, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x4d7550` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000031f, 8)` | Direct function call |
| 99 | `0x4d7550` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 100 | `0x4d7550` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x4d7550` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x4d7550` | **CAST** | `(unique, 0x1000031f, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 103 | `0x4d7554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x4d7554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4d7558` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 106 | `0x4d7558` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4d7560` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x4d7560` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d7560` | **PTRADD** | `(unique, 0x10000289, 8)` | `(unique, 0x100001a9, 8), (unique, 0x100002f7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4d7560` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(unique, 0x10000289, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4d7560` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000291, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4d7564` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 113 | `0x4d7568` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 114 | `0x4d756c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 115 | `0x4d7570` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4d7574` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x4d7574` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4d7578` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 119 | `0x4d7580` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 120 | `0x4d7580` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4d7584` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8)` | Load value from memory address |
| 122 | `0x4d7584` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x4d7584` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4d7584` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4d7588` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 126 | `0x4d7588` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 127 | `0x4d7588` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x4d7588` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4d758c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 130 | `0x4d7590` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 131 | `0x4d7594` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 132 | `0x4d7598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 133 | `0x4d7598` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 134 | `0x4d759c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 135 | `0x4d75a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 136 | `0x4d75a4` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 137 | `0x4d75a8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x4d75a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x4d75ac` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 140 | `0x4d75b4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 141 | `0x4d75b4` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 142 | `0x4d75b8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 143 | `0x4d75b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 144 | `0x4d75b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4d75b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x4d75bc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 147 | `0x4d75c0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 148 | `0x4d75c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 149 | `0x4d75c4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 150 | `0x4d75c8` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 151 | `0x4d75cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x4d75cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4d75d0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 154 | `0x4d75d8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 155 | `0x4d75d8` | **CBRANCH** | `` | `(ram, 0x4d74dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 156 | `0x4d75dc` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 157 | `0x4d75dc` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4d75e0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x40b8, 2), (const, 0x1, 2)` | Integer addition |
| 159 | `0x4d75e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 160 | `0x4d75f0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 161 | `0x4d75f0` | **CBRANCH** | `` | `(ram, 0x4d751c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 162 | `0x4d75f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 163 | `0x4d75fc` | **BRANCH** | `` | `(ram, 0x4d74e0, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 344 | 605 | 261 |
| fVar9 | (register, 0x5040, 4) | ? | — | 446 | 516 | 70 |
| fVar10 | (register, 0x5080, 4) | ? | — | 457 | 1289 | 832 |
| fVar7 | (register, 0x5000, 4) | ? | — | 441 | 521 | 80 |
| fVar7 | (register, 0x5000, 4) | ? | — | 522 | 1301 | 779 |
| fVar8 | (register, 0x5000, 4) | ? | — | 133 | 1245 | 1112 |
| fVar8 | (register, 0x5000, 4) | ? | — | 191 | 1257 | 1066 |
| fVar8 | (register, 0x5020, 4) | ? | — | 72 | 1233 | 1161 |
| fVar8 | (register, 0x5060, 4) | ? | — | 366 | 543 | 177 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 279 | 1483 | 1204 |
| pEntity | (register, 0x4008, 8) | ? | — | 277 | 1525 | 1248 |
| sVar6 | (unique, 0x7c800, 2) | ? | — | 570 | 1318 | 748 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 570 | 1521 | 951 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 1318 | 1320 | 2 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 277 | 1456 | 1179 |
| Margin | (register, 0x5000, 4) | ? | — | 80 | 366 | 286 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 344 | 856 | 512 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 307 | 856 | 549 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 319 | 856 | 537 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 35 | 1445 | 1410 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 699 | 1453 | 754 |
| pCVar1 | (unique, 0x100002ff, 8) | ? | — | 699 | 1522 | 823 |
| pCVar1 | (unique, 0x10000307, 8) | ? | — | 699 | 1523 | 824 |
| bVar2 | (register, 0x4000, 1) | ? | — | 849 | 1420 | 571 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1417 | 1420 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1419 | 1420 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1418 | 1420 | 2 |
| this | (register, 0x4000, 8) | ? | — | 1444 | 1482 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| Margin | float | 1 |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| sVar6 | (register, 0x40b8, 2) | 0x4d751c | INT_SEXT@0x4d7544, INT_SEXT@0x4d7540, INT_SEXT@0x4d7544, INT_SEXT@0x4d7540, INT_ADD@0x4... |
| pCVar4 | (register, 0x4000, 8) | 0x4d753c | CALL@0x4d7550 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d746c | PTRSUB@0x4d7470, PTRSUB@0x4d7498, PTRSUB@0x4d74bc |
| bVar2 | (register, 0x4000, 1) | 0x4d74e0 | COPY@0x4d74f4 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 107

## Decompiler AST

Nodes: 352 | Edges: 351

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7438 | — |
| block_1 | BlockNode | B1 | 0x4d746c | — |
| block_2 | BlockNode | B2 | 0x4d746c | — |
| block_3 | BlockNode | B3 | 0x4d7484 | — |
| block_4 | BlockNode | B4 | 0x4d7494 | — |
| block_5 | BlockNode | B5 | 0x4d74a8 | — |
| block_6 | BlockNode | B6 | 0x4d74b8 | — |
| block_7 | BlockNode | B7 | 0x4d74cc | — |
| block_8 | BlockNode | B8 | 0x4d74f8 | — |
| block_9 | BlockNode | B9 | 0x4d7508 | — |
| block_10 | BlockNode | B10 | 0x4d75f8 | — |
| block_11 | BlockNode | B11 | 0x4d7514 | — |
| block_12 | BlockNode | B12 | 0x4d751c | — |
| block_13 | BlockNode | B13 | 0x4d7524 | — |
| block_14 | BlockNode | B14 | 0x4d753c | — |
| block_15 | BlockNode | B15 | 0x4d7574 | — |
| block_16 | BlockNode | B16 | 0x4d7584 | — |
| block_17 | BlockNode | B17 | 0x4d75a8 | — |
| block_18 | BlockNode | B18 | 0x4d75b8 | — |
| block_19 | BlockNode | B19 | 0x4d75cc | — |
| block_20 | BlockNode | B20 | 0x4d75dc | — |
| block_21 | BlockNode | B21 | 0x4d74dc | — |
| block_22 | BlockNode | B22 | 0x4d74e0 | — |
| stmt_0 | StmtNode | load | 0x4d7454 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d7454 | 1 |
| expr_3 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d7454 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a9, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d745c | 3 |
| expr_7 | ExprNode | (unique, 0x100000b9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d745c | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b9, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4d7460 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7460 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d7464 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7468 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4d746c | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d746c | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002ff, 8), (unique, 0x10000307, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d746c | 11 |
| expr_23 | ExprNode | (unique, 0x100002ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d746c | 12 |
| expr_25 | ExprNode | (unique, 0x10000307, 8) (unique, 0x1000030f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d746c | 13 |
| expr_27 | ExprNode | (unique, 0x1000030f, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4d7470 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100002a7, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7470 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d7470 | 16 |
| expr_33 | ExprNode | (unique, 0x10000219, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d7470 | 17 |
| expr_35 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x10000219, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d7478 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d747c | 19 |
| expr_39 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4d7480 | 20 |
| expr_41 | ExprNode | None (ram, 0x4d74dc, 1), (register, 0x100, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4d7484 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d7484 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7488 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7490 | 24 |
| expr_49 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4d7490 | 25 |
| expr_51 | ExprNode | None (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4d7494 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d7494 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4d7498 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d7498 | 29 |
| expr_59 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d7498 | 30 |
| expr_61 | ExprNode | (unique, 0x10000221, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d7498 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000221, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d749c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d74a0 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4d74a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x4d74dc, 1), (register, 0x100, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4d74a8 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d74a8 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d74ac | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d74b4 | 38 |
| expr_77 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4d74b4 | 39 |
| expr_79 | ExprNode | None (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_80 | StmtNode | load | 0x4d74b8 | 40 |
| expr_81 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d74b8 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | load | 0x4d74bc | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d74bc | 43 |
| expr_87 | ExprNode | (unique, 0x10000111, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d74bc | 44 |
| expr_89 | ExprNode | (unique, 0x10000231, 8) (unique, 0x10000111, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d74bc | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000231, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d74c0 | 46 |
| expr_93 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d74c4 | 47 |
| expr_95 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x4d74c8 | 48 |
| expr_97 | ExprNode | None (ram, 0x4d74dc, 1), (register, 0x100, 1) | — | — |
| stmt_98 | StmtNode | load | 0x4d74cc | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d74cc | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d74d0 | 51 |
| expr_103 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d74d8 | 52 |
| expr_105 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x4d74d8 | 53 |
| expr_107 | ExprNode | None (ram, 0x4d74f8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d74dc | 54 |
| expr_109 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d74e0 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_112 | StmtNode | return | 0x4d74f4 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d74f4 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_116 | StmtNode | call | 0x4d74fc | 58 |
| expr_117 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_118 | StmtNode | load | 0x4d7500 | 59 |
| expr_119 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d7500 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d7504 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x4d7504 | 62 |
| expr_125 | ExprNode | None (ram, 0x4d75f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x4d7508 | 63 |
| expr_127 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d7508 | 64 |
| expr_129 | ExprNode | (unique, 0x10000131, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d7510 | 65 |
| expr_131 | ExprNode | (unique, 0x2400, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x4d7510 | 66 |
| expr_133 | ExprNode | None (ram, 0x4d75f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d7514 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 2) (const, 0x0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d7518 | 68 |
| expr_137 | ExprNode | (unique, 0x10000139, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d7518 | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000139, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x4d751c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d751c | 71 |
| expr_143 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (unique, 0x7c800, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d751c | 72 |
| expr_145 | ExprNode | (unique, 0x10000149, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d751c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000149, 8), (const, 0x18, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d7520 | 74 |
| expr_149 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x4d7520 | 75 |
| expr_151 | ExprNode | None (ram, 0x4d753c, 1), (unique, 0x31400, 1) | — | — |
| stmt_152 | StmtNode | call | 0x4d7528 | 76 |
| expr_153 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000317, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d7528 | 77 |
| expr_155 | ExprNode | (unique, 0x10000317, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | load | 0x4d752c | 78 |
| expr_157 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d752c | 79 |
| expr_159 | ExprNode | (unique, 0x10000159, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d752c | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000159, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | call | 0x4d7534 | 81 |
| expr_163 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4d7538 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d7538 | 83 |
| expr_167 | ExprNode | (unique, 0x10000169, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d7538 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4d753c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d753c | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d753c | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d7540 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (register, 0x40b8, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d7540 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (register, 0x40b8, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d7544 | 90 |
| expr_181 | ExprNode | (unique, 0x100002ef, 8) (register, 0x40b8, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d7544 | 91 |
| expr_183 | ExprNode | (unique, 0x100002f7, 8) (register, 0x40b8, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d754c | 92 |
| expr_185 | ExprNode | (unique, 0x10000181, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d754c | 93 |
| expr_187 | ExprNode | (unique, 0x10000271, 8) (unique, 0x10000181, 8), (unique, 0x100002ef, 8), (co... | — | — |
| stmt_188 | StmtNode | assignment | 0x4d754c | 94 |
| expr_189 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d754c | 95 |
| expr_191 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x10000279, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d754c | 96 |
| expr_193 | ExprNode | (unique, 0x100002d7, 8) (unique, 0x100002bf, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d754c | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002d7, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_196 | StmtNode | call | 0x4d7550 | 98 |
| expr_197 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_198 | StmtNode | assignment | 0x4d7550 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d7550 | 100 |
| expr_201 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d7550 | 101 |
| expr_203 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d7550 | 102 |
| expr_205 | ExprNode | (unique, 0x1000031f, 8) (unique, 0x24100, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4d7554 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d7554 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4d7558 | 105 |
| expr_211 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d7558 | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4d7560 | 107 |
| expr_215 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d7560 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d7560 | 109 |
| expr_219 | ExprNode | (unique, 0x10000289, 8) (unique, 0x100001a9, 8), (unique, 0x100002f7, 8), (co... | — | — |
| stmt_220 | StmtNode | assignment | 0x4d7560 | 110 |
| expr_221 | ExprNode | (unique, 0x10000291, 8) (unique, 0x10000289, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d7560 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000291, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_224 | StmtNode | assignment | 0x4d7564 | 112 |
| expr_225 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d7568 | 113 |
| expr_227 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d756c | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4d7570 | 115 |
| expr_231 | ExprNode | None (ram, 0x4d74dc, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4d7574 | 116 |
| expr_233 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d7574 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d7578 | 118 |
| expr_237 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d7580 | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4d7580 | 120 |
| expr_241 | ExprNode | None (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | load | 0x4d7584 | 121 |
| expr_243 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001c1, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4d7584 | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d7584 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d7584 | 124 |
| expr_249 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | load | 0x4d7588 | 125 |
| expr_251 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_252 | StmtNode | load | 0x4d7588 | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d7588 | 127 |
| expr_255 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d7588 | 128 |
| expr_257 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d758c | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d7590 | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d7594 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d7598 | 132 |
| expr_265 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d7598 | 133 |
| expr_267 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d759c | 134 |
| expr_269 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d75a0 | 135 |
| expr_271 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x4d75a4 | 136 |
| expr_273 | ExprNode | None (ram, 0x4d74dc, 1), (register, 0x100, 1) | — | — |
| stmt_274 | StmtNode | load | 0x4d75a8 | 137 |
| expr_275 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d75a8 | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d75ac | 139 |
| expr_279 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d75b4 | 140 |
| expr_281 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x4d75b4 | 141 |
| expr_283 | ExprNode | None (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_284 | StmtNode | load | 0x4d75b8 | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_286 | StmtNode | load | 0x4d75b8 | 143 |
| expr_287 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d75b8 | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d75b8 | 145 |
| expr_291 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d75bc | 146 |
| expr_293 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d75c0 | 147 |
| expr_295 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d75c0 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d75c4 | 149 |
| expr_299 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x4d75c8 | 150 |
| expr_301 | ExprNode | None (ram, 0x4d74dc, 1), (register, 0x100, 1) | — | — |
| stmt_302 | StmtNode | load | 0x4d75cc | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d75cc | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d75d0 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d75d8 | 154 |
| expr_309 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | branch | 0x4d75d8 | 155 |
| expr_311 | ExprNode | None (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_312 | StmtNode | load | 0x4d75dc | 156 |
| expr_313 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d75dc | 157 |
| expr_315 | ExprNode | (unique, 0x10000201, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d75e0 | 158 |
| expr_317 | ExprNode | (unique, 0x7c800, 2) (register, 0x40b8, 2), (const, 0x1, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d75e8 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d75f0 | 160 |
| expr_321 | ExprNode | (unique, 0x2800, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_322 | StmtNode | branch | 0x4d75f0 | 161 |
| expr_323 | ExprNode | None (ram, 0x4d751c, 1), (unique, 0x2800, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d75f8 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x4d75fc | 163 |
| expr_327 | ExprNode | None (ram, 0x4d74e0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d7454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4d7454 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d7454 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a9, 8), (const, 0x18, 8) | inferred |
| 3 | 0x4d745c | (unique, 0x100000b9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4d745c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b9, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4d7460 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4d7460 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x4d7464 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 8 | 0x4d7468 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4d746c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4d746c | (unique, 0x3b500, 8) = phi((unique, 0x100002ff, 8), (unique, 0x10000307, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002ff, 8), (unique, 0x10000307, 8) | inferred |
| 11 | 0x4d746c | (unique, 0x100002ff, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002ff, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x4d746c | (unique, 0x10000307, 8) = copy((unique, 0x1000030f, 8)) | (unique, 0x10000307, 8) | (unique, 0x1000030f, 8) | inferred |
| 13 | 0x4d746c | (unique, 0x1000030f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000030f, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x4d7470 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100002a7, 8) | exact |
| 15 | 0x4d7470 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4d7470 | (unique, 0x10000219, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x10000219, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4d7470 | (unique, 0x100002a7, 8) = ptrsub((unique, 0x10000219, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (unique, 0x10000219, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4d7478 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x4d747c | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x4d7480 | if ((register, 0x100, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (register, 0x100, 1) | inferred |
| 21 | 0x4d7484 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4d7484 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x4d7488 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x4d7490 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x4d7490 | if ((unique, 0x2800, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | inferred |
| 26 | 0x4d7494 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x4d7494 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4d7498 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4d7498 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4d7498 | (unique, 0x10000221, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4d7498 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000221, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4d749c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x4d74a0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x4d74a4 | if ((register, 0x100, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (register, 0x100, 1) | inferred |
| 35 | 0x4d74a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4d74a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 37 | 0x4d74ac | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x4d74b4 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4d74b4 | if ((unique, 0x2800, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | inferred |
| 40 | 0x4d74b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x4d74b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 42 | 0x4d74bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x4d74bc | (unique, 0x10000111, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000111, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4d74bc | (unique, 0x10000231, 8) = ptrsub((unique, 0x10000111, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (unique, 0x10000111, 8), (const, 0x0, 8) | inferred |
| 45 | 0x4d74bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000231, 8), (const, 0x8, 8) | inferred |
| 46 | 0x4d74c0 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 47 | 0x4d74c4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x4d74c8 | if ((register, 0x100, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (register, 0x100, 1) | inferred |
| 49 | 0x4d74cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 50 | 0x4d74cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 51 | 0x4d74d0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x4d74d8 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x4d74d8 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d74f8, 1) |  | (ram, 0x4d74f8, 1), (unique, 0x2b00, 1) | inferred |
| 54 | 0x4d74dc | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 55 | 0x4d74e0 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 56 | 0x4d74f4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 57 | 0x4d74f4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 58 | 0x4d74fc | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 59 | 0x4d7500 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x4d7500 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x4d7504 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4d7504 | if ((unique, 0x31600, 1)) goto (ram, 0x4d75f8, 1) |  | (ram, 0x4d75f8, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x4d7508 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 64 | 0x4d7508 | (unique, 0x10000131, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4d7510 | (unique, 0x2400, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x1, 2)) | (unique, 0x2400, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 66 | 0x4d7510 | if ((unique, 0x2400, 1)) goto (ram, 0x4d75f8, 1) |  | (ram, 0x4d75f8, 1), (unique, 0x2400, 1) | inferred |
| 67 | 0x4d7514 | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 68 | 0x4d7518 | (unique, 0x10000139, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4d7518 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000139, 8), (const, 0x8, 8) | inferred |
| 70 | 0x4d751c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x4d751c | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (unique, 0x7c800, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (unique, 0x7c800, 2) | inferred |
| 72 | 0x4d751c | (unique, 0x10000149, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4d751c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000149, 8), (const, 0x18, 8) | inferred |
| 74 | 0x4d7520 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x4d7520 | if ((unique, 0x31400, 1)) goto (ram, 0x4d753c, 1) |  | (ram, 0x4d753c, 1), (unique, 0x31400, 1) | inferred |
| 76 | 0x4d7528 | (ram, 0x325610, 8)((unique, 0x10000317, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000317, 8) | inferred |
| 77 | 0x4d7528 | (unique, 0x10000317, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000317, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 78 | 0x4d752c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x4d752c | (unique, 0x10000159, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000159, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4d752c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000159, 8), (const, 0x18, 8) | inferred |
| 81 | 0x4d7534 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 82 | 0x4d7538 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x4d7538 | (unique, 0x10000169, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4d7538 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x18, 8) | inferred |
| 85 | 0x4d753c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x4d753c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x4d753c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 88 | 0x4d7540 | (register, 0x4048, 8) = int_sext((register, 0x40b8, 2)) | (register, 0x4048, 8) | (register, 0x40b8, 2) | inferred |
| 89 | 0x4d7540 | (register, 0x4048, 8) = int_sext((register, 0x40b8, 2)) | (register, 0x4048, 8) | (register, 0x40b8, 2) | inferred |
| 90 | 0x4d7544 | (unique, 0x100002ef, 8) = int_sext((register, 0x40b8, 2)) | (unique, 0x100002ef, 8) | (register, 0x40b8, 2) | inferred |
| 91 | 0x4d7544 | (unique, 0x100002f7, 8) = int_sext((register, 0x40b8, 2)) | (unique, 0x100002f7, 8) | (register, 0x40b8, 2) | inferred |
| 92 | 0x4d754c | (unique, 0x10000181, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4d754c | (unique, 0x10000271, 8) = ptradd((unique, 0x10000181, 8), (unique, 0x100002ef, 8), (const, 0x10, 8)) | (unique, 0x10000271, 8) | (unique, 0x10000181, 8), (unique, 0x100002ef, 8), (const, 0x10, 8) | inferred |
| 94 | 0x4d754c | (unique, 0x10000279, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 95 | 0x4d754c | (unique, 0x100002bf, 8) = ptrsub((unique, 0x10000279, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000279, 8), (const, 0x0, 8) | inferred |
| 96 | 0x4d754c | (unique, 0x100002d7, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (unique, 0x100002bf, 8), (const, 0x0, 8) | inferred |
| 97 | 0x4d754c | (unique, 0x24100, 8) = ptradd((unique, 0x100002d7, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100002d7, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 98 | 0x4d7550 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x1000031f, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x1000031f, 8) | inferred |
| 99 | 0x4d7550 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 100 | 0x4d7550 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 101 | 0x4d7550 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 102 | 0x4d7550 | (unique, 0x1000031f, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000031f, 8) | (unique, 0x24100, 8) | inferred |
| 103 | 0x4d7554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x4d7554 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 105 | 0x4d7558 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 106 | 0x4d7558 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 107 | 0x4d7560 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x4d7560 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x4d7560 | (unique, 0x10000289, 8) = ptradd((unique, 0x100001a9, 8), (unique, 0x100002f7, 8), (const, 0x10, 8)) | (unique, 0x10000289, 8) | (unique, 0x100001a9, 8), (unique, 0x100002f7, 8), (const, 0x10, 8) | inferred |
| 110 | 0x4d7560 | (unique, 0x10000291, 8) = ptrsub((unique, 0x10000289, 8), (const, 0xc, 8)) | (unique, 0x10000291, 8) | (unique, 0x10000289, 8), (const, 0xc, 8) | inferred |
| 111 | 0x4d7560 | (unique, 0xc000, 8) = ptradd((unique, 0x10000291, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000291, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 112 | 0x4d7564 | (register, 0x5060, 4) = float_sub((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 113 | 0x4d7568 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 114 | 0x4d756c | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x4d7570 | if ((register, 0x100, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (register, 0x100, 1) | inferred |
| 116 | 0x4d7574 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x4d7574 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 118 | 0x4d7578 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 119 | 0x4d7580 | (unique, 0x2800, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 120 | 0x4d7580 | if ((unique, 0x2800, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x4d7584 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001c1, 8) | exact |
| 122 | 0x4d7584 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x4d7584 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 124 | 0x4d7584 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 125 | 0x4d7588 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 126 | 0x4d7588 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 127 | 0x4d7588 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 128 | 0x4d7588 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 129 | 0x4d758c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 130 | 0x4d7590 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 131 | 0x4d7594 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 132 | 0x4d7598 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x4d7598 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 134 | 0x4d759c | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 135 | 0x4d75a0 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 136 | 0x4d75a4 | if ((register, 0x100, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (register, 0x100, 1) | inferred |
| 137 | 0x4d75a8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x4d75a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 139 | 0x4d75ac | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 140 | 0x4d75b4 | (unique, 0x2800, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 141 | 0x4d75b4 | if ((unique, 0x2800, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | inferred |
| 142 | 0x4d75b8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 143 | 0x4d75b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 144 | 0x4d75b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 145 | 0x4d75b8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 146 | 0x4d75bc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 147 | 0x4d75c0 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 148 | 0x4d75c0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 149 | 0x4d75c4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 150 | 0x4d75c8 | if ((register, 0x100, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (register, 0x100, 1) | inferred |
| 151 | 0x4d75cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x4d75cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 153 | 0x4d75d0 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 154 | 0x4d75d8 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x4d75d8 | if ((unique, 0x2800, 1)) goto (ram, 0x4d74dc, 1) |  | (ram, 0x4d74dc, 1), (unique, 0x2800, 1) | inferred |
| 156 | 0x4d75dc | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 157 | 0x4d75dc | (unique, 0x10000201, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 158 | 0x4d75e0 | (unique, 0x7c800, 2) = (register, 0x40b8, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x40b8, 2), (const, 0x1, 2) | exact |
| 159 | 0x4d75e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 160 | 0x4d75f0 | (unique, 0x2800, 1) = int_sless((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 161 | 0x4d75f0 | if ((unique, 0x2800, 1)) goto (ram, 0x4d751c, 1) |  | (ram, 0x4d751c, 1), (unique, 0x2800, 1) | inferred |
| 162 | 0x4d75f8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 163 | 0x4d75fc | branch((ram, 0x4d74e0, 1)) |  | (ram, 0x4d74e0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7438\n0x4d746c"]
    BB1["Block 1\n0x4d746c\n0x4d746c"]
    BB2["Block 2\n0x4d746c\n0x4d7480"]
    BB3["Block 3\n0x4d7484\n0x4d7490"]
    BB4["Block 4\n0x4d7494\n0x4d74a4"]
    BB5["Block 5\n0x4d74a8\n0x4d74b4"]
    BB6["Block 6\n0x4d74b8\n0x4d74c8"]
    BB7["Block 7\n0x4d74cc\n0x4d74d8"]
    BB8["Block 8\n0x4d74f8\n0x4d7504"]
    BB9["Block 9\n0x4d7508\n0x4d7510"]
    BB10["Block 10\n0x4d75f8\n0x4d75fc"]
    BB11["Block 11\n0x4d7514\n0x4d7518"]
    BB12["Block 12\n0x4d751c\n0x4d7520"]
    BB13["Block 13\n0x4d7524\n0x4d7538"]
    BB14["Block 14\n0x4d753c\n0x4d7570"]
    BB15["Block 15\n0x4d7574\n0x4d7580"]
    BB16["Block 16\n0x4d7584\n0x4d75a4"]
    BB17["Block 17\n0x4d75a8\n0x4d75b4"]
    BB18["Block 18\n0x4d75b8\n0x4d75c8"]
    BB19["Block 19\n0x4d75cc\n0x4d75d8"]
    BB20["Block 20\n0x4d75dc\n0x4d75f0"]
    BB21["Block 21\n0x4d74dc\n0x4d74dc"]
    BB22["Block 22\n0x4d74e0\n0x4d74f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB21
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB21
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB21
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB21
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB21
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB21
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB21
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB12
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7438 | 0x4d746c | 0 | 2 |
| 1 | 0x4d746c | 0x4d746c | 1 | 1 |
| 2 | 0x4d746c | 0x4d7480 | 2 | 2 |
| 3 | 0x4d7484 | 0x4d7490 | 1 | 2 |
| 4 | 0x4d7494 | 0x4d74a4 | 1 | 2 |
| 5 | 0x4d74a8 | 0x4d74b4 | 1 | 2 |
| 6 | 0x4d74b8 | 0x4d74c8 | 1 | 2 |
| 7 | 0x4d74cc | 0x4d74d8 | 1 | 2 |
| 8 | 0x4d74f8 | 0x4d7504 | 1 | 2 |
| 9 | 0x4d7508 | 0x4d7510 | 1 | 2 |
| 10 | 0x4d75f8 | 0x4d75fc | 2 | 1 |
| 11 | 0x4d7514 | 0x4d7518 | 1 | 1 |
| 12 | 0x4d751c | 0x4d7520 | 2 | 2 |
| 13 | 0x4d7524 | 0x4d7538 | 1 | 1 |
| 14 | 0x4d753c | 0x4d7570 | 2 | 2 |
| 15 | 0x4d7574 | 0x4d7580 | 1 | 2 |
| 16 | 0x4d7584 | 0x4d75a4 | 1 | 2 |
| 17 | 0x4d75a8 | 0x4d75b4 | 1 | 2 |
| 18 | 0x4d75b8 | 0x4d75c8 | 1 | 2 |
| 19 | 0x4d75cc | 0x4d75d8 | 1 | 2 |
| 20 | 0x4d75dc | 0x4d75f0 | 1 | 2 |
| 21 | 0x4d74dc | 0x4d74dc | 12 | 1 |
| 22 | 0x4d74e0 | 0x4d74f4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7438\n0x4d7483"]
    BB1["Block 1\n0x4d7484\n0x4d7493"]
    BB2["Block 2\n0x4d7494\n0x4d74a7"]
    BB3["Block 3\n0x4d74a8\n0x4d74b7"]
    BB4["Block 4\n0x4d74b8\n0x4d74cb"]
    BB5["Block 5\n0x4d74cc\n0x4d74db"]
    BB6["Block 6\n0x4d74dc\n0x4d74df"]
    BB7["Block 7\n0x4d74e0\n0x4d74f7"]
    BB8["Block 8\n0x4d74f8\n0x4d7507"]
    BB9["Block 9\n0x4d7508\n0x4d7513"]
    BB10["Block 10\n0x4d7514\n0x4d751b"]
    BB11["Block 11\n0x4d751c\n0x4d7523"]
    BB12["Block 12\n0x4d7524\n0x4d753b"]
    BB13["Block 13\n0x4d753c\n0x4d7573"]
    BB14["Block 14\n0x4d7574\n0x4d7583"]
    BB15["Block 15\n0x4d7584\n0x4d75a7"]
    BB16["Block 16\n0x4d75a8\n0x4d75b7"]
    BB17["Block 17\n0x4d75b8\n0x4d75cb"]
    BB18["Block 18\n0x4d75cc\n0x4d75db"]
    BB19["Block 19\n0x4d75dc\n0x4d75f3"]
    BB20["Block 20\n0x4d75f4\n0x4d75f7"]
    BB21["Block 21\n0x4d75f8\n0x4d75ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"CONDITIONAL JUMP"| BB21
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB6
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB6
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB6
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB6
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB6
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB11
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB7
    BB21 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7438 | 0x4d7483 | 19 |
| 1 | 0x4d7484 | 0x4d7493 | 4 |
| 2 | 0x4d7494 | 0x4d74a7 | 5 |
| 3 | 0x4d74a8 | 0x4d74b7 | 4 |
| 4 | 0x4d74b8 | 0x4d74cb | 5 |
| 5 | 0x4d74cc | 0x4d74db | 4 |
| 6 | 0x4d74dc | 0x4d74df | 1 |
| 7 | 0x4d74e0 | 0x4d74f7 | 6 |
| 8 | 0x4d74f8 | 0x4d7507 | 4 |
| 9 | 0x4d7508 | 0x4d7513 | 3 |
| 10 | 0x4d7514 | 0x4d751b | 2 |
| 11 | 0x4d751c | 0x4d7523 | 2 |
| 12 | 0x4d7524 | 0x4d753b | 6 |
| 13 | 0x4d753c | 0x4d7573 | 14 |
| 14 | 0x4d7574 | 0x4d7583 | 4 |
| 15 | 0x4d7584 | 0x4d75a7 | 9 |
| 16 | 0x4d75a8 | 0x4d75b7 | 4 |
| 17 | 0x4d75b8 | 0x4d75cb | 5 |
| 18 | 0x4d75cc | 0x4d75db | 4 |
| 19 | 0x4d75dc | 0x4d75f3 | 6 |
| 20 | 0x4d75f4 | 0x4d75f7 | 1 |
| 21 | 0x4d75f8 | 0x4d75ff | 2 |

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
| 8 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 2 | 21 |
| 2 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntity | CEntity * |
| parameter | Margin | float |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |

## Call Graph

```mermaid
flowchart LR
    IsEntityEntirelyInside3D["IsEntityEntirelyInside3D"]
    IsStaticPlayerCarEntirelyInside_caller["IsStaticPlayerCarEntirelyInside"]
    IsStaticPlayerCarEntirelyInside_caller --> IsEntityEntirelyInside3D
    IsThisCarWithinGarageArea_caller["IsThisCarWithinGarageArea"]
    IsThisCarWithinGarageArea_caller --> IsEntityEntirelyInside3D
    CenterCarInGarage_caller["CenterCarInGarage"]
    CenterCarInGarage_caller --> IsEntityEntirelyInside3D
    Update_caller["Update"]
    Update_caller --> IsEntityEntirelyInside3D
    IsPlayerEntirelyInsideGarage_caller["IsPlayerEntirelyInsideGarage"]
    IsPlayerEntirelyInsideGarage_caller --> IsEntityEntirelyInside3D
    GetColModel_callee["GetColModel"]
    IsEntityEntirelyInside3D -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityEntirelyInside3D -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityEntirelyInside3D -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityEntirelyInside3D -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsStaticPlayerCarEntirelyInside` | `CGarage` | `0x4d779c` |
| `IsThisCarWithinGarageArea` | `CGarages` | `0x4d98f8` |
| `CenterCarInGarage` | `CGarage` | `0x4da388` |
| `Update` | `CGarage` | `0x4d4288` |
| `IsPlayerEntirelyInsideGarage` | `CGarage` | `0x4d8fa4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d74fc` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d7528` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d7534` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x4d7550` | No | Yes | operator* |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f50` | — | — | INDIRECTION | No | Yes |
| `0x8b5d90` | — | — | DATA | No | Yes |
| `0x4d4358` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da484` | CGarage::CenterCarInGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d78d8` | CGarage::IsStaticPlayerCarEntirelyInside | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8ff0` | CGarage::IsPlayerEntirelyInsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d9910` | CGarages::IsThisCarWithinGarageArea | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4cc0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5804` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGarage::IsEntityEntirelyInside3D | CGarage | WRITE | Yes | Yes |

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

