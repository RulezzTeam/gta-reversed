# Function: `IsAnyOtherPedTouchingGarage`

> **Qualified Name:** `CGarage::IsAnyOtherPedTouchingGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d9128` |
| **Signature** | `bool IsAnyOtherPedTouchingGarage(CGarage * this, CPed * pException)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x4d9128` .. `0x4d929b` |

## Function Metadata

**Comment:**

garages.cpp:3048
DWARF DIE: 588dcf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsAnyOtherPedTouchingGarage(CGarage * this, CPed * pException)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d9128
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsAnyOtherPedTouchingGarage(CGarage * this, CPed * pException)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityTouching3D @ 0x4d7d90 | CGarage
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
 * TYPE: float | float
 * TYPE: CPed * | CPed
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: int | int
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
 * TYPE: CPedPool * | CPedPool
 * TYPE: bool | bool
 * TYPE: CColModel * | CColModel
 * TYPE: CColSphere * | CColSphere
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3048
   DWARF DIE: 588dcf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsAnyOtherPedTouchingGarage(CGarage * this, CPed * pException) */

bool __thiscall CGarage::IsAnyOtherPedTouchingGarage(CGarage *this,CPed *pException)

{
  CPedPool *pCVar1;
  bool bVar2;
  CColModel *pCVar3;
  CColSphere *pCVar4;
  CPed *pEntity;
  CCollisionData *pCVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  StorageType *pauVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector CVar15;
  
                    /* Unresolved local var: CPedPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CPed * pPed@[???] */
  pCVar1 = CPools::ms_pPedPool;
                    /* Begin: inline CPedPool * GetPedPool(void) */
  iVar6 = CPools::ms_pPedPool->m_nSize;
  lVar7 = (long)iVar6;
  do {
    if (iVar6 == 0) {
      return false;
    }
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
    lVar7 = lVar7 + -1;
    if (-1 < (char)pCVar1->m_aFlags[lVar7]) {
      pauVar10 = pCVar1->m_aStorage;
      pEntity = (CPed *)(pauVar10 + lVar7);
      if (((pEntity != (CPed *)0x0) && (pEntity != pException)) &&
         (bVar2 = IsEntityTouching3D(this,(CEntity *)pEntity), bVar2)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: Int32 ColSphere@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector Center@[???] */
        pCVar3 = CEntity::GetColModel((CEntity *)pEntity);
        pCVar5 = pCVar3->m_pColData;
        if (0 < pCVar5->m_nNoOfSpheres) {
          pCVar4 = pCVar5->m_pSphereArray;
                    /* Begin: inline CColSphere * GetSphere(CCollisionData * this, int32 index) */
          lVar8 = 0;
          lVar9 = 0;
          do {
            CVar15 = operator*(*(CMatrix **)(pauVar10[lVar7] + 0x18),
                               (CVector *)
                               ((long)&(pCVar4->super_CSphere).m_vecCentre.super_RwV3d.x + lVar8));
            pCVar4 = pCVar5->m_pSphereArray;
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
            fVar13 = *(float *)((long)&(pCVar4->super_CSphere).m_fRadius + lVar8);
            if ((this->BaseZ - fVar13 <= CVar15.super_RwV3d.z) &&
               (CVar15.super_RwV3d.z <= fVar13 + this->CeilingZ)) {
              fVar11 = CVar15.super_RwV3d.x - this->BaseX;
              fVar12 = CVar15.super_RwV3d.y - this->BaseY;
              fVar14 = fVar12 * this->Delta1Y + this->Delta1X * fVar11;
              if (((-fVar13 <= fVar14) &&
                  ((fVar14 <= fVar13 + this->Delta1Length &&
                   (fVar11 = fVar12 * this->Delta2Y + this->Delta2X * fVar11, -fVar13 <= fVar11))))
                 && (fVar11 <= fVar13 + this->Delta2Length)) {
                return true;
              }
            }
            lVar9 = lVar9 + 1;
            lVar8 = lVar8 + 0x14;
          } while (lVar9 < pCVar5->m_nNoOfSpheres);
        }
      }
    }
    iVar6 = (int)lVar7;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9128` | **COPY** | `(unique, 0x100001b9, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d9158` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d9158` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4d9158` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d915c` | **INT_EQUAL** | `(unique, 0x1000013b, 1)` | `(unique, 0x10000144, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4d915c` | **CBRANCH** | `` | `(ram, 0x4d9274, 1), (unique, 0x1000013b, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4d915c` | **MULTIEQUAL** | `(unique, 0x10000133, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4d915c` | **MULTIEQUAL** | `(unique, 0x1000013c, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4d915c` | **MULTIEQUAL** | `(unique, 0x10000144, 4)` | `(unique, 0x4cd00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4d9164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4d9164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d9168` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000133, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 12 | `0x4d916c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4d916c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x4d9170` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001c1, 1)` | Signed integer less-than (<) |
| 15 | `0x4d9170` | **CBRANCH** | `` | `(ram, 0x4d9270, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4d9170` | **CAST** | `(unique, 0x100001c1, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 17 | `0x4d9174` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008b, 8)` | Load value from memory address |
| 18 | `0x4d9174` | **PTRSUB** | `(unique, 0x1000008b, 8)` | `(unique, 0x100001b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d917c` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4d917c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001c2, 8)` | Type cast without changing bit representation |
| 21 | `0x4d9180` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4d9180` | **CBRANCH** | `` | `(ram, 0x4d9270, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d9184` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4d9188` | **CBRANCH** | `` | `(ram, 0x4d9270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4d9194` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x100001ca, 8)` | Direct function call |
| 26 | `0x4d9194` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x1000013c, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d9194` | **CAST** | `(unique, 0x100001ca, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 28 | `0x4d9198` | **CBRANCH** | `` | `(ram, 0x4d9270, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4d91a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100001d2, 8)` | Direct function call |
| 30 | `0x4d91a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4d91a0` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 32 | `0x4d91a4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x4d91a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4d91a8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000009b, 8)` | Load value from memory address |
| 35 | `0x4d91a8` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d91b0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 37 | `0x4d91b0` | **CBRANCH** | `` | `(ram, 0x4d9270, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4d91b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x4d91b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d91c0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x4d91c4` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 42 | `0x4d91c8` | **PTRADD** | `(unique, 0x10000158, 8)` | `(register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x4d91c8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4d91c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000160, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x4d91cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001da, 8)` | Load value from memory address |
| 46 | `0x4d91cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x4d91cc` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4d91cc` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x4d91cc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x4d91cc` | **CAST** | `(unique, 0x100001da, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 51 | `0x4d91d0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4d91d0` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d91d0` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000170, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x4d91d0` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x10000199, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x4d91d0` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (register, 0x40c8, 8)` | Integer addition |
| 56 | `0x4d91d0` | **CAST** | `(unique, 0x100001e2, 8)` | `(unique, 0x100001a9, 8)` | Type cast without changing bit representation |
| 57 | `0x4d91d0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 58 | `0x4d91d4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 59 | `0x4d91d4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x4d91d4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x4d91d4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x4d91d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4d91d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x4d91d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d91dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x4d91dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x4d91e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x4d91e4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x4d91e4` | **PTRSUB** | `(unique, 0x10000188, 8)` | `(unique, 0x100000d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x4d91e4` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (register, 0x40c8, 8)` | Integer addition |
| 71 | `0x4d91e4` | **CAST** | `(unique, 0x100001f2, 8)` | `(unique, 0x10000188, 8)` | Type cast without changing bit representation |
| 72 | `0x4d91e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 73 | `0x4d91e8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 74 | `0x4d91ec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 75 | `0x4d91f0` | **CBRANCH** | `` | `(ram, 0x4d925c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 76 | `0x4d91f4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x4d91f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4d91f8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 79 | `0x4d9200` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 80 | `0x4d9200` | **CBRANCH** | `` | `(ram, 0x4d925c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x4d9204` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 82 | `0x4d9204` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x4d9204` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d9204` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d9208` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 86 | `0x4d9208` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 87 | `0x4d9208` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d9208` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4d920c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 90 | `0x4d9210` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 91 | `0x4d9214` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 92 | `0x4d9218` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x4d9218` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 94 | `0x4d921c` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 95 | `0x4d9220` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 96 | `0x4d9224` | **CBRANCH** | `` | `(ram, 0x4d925c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 97 | `0x4d9228` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x4d9228` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x4d922c` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 100 | `0x4d9234` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 101 | `0x4d9234` | **CBRANCH** | `` | `(ram, 0x4d925c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 102 | `0x4d9238` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 103 | `0x4d9238` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 104 | `0x4d9238` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4d9238` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4d923c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 107 | `0x4d9240` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x4d9240` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x4d9244` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 110 | `0x4d9248` | **CBRANCH** | `` | `(ram, 0x4d925c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4d924c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 112 | `0x4d924c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d9250` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 114 | `0x4d9258` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 115 | `0x4d9258` | **CBRANCH** | `` | `(ram, 0x4d9294, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4d925c` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 117 | `0x4d925c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 118 | `0x4d925c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x4d9260` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 120 | `0x4d9264` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Integer addition |
| 121 | `0x4d926c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 122 | `0x4d926c` | **CBRANCH** | `` | `(ram, 0x4d91cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4d9270` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x4d9270` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x1000013c, 8), (unique, 0x1000013c, 8), (unique, 0x1000013c...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4d9278` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x1000013c, 8)` | Direct copy/assignment of a value |
| 126 | `0x4d9290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 127 | `0x4d9290` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x4d9290` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 129 | `0x4d9290` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 130 | `0x4d9290` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 131 | `0x4d9290` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar8 | (unique, 0x23700, 8) | ? | — | 362 | 762 | 400 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 362 | 1307 | 945 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 116 | 762 | 646 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 355 | 767 | 412 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 355 | 767 | 412 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 117 | 767 | 650 |
| pauVar10 | (register, 0x40d8, 8) | ? | — | 68 | 1295 | 1227 |
| fVar11 | (register, 0x5000, 4) | ? | — | 227 | 307 | 80 |
| fVar11 | (register, 0x5000, 4) | ? | — | 308 | 1118 | 810 |
| pEntity | (register, 0x40a8, 8) | ? | — | 71 | 1317 | 1246 |
| pException | (register, 0x4008, 8) | ? | — | 77 | 77 | 0 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 96 | 1288 | 1192 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 48 | 1292 | 1244 |
| iVar6 | (unique, 0x10000144, 4) | ? | — | 50 | 1292 | 1242 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 755 | 1292 | 537 |
| lVar7 | (unique, 0x10000133, 8) | ? | — | 55 | 1289 | 1234 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 49 | 1289 | 1240 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 55 | 1295 | 1240 |
| fVar12 | (register, 0x5040, 4) | ? | — | 232 | 302 | 70 |
| fVar13 | (register, 0x5060, 4) | ? | — | 152 | 329 | 177 |
| fVar14 | (register, 0x5080, 4) | ? | — | 243 | 1106 | 863 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 135 | 428 | 293 |
| this | (register, 0x4000, 8) | ? | — | 86 | 1287 | 1201 |
| pCVar1 | (unique, 0x100001b9, 8) | ? | — | 1267 | 1313 | 46 |
| bVar2 | (register, 0x4000, 1) | ? | — | 86 | 91 | 5 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 94 | 1269 | 1175 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 739 | 1272 | 533 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 113 | 739 | 626 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 137 | 1277 | 1140 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pException | CPed * | 1 |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar8 | (register, 0x40c8, 8) | 0x4d91cc | INT_ADD@0x4d91d0, INT_ADD@0x4d91e4, INT_ADD@0x4d9264 |
| lVar9 | (register, 0x40d0, 8) | 0x4d91cc | INT_ADD@0x4d9260 |
| iVar6 | (unique, 0x10000144, 4) | 0x4d915c | INT_EQUAL@0x4d915c |
| lVar7 | (unique, 0x10000133, 8) | 0x4d915c | INT_ADD@0x4d9168 |
| pCVar4 | (register, 0x4040, 8) | 0x4d91cc | PTRSUB@0x4d91d0 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 93

## Decompiler AST

Nodes: 283 | Edges: 282

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d9128 | — |
| block_1 | BlockNode | B1 | 0x4d915c | — |
| block_2 | BlockNode | B2 | 0x4d9274 | — |
| block_3 | BlockNode | B3 | 0x4d9164 | — |
| block_4 | BlockNode | B4 | 0x4d9174 | — |
| block_5 | BlockNode | B5 | 0x4d9184 | — |
| block_6 | BlockNode | B6 | 0x4d918c | — |
| block_7 | BlockNode | B7 | 0x4d919c | — |
| block_8 | BlockNode | B8 | 0x4d91b4 | — |
| block_9 | BlockNode | B9 | 0x4d91cc | — |
| block_10 | BlockNode | B10 | 0x4d91f4 | — |
| block_11 | BlockNode | B11 | 0x4d9204 | — |
| block_12 | BlockNode | B12 | 0x4d9228 | — |
| block_13 | BlockNode | B13 | 0x4d9238 | — |
| block_14 | BlockNode | B14 | 0x4d924c | — |
| block_15 | BlockNode | B15 | 0x4d9278 | — |
| block_16 | BlockNode | B16 | 0x4d925c | — |
| block_17 | BlockNode | B17 | 0x4d9270 | — |
| stmt_0 | StmtNode | assignment | 0x4d9128 | 0 |
| expr_1 | ExprNode | (unique, 0x100001b9, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d9158 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d9158 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d9158 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bb8, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d915c | 4 |
| expr_9 | ExprNode | (unique, 0x1000013b, 1) (unique, 0x10000144, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d915c | 5 |
| expr_11 | ExprNode | None (ram, 0x4d9274, 1), (unique, 0x1000013b, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d915c | 6 |
| expr_13 | ExprNode | (unique, 0x10000133, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d915c | 7 |
| expr_15 | ExprNode | (unique, 0x1000013c, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d915c | 8 |
| expr_17 | ExprNode | (unique, 0x10000144, 4) (unique, 0x4cd00, 4), (register, 0x40b8, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4d9164 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d9164 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b9, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d9168 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000133, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d916c | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x4d916c | 13 |
| expr_27 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d9170 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001c1, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4d9170 | 15 |
| expr_31 | ExprNode | None (ram, 0x4d9270, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d9170 | 16 |
| expr_33 | ExprNode | (unique, 0x100001c1, 1) (unique, 0x4b700, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4d9174 | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x1000008b, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d9174 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008b, 8) (unique, 0x100001b9, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d917c | 19 |
| expr_39 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40d8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x4d917c | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001c2, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d9180 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4d9180 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d9270, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d9184 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4d9188 | 24 |
| expr_49 | ExprNode | None (ram, 0x4d9270, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x4d9194 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x4d9194 | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x1000013c, 8), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d9194 | 27 |
| expr_55 | ExprNode | (unique, 0x100001ca, 8) (register, 0x40a8, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4d9198 | 28 |
| expr_57 | ExprNode | None (ram, 0x4d9270, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4d91a0 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100001d2, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d91a0 | 30 |
| expr_61 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x5e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d91a0 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d2, 8) (register, 0x40a8, 8) | — | — |
| stmt_64 | StmtNode | load | 0x4d91a4 | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d91a4 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | load | 0x4d91a8 | 34 |
| expr_69 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000009b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d91a8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000009b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d91b0 | 36 |
| expr_73 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x4d91b0 | 37 |
| expr_75 | ExprNode | None (ram, 0x4d9270, 1), (unique, 0x2400, 1) | — | — |
| stmt_76 | StmtNode | load | 0x4d91b4 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d91b4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d91c0 | 40 |
| expr_81 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d91c4 | 41 |
| expr_83 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d91c8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000158, 8) (register, 0x40d8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_86 | StmtNode | assignment | 0x4d91c8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000160, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d91c8 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000160, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4d91cc | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001da, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d91cc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d91cc | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d91cc | 48 |
| expr_97 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d91cc | 49 |
| expr_99 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d91cc | 50 |
| expr_101 | ExprNode | (unique, 0x100001da, 8) (unique, 0x23700, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d91d0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d91d0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000170, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d91d0 | 53 |
| expr_107 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000170, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d91d0 | 54 |
| expr_109 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x10000199, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d91d0 | 55 |
| expr_111 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (register, 0x40c8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d91d0 | 56 |
| expr_113 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100001a9, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d91d0 | 57 |
| expr_115 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ea, 8) | — | — |
| stmt_116 | StmtNode | call | 0x4d91d4 | 58 |
| expr_117 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_118 | StmtNode | assignment | 0x4d91d4 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d91d4 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d91d4 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d91d4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x87, 4) | — | — |
| stmt_126 | StmtNode | load | 0x4d91d8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d91d8 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | load | 0x4d91dc | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d91dc | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_134 | StmtNode | load | 0x4d91e4 | 67 |
| expr_135 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d91e4 | 68 |
| expr_137 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d91e4 | 69 |
| expr_139 | ExprNode | (unique, 0x10000188, 8) (unique, 0x100000d3, 8), (const, 0xc, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d91e4 | 70 |
| expr_141 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100001f2, 8), (register, 0x40c8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d91e4 | 71 |
| expr_143 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x10000188, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d91e4 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d91e8 | 73 |
| expr_147 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d91ec | 74 |
| expr_149 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x4d91f0 | 75 |
| expr_151 | ExprNode | None (ram, 0x4d925c, 1), (register, 0x100, 1) | — | — |
| stmt_152 | StmtNode | load | 0x4d91f4 | 76 |
| expr_153 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d91f4 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d91f8 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d9200 | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x4d9200 | 80 |
| expr_161 | ExprNode | None (ram, 0x4d925c, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | load | 0x4d9204 | 81 |
| expr_163 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4d9204 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d9204 | 83 |
| expr_167 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d9204 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | load | 0x4d9208 | 85 |
| expr_171 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4d9208 | 86 |
| expr_173 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d9208 | 87 |
| expr_175 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d9208 | 88 |
| expr_177 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d920c | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d9210 | 90 |
| expr_181 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d9214 | 91 |
| expr_183 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d9218 | 92 |
| expr_185 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d9218 | 93 |
| expr_187 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d921c | 94 |
| expr_189 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d9220 | 95 |
| expr_191 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x4d9224 | 96 |
| expr_193 | ExprNode | None (ram, 0x4d925c, 1), (register, 0x100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x4d9228 | 97 |
| expr_195 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d9228 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d922c | 99 |
| expr_199 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d9234 | 100 |
| expr_201 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x4d9234 | 101 |
| expr_203 | ExprNode | None (ram, 0x4d925c, 1), (unique, 0x2800, 1) | — | — |
| stmt_204 | StmtNode | load | 0x4d9238 | 102 |
| expr_205 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_206 | StmtNode | load | 0x4d9238 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d9238 | 104 |
| expr_209 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d9238 | 105 |
| expr_211 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d923c | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d9240 | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d9240 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d9244 | 109 |
| expr_219 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4d9248 | 110 |
| expr_221 | ExprNode | None (ram, 0x4d925c, 1), (register, 0x100, 1) | — | — |
| stmt_222 | StmtNode | load | 0x4d924c | 111 |
| expr_223 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d924c | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d9250 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d9258 | 114 |
| expr_229 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4d9258 | 115 |
| expr_231 | ExprNode | None (ram, 0x4d9294, 1), (unique, 0x2b00, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4d925c | 116 |
| expr_233 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d925c | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d925c | 118 |
| expr_237 | ExprNode | (unique, 0x1000012b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d9260 | 119 |
| expr_239 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d9264 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x14, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d926c | 121 |
| expr_243 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x4d926c | 122 |
| expr_245 | ExprNode | None (ram, 0x4d91cc, 1), (unique, 0x2400, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d9270 | 123 |
| expr_247 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d9270 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x1000013c, 8), (unique, 0x1000013c, 8), (unique,... | — | — |
| stmt_250 | StmtNode | assignment | 0x4d9278 | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bb8, 8) (unique, 0x1000013c, 8) | — | — |
| stmt_252 | StmtNode | return | 0x4d9290 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d9290 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d9290 | 128 |
| expr_257 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d9290 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d9290 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8) | — | — |
| stmt_262 | StmtNode | return | 0x4d9290 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d9128 | (unique, 0x100001b9, 8) = copy((ram, 0xcc3bb8, 8)) | (unique, 0x100001b9, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 1 | 0x4d9158 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d9158 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4d9158 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bb8, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4d915c | (unique, 0x1000013b, 1) = int_equal((unique, 0x10000144, 4), (const, 0x0, 4)) | (unique, 0x1000013b, 1) | (unique, 0x10000144, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4d915c | if ((unique, 0x1000013b, 1)) goto (ram, 0x4d9274, 1) |  | (ram, 0x4d9274, 1), (unique, 0x1000013b, 1) | inferred |
| 6 | 0x4d915c | (unique, 0x10000133, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000133, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 7 | 0x4d915c | (unique, 0x1000013c, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (unique, 0x1000013c, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 8 | 0x4d915c | (unique, 0x10000144, 4) = phi((unique, 0x4cd00, 4), (register, 0x40b8, 4)) | (unique, 0x10000144, 4) | (unique, 0x4cd00, 4), (register, 0x40b8, 4) | inferred |
| 9 | 0x4d9164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4d9164 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b9, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4d9168 | (register, 0x40b8, 8) = (unique, 0x10000133, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x10000133, 8), (const, 0xffffffffffffffff, 8) | exact |
| 12 | 0x4d916c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 13 | 0x4d916c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x4d9170 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001c1, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001c1, 1) | inferred |
| 15 | 0x4d9170 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d9270, 1) |  | (ram, 0x4d9270, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4d9170 | (unique, 0x100001c1, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001c1, 1) | (unique, 0x4b700, 1) | inferred |
| 17 | 0x4d9174 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x1000008b, 8) | exact |
| 18 | 0x4d9174 | (unique, 0x1000008b, 8) = ptrsub((unique, 0x100001b9, 8), (const, 0x0, 8)) | (unique, 0x1000008b, 8) | (unique, 0x100001b9, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4d917c | (unique, 0x100001c2, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x9c8, 8)) | (unique, 0x100001c2, 8) | (register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x9c8, 8) | inferred |
| 20 | 0x4d917c | (register, 0x40a8, 8) = cast((unique, 0x100001c2, 8)) | (register, 0x40a8, 8) | (unique, 0x100001c2, 8) | inferred |
| 21 | 0x4d9180 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4d9180 | if ((unique, 0x31600, 1)) goto (ram, 0x4d9270, 1) |  | (ram, 0x4d9270, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4d9184 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x4d9188 | if ((register, 0x108, 1)) goto (ram, 0x4d9270, 1) |  | (ram, 0x4d9270, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4d9194 | (register, 0x4000, 1) = (ram, 0x4d7d90, 8)((register, 0x4000, 8), (unique, 0x100001ca, 8)) | (register, 0x4000, 1) | (ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x100001ca, 8) | inferred |
| 26 | 0x4d9194 | (ram, 0xcc3bb8, 8) = indirect((unique, 0x1000013c, 8), (const, 0x56, 4)) | (ram, 0xcc3bb8, 8) | (unique, 0x1000013c, 8), (const, 0x56, 4) | inferred |
| 27 | 0x4d9194 | (unique, 0x100001ca, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001ca, 8) | (register, 0x40a8, 8) | inferred |
| 28 | 0x4d9198 | if ((register, 0x4000, 1)) goto (ram, 0x4d9270, 1) |  | (ram, 0x4d9270, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x4d91a0 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100001d2, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100001d2, 8) | inferred |
| 30 | 0x4d91a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5e, 4) | inferred |
| 31 | 0x4d91a0 | (unique, 0x100001d2, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001d2, 8) | (register, 0x40a8, 8) | inferred |
| 32 | 0x4d91a4 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x4d91a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x4d91a8 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000009b, 8) | exact |
| 35 | 0x4d91a8 | (unique, 0x1000009b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d91b0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 37 | 0x4d91b0 | if ((unique, 0x2400, 1)) goto (ram, 0x4d9270, 1) |  | (ram, 0x4d9270, 1), (unique, 0x2400, 1) | inferred |
| 38 | 0x4d91b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x4d91b4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 40 | 0x4d91c0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x4d91c4 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 42 | 0x4d91c8 | (unique, 0x10000158, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x9c8, 8)) | (unique, 0x10000158, 8) | (register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0x9c8, 8) | inferred |
| 43 | 0x4d91c8 | (unique, 0x10000160, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4d91c8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000160, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000160, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 45 | 0x4d91cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001da, 8) | exact |
| 46 | 0x4d91cc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 47 | 0x4d91cc | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 48 | 0x4d91cc | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x4d91cc | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 50 | 0x4d91cc | (unique, 0x100001da, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001da, 8) | (unique, 0x23700, 8) | inferred |
| 51 | 0x4d91d0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4d91d0 | (unique, 0x10000170, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x10000170, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d91d0 | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000170, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000170, 8), (const, 0x0, 8) | inferred |
| 54 | 0x4d91d0 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x10000199, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x10000199, 8), (const, 0x0, 8) | inferred |
| 55 | 0x4d91d0 | (unique, 0x100001ea, 8) = (unique, 0x100001e2, 8) + (register, 0x40c8, 8) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (register, 0x40c8, 8) | exact |
| 56 | 0x4d91d0 | (unique, 0x100001e2, 8) = cast((unique, 0x100001a9, 8)) | (unique, 0x100001e2, 8) | (unique, 0x100001a9, 8) | inferred |
| 57 | 0x4d91d0 | (unique, 0x24100, 8) = cast((unique, 0x100001ea, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ea, 8) | inferred |
| 58 | 0x4d91d4 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 59 | 0x4d91d4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 60 | 0x4d91d4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 61 | 0x4d91d4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 62 | 0x4d91d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x87, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x87, 4) | inferred |
| 63 | 0x4d91d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x4d91d8 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 65 | 0x4d91dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x4d91dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 67 | 0x4d91e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x4d91e4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x4d91e4 | (unique, 0x10000188, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0xc, 8)) | (unique, 0x10000188, 8) | (unique, 0x100000d3, 8), (const, 0xc, 8) | inferred |
| 70 | 0x4d91e4 | (unique, 0x100001fa, 8) = (unique, 0x100001f2, 8) + (register, 0x40c8, 8) | (unique, 0x100001fa, 8) | (unique, 0x100001f2, 8), (register, 0x40c8, 8) | exact |
| 71 | 0x4d91e4 | (unique, 0x100001f2, 8) = cast((unique, 0x10000188, 8)) | (unique, 0x100001f2, 8) | (unique, 0x10000188, 8) | inferred |
| 72 | 0x4d91e4 | (unique, 0xc000, 8) = cast((unique, 0x100001fa, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8) | inferred |
| 73 | 0x4d91e8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 74 | 0x4d91ec | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 75 | 0x4d91f0 | if ((register, 0x100, 1)) goto (ram, 0x4d925c, 1) |  | (ram, 0x4d925c, 1), (register, 0x100, 1) | inferred |
| 76 | 0x4d91f4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x4d91f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 78 | 0x4d91f8 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 79 | 0x4d9200 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 80 | 0x4d9200 | if ((unique, 0x2800, 1)) goto (ram, 0x4d925c, 1) |  | (ram, 0x4d925c, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x4d9204 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 82 | 0x4d9204 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x4d9204 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x4d9204 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 85 | 0x4d9208 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 86 | 0x4d9208 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 87 | 0x4d9208 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 88 | 0x4d9208 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 89 | 0x4d920c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 90 | 0x4d9210 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 91 | 0x4d9214 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 92 | 0x4d9218 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x4d9218 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 94 | 0x4d921c | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 95 | 0x4d9220 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 96 | 0x4d9224 | if ((register, 0x100, 1)) goto (ram, 0x4d925c, 1) |  | (ram, 0x4d925c, 1), (register, 0x100, 1) | inferred |
| 97 | 0x4d9228 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x4d9228 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 99 | 0x4d922c | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 100 | 0x4d9234 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 101 | 0x4d9234 | if ((unique, 0x2800, 1)) goto (ram, 0x4d925c, 1) |  | (ram, 0x4d925c, 1), (unique, 0x2800, 1) | inferred |
| 102 | 0x4d9238 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 103 | 0x4d9238 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 104 | 0x4d9238 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 105 | 0x4d9238 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 106 | 0x4d923c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 107 | 0x4d9240 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x4d9240 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x4d9244 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x4d9248 | if ((register, 0x100, 1)) goto (ram, 0x4d925c, 1) |  | (ram, 0x4d925c, 1), (register, 0x100, 1) | inferred |
| 111 | 0x4d924c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 112 | 0x4d924c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 113 | 0x4d9250 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 114 | 0x4d9258 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x4d9258 | if ((unique, 0x2b00, 1)) goto (ram, 0x4d9294, 1) |  | (ram, 0x4d9294, 1), (unique, 0x2b00, 1) | inferred |
| 116 | 0x4d925c | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 117 | 0x4d925c | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 118 | 0x4d925c | (unique, 0x1000012b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4d9260 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 120 | 0x4d9264 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x14, 8) | exact |
| 121 | 0x4d926c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 122 | 0x4d926c | if ((unique, 0x2400, 1)) goto (ram, 0x4d91cc, 1) |  | (ram, 0x4d91cc, 1), (unique, 0x2400, 1) | inferred |
| 123 | 0x4d9270 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 124 | 0x4d9270 | (ram, 0xcc3bb8, 8) = phi((unique, 0x1000013c, 8), (unique, 0x1000013c, 8), (unique, 0x1000013c, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x1000013c, 8), (unique, 0x1000013c, 8), (unique, 0x100001... | inferred |
| 125 | 0x4d9278 | (ram, 0xcc3bb8, 8) = copy((unique, 0x1000013c, 8)) | (ram, 0xcc3bb8, 8) | (unique, 0x1000013c, 8) | inferred |
| 126 | 0x4d9290 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 127 | 0x4d9290 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x4d9290 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 129 | 0x4d9290 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 130 | 0x4d9290 | (ram, 0xcc3bb8, 8) = copy((ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8) | inferred |
| 131 | 0x4d9290 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9128\n0x4d915c"]
    BB1["Block 1\n0x4d915c\n0x4d915c"]
    BB2["Block 2\n0x4d9274\n0x4d9290"]
    BB3["Block 3\n0x4d9164\n0x4d9170"]
    BB4["Block 4\n0x4d9174\n0x4d9180"]
    BB5["Block 5\n0x4d9184\n0x4d9188"]
    BB6["Block 6\n0x4d918c\n0x4d9198"]
    BB7["Block 7\n0x4d919c\n0x4d91b0"]
    BB8["Block 8\n0x4d91b4\n0x4d91c8"]
    BB9["Block 9\n0x4d91cc\n0x4d91f0"]
    BB10["Block 10\n0x4d91f4\n0x4d9200"]
    BB11["Block 11\n0x4d9204\n0x4d9224"]
    BB12["Block 12\n0x4d9228\n0x4d9234"]
    BB13["Block 13\n0x4d9238\n0x4d9248"]
    BB14["Block 14\n0x4d924c\n0x4d9258"]
    BB15["Block 15\n0x4d9278\n0x4d9298"]
    BB16["Block 16\n0x4d925c\n0x4d926c"]
    BB17["Block 17\n0x4d9270\n0x4d9270"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB17
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB9
    BB17 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d9128 | 0x4d915c | 0 | 1 |
| 1 | 0x4d915c | 0x4d915c | 2 | 2 |
| 2 | 0x4d9274 | 0x4d9290 | 1 | 0 |
| 3 | 0x4d9164 | 0x4d9170 | 1 | 2 |
| 4 | 0x4d9174 | 0x4d9180 | 1 | 2 |
| 5 | 0x4d9184 | 0x4d9188 | 1 | 2 |
| 6 | 0x4d918c | 0x4d9198 | 1 | 2 |
| 7 | 0x4d919c | 0x4d91b0 | 1 | 2 |
| 8 | 0x4d91b4 | 0x4d91c8 | 1 | 1 |
| 9 | 0x4d91cc | 0x4d91f0 | 2 | 2 |
| 10 | 0x4d91f4 | 0x4d9200 | 1 | 2 |
| 11 | 0x4d9204 | 0x4d9224 | 1 | 2 |
| 12 | 0x4d9228 | 0x4d9234 | 1 | 2 |
| 13 | 0x4d9238 | 0x4d9248 | 1 | 2 |
| 14 | 0x4d924c | 0x4d9258 | 1 | 2 |
| 15 | 0x4d9278 | 0x4d9298 | 1 | 0 |
| 16 | 0x4d925c | 0x4d926c | 6 | 2 |
| 17 | 0x4d9270 | 0x4d9270 | 6 | 1 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x4d9128\n0x4d915f"]
    BB1["Block 1\n0x4d9160\n0x4d9163"]
    BB2["Block 2\n0x4d9164\n0x4d9173"]
    BB3["Block 3\n0x4d9174\n0x4d9183"]
    BB4["Block 4\n0x4d9184\n0x4d918b"]
    BB5["Block 5\n0x4d918c\n0x4d919b"]
    BB6["Block 6\n0x4d919c\n0x4d91b3"]
    BB7["Block 7\n0x4d91b4\n0x4d91cb"]
    BB8["Block 8\n0x4d91cc\n0x4d91f3"]
    BB9["Block 9\n0x4d91f4\n0x4d9203"]
    BB10["Block 10\n0x4d9204\n0x4d9227"]
    BB11["Block 11\n0x4d9228\n0x4d9237"]
    BB12["Block 12\n0x4d9238\n0x4d924b"]
    BB13["Block 13\n0x4d924c\n0x4d925b"]
    BB14["Block 14\n0x4d925c\n0x4d926f"]
    BB15["Block 15\n0x4d9270\n0x4d9273"]
    BB16["Block 16\n0x4d9274\n0x4d9277"]
    BB17["Block 17\n0x4d9278\n0x4d9293"]
    BB18["Block 18\n0x4d9294\n0x4d929b"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB15
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB15
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB15
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB8
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB2
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d9128 | 0x4d915f | 14 |
| 1 | 0x4d9160 | 0x4d9163 | 1 |
| 2 | 0x4d9164 | 0x4d9173 | 4 |
| 3 | 0x4d9174 | 0x4d9183 | 4 |
| 4 | 0x4d9184 | 0x4d918b | 2 |
| 5 | 0x4d918c | 0x4d919b | 4 |
| 6 | 0x4d919c | 0x4d91b3 | 6 |
| 7 | 0x4d91b4 | 0x4d91cb | 6 |
| 8 | 0x4d91cc | 0x4d91f3 | 10 |
| 9 | 0x4d91f4 | 0x4d9203 | 4 |
| 10 | 0x4d9204 | 0x4d9227 | 9 |
| 11 | 0x4d9228 | 0x4d9237 | 4 |
| 12 | 0x4d9238 | 0x4d924b | 5 |
| 13 | 0x4d924c | 0x4d925b | 4 |
| 14 | 0x4d925c | 0x4d926f | 5 |
| 15 | 0x4d9270 | 0x4d9273 | 1 |
| 16 | 0x4d9274 | 0x4d9277 | 1 |
| 17 | 0x4d9278 | 0x4d9293 | 7 |
| 18 | 0x4d9294 | 0x4d929b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 9 | 16 |
| 3 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pException | CPed * |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d7d90, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAnyOtherPedTouchingGarage["IsAnyOtherPedTouchingGarage"]
    CenterCarInGarage_caller["CenterCarInGarage"]
    CenterCarInGarage_caller --> IsAnyOtherPedTouchingGarage
    IsEntityTouching3D_callee["IsEntityTouching3D"]
    IsAnyOtherPedTouchingGarage -->|"call"| IsEntityTouching3D_callee
    GetColModel_callee["GetColModel"]
    IsAnyOtherPedTouchingGarage -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    IsAnyOtherPedTouchingGarage -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CenterCarInGarage` | `CGarage` | `0x4da388` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` | `0x4d9194` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d91a0` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x4d91d4` | No | Yes | operator* |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872028` | — | — | INDIRECTION | No | Yes |
| `0x8b6160` | — | — | DATA | No | Yes |
| `0x4da3d0` | CGarage::CenterCarInGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGarage::IsAnyOtherPedTouchingGarage | CGarage | WRITE | Yes | Yes |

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

