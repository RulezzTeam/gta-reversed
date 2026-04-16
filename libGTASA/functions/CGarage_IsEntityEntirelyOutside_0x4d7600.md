# Function: `IsEntityEntirelyOutside`

> **Qualified Name:** `CGarage::IsEntityEntirelyOutside`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7600` |
| **Signature** | `bool IsEntityEntirelyOutside(CGarage * this, CEntity * pEntity, float Margin)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x4d7600` .. `0x4d779b` |

## Function Metadata

**Comment:**

garages.cpp:2804
DWARF DIE: 584535
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsEntityEntirelyOutside(CGarage * this, CEntity * pEntity, float Margin)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d7600
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsEntityEntirelyOutside(CGarage * this, CEntity * pEntity, float Margin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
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
 * TYPE: bool | bool
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 * TYPE: short | short
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: CGarage * | CGarage
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2804
   DWARF DIE: 584535
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsEntityEntirelyOutside(CGarage * this, CEntity * pEntity, float
   Margin) */

bool __thiscall CGarage::IsEntityEntirelyOutside(CGarage *this,CEntity *pEntity,float Margin)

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
  if ((((fVar8 <= this->MinX - Margin) || (this->MaxX + Margin <= fVar8)) ||
      (fVar8 = (pCVar1->m_translate).super_RwV3d.y, fVar8 <= this->MinY - Margin)) ||
     (this->MaxY + Margin <= fVar8)) {
    pCVar3 = CEntity::GetColModel(pEntity);
    pCVar5 = pCVar3->m_pColData;
                    /* Begin: inline int32 GetNoOfSpheres(CCollisionData * this) */
    if ((pCVar5 != (CCollisionData *)0x0) && (0 < pCVar5->m_nNoOfSpheres)) {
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
        fVar8 = (&(&pCVar5->m_pSphereArray->super_CSphere)[sVar6].m_fRadius)[sVar6] + Margin;
        if ((this->BaseZ - fVar8 <= CVar11.super_RwV3d.z) &&
           (CVar11.super_RwV3d.z <= fVar8 + this->CeilingZ)) {
          fVar7 = CVar11.super_RwV3d.x - this->BaseX;
          fVar9 = CVar11.super_RwV3d.y - this->BaseY;
          fVar10 = fVar9 * this->Delta1Y + this->Delta1X * fVar7;
          if ((-fVar8 <= fVar10) &&
             (((fVar10 <= fVar8 + this->Delta1Length &&
               (fVar7 = fVar9 * this->Delta2Y + this->Delta2X * fVar7, -fVar8 <= fVar7)) &&
              (fVar7 <= fVar8 + this->Delta2Length)))) goto LAB_004d7680;
        }
        sVar6 = sVar6 + 1;
      } while (sVar6 < pCVar5->m_nNoOfSpheres);
    }
    bVar2 = true;
  }
  else {
LAB_004d7680:
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d761c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x4d761c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d761c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4d7624` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d7624` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4d7628` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x4d7628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4d762c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4d7630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x4d7634` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4d7634` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100002bc, 8), (unique, 0x100002c4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4d7634` | **COPY** | `(unique, 0x100002bc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 12 | `0x4d7634` | **COPY** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002cc, 8)` | Direct copy/assignment of a value |
| 13 | `0x4d7634` | **CAST** | `(unique, 0x100002cc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 14 | `0x4d7638` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 15 | `0x4d7638` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4d7638` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4d7638` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x100001f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4d7640` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 19 | `0x4d7648` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 20 | `0x4d7648` | **CBRANCH** | `` | `(ram, 0x4d7688, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4d764c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x4d764c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4d7650` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 24 | `0x4d7654` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 25 | `0x4d7658` | **CBRANCH** | `` | `(ram, 0x4d7688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4d765c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x4d765c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4d7660` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4d7660` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d7660` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(unique, 0x100000e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4d7660` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d7664` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x4d766c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 34 | `0x4d766c` | **CBRANCH** | `` | `(ram, 0x4d7688, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4d7670` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x4d7670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4d7674` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 38 | `0x4d7678` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 39 | `0x4d767c` | **CBRANCH** | `` | `(ram, 0x4d7688, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4d7680` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x4d7684` | **BRANCH** | `` | `(ram, 0x4d7784, 1)` | Unconditional jump to target address |
| 42 | `0x4d768c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x4008, 8)` | Direct function call |
| 43 | `0x4d7690` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x4d7690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d7694` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x4d7694` | **CBRANCH** | `` | `(ram, 0x4d7780, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4d7698` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 48 | `0x4d7698` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4d76a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 50 | `0x4d76a0` | **CBRANCH** | `` | `(ram, 0x4d7780, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 51 | `0x4d76a4` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 52 | `0x4d76a8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d76a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000110, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d76ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x4d76ac` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (unique, 0x7c800, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4d76ac` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d76ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000120, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4d76b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 59 | `0x4d76b0` | **CBRANCH** | `` | `(ram, 0x4d76cc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4d76b8` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100002d4, 8)` | Direct function call |
| 61 | `0x4d76b8` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 62 | `0x4d76bc` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x4d76bc` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x4d76bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000130, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d76c4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 66 | `0x4d76c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x4d76c8` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x4d76c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000140, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d76cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x4d76cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4d76cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4d76d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 73 | `0x4d76d0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4d76d4` | **INT_SEXT** | `(unique, 0x100002ac, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 75 | `0x4d76d4` | **INT_SEXT** | `(unique, 0x100002b4, 8)` | `(register, 0x40b8, 2)` | Sign-extend integer to a larger bit-width |
| 76 | `0x4d76dc` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d76dc` | **PTRADD** | `(unique, 0x10000238, 8)` | `(unique, 0x10000158, 8), (unique, 0x100002ac, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x4d76dc` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(unique, 0x10000238, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x4d76dc` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x10000240, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d76dc` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d76dc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000294, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x4d76e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100002dc, 8)` | Direct function call |
| 83 | `0x4d76e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x4d76e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x4d76e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x4d76e0` | **CAST** | `(unique, 0x100002dc, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 87 | `0x4d76e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x4d76e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4d76e8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x4d76e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d76f0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x4d76f0` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x4d76f0` | **PTRADD** | `(unique, 0x10000250, 8)` | `(unique, 0x10000180, 8), (unique, 0x100002b4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x4d76f0` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(unique, 0x10000250, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4d76f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000258, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4d76f4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 97 | `0x4d76f8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 98 | `0x4d76fc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 99 | `0x4d7700` | **CBRANCH** | `` | `(ram, 0x4d776c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4d7704` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x4d7704` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d7708` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 103 | `0x4d7710` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 104 | `0x4d7710` | **CBRANCH** | `` | `(ram, 0x4d776c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 105 | `0x4d7714` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000198, 8)` | Load value from memory address |
| 106 | `0x4d7714` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 107 | `0x4d7714` | **PTRSUB** | `(unique, 0x10000198, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4d7714` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d7718` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x4d7718` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x4d7718` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4d7718` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d771c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 114 | `0x4d7720` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 115 | `0x4d7724` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 116 | `0x4d7728` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 117 | `0x4d7728` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x4d772c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 119 | `0x4d7730` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 120 | `0x4d7734` | **CBRANCH** | `` | `(ram, 0x4d776c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4d7738` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x4d7738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x4d773c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 124 | `0x4d7744` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 125 | `0x4d7744` | **CBRANCH** | `` | `(ram, 0x4d776c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 126 | `0x4d7748` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 127 | `0x4d7748` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 128 | `0x4d7748` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4d7748` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x4d774c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 131 | `0x4d7750` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 132 | `0x4d7750` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x4d7754` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 134 | `0x4d7758` | **CBRANCH** | `` | `(ram, 0x4d776c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4d775c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 136 | `0x4d775c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4d7760` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 138 | `0x4d7768` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 139 | `0x4d7768` | **CBRANCH** | `` | `(ram, 0x4d7680, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x4d776c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8)` | Load value from memory address |
| 141 | `0x4d776c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4d7770` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(register, 0x40b8, 2), (const, 0x1, 2)` | Integer addition |
| 143 | `0x4d777c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x7c800, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 144 | `0x4d777c` | **CBRANCH** | `` | `(ram, 0x4d76ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4d7780` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 146 | `0x4d7784` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4d7798` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 148 | `0x4d7798` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5000, 4) | ? | — | 132 | 1333 | 1201 |
| fVar8 | (register, 0x5020, 4) | ? | — | 72 | 1320 | 1248 |
| fVar8 | (register, 0x5060, 4) | ? | — | 308 | 485 | 177 |
| fVar7 | (register, 0x5000, 4) | ? | — | 383 | 463 | 80 |
| fVar7 | (register, 0x5000, 4) | ? | — | 464 | 1368 | 904 |
| fVar10 | (register, 0x5080, 4) | ? | — | 399 | 1356 | 957 |
| fVar9 | (register, 0x5040, 4) | ? | — | 388 | 458 | 70 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 286 | 543 | 257 |
| bVar2 | (register, 0x4000, 1) | ? | — | 844 | 1514 | 670 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1512 | 1514 | 2 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1513 | 1514 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 686 | 1524 | 838 |
| pCVar1 | (unique, 0x100002bc, 8) | ? | — | 686 | 1588 | 902 |
| pCVar1 | (unique, 0x100002c4, 8) | ? | — | 686 | 1589 | 903 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 286 | 851 | 565 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 249 | 851 | 602 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 261 | 851 | 590 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 35 | 1520 | 1485 |
| pEntity | (register, 0x4008, 8) | ? | — | 219 | 1591 | 1372 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 219 | 1527 | 1308 |
| sVar6 | (unique, 0x7c800, 2) | ? | — | 511 | 1385 | 874 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 511 | 1587 | 1076 |
| sVar6 | (register, 0x40b8, 2) | ? | — | 1385 | 1387 | 2 |
| Margin | (register, 0x5000, 4) | ? | — | 80 | 308 | 228 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 221 | 1554 | 1333 |
| this | (register, 0x4000, 8) | ? | — | 1519 | 1553 | 34 |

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

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | 0x4d7784 | COPY@0x4d7798 |
| pCVar1 | (unique, 0x3b500, 8) | 0x4d7634 | PTRSUB@0x4d7638, PTRSUB@0x4d7660 |
| pCVar4 | (register, 0x4000, 8) | 0x4d76cc | CALL@0x4d76e0 |
| sVar6 | (register, 0x40b8, 2) | 0x4d76ac | INT_SEXT@0x4d76d4, INT_SEXT@0x4d76d0, INT_SEXT@0x4d76d4, INT_SEXT@0x4d76d0, INT_ADD@0x4... |

### SSA Def-Use Graph

Nodes: 26 | Edges: 97

## Decompiler AST

Nodes: 320 | Edges: 319

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d7600 | — |
| block_1 | BlockNode | B1 | 0x4d7634 | — |
| block_2 | BlockNode | B2 | 0x4d7634 | — |
| block_3 | BlockNode | B3 | 0x4d764c | — |
| block_4 | BlockNode | B4 | 0x4d765c | — |
| block_5 | BlockNode | B5 | 0x4d7670 | — |
| block_6 | BlockNode | B6 | 0x4d7688 | — |
| block_7 | BlockNode | B7 | 0x4d7698 | — |
| block_8 | BlockNode | B8 | 0x4d76a4 | — |
| block_9 | BlockNode | B9 | 0x4d76ac | — |
| block_10 | BlockNode | B10 | 0x4d76b4 | — |
| block_11 | BlockNode | B11 | 0x4d76cc | — |
| block_12 | BlockNode | B12 | 0x4d7704 | — |
| block_13 | BlockNode | B13 | 0x4d7714 | — |
| block_14 | BlockNode | B14 | 0x4d7738 | — |
| block_15 | BlockNode | B15 | 0x4d7748 | — |
| block_16 | BlockNode | B16 | 0x4d775c | — |
| block_17 | BlockNode | B17 | 0x4d7680 | — |
| block_18 | BlockNode | B18 | 0x4d776c | — |
| block_19 | BlockNode | B19 | 0x4d7780 | — |
| block_20 | BlockNode | B20 | 0x4d7784 | — |
| stmt_0 | StmtNode | load | 0x4d761c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d761c | 1 |
| expr_3 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d761c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a0, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d7624 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d7624 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000b0, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4d7628 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d7628 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d762c | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d7630 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x4d7634 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d7634 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100002bc, 8), (unique, 0x100002c4, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d7634 | 11 |
| expr_23 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d7634 | 12 |
| expr_25 | ExprNode | (unique, 0x100002c4, 8) (unique, 0x100002cc, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d7634 | 13 |
| expr_27 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4d7638 | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d7638 | 15 |
| expr_31 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d7638 | 16 |
| expr_33 | ExprNode | (unique, 0x100001f0, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d7638 | 17 |
| expr_35 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x100001f0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d7640 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d7648 | 19 |
| expr_39 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4d7648 | 20 |
| expr_41 | ExprNode | None (ram, 0x4d7688, 1), (unique, 0x2b00, 1) | — | — |
| stmt_42 | StmtNode | load | 0x4d764c | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d764c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d7650 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d7654 | 24 |
| expr_49 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4d7658 | 25 |
| expr_51 | ExprNode | None (ram, 0x4d7688, 1), (register, 0x100, 1) | — | — |
| stmt_52 | StmtNode | load | 0x4d765c | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d765c | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4d7660 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d7660 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d7660 | 30 |
| expr_61 | ExprNode | (unique, 0x100001f8, 8) (unique, 0x100000e8, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d7660 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f8, 8), (const, 0x4, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d7664 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d766c | 33 |
| expr_67 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x4d766c | 34 |
| expr_69 | ExprNode | None (ram, 0x4d7688, 1), (unique, 0x2b00, 1) | — | — |
| stmt_70 | StmtNode | load | 0x4d7670 | 35 |
| expr_71 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d7670 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d7674 | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d7678 | 38 |
| expr_77 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4d767c | 39 |
| expr_79 | ExprNode | None (ram, 0x4d7688, 1), (register, 0x100, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d7680 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | branch | 0x4d7684 | 41 |
| expr_83 | ExprNode | None (ram, 0x4d7784, 1) | — | — |
| stmt_84 | StmtNode | call | 0x4d768c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x4008, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4d7690 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d7690 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d7694 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x4d7694 | 46 |
| expr_93 | ExprNode | None (ram, 0x4d7780, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x4d7698 | 47 |
| expr_95 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d7698 | 48 |
| expr_97 | ExprNode | (unique, 0x10000108, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d76a0 | 49 |
| expr_99 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x4d76a0 | 50 |
| expr_101 | ExprNode | None (ram, 0x4d7780, 1), (unique, 0x2400, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d76a4 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 2) (const, 0x0, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d76a8 | 52 |
| expr_105 | ExprNode | (unique, 0x10000110, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d76a8 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000110, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x4d76ac | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d76ac | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (unique, 0x7c800, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d76ac | 56 |
| expr_113 | ExprNode | (unique, 0x10000120, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d76ac | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000120, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d76b0 | 58 |
| expr_117 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x4d76b0 | 59 |
| expr_119 | ExprNode | None (ram, 0x4d76cc, 1), (unique, 0x31400, 1) | — | — |
| stmt_120 | StmtNode | call | 0x4d76b8 | 60 |
| expr_121 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100002d4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d76b8 | 61 |
| expr_123 | ExprNode | (unique, 0x100002d4, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | load | 0x4d76bc | 62 |
| expr_125 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d76bc | 63 |
| expr_127 | ExprNode | (unique, 0x10000130, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d76bc | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000130, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4d76c4 | 65 |
| expr_131 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_132 | StmtNode | load | 0x4d76c8 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d76c8 | 67 |
| expr_135 | ExprNode | (unique, 0x10000140, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d76c8 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000140, 8), (const, 0x18, 8) | — | — |
| stmt_138 | StmtNode | load | 0x4d76cc | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d76cc | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d76cc | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d76d0 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x40b8, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d76d0 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (register, 0x40b8, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d76d4 | 74 |
| expr_149 | ExprNode | (unique, 0x100002ac, 8) (register, 0x40b8, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d76d4 | 75 |
| expr_151 | ExprNode | (unique, 0x100002b4, 8) (register, 0x40b8, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d76dc | 76 |
| expr_153 | ExprNode | (unique, 0x10000158, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d76dc | 77 |
| expr_155 | ExprNode | (unique, 0x10000238, 8) (unique, 0x10000158, 8), (unique, 0x100002ac, 8), (co... | — | — |
| stmt_156 | StmtNode | assignment | 0x4d76dc | 78 |
| expr_157 | ExprNode | (unique, 0x10000240, 8) (unique, 0x10000238, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d76dc | 79 |
| expr_159 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x10000240, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d76dc | 80 |
| expr_161 | ExprNode | (unique, 0x10000294, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d76dc | 81 |
| expr_163 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000294, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_164 | StmtNode | call | 0x4d76e0 | 82 |
| expr_165 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_166 | StmtNode | assignment | 0x4d76e0 | 83 |
| expr_167 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d76e0 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d76e0 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d76e0 | 86 |
| expr_173 | ExprNode | (unique, 0x100002dc, 8) (unique, 0x24100, 8) | — | — |
| stmt_174 | StmtNode | load | 0x4d76e4 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d76e4 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4d76e8 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d76e8 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | load | 0x4d76f0 | 91 |
| expr_183 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d76f0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000180, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d76f0 | 93 |
| expr_187 | ExprNode | (unique, 0x10000250, 8) (unique, 0x10000180, 8), (unique, 0x100002b4, 8), (co... | — | — |
| stmt_188 | StmtNode | assignment | 0x4d76f0 | 94 |
| expr_189 | ExprNode | (unique, 0x10000258, 8) (unique, 0x10000250, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d76f0 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000258, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | assignment | 0x4d76f4 | 96 |
| expr_193 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d76f8 | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d76fc | 98 |
| expr_197 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4d7700 | 99 |
| expr_199 | ExprNode | None (ram, 0x4d776c, 1), (register, 0x100, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4d7704 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d7704 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d7708 | 102 |
| expr_205 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d7710 | 103 |
| expr_207 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x4d7710 | 104 |
| expr_209 | ExprNode | None (ram, 0x4d776c, 1), (unique, 0x2800, 1) | — | — |
| stmt_210 | StmtNode | load | 0x4d7714 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000198, 8) | — | — |
| stmt_212 | StmtNode | load | 0x4d7714 | 106 |
| expr_213 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d7714 | 107 |
| expr_215 | ExprNode | (unique, 0x10000198, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d7714 | 108 |
| expr_217 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_218 | StmtNode | load | 0x4d7718 | 109 |
| expr_219 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4d7718 | 110 |
| expr_221 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d7718 | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d7718 | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d771c | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d7720 | 114 |
| expr_229 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d7724 | 115 |
| expr_231 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d7728 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d7728 | 117 |
| expr_235 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d772c | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d7730 | 119 |
| expr_239 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4d7734 | 120 |
| expr_241 | ExprNode | None (ram, 0x4d776c, 1), (register, 0x100, 1) | — | — |
| stmt_242 | StmtNode | load | 0x4d7738 | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d7738 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d773c | 123 |
| expr_247 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d7744 | 124 |
| expr_249 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x4d7744 | 125 |
| expr_251 | ExprNode | None (ram, 0x4d776c, 1), (unique, 0x2800, 1) | — | — |
| stmt_252 | StmtNode | load | 0x4d7748 | 126 |
| expr_253 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_254 | StmtNode | load | 0x4d7748 | 127 |
| expr_255 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d7748 | 128 |
| expr_257 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d7748 | 129 |
| expr_259 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d774c | 130 |
| expr_261 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d7750 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d7750 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d7754 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x4d7758 | 134 |
| expr_269 | ExprNode | None (ram, 0x4d776c, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | load | 0x4d775c | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d775c | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d7760 | 137 |
| expr_275 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d7768 | 138 |
| expr_277 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x4d7768 | 139 |
| expr_279 | ExprNode | None (ram, 0x4d7680, 1), (unique, 0x2b00, 1) | — | — |
| stmt_280 | StmtNode | load | 0x4d776c | 140 |
| expr_281 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100001d8, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d776c | 141 |
| expr_283 | ExprNode | (unique, 0x100001d8, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d7770 | 142 |
| expr_285 | ExprNode | (unique, 0x7c800, 2) (register, 0x40b8, 2), (const, 0x1, 2) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d777c | 143 |
| expr_287 | ExprNode | (unique, 0x2800, 1) (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_288 | StmtNode | branch | 0x4d777c | 144 |
| expr_289 | ExprNode | None (ram, 0x4d76ac, 1), (unique, 0x2800, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d7780 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d7784 | 146 |
| expr_293 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_294 | StmtNode | return | 0x4d7798 | 147 |
| expr_295 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d7798 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d761c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x4d761c | (unique, 0x100000a0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4d761c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a0, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a0, 8), (const, 0x18, 8) | inferred |
| 3 | 0x4d7624 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4d7624 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000b0, 8), (const, 0x8, 8) | inferred |
| 5 | 0x4d7628 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x4d7628 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x4d762c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 8 | 0x4d7630 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4d7634 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 10 | 0x4d7634 | (unique, 0x3b500, 8) = phi((unique, 0x100002bc, 8), (unique, 0x100002c4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100002bc, 8), (unique, 0x100002c4, 8) | inferred |
| 11 | 0x4d7634 | (unique, 0x100002bc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002bc, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x4d7634 | (unique, 0x100002c4, 8) = copy((unique, 0x100002cc, 8)) | (unique, 0x100002c4, 8) | (unique, 0x100002cc, 8) | inferred |
| 13 | 0x4d7634 | (unique, 0x100002cc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002cc, 8) | (unique, 0x23700, 8) | inferred |
| 14 | 0x4d7638 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 15 | 0x4d7638 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4d7638 | (unique, 0x100001f0, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100001f0, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4d7638 | (unique, 0x1000026c, 8) = ptrsub((unique, 0x100001f0, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x100001f0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4d7640 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x4d7648 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 20 | 0x4d7648 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d7688, 1) |  | (ram, 0x4d7688, 1), (unique, 0x2b00, 1) | inferred |
| 21 | 0x4d764c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x4d764c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 23 | 0x4d7650 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x4d7654 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 25 | 0x4d7658 | if ((register, 0x100, 1)) goto (ram, 0x4d7688, 1) |  | (ram, 0x4d7688, 1), (register, 0x100, 1) | inferred |
| 26 | 0x4d765c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x4d765c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 28 | 0x4d7660 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4d7660 | (unique, 0x100000e8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4d7660 | (unique, 0x100001f8, 8) = ptrsub((unique, 0x100000e8, 8), (const, 0x0, 8)) | (unique, 0x100001f8, 8) | (unique, 0x100000e8, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4d7660 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f8, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f8, 8), (const, 0x4, 8) | inferred |
| 32 | 0x4d7664 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x4d766c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x4d766c | if ((unique, 0x2b00, 1)) goto (ram, 0x4d7688, 1) |  | (ram, 0x4d7688, 1), (unique, 0x2b00, 1) | inferred |
| 35 | 0x4d7670 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x4d7670 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 37 | 0x4d7674 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x4d7678 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4d767c | if ((register, 0x100, 1)) goto (ram, 0x4d7688, 1) |  | (ram, 0x4d7688, 1), (register, 0x100, 1) | inferred |
| 40 | 0x4d7680 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x4d7684 | branch((ram, 0x4d7784, 1)) |  | (ram, 0x4d7784, 1) | inferred |
| 42 | 0x4d768c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x4008, 8) | inferred |
| 43 | 0x4d7690 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x4d7690 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 45 | 0x4d7694 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4d7694 | if ((unique, 0x31600, 1)) goto (ram, 0x4d7780, 1) |  | (ram, 0x4d7780, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x4d7698 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 48 | 0x4d7698 | (unique, 0x10000108, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4d76a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 50 | 0x4d76a0 | if ((unique, 0x2400, 1)) goto (ram, 0x4d7780, 1) |  | (ram, 0x4d7780, 1), (unique, 0x2400, 1) | inferred |
| 51 | 0x4d76a4 | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 52 | 0x4d76a8 | (unique, 0x10000110, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d76a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000110, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000110, 8), (const, 0x8, 8) | inferred |
| 54 | 0x4d76ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x4d76ac | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (unique, 0x7c800, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (unique, 0x7c800, 2) | inferred |
| 56 | 0x4d76ac | (unique, 0x10000120, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 57 | 0x4d76ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000120, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000120, 8), (const, 0x18, 8) | inferred |
| 58 | 0x4d76b0 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4d76b0 | if ((unique, 0x31400, 1)) goto (ram, 0x4d76cc, 1) |  | (ram, 0x4d76cc, 1), (unique, 0x31400, 1) | inferred |
| 60 | 0x4d76b8 | (ram, 0x325610, 8)((unique, 0x100002d4, 8)) |  | (ram, 0x325610, 8), (unique, 0x100002d4, 8) | inferred |
| 61 | 0x4d76b8 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100002d4, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4d76bc | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x4d76bc | (unique, 0x10000130, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 64 | 0x4d76bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000130, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000130, 8), (const, 0x18, 8) | inferred |
| 65 | 0x4d76c4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 66 | 0x4d76c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x4d76c8 | (unique, 0x10000140, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 68 | 0x4d76c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000140, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000140, 8), (const, 0x18, 8) | inferred |
| 69 | 0x4d76cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x4d76cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x4d76cc | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4d76d0 | (register, 0x4048, 8) = int_sext((register, 0x40b8, 2)) | (register, 0x4048, 8) | (register, 0x40b8, 2) | inferred |
| 73 | 0x4d76d0 | (register, 0x4048, 8) = int_sext((register, 0x40b8, 2)) | (register, 0x4048, 8) | (register, 0x40b8, 2) | inferred |
| 74 | 0x4d76d4 | (unique, 0x100002ac, 8) = int_sext((register, 0x40b8, 2)) | (unique, 0x100002ac, 8) | (register, 0x40b8, 2) | inferred |
| 75 | 0x4d76d4 | (unique, 0x100002b4, 8) = int_sext((register, 0x40b8, 2)) | (unique, 0x100002b4, 8) | (register, 0x40b8, 2) | inferred |
| 76 | 0x4d76dc | (unique, 0x10000158, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x4d76dc | (unique, 0x10000238, 8) = ptradd((unique, 0x10000158, 8), (unique, 0x100002ac, 8), (const, 0x10, 8)) | (unique, 0x10000238, 8) | (unique, 0x10000158, 8), (unique, 0x100002ac, 8), (const, 0x10, 8) | inferred |
| 78 | 0x4d76dc | (unique, 0x10000240, 8) = ptrsub((unique, 0x10000238, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (unique, 0x10000238, 8), (const, 0x0, 8) | inferred |
| 79 | 0x4d76dc | (unique, 0x1000027c, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x10000240, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4d76dc | (unique, 0x10000294, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 81 | 0x4d76dc | (unique, 0x24100, 8) = ptradd((unique, 0x10000294, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x10000294, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 82 | 0x4d76e0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100002dc, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100002dc, 8) | inferred |
| 83 | 0x4d76e0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 84 | 0x4d76e0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 85 | 0x4d76e0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 86 | 0x4d76e0 | (unique, 0x100002dc, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002dc, 8) | (unique, 0x24100, 8) | inferred |
| 87 | 0x4d76e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x4d76e4 | (unique, 0xc200, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 89 | 0x4d76e8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x4d76e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 91 | 0x4d76f0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x4d76f0 | (unique, 0x10000180, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000180, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 93 | 0x4d76f0 | (unique, 0x10000250, 8) = ptradd((unique, 0x10000180, 8), (unique, 0x100002b4, 8), (const, 0x10, 8)) | (unique, 0x10000250, 8) | (unique, 0x10000180, 8), (unique, 0x100002b4, 8), (const, 0x10, 8) | inferred |
| 94 | 0x4d76f0 | (unique, 0x10000258, 8) = ptrsub((unique, 0x10000250, 8), (const, 0xc, 8)) | (unique, 0x10000258, 8) | (unique, 0x10000250, 8), (const, 0xc, 8) | inferred |
| 95 | 0x4d76f0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000258, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000258, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 96 | 0x4d76f4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x4d76f8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x4d76fc | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x4d7700 | if ((register, 0x100, 1)) goto (ram, 0x4d776c, 1) |  | (ram, 0x4d776c, 1), (register, 0x100, 1) | inferred |
| 100 | 0x4d7704 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x4d7704 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 102 | 0x4d7708 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x4d7710 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 104 | 0x4d7710 | if ((unique, 0x2800, 1)) goto (ram, 0x4d776c, 1) |  | (ram, 0x4d776c, 1), (unique, 0x2800, 1) | inferred |
| 105 | 0x4d7714 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000198, 8) | exact |
| 106 | 0x4d7714 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 107 | 0x4d7714 | (unique, 0x10000198, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000198, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x4d7714 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 109 | 0x4d7718 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x4d7718 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x4d7718 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 112 | 0x4d7718 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 113 | 0x4d771c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 114 | 0x4d7720 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 115 | 0x4d7724 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 116 | 0x4d7728 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x4d7728 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x4d772c | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 119 | 0x4d7730 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 120 | 0x4d7734 | if ((register, 0x100, 1)) goto (ram, 0x4d776c, 1) |  | (ram, 0x4d776c, 1), (register, 0x100, 1) | inferred |
| 121 | 0x4d7738 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x4d7738 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 123 | 0x4d773c | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 124 | 0x4d7744 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 125 | 0x4d7744 | if ((unique, 0x2800, 1)) goto (ram, 0x4d776c, 1) |  | (ram, 0x4d776c, 1), (unique, 0x2800, 1) | inferred |
| 126 | 0x4d7748 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 127 | 0x4d7748 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 128 | 0x4d7748 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 129 | 0x4d7748 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 130 | 0x4d774c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 131 | 0x4d7750 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x4d7750 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x4d7754 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x4d7758 | if ((register, 0x100, 1)) goto (ram, 0x4d776c, 1) |  | (ram, 0x4d776c, 1), (register, 0x100, 1) | inferred |
| 135 | 0x4d775c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 136 | 0x4d775c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 137 | 0x4d7760 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x4d7768 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 139 | 0x4d7768 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d7680, 1) |  | (ram, 0x4d7680, 1), (unique, 0x2b00, 1) | inferred |
| 140 | 0x4d776c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100001d8, 8) | exact |
| 141 | 0x4d776c | (unique, 0x100001d8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100001d8, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4d7770 | (unique, 0x7c800, 2) = (register, 0x40b8, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (register, 0x40b8, 2), (const, 0x1, 2) | exact |
| 143 | 0x4d777c | (unique, 0x2800, 1) = int_sless((unique, 0x7c800, 2), (unique, 0x4bb00, 2)) | (unique, 0x2800, 1) | (unique, 0x7c800, 2), (unique, 0x4bb00, 2) | inferred |
| 144 | 0x4d777c | if ((unique, 0x2800, 1)) goto (ram, 0x4d76ac, 1) |  | (ram, 0x4d76ac, 1), (unique, 0x2800, 1) | inferred |
| 145 | 0x4d7780 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 146 | 0x4d7784 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 147 | 0x4d7798 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 148 | 0x4d7798 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7600\n0x4d7634"]
    BB1["Block 1\n0x4d7634\n0x4d7634"]
    BB2["Block 2\n0x4d7634\n0x4d7648"]
    BB3["Block 3\n0x4d764c\n0x4d7658"]
    BB4["Block 4\n0x4d765c\n0x4d766c"]
    BB5["Block 5\n0x4d7670\n0x4d767c"]
    BB6["Block 6\n0x4d7688\n0x4d7694"]
    BB7["Block 7\n0x4d7698\n0x4d76a0"]
    BB8["Block 8\n0x4d76a4\n0x4d76a8"]
    BB9["Block 9\n0x4d76ac\n0x4d76b0"]
    BB10["Block 10\n0x4d76b4\n0x4d76c8"]
    BB11["Block 11\n0x4d76cc\n0x4d7700"]
    BB12["Block 12\n0x4d7704\n0x4d7710"]
    BB13["Block 13\n0x4d7714\n0x4d7734"]
    BB14["Block 14\n0x4d7738\n0x4d7744"]
    BB15["Block 15\n0x4d7748\n0x4d7758"]
    BB16["Block 16\n0x4d775c\n0x4d7768"]
    BB17["Block 17\n0x4d7680\n0x4d7684"]
    BB18["Block 18\n0x4d776c\n0x4d777c"]
    BB19["Block 19\n0x4d7780\n0x4d7780"]
    BB20["Block 20\n0x4d7784\n0x4d7798"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB19
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB9
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7600 | 0x4d7634 | 0 | 2 |
| 1 | 0x4d7634 | 0x4d7634 | 1 | 1 |
| 2 | 0x4d7634 | 0x4d7648 | 2 | 2 |
| 3 | 0x4d764c | 0x4d7658 | 1 | 2 |
| 4 | 0x4d765c | 0x4d766c | 1 | 2 |
| 5 | 0x4d7670 | 0x4d767c | 1 | 2 |
| 6 | 0x4d7688 | 0x4d7694 | 4 | 2 |
| 7 | 0x4d7698 | 0x4d76a0 | 1 | 2 |
| 8 | 0x4d76a4 | 0x4d76a8 | 1 | 1 |
| 9 | 0x4d76ac | 0x4d76b0 | 2 | 2 |
| 10 | 0x4d76b4 | 0x4d76c8 | 1 | 1 |
| 11 | 0x4d76cc | 0x4d7700 | 2 | 2 |
| 12 | 0x4d7704 | 0x4d7710 | 1 | 2 |
| 13 | 0x4d7714 | 0x4d7734 | 1 | 2 |
| 14 | 0x4d7738 | 0x4d7744 | 1 | 2 |
| 15 | 0x4d7748 | 0x4d7758 | 1 | 2 |
| 16 | 0x4d775c | 0x4d7768 | 1 | 2 |
| 17 | 0x4d7680 | 0x4d7684 | 2 | 1 |
| 18 | 0x4d776c | 0x4d777c | 6 | 2 |
| 19 | 0x4d7780 | 0x4d7780 | 3 | 1 |
| 20 | 0x4d7784 | 0x4d7798 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7600\n0x4d764b"]
    BB1["Block 1\n0x4d764c\n0x4d765b"]
    BB2["Block 2\n0x4d765c\n0x4d766f"]
    BB3["Block 3\n0x4d7670\n0x4d767f"]
    BB4["Block 4\n0x4d7680\n0x4d7687"]
    BB5["Block 5\n0x4d7688\n0x4d7697"]
    BB6["Block 6\n0x4d7698\n0x4d76a3"]
    BB7["Block 7\n0x4d76a4\n0x4d76ab"]
    BB8["Block 8\n0x4d76ac\n0x4d76b3"]
    BB9["Block 9\n0x4d76b4\n0x4d76cb"]
    BB10["Block 10\n0x4d76cc\n0x4d7703"]
    BB11["Block 11\n0x4d7704\n0x4d7713"]
    BB12["Block 12\n0x4d7714\n0x4d7737"]
    BB13["Block 13\n0x4d7738\n0x4d7747"]
    BB14["Block 14\n0x4d7748\n0x4d775b"]
    BB15["Block 15\n0x4d775c\n0x4d776b"]
    BB16["Block 16\n0x4d776c\n0x4d777f"]
    BB17["Block 17\n0x4d7780\n0x4d7783"]
    BB18["Block 18\n0x4d7784\n0x4d779b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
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
    BB15 -->|"CONDITIONAL JUMP"| BB4
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB8
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d7600 | 0x4d764b | 19 |
| 1 | 0x4d764c | 0x4d765b | 4 |
| 2 | 0x4d765c | 0x4d766f | 5 |
| 3 | 0x4d7670 | 0x4d767f | 4 |
| 4 | 0x4d7680 | 0x4d7687 | 2 |
| 5 | 0x4d7688 | 0x4d7697 | 4 |
| 6 | 0x4d7698 | 0x4d76a3 | 3 |
| 7 | 0x4d76a4 | 0x4d76ab | 2 |
| 8 | 0x4d76ac | 0x4d76b3 | 2 |
| 9 | 0x4d76b4 | 0x4d76cb | 6 |
| 10 | 0x4d76cc | 0x4d7703 | 14 |
| 11 | 0x4d7704 | 0x4d7713 | 4 |
| 12 | 0x4d7714 | 0x4d7737 | 9 |
| 13 | 0x4d7738 | 0x4d7747 | 4 |
| 14 | 0x4d7748 | 0x4d775b | 5 |
| 15 | 0x4d775c | 0x4d776b | 4 |
| 16 | 0x4d776c | 0x4d777f | 5 |
| 17 | 0x4d7780 | 0x4d7783 | 1 |
| 18 | 0x4d7784 | 0x4d779b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 2 | 17 |
| 11 | 18 |
| 6 | 19 |
| 2 | 20 |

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

## Call Graph

```mermaid
flowchart LR
    IsEntityEntirelyOutside["IsEntityEntirelyOutside"]
    IsPlayerOutsideGarage_caller["IsPlayerOutsideGarage"]
    IsPlayerOutsideGarage_caller --> IsEntityEntirelyOutside
    Update_caller["Update"]
    Update_caller --> IsEntityEntirelyOutside
    GetColModel_callee["GetColModel"]
    IsEntityEntirelyOutside -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    IsEntityEntirelyOutside -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    IsEntityEntirelyOutside -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    IsEntityEntirelyOutside -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsPlayerOutsideGarage` | `CGarage` | `0x4d7a38` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d768c` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x4d76b8` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x4d76c4` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x4d76e0` | No | Yes | operator* |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f58` | — | — | INDIRECTION | No | Yes |
| `0x8b5db8` | — | — | DATA | No | Yes |
| `0x4d438c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7a90` | CGarage::IsPlayerOutsideGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5edc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d52d8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4998` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d54b8` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d53f0` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d6200` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5f80` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGarage::IsEntityEntirelyOutside | CGarage | WRITE | Yes | Yes |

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

