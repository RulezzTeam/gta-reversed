# Function: `EntityHasASphereWayOutsideGarage`

> **Qualified Name:** `CGarage::EntityHasASphereWayOutsideGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8ff4` |
| **Signature** | `bool EntityHasASphereWayOutsideGarage(CGarage * this, CEntity * pEntity, float Margin)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x4d8ff4` .. `0x4d9127` |

## Function Metadata

**Comment:**

garages.cpp:2937
DWARF DIE: 588c50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool EntityHasASphereWayOutsideGarage(CGarage * this, CEntity * pEntity, float Margin)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8ff4
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool EntityHasASphereWayOutsideGarage(CGarage * this, CEntity * pEntity, float Margin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: float | float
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
 * TYPE: CGarage * | CGarage
 * TYPE: CMatrix * | CMatrix
 * TYPE: CColModel * | CColModel
 * TYPE: long | long
 * TYPE: CCollisionData * | CCollisionData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2937
   DWARF DIE: 588c50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool EntityHasASphereWayOutsideGarage(CGarage * this, CEntity *
   pEntity, float Margin) */

bool __thiscall
CGarage::EntityHasASphereWayOutsideGarage(CGarage *this,CEntity *pEntity,float Margin)

{
  CColModel *pCVar1;
  CMatrix *m;
  CCollisionData *pCVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  
                    /* Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: Int32 ColSphere@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector Center@[???] */
  pCVar1 = CEntity::GetColModel(pEntity);
  pCVar2 = pCVar1->m_pColData;
  if (0 < pCVar2->m_nNoOfSpheres) {
    lVar3 = 0;
    lVar4 = 0;
    do {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      m = (pEntity->super_CPlaceable).m_pMat;
      if (m == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        m = (pEntity->super_CPlaceable).m_pMat;
      }
      CVar9 = operator*(m,(CVector *)
                          ((long)&(pCVar2->m_pSphereArray->super_CSphere).m_vecCentre.super_RwV3d.x
                          + lVar3));
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
      fVar7 = *(float *)((long)&(pCVar2->m_pSphereArray->super_CSphere).m_fRadius + lVar3) + Margin;
      if ((CVar9.super_RwV3d.z < this->BaseZ - fVar7) ||
         (fVar7 + this->CeilingZ < CVar9.super_RwV3d.z)) {
        return true;
      }
      fVar5 = CVar9.super_RwV3d.x - this->BaseX;
      fVar6 = CVar9.super_RwV3d.y - this->BaseY;
      fVar8 = fVar6 * this->Delta1Y + this->Delta1X * fVar5;
      if (fVar8 < -fVar7) {
        return true;
      }
      if (fVar7 + this->Delta1Length < fVar8) {
        return true;
      }
      fVar5 = fVar6 * this->Delta2Y + this->Delta2X * fVar5;
      if (fVar5 < -fVar7) {
        return true;
      }
      if (fVar7 + this->Delta2Length < fVar5) {
        return true;
      }
      lVar4 = lVar4 + 1;
      lVar3 = lVar3 + 0x14;
    } while (lVar4 < pCVar2->m_nNoOfSpheres);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d901c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x4d9020` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x4d9020` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d9024` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000077, 8)` | Load value from memory address |
| 4 | `0x4d9024` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d902c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 6 | `0x4d902c` | **CBRANCH** | `` | `(ram, 0x4d9104, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d9030` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4d9034` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x4d9038` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4d9038` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d903c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4d903c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4d903c` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4d903c` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4d903c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d9040` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x4d9040` | **CBRANCH** | `` | `(ram, 0x4d905c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4d9048` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100001b7, 8)` | Direct function call |
| 19 | `0x4d9048` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 20 | `0x4d904c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x4d904c` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4d904c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d9054` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 24 | `0x4d9058` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x4d9058` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4d9058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000af, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d905c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4d905c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4d905c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d9060` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d9060` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d9060` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4d9060` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000197, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4d9060` | **INT_ADD** | `(unique, 0x100001c7, 8)` | `(unique, 0x100001bf, 8), (register, 0x40b8, 8)` | Integer addition |
| 35 | `0x4d9060` | **CAST** | `(unique, 0x100001bf, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 36 | `0x4d9060` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001c7, 8)` | Type cast without changing bit representation |
| 37 | `0x4d9064` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 38 | `0x4d9064` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x4d9064` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4d9064` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x4d9068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x4d9068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d906c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x4d906c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d9074` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 46 | `0x4d9074` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4d9074` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d9074` | **INT_ADD** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (register, 0x40b8, 8)` | Integer addition |
| 49 | `0x4d9074` | **CAST** | `(unique, 0x100001cf, 8)` | `(unique, 0x10000187, 8)` | Type cast without changing bit representation |
| 50 | `0x4d9074` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001d7, 8)` | Type cast without changing bit representation |
| 51 | `0x4d9078` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 52 | `0x4d907c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 53 | `0x4d9080` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 54 | `0x4d9084` | **CBRANCH** | `` | `(ram, 0x4d910c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4d9088` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 56 | `0x4d9088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d908c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 58 | `0x4d9094` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 59 | `0x4d9094` | **CBRANCH** | `` | `(ram, 0x4d910c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4d9098` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000107, 8)` | Load value from memory address |
| 61 | `0x4d9098` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 62 | `0x4d9098` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d9098` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4d909c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 65 | `0x4d909c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 66 | `0x4d909c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d909c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4d90a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 69 | `0x4d90a4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 70 | `0x4d90a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 71 | `0x4d90ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 72 | `0x4d90ac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 73 | `0x4d90b0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 74 | `0x4d90b4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 75 | `0x4d90b8` | **CBRANCH** | `` | `(ram, 0x4d910c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4d90bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x4d90bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4d90c0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 79 | `0x4d90c8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 80 | `0x4d90c8` | **CBRANCH** | `` | `(ram, 0x4d910c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4d90cc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x4d90cc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x4d90cc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d90cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d90d0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 86 | `0x4d90d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 87 | `0x4d90d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 88 | `0x4d90d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 89 | `0x4d90dc` | **CBRANCH** | `` | `(ram, 0x4d910c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 90 | `0x4d90e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 91 | `0x4d90e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d90e4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 93 | `0x4d90ec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 94 | `0x4d90ec` | **CBRANCH** | `` | `(ram, 0x4d910c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4d90f0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000147, 8)` | Load value from memory address |
| 96 | `0x4d90f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 97 | `0x4d90f0` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4d90f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 99 | `0x4d90f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Integer addition |
| 100 | `0x4d9100` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 101 | `0x4d9100` | **CBRANCH** | `` | `(ram, 0x4d903c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4d9124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 103 | `0x4d9124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 104 | `0x4d9124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 105 | `0x4d9124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 106 | `0x4d9124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 107 | `0x4d9124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 108 | `0x4d9124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 109 | `0x4d9124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 110 | `0x4d9124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x4d9124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 112 | `0x4d9124` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 113 | `0x4d9124` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5060, 4) | ? | — | 113 | 290 | 177 |
| pEntity | (register, 0x4008, 8) | ? | — | 40 | 1130 | 1090 |
| fVar6 | (register, 0x5040, 4) | ? | — | 193 | 263 | 70 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 91 | 386 | 295 |
| Margin | (register, 0x5000, 4) | ? | — | 113 | 113 | 0 |
| fVar8 | (register, 0x5080, 4) | ? | — | 204 | 955 | 751 |
| this | (register, 0x4000, 8) | ? | — | 1092 | 1104 | 12 |
| m | (register, 0x4000, 8) | ? | — | 91 | 573 | 482 |
| m | (register, 0x4000, 8) | ? | — | 68 | 573 | 505 |
| m | (register, 0x4000, 8) | ? | — | 80 | 573 | 493 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 40 | 1078 | 1038 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 324 | 596 | 272 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 324 | 1118 | 794 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 58 | 596 | 538 |
| pCVar2 | (register, 0x40b0, 8) | ? | — | 42 | 1105 | 1063 |
| fVar5 | (register, 0x5000, 4) | ? | — | 188 | 268 | 80 |
| fVar5 | (register, 0x5000, 4) | ? | — | 269 | 967 | 698 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 317 | 599 | 282 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 317 | 599 | 282 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 59 | 599 | 540 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |
| Margin | float | 1 |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| m | (register, 0x4000, 8) | 0x4d905c | CALL@0x4d9064 |
| lVar3 | (register, 0x40b8, 8) | 0x4d903c | INT_ADD@0x4d9060, INT_ADD@0x4d9074, INT_ADD@0x4d90f8 |
| lVar4 | (register, 0x40c0, 8) | 0x4d903c | INT_ADD@0x4d90f4 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 68

## Decompiler AST

Nodes: 246 | Edges: 245

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8ff4 | — |
| block_1 | BlockNode | B1 | 0x4d9030 | — |
| block_2 | BlockNode | B2 | 0x4d903c | — |
| block_3 | BlockNode | B3 | 0x4d9044 | — |
| block_4 | BlockNode | B4 | 0x4d905c | — |
| block_5 | BlockNode | B5 | 0x4d9088 | — |
| block_6 | BlockNode | B6 | 0x4d910c | — |
| block_7 | BlockNode | B7 | 0x4d9098 | — |
| block_8 | BlockNode | B8 | 0x4d910c | — |
| block_9 | BlockNode | B9 | 0x4d90bc | — |
| block_10 | BlockNode | B10 | 0x4d910c | — |
| block_11 | BlockNode | B11 | 0x4d90cc | — |
| block_12 | BlockNode | B12 | 0x4d910c | — |
| block_13 | BlockNode | B13 | 0x4d90e0 | — |
| block_14 | BlockNode | B14 | 0x4d910c | — |
| block_15 | BlockNode | B15 | 0x4d90f0 | — |
| block_16 | BlockNode | B16 | 0x4d9104 | — |
| stmt_0 | StmtNode | call | 0x4d901c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d9020 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d9020 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4d9024 | 3 |
| expr_7 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000077, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d9024 | 4 |
| expr_9 | ExprNode | (unique, 0x10000077, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d902c | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x4d902c | 6 |
| expr_13 | ExprNode | None (ram, 0x4d9104, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d9030 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d9034 | 8 |
| expr_17 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d9038 | 9 |
| expr_19 | ExprNode | (unique, 0x1000007f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d9038 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007f, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4d903c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d903c | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d903c | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d903c | 14 |
| expr_29 | ExprNode | (unique, 0x1000008f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d903c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008f, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d9040 | 16 |
| expr_33 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4d9040 | 17 |
| expr_35 | ExprNode | None (ram, 0x4d905c, 1), (unique, 0x31400, 1) | — | — |
| stmt_36 | StmtNode | call | 0x4d9048 | 18 |
| expr_37 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100001b7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d9048 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b7, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | load | 0x4d904c | 20 |
| expr_41 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d904c | 21 |
| expr_43 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d904c | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x18, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4d9054 | 23 |
| expr_47 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | load | 0x4d9058 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d9058 | 25 |
| expr_51 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d9058 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000af, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | load | 0x4d905c | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d905c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d905c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d9060 | 30 |
| expr_61 | ExprNode | (unique, 0x100000c7, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d9060 | 31 |
| expr_63 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d9060 | 32 |
| expr_65 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d9060 | 33 |
| expr_67 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000197, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d9060 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x100001bf, 8), (register, 0x40b8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d9060 | 35 |
| expr_71 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d9060 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001c7, 8) | — | — |
| stmt_74 | StmtNode | call | 0x4d9064 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_76 | StmtNode | assignment | 0x4d9064 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d9064 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d9064 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | load | 0x4d9068 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d9068 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4d906c | 43 |
| expr_87 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d906c | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4d9074 | 45 |
| expr_91 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d9074 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d9074 | 47 |
| expr_95 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000ef, 8), (const, 0xc, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d9074 | 48 |
| expr_97 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (register, 0x40b8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d9074 | 49 |
| expr_99 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x10000187, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d9074 | 50 |
| expr_101 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d7, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d9078 | 51 |
| expr_103 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d907c | 52 |
| expr_105 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d9080 | 53 |
| expr_107 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x4d9084 | 54 |
| expr_109 | ExprNode | None (ram, 0x4d910c, 1), (register, 0x100, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4d9088 | 55 |
| expr_111 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d9088 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d908c | 57 |
| expr_115 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d9094 | 58 |
| expr_117 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4d9094 | 59 |
| expr_119 | ExprNode | None (ram, 0x4d910c, 1), (unique, 0x2800, 1) | — | — |
| stmt_120 | StmtNode | load | 0x4d9098 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000107, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4d9098 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d9098 | 62 |
| expr_125 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d9098 | 63 |
| expr_127 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | load | 0x4d909c | 64 |
| expr_129 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4d909c | 65 |
| expr_131 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d909c | 66 |
| expr_133 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d909c | 67 |
| expr_135 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d90a0 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d90a4 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d90a8 | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d90ac | 71 |
| expr_143 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d90ac | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d90b0 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d90b4 | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4d90b8 | 75 |
| expr_151 | ExprNode | None (ram, 0x4d910c, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4d90bc | 76 |
| expr_153 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d90bc | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d90c0 | 78 |
| expr_157 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d90c8 | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4d90c8 | 80 |
| expr_161 | ExprNode | None (ram, 0x4d910c, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | load | 0x4d90cc | 81 |
| expr_163 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4d90cc | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d90cc | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d90cc | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d90d0 | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d90d4 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d90d4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d90d8 | 88 |
| expr_177 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x4d90dc | 89 |
| expr_179 | ExprNode | None (ram, 0x4d910c, 1), (register, 0x100, 1) | — | — |
| stmt_180 | StmtNode | load | 0x4d90e0 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d90e0 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d90e4 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d90ec | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4d90ec | 94 |
| expr_189 | ExprNode | None (ram, 0x4d910c, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4d90f0 | 95 |
| expr_191 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000147, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d90f0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d90f0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000147, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d90f4 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d90f8 | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d9100 | 100 |
| expr_201 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x4d9100 | 101 |
| expr_203 | ExprNode | None (ram, 0x4d903c, 1), (unique, 0x2400, 1) | — | — |
| stmt_204 | StmtNode | return | 0x4d9124 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d9124 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d9124 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_210 | StmtNode | return | 0x4d9124 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d9124 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_214 | StmtNode | return | 0x4d9124 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d9124 | 108 |
| expr_217 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | return | 0x4d9124 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d9124 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | return | 0x4d9124 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d9124 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | return | 0x4d9124 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d901c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x4d9020 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x4d9020 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 3 | 0x4d9024 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000077, 8) | exact |
| 4 | 0x4d9024 | (unique, 0x10000077, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4d902c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 6 | 0x4d902c | if ((unique, 0x2400, 1)) goto (ram, 0x4d9104, 1) |  | (ram, 0x4d9104, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x4d9030 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4d9034 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x4d9038 | (unique, 0x1000007f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x4d9038 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007f, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4d903c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4d903c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4d903c | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4d903c | (unique, 0x1000008f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4d903c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008f, 8), (const, 0x18, 8) | inferred |
| 16 | 0x4d9040 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4d9040 | if ((unique, 0x31400, 1)) goto (ram, 0x4d905c, 1) |  | (ram, 0x4d905c, 1), (unique, 0x31400, 1) | inferred |
| 18 | 0x4d9048 | (ram, 0x325610, 8)((unique, 0x100001b7, 8)) |  | (ram, 0x325610, 8), (unique, 0x100001b7, 8) | inferred |
| 19 | 0x4d9048 | (unique, 0x100001b7, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100001b7, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4d904c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x4d904c | (unique, 0x1000009f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4d904c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x18, 8) | inferred |
| 23 | 0x4d9054 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x4d9058 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x4d9058 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4d9058 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000af, 8), (const, 0x18, 8) | inferred |
| 27 | 0x4d905c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4d905c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x4d905c | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x4d9060 | (unique, 0x100000c7, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4d9060 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4d9060 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4d9060 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000197, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000197, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4d9060 | (unique, 0x100001c7, 8) = (unique, 0x100001bf, 8) + (register, 0x40b8, 8) | (unique, 0x100001c7, 8) | (unique, 0x100001bf, 8), (register, 0x40b8, 8) | exact |
| 35 | 0x4d9060 | (unique, 0x100001bf, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x100001bf, 8) | (unique, 0x100001a7, 8) | inferred |
| 36 | 0x4d9060 | (unique, 0x24100, 8) = cast((unique, 0x100001c7, 8)) | (unique, 0x24100, 8) | (unique, 0x100001c7, 8) | inferred |
| 37 | 0x4d9064 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 38 | 0x4d9064 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 39 | 0x4d9064 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 40 | 0x4d9064 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 41 | 0x4d9068 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x4d9068 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 43 | 0x4d906c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x4d906c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 45 | 0x4d9074 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 46 | 0x4d9074 | (unique, 0x100000ef, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ef, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4d9074 | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0xc, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000ef, 8), (const, 0xc, 8) | inferred |
| 48 | 0x4d9074 | (unique, 0x100001d7, 8) = (unique, 0x100001cf, 8) + (register, 0x40b8, 8) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (register, 0x40b8, 8) | exact |
| 49 | 0x4d9074 | (unique, 0x100001cf, 8) = cast((unique, 0x10000187, 8)) | (unique, 0x100001cf, 8) | (unique, 0x10000187, 8) | inferred |
| 50 | 0x4d9074 | (unique, 0xc000, 8) = cast((unique, 0x100001d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d7, 8) | inferred |
| 51 | 0x4d9078 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 52 | 0x4d907c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 53 | 0x4d9080 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 54 | 0x4d9084 | if ((register, 0x100, 1)) goto (ram, 0x4d910c, 1) |  | (ram, 0x4d910c, 1), (register, 0x100, 1) | inferred |
| 55 | 0x4d9088 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 56 | 0x4d9088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 57 | 0x4d908c | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 58 | 0x4d9094 | (unique, 0x2800, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x4d9094 | if ((unique, 0x2800, 1)) goto (ram, 0x4d910c, 1) |  | (ram, 0x4d910c, 1), (unique, 0x2800, 1) | inferred |
| 60 | 0x4d9098 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000107, 8) | exact |
| 61 | 0x4d9098 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 62 | 0x4d9098 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x4d9098 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 64 | 0x4d909c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 65 | 0x4d909c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 66 | 0x4d909c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 67 | 0x4d909c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 68 | 0x4d90a0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 69 | 0x4d90a4 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 70 | 0x4d90a8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 71 | 0x4d90ac | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 72 | 0x4d90ac | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 73 | 0x4d90b0 | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 74 | 0x4d90b4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 75 | 0x4d90b8 | if ((register, 0x100, 1)) goto (ram, 0x4d910c, 1) |  | (ram, 0x4d910c, 1), (register, 0x100, 1) | inferred |
| 76 | 0x4d90bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x4d90bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 78 | 0x4d90c0 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 79 | 0x4d90c8 | (unique, 0x2800, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x4d90c8 | if ((unique, 0x2800, 1)) goto (ram, 0x4d910c, 1) |  | (ram, 0x4d910c, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x4d90cc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x4d90cc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x4d90cc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 84 | 0x4d90cc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x4d90d0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 86 | 0x4d90d4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 87 | 0x4d90d4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 88 | 0x4d90d8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x4d90dc | if ((register, 0x100, 1)) goto (ram, 0x4d910c, 1) |  | (ram, 0x4d910c, 1), (register, 0x100, 1) | inferred |
| 90 | 0x4d90e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 91 | 0x4d90e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 92 | 0x4d90e4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 93 | 0x4d90ec | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 94 | 0x4d90ec | if ((unique, 0x2800, 1)) goto (ram, 0x4d910c, 1) |  | (ram, 0x4d910c, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x4d90f0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000147, 8) | exact |
| 96 | 0x4d90f0 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 97 | 0x4d90f0 | (unique, 0x10000147, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 98 | 0x4d90f4 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 99 | 0x4d90f8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | exact |
| 100 | 0x4d9100 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 101 | 0x4d9100 | if ((unique, 0x2400, 1)) goto (ram, 0x4d903c, 1) |  | (ram, 0x4d903c, 1), (unique, 0x2400, 1) | inferred |
| 102 | 0x4d9124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 103 | 0x4d9124 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 104 | 0x4d9124 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 105 | 0x4d9124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 106 | 0x4d9124 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 107 | 0x4d9124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 108 | 0x4d9124 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 109 | 0x4d9124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 110 | 0x4d9124 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 111 | 0x4d9124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 112 | 0x4d9124 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 113 | 0x4d9124 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8ff4\n0x4d902c"]
    BB1["Block 1\n0x4d9030\n0x4d9038"]
    BB2["Block 2\n0x4d903c\n0x4d9040"]
    BB3["Block 3\n0x4d9044\n0x4d9058"]
    BB4["Block 4\n0x4d905c\n0x4d9084"]
    BB5["Block 5\n0x4d9088\n0x4d9094"]
    BB6["Block 6\n0x4d910c\n0x4d9124"]
    BB7["Block 7\n0x4d9098\n0x4d90b8"]
    BB8["Block 8\n0x4d910c\n0x4d9124"]
    BB9["Block 9\n0x4d90bc\n0x4d90c8"]
    BB10["Block 10\n0x4d910c\n0x4d9124"]
    BB11["Block 11\n0x4d90cc\n0x4d90dc"]
    BB12["Block 12\n0x4d910c\n0x4d9124"]
    BB13["Block 13\n0x4d90e0\n0x4d90ec"]
    BB14["Block 14\n0x4d910c\n0x4d9124"]
    BB15["Block 15\n0x4d90f0\n0x4d9100"]
    BB16["Block 16\n0x4d9104\n0x4d9124"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB14
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8ff4 | 0x4d902c | 0 | 2 |
| 1 | 0x4d9030 | 0x4d9038 | 1 | 1 |
| 2 | 0x4d903c | 0x4d9040 | 2 | 2 |
| 3 | 0x4d9044 | 0x4d9058 | 1 | 1 |
| 4 | 0x4d905c | 0x4d9084 | 2 | 2 |
| 5 | 0x4d9088 | 0x4d9094 | 1 | 2 |
| 6 | 0x4d910c | 0x4d9124 | 2 | 0 |
| 7 | 0x4d9098 | 0x4d90b8 | 1 | 2 |
| 8 | 0x4d910c | 0x4d9124 | 1 | 0 |
| 9 | 0x4d90bc | 0x4d90c8 | 1 | 2 |
| 10 | 0x4d910c | 0x4d9124 | 1 | 0 |
| 11 | 0x4d90cc | 0x4d90dc | 1 | 2 |
| 12 | 0x4d910c | 0x4d9124 | 1 | 0 |
| 13 | 0x4d90e0 | 0x4d90ec | 1 | 2 |
| 14 | 0x4d910c | 0x4d9124 | 1 | 0 |
| 15 | 0x4d90f0 | 0x4d9100 | 1 | 2 |
| 16 | 0x4d9104 | 0x4d9124 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8ff4\n0x4d902f"]
    BB1["Block 1\n0x4d9030\n0x4d903b"]
    BB2["Block 2\n0x4d903c\n0x4d9043"]
    BB3["Block 3\n0x4d9044\n0x4d905b"]
    BB4["Block 4\n0x4d905c\n0x4d9087"]
    BB5["Block 5\n0x4d9088\n0x4d9097"]
    BB6["Block 6\n0x4d9098\n0x4d90bb"]
    BB7["Block 7\n0x4d90bc\n0x4d90cb"]
    BB8["Block 8\n0x4d90cc\n0x4d90df"]
    BB9["Block 9\n0x4d90e0\n0x4d90ef"]
    BB10["Block 10\n0x4d90f0\n0x4d9103"]
    BB11["Block 11\n0x4d9104\n0x4d910b"]
    BB12["Block 12\n0x4d910c\n0x4d910f"]
    BB13["Block 13\n0x4d9110\n0x4d9127"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB2
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8ff4 | 0x4d902f | 15 |
| 1 | 0x4d9030 | 0x4d903b | 3 |
| 2 | 0x4d903c | 0x4d9043 | 2 |
| 3 | 0x4d9044 | 0x4d905b | 6 |
| 4 | 0x4d905c | 0x4d9087 | 11 |
| 5 | 0x4d9088 | 0x4d9097 | 4 |
| 6 | 0x4d9098 | 0x4d90bb | 9 |
| 7 | 0x4d90bc | 0x4d90cb | 4 |
| 8 | 0x4d90cc | 0x4d90df | 5 |
| 9 | 0x4d90e0 | 0x4d90ef | 4 |
| 10 | 0x4d90f0 | 0x4d9103 | 5 |
| 11 | 0x4d9104 | 0x4d910b | 2 |
| 12 | 0x4d910c | 0x4d910f | 1 |
| 13 | 0x4d9110 | 0x4d9127 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 7 |
| 7 | 9 |
| 9 | 11 |
| 11 | 13 |
| 4 | 14 |
| 13 | 15 |
| 0 | 16 |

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
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    EntityHasASphereWayOutsideGarage["EntityHasASphereWayOutsideGarage"]
    StoreAndRemoveCarsForThisHideOut_caller["StoreAndRemoveCarsForThisHideOut"]
    StoreAndRemoveCarsForThisHideOut_caller --> EntityHasASphereWayOutsideGarage
    StoreAndRemoveCarsForThisImpoundingGarage_caller["StoreAndRemoveCarsForThisImpoundingGarage"]
    StoreAndRemoveCarsForThisImpoundingGarage_caller --> EntityHasASphereWayOutsideGarage
    GetColModel_callee["GetColModel"]
    EntityHasASphereWayOutsideGarage -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    EntityHasASphereWayOutsideGarage -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    EntityHasASphereWayOutsideGarage -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    EntityHasASphereWayOutsideGarage -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreAndRemoveCarsForThisHideOut` | `CGarage` | `0x4d83f4` |
| `StoreAndRemoveCarsForThisImpoundingGarage` | `CGarage` | `0x4d87fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d901c` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d9048` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d9054` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x4d9064` | No | Yes | operator* |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872020` | — | — | INDIRECTION | No | Yes |
| `0x8b6138` | — | — | DATA | No | Yes |
| `0x4d8538` | CGarage::StoreAndRemoveCarsForThisHideOut | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d8940` | CGarage::StoreAndRemoveCarsForThisImpoundingGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGarage::EntityHasASphereWayOutsideGarage | CGarage | WRITE | Yes | Yes |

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

