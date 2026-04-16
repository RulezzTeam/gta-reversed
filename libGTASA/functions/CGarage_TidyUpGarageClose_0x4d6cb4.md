# Function: `TidyUpGarageClose`

> **Qualified Name:** `CGarage::TidyUpGarageClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6cb4` |
| **Signature** | `void TidyUpGarageClose(CGarage * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 109 |
| **Body Range** | `0x4d6cb4` .. `0x4d6e67` |

## Function Metadata

**Comment:**

garages.cpp:4897
DWARF DIE: 583af2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TidyUpGarageClose(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d6cb4
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: void TidyUpGarageClose(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityTouching3D @ 0x4d7d90 | CGarage
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CEntity * | CEntity
 * TYPE: CColSphere * | CColSphere
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: CGarage * | CGarage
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
 * TYPE: StorageType * | StorageType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4897
   DWARF DIE: 583af2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TidyUpGarageClose(CGarage * this) */

void __thiscall CGarage::TidyUpGarageClose(CGarage *this)

{
  CVehiclePool *pCVar1;
  bool bVar2;
  CColModel *pCVar3;
  CColSphere *pCVar4;
  CEntity *pEntity;
  int iVar5;
  long lVar6;
  CCollisionData *pCVar7;
  long lVar8;
  long lVar9;
  StorageType *pauVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  CVector CVar15;
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: bool bRemove@[???]
                       Unresolved local var: Int32 ColSphere@[???]
                       Unresolved local var: CVehicle * pVeh@[???]
                       Unresolved local var: CVector Center@[???] */
  pCVar1 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  lVar6 = (long)CPools::ms_pVehiclePool->m_nSize + -1;
  iVar5 = (int)lVar6;
  do {
    if (iVar5 == 0) {
      return;
    }
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if (-1 < (char)pCVar1->m_aFlags[lVar6]) {
      pauVar10 = pCVar1->m_aStorage;
      pEntity = (CEntity *)(pauVar10 + lVar6);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if ((pEntity != (CEntity *)0x0) &&
         ((((*(int *)(pauVar10[lVar6] + 0x734) == 9 || (*(int *)(pauVar10[lVar6] + 0x734) == 0)) &&
           ((pauVar10[lVar6][0x5a] & 0xf8) == 0x28)) &&
          (bVar2 = IsEntityTouching3D(this,pEntity), bVar2)))) {
        if (this->State == '\0') {
LAB_004d6e2c:
          CWorld::Remove(pEntity);
          (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pEntity);
        }
        else {
                    /* Begin: lexical_block_5
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
          pCVar3 = CEntity::GetColModel(pEntity);
          pCVar7 = pCVar3->m_pColData;
          if (0 < pCVar7->m_nNoOfSpheres) {
            pCVar4 = pCVar7->m_pSphereArray;
                    /* Begin: inline CColSphere * GetSphere(CCollisionData * this, int32 index) */
            lVar8 = 0;
            lVar9 = 0;
            bVar2 = false;
            do {
              CVar15 = operator*(*(CMatrix **)(pauVar10[lVar6] + 0x18),
                                 (CVector *)
                                 ((long)&(pCVar4->super_CSphere).m_vecCentre.super_RwV3d.x + lVar8))
              ;
              pCVar4 = pCVar7->m_pSphereArray;
                    /* Begin: inline bool IsPointInsideGarage(CGarage * this, CVector Point, float
                       Margin)
                       Unresolved local var: float DotProd@[???] */
              fVar13 = *(float *)((long)&(pCVar4->super_CSphere).m_fRadius + lVar8);
              if ((CVar15.super_RwV3d.z < this->BaseZ - fVar13) ||
                 (fVar13 + this->CeilingZ < CVar15.super_RwV3d.z)) {
LAB_004d6e10:
                bVar2 = true;
              }
              else {
                fVar11 = CVar15.super_RwV3d.x - this->BaseX;
                fVar12 = CVar15.super_RwV3d.y - this->BaseY;
                fVar14 = fVar12 * this->Delta1Y + this->Delta1X * fVar11;
                if (((fVar14 < -fVar13) ||
                    ((fVar13 + this->Delta1Length < fVar14 ||
                     (fVar11 = fVar12 * this->Delta2Y + this->Delta2X * fVar11, fVar11 < -fVar13))))
                   || (fVar13 + this->Delta2Length < fVar11)) goto LAB_004d6e10;
              }
              lVar9 = lVar9 + 1;
              lVar8 = lVar8 + 0x14;
            } while (lVar9 < pCVar7->m_nNoOfSpheres);
            if (bVar2) goto LAB_004d6e2c;
          }
        }
      }
    }
    lVar6 = lVar6 + -1;
    iVar5 = (int)lVar6;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d6cb4` | **COPY** | `(unique, 0x10000232, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d6ce0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d6ce0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4d6ce0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d6ce4` | **INT_ADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 5 | `0x4d6ce8` | **INT_EQUAL** | `(unique, 0x10000168, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 6 | `0x4d6ce8` | **CBRANCH** | `` | `(ram, 0x4d6e4c, 1), (unique, 0x10000168, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4d6ce8` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4d6ce8` | **MULTIEQUAL** | `(unique, 0x10000160, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4d6ce8` | **MULTIEQUAL** | `(unique, 0x10000169, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4d6ce8` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4d6cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x4d6cf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000232, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4d6cf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0x10000160, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x4d6cf4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x4d6cf8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000023a, 1)` | Signed integer less-than (<) |
| 16 | `0x4d6cf8` | **CBRANCH** | `` | `(ram, 0x4d6e44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4d6cf8` | **CAST** | `(unique, 0x1000023a, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 18 | `0x4d6cfc` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 19 | `0x4d6cfc` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4d6d04` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x4d6d04` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000023b, 8)` | Type cast without changing bit representation |
| 22 | `0x4d6d08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 23 | `0x4d6d08` | **CBRANCH** | `` | `(ram, 0x4d6e44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x4d6d10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 25 | `0x4d6d10` | **PTRADD** | `(unique, 0x10000181, 8)` | `(register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x4d6d10` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4d6d10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000189, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4d6d10` | **CAST** | `(unique, 0x10000243, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 29 | `0x4d6d14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 30 | `0x4d6d18` | **CBRANCH** | `` | `(ram, 0x4d6d20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x4d6d1c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x4d6d1c` | **CBRANCH** | `` | `(ram, 0x4d6e44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x4d6d24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x4d6d24` | **PTRADD** | `(unique, 0x100001a1, 8)` | `(register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x4d6d24` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d6d24` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a9, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4d6d28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 38 | `0x4d6d2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 39 | `0x4d6d30` | **CBRANCH** | `` | `(ram, 0x4d6e44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4d6d3c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 41 | `0x4d6d3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000169, 8), (const, 0x73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4d6d40` | **CBRANCH** | `` | `(ram, 0x4d6e44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 43 | `0x4d6d44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x4d6d44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d6d48` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 46 | `0x4d6d48` | **CBRANCH** | `` | `(ram, 0x4d6e2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 47 | `0x4d6d50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 48 | `0x4d6d50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d6d54` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x4d6d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4d6d58` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8)` | Load value from memory address |
| 52 | `0x4d6d58` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x4d6d60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 54 | `0x4d6d60` | **CBRANCH** | `` | `(ram, 0x4d6e44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 55 | `0x4d6d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x4d6d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x4d6d70` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 58 | `0x4d6d74` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 59 | `0x4d6d78` | **COPY** | `(unique, 0x10000096, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 60 | `0x4d6d7c` | **PTRADD** | `(unique, 0x100001c1, 8)` | `(register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x4d6d7c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4d6d7c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001c9, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x4d6d80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 64 | `0x4d6d80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4d6d80` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4d6d80` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4d6d80` | **MULTIEQUAL** | `(unique, 0x10000095, 1)` | `(unique, 0x10000096, 1), (unique, 0x10000092, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4d6d80` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4d6d80` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 70 | `0x4d6d84` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x4d6d84` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4d6d84` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x4d6d84` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d6d84` | **INT_ADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000253, 8), (register, 0x40c8, 8)` | Integer addition |
| 75 | `0x4d6d84` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x10000222, 8)` | Type cast without changing bit representation |
| 76 | `0x4d6d84` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 77 | `0x4d6d88` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 78 | `0x4d6d88` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 79 | `0x4d6d88` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 80 | `0x4d6d88` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x4d6d88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4d6d8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x4d6d8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d6d90` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x4d6d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4d6d98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4d6d98` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4d6d98` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x100000f8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4d6d98` | **INT_ADD** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (register, 0x40c8, 8)` | Integer addition |
| 90 | `0x4d6d98` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 91 | `0x4d6d98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 92 | `0x4d6d9c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 93 | `0x4d6da0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 94 | `0x4d6da4` | **CBRANCH** | `` | `(ram, 0x4d6e10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4d6da8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x4d6da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x4d6dac` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 98 | `0x4d6db4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 99 | `0x4d6db4` | **CBRANCH** | `` | `(ram, 0x4d6e10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 100 | `0x4d6db8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 101 | `0x4d6db8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x4d6db8` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4d6db8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4d6dbc` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 105 | `0x4d6dbc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 106 | `0x4d6dbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4d6dbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x4d6dc0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 109 | `0x4d6dc4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 110 | `0x4d6dc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 111 | `0x4d6dcc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 112 | `0x4d6dcc` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 113 | `0x4d6dd0` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 114 | `0x4d6dd4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 115 | `0x4d6dd8` | **CBRANCH** | `` | `(ram, 0x4d6e10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4d6ddc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x4d6ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4d6de0` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 119 | `0x4d6de8` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 120 | `0x4d6de8` | **CBRANCH** | `` | `(ram, 0x4d6e10, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4d6dec` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 122 | `0x4d6dec` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x4d6dec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x4d6dec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x4d6df0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 126 | `0x4d6df4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x4d6df4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x4d6df8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 129 | `0x4d6dfc` | **CBRANCH** | `` | `(ram, 0x4d6e10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4d6e00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x4d6e00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4d6e04` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 133 | `0x4d6e0c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 134 | `0x4d6e0c` | **CBRANCH** | `` | `(ram, 0x4d6e14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x4d6e10` | **COPY** | `(unique, 0x10000094, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 136 | `0x4d6e14` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 137 | `0x4d6e14` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 138 | `0x4d6e14` | **MULTIEQUAL** | `(unique, 0x10000092, 1)` | `(unique, 0x10000095, 1), (unique, 0x10000094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4d6e14` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4d6e18` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 141 | `0x4d6e1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Integer addition |
| 142 | `0x4d6e24` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 143 | `0x4d6e24` | **CBRANCH** | `` | `(ram, 0x4d6d80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 144 | `0x4d6e28` | **CBRANCH** | `` | `(ram, 0x4d6e44, 1), (unique, 0x10000092, 1)` | Conditional branch based on boolean condition |
| 145 | `0x4d6e2c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4d6e30` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 147 | `0x4d6e30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4d6e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000201, 8)` | Load value from memory address |
| 149 | `0x4d6e34` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4d6e34` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000158, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4d6e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x4d6e3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4d6e40` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 154 | `0x4d6e40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4d6e44` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000160, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 156 | `0x4d6e44` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000169, 8), (unique, 0x10000169, 8), (unique, 0x10000169...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4d6e48` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x4d6e4c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000169, 8)` | Direct copy/assignment of a value |
| 159 | `0x4d6e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 160 | `0x4d6e64` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEntity | (register, 0x40a0, 8) | ? | — | 73 | 1602 | 1529 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 868 | 1553 | 685 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 147 | 868 | 721 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 173 | 1558 | 1385 |
| lVar6 | (unique, 0x10000160, 8) | ? | — | 61 | 1585 | 1524 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 52 | 1571 | 1519 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 430 | 1571 | 1141 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 53 | 1574 | 1521 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 884 | 1574 | 690 |
| iVar5 | (register, 0x40b0, 4) | ? | — | 885 | 1574 | 689 |
| pCVar1 | (unique, 0x10000232, 8) | ? | — | 1547 | 1600 | 53 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 128 | 1550 | 1422 |
| bVar2 | (unique, 0x10000092, 1) | ? | — | 418 | 1532 | 1114 |
| bVar2 | (unique, 0x10000094, 1) | ? | — | 1529 | 1531 | 2 |
| bVar2 | (unique, 0x10000095, 1) | ? | — | 1529 | 1532 | 3 |
| bVar2 | (unique, 0x10000096, 1) | ? | — | 1532 | 1533 | 1 |
| bVar2 | (register, 0x4000, 1) | ? | — | 115 | 120 | 5 |
| this | (register, 0x4000, 8) | ? | — | 115 | 1568 | 1453 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 171 | 487 | 316 |
| fVar12 | (register, 0x5040, 4) | ? | — | 268 | 338 | 70 |
| fVar11 | (register, 0x5000, 4) | ? | — | 263 | 343 | 80 |
| fVar11 | (register, 0x5000, 4) | ? | — | 344 | 1364 | 1020 |
| fVar14 | (register, 0x5080, 4) | ? | — | 279 | 1352 | 1073 |
| fVar13 | (register, 0x5060, 4) | ? | — | 188 | 365 | 177 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 399 | 893 | 494 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 399 | 1599 | 1200 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 150 | 893 | 743 |
| pCVar7 | (register, 0x40c0, 8) | ? | — | 130 | 1569 | 1439 |
| pauVar10 | (register, 0x40d8, 8) | ? | — | 70 | 1585 | 1515 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 392 | 898 | 506 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 392 | 898 | 506 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 151 | 898 | 747 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | 0x4d6d80 | PTRSUB@0x4d6d84 |
| lVar6 | (unique, 0x10000160, 8) | 0x4d6ce8 | PTRADD@0x4d6cf4, PTRADD@0x4d6d04, PTRADD@0x4d6d10, PTRADD@0x4d6d24, PTRADD@0x4d6d7c, IN... |
| iVar5 | (register, 0x40b0, 4) | 0x4d6ce8 | INT_EQUAL@0x4d6ce8 |
| bVar2 | (unique, 0x10000092, 1) | 0x4d6e14 | MULTIEQUAL@0x4d6d80, CBRANCH@0x4d6e28 |
| bVar2 | (unique, 0x10000095, 1) | 0x4d6d80 | MULTIEQUAL@0x4d6e14 |
| lVar8 | (register, 0x40c8, 8) | 0x4d6d80 | INT_ADD@0x4d6d84, INT_ADD@0x4d6d98, INT_ADD@0x4d6e1c |
| lVar9 | (register, 0x40d0, 8) | 0x4d6d80 | INT_ADD@0x4d6e18 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 108

## Decompiler AST

Nodes: 346 | Edges: 345

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d6cb4 | — |
| block_1 | BlockNode | B1 | 0x4d6ce8 | — |
| block_2 | BlockNode | B2 | 0x4d6cf0 | — |
| block_3 | BlockNode | B3 | 0x4d6cfc | — |
| block_4 | BlockNode | B4 | 0x4d6d0c | — |
| block_5 | BlockNode | B5 | 0x4d6d1c | — |
| block_6 | BlockNode | B6 | 0x4d6d20 | — |
| block_7 | BlockNode | B7 | 0x4d6d34 | — |
| block_8 | BlockNode | B8 | 0x4d6d44 | — |
| block_9 | BlockNode | B9 | 0x4d6d4c | — |
| block_10 | BlockNode | B10 | 0x4d6d64 | — |
| block_11 | BlockNode | B11 | 0x4d6d80 | — |
| block_12 | BlockNode | B12 | 0x4d6da8 | — |
| block_13 | BlockNode | B13 | 0x4d6db8 | — |
| block_14 | BlockNode | B14 | 0x4d6ddc | — |
| block_15 | BlockNode | B15 | 0x4d6dec | — |
| block_16 | BlockNode | B16 | 0x4d6e00 | — |
| block_17 | BlockNode | B17 | 0x4d6e10 | — |
| block_18 | BlockNode | B18 | 0x4d6e14 | — |
| block_19 | BlockNode | B19 | 0x4d6e28 | — |
| block_20 | BlockNode | B20 | 0x4d6e2c | — |
| block_21 | BlockNode | B21 | 0x4d6e44 | — |
| block_22 | BlockNode | B22 | 0x4d6e4c | — |
| stmt_0 | StmtNode | assignment | 0x4d6cb4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000232, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d6ce0 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d6ce0 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d6ce0 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d6ce4 | 4 |
| expr_9 | ExprNode | (register, 0x40b0, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d6ce8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000168, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4d6ce8 | 6 |
| expr_13 | ExprNode | None (ram, 0x4d6e4c, 1), (unique, 0x10000168, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d6ce8 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d6ce8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000160, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d6ce8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000169, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d6ce8 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x4d6cf0 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d6cf0 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000232, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d6cf4 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0x10000160, 8), (const, 0... | — | — |
| stmt_28 | StmtNode | load | 0x4d6cf4 | 14 |
| expr_29 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d6cf8 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000023a, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x4d6cf8 | 16 |
| expr_33 | ExprNode | None (ram, 0x4d6e44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d6cf8 | 17 |
| expr_35 | ExprNode | (unique, 0x1000023a, 1) (unique, 0x4b700, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4d6cfc | 18 |
| expr_37 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d6cfc | 19 |
| expr_39 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d6d04 | 20 |
| expr_41 | ExprNode | (unique, 0x1000023b, 8) (register, 0x40d8, 8), (unique, 0x10000160, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x4d6d04 | 21 |
| expr_43 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000023b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d6d08 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x4d6d08 | 23 |
| expr_47 | ExprNode | None (ram, 0x4d6e44, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x4d6d10 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d6d10 | 25 |
| expr_51 | ExprNode | (unique, 0x10000181, 8) (register, 0x40d8, 8), (unique, 0x10000160, 8), (cons... | — | — |
| stmt_52 | StmtNode | assignment | 0x4d6d10 | 26 |
| expr_53 | ExprNode | (unique, 0x10000189, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d6d10 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000189, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d6d10 | 28 |
| expr_57 | ExprNode | (unique, 0x10000243, 8) (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d6d14 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4d6d18 | 30 |
| expr_61 | ExprNode | None (ram, 0x4d6d20, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d6d1c | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x4d6d1c | 32 |
| expr_65 | ExprNode | None (ram, 0x4d6e44, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | load | 0x4d6d24 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d6d24 | 34 |
| expr_69 | ExprNode | (unique, 0x100001a1, 8) (register, 0x40d8, 8), (unique, 0x10000160, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x4d6d24 | 35 |
| expr_71 | ExprNode | (unique, 0x100001a9, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d6d24 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a9, 8), (const, 0x5a, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d6d28 | 37 |
| expr_75 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d6d2c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_78 | StmtNode | branch | 0x4d6d30 | 39 |
| expr_79 | ExprNode | None (ram, 0x4d6e44, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x4d6d3c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_82 | StmtNode | assignment | 0x4d6d3c | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000169, 8), (const, 0x73, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x4d6d40 | 42 |
| expr_85 | ExprNode | None (ram, 0x4d6e44, 1), (register, 0x4000, 1) | — | — |
| stmt_86 | StmtNode | load | 0x4d6d44 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d6d44 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d6d48 | 45 |
| expr_91 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x4d6d48 | 46 |
| expr_93 | ExprNode | None (ram, 0x4d6e2c, 1), (unique, 0x31500, 1) | — | — |
| stmt_94 | StmtNode | call | 0x4d6d50 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d6d50 | 48 |
| expr_97 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x80, 4) | — | — |
| stmt_98 | StmtNode | load | 0x4d6d54 | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d6d54 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | load | 0x4d6d58 | 51 |
| expr_103 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d6d58 | 52 |
| expr_105 | ExprNode | (unique, 0x100000c0, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d6d60 | 53 |
| expr_107 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_108 | StmtNode | branch | 0x4d6d60 | 54 |
| expr_109 | ExprNode | None (ram, 0x4d6e44, 1), (unique, 0x2400, 1) | — | — |
| stmt_110 | StmtNode | load | 0x4d6d64 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d6d64 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d6d70 | 57 |
| expr_115 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d6d74 | 58 |
| expr_117 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d6d78 | 59 |
| expr_119 | ExprNode | (unique, 0x10000096, 1) (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d6d7c | 60 |
| expr_121 | ExprNode | (unique, 0x100001c1, 8) (register, 0x40d8, 8), (unique, 0x10000160, 8), (cons... | — | — |
| stmt_122 | StmtNode | assignment | 0x4d6d7c | 61 |
| expr_123 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d6d7c | 62 |
| expr_125 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001c9, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4d6d80 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d6d80 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d6d80 | 65 |
| expr_131 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d6d80 | 66 |
| expr_133 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d6d80 | 67 |
| expr_135 | ExprNode | (unique, 0x10000095, 1) (unique, 0x10000096, 1), (unique, 0x10000092, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d6d80 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d6d80 | 69 |
| expr_139 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x23700, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d6d84 | 70 |
| expr_141 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d6d84 | 71 |
| expr_143 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d6d84 | 72 |
| expr_145 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d6d84 | 73 |
| expr_147 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d6d84 | 74 |
| expr_149 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000253, 8), (register, 0x40c8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d6d84 | 75 |
| expr_151 | ExprNode | (unique, 0x10000253, 8) (unique, 0x10000222, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d6d84 | 76 |
| expr_153 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_154 | StmtNode | call | 0x4d6d88 | 77 |
| expr_155 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_156 | StmtNode | assignment | 0x4d6d88 | 78 |
| expr_157 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d6d88 | 79 |
| expr_159 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d6d88 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d6d88 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xab, 4) | — | — |
| stmt_164 | StmtNode | load | 0x4d6d8c | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d6d8c | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | load | 0x4d6d90 | 84 |
| expr_169 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d6d90 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4d6d98 | 86 |
| expr_173 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d6d98 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d6d98 | 88 |
| expr_177 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x100000f8, 8), (const, 0xc, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d6d98 | 89 |
| expr_179 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (register, 0x40c8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d6d98 | 90 |
| expr_181 | ExprNode | (unique, 0x10000263, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d6d98 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d6d9c | 92 |
| expr_185 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4d6da0 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4d6da4 | 94 |
| expr_189 | ExprNode | None (ram, 0x4d6e10, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | load | 0x4d6da8 | 95 |
| expr_191 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d6da8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d6dac | 97 |
| expr_195 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d6db4 | 98 |
| expr_197 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x4d6db4 | 99 |
| expr_199 | ExprNode | None (ram, 0x4d6e10, 1), (unique, 0x2800, 1) | — | — |
| stmt_200 | StmtNode | load | 0x4d6db8 | 100 |
| expr_201 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_202 | StmtNode | load | 0x4d6db8 | 101 |
| expr_203 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d6db8 | 102 |
| expr_205 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d6db8 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | load | 0x4d6dbc | 104 |
| expr_209 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_210 | StmtNode | load | 0x4d6dbc | 105 |
| expr_211 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d6dbc | 106 |
| expr_213 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d6dbc | 107 |
| expr_215 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d6dc0 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d6dc4 | 109 |
| expr_219 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d6dc8 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d6dcc | 111 |
| expr_223 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d6dcc | 112 |
| expr_225 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d6dd0 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d6dd4 | 114 |
| expr_229 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4d6dd8 | 115 |
| expr_231 | ExprNode | None (ram, 0x4d6e10, 1), (register, 0x100, 1) | — | — |
| stmt_232 | StmtNode | load | 0x4d6ddc | 116 |
| expr_233 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d6ddc | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d6de0 | 118 |
| expr_237 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d6de8 | 119 |
| expr_239 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x4d6de8 | 120 |
| expr_241 | ExprNode | None (ram, 0x4d6e10, 1), (unique, 0x2800, 1) | — | — |
| stmt_242 | StmtNode | load | 0x4d6dec | 121 |
| expr_243 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_244 | StmtNode | load | 0x4d6dec | 122 |
| expr_245 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d6dec | 123 |
| expr_247 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d6dec | 124 |
| expr_249 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d6df0 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d6df4 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d6df4 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d6df8 | 128 |
| expr_257 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x4d6dfc | 129 |
| expr_259 | ExprNode | None (ram, 0x4d6e10, 1), (register, 0x100, 1) | — | — |
| stmt_260 | StmtNode | load | 0x4d6e00 | 130 |
| expr_261 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d6e00 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d6e04 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d6e0c | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x4d6e0c | 134 |
| expr_269 | ExprNode | None (ram, 0x4d6e14, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d6e10 | 135 |
| expr_271 | ExprNode | (unique, 0x10000094, 1) (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | load | 0x4d6e14 | 136 |
| expr_273 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d6e14 | 137 |
| expr_275 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d6e14 | 138 |
| expr_277 | ExprNode | (unique, 0x10000092, 1) (unique, 0x10000095, 1), (unique, 0x10000094, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d6e14 | 139 |
| expr_279 | ExprNode | (unique, 0x10000150, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d6e18 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d6e1c | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x14, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d6e24 | 142 |
| expr_285 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x4d6e24 | 143 |
| expr_287 | ExprNode | None (ram, 0x4d6d80, 1), (unique, 0x2400, 1) | — | — |
| stmt_288 | StmtNode | branch | 0x4d6e28 | 144 |
| expr_289 | ExprNode | None (ram, 0x4d6e44, 1), (unique, 0x10000092, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d6e2c | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_292 | StmtNode | call | 0x4d6e30 | 146 |
| expr_293 | ExprNode | None (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d6e30 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1a5, 4) | — | — |
| stmt_296 | StmtNode | load | 0x4d6e34 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000201, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d6e34 | 149 |
| expr_299 | ExprNode | (unique, 0x10000158, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d6e34 | 150 |
| expr_301 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000158, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4d6e3c | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d6e3c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x4d6e40 | 153 |
| expr_307 | ExprNode | None (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d6e40 | 154 |
| expr_309 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1ad, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d6e44 | 155 |
| expr_311 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000160, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d6e44 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000169, 8), (unique, 0x10000169, 8), (unique,... | — | — |
| stmt_314 | StmtNode | assignment | 0x4d6e48 | 157 |
| expr_315 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d6e4c | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000169, 8) | — | — |
| stmt_318 | StmtNode | return | 0x4d6e64 | 159 |
| expr_319 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d6e64 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d6cb4 | (unique, 0x10000232, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x10000232, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4d6ce0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d6ce0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4d6ce0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4d6ce4 | (register, 0x40b0, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 5 | 0x4d6ce8 | (unique, 0x10000168, 1) = int_equal((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x10000168, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 6 | 0x4d6ce8 | if ((unique, 0x10000168, 1)) goto (ram, 0x4d6e4c, 1) |  | (ram, 0x4d6e4c, 1), (unique, 0x10000168, 1) | inferred |
| 7 | 0x4d6ce8 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4d6ce8 | (unique, 0x10000160, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000160, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 9 | 0x4d6ce8 | (unique, 0x10000169, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x10000169, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 10 | 0x4d6ce8 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 11 | 0x4d6cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x4d6cf0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000232, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4d6cf4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0x10000160, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0x10000160, 8), (const, 0x1, 8) | inferred |
| 14 | 0x4d6cf4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x4d6cf8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000023a, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000023a, 1) | inferred |
| 16 | 0x4d6cf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d6e44, 1) |  | (ram, 0x4d6e44, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x4d6cf8 | (unique, 0x1000023a, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000023a, 1) | (unique, 0x4b700, 1) | inferred |
| 18 | 0x4d6cfc | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 19 | 0x4d6cfc | (unique, 0x100000a8, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 20 | 0x4d6d04 | (unique, 0x1000023b, 8) = ptradd((register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8)) | (unique, 0x1000023b, 8) | (register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8) | inferred |
| 21 | 0x4d6d04 | (register, 0x40a0, 8) = cast((unique, 0x1000023b, 8)) | (register, 0x40a0, 8) | (unique, 0x1000023b, 8) | inferred |
| 22 | 0x4d6d08 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4d6d08 | if ((unique, 0x31600, 1)) goto (ram, 0x4d6e44, 1) |  | (ram, 0x4d6e44, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x4d6d10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 25 | 0x4d6d10 | (unique, 0x10000181, 8) = ptradd((register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8)) | (unique, 0x10000181, 8) | (register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8) | inferred |
| 26 | 0x4d6d10 | (unique, 0x10000189, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4d6d10 | (unique, 0xc000, 8) = ptradd((unique, 0x10000189, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000189, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 28 | 0x4d6d10 | (unique, 0x10000243, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000243, 8) | (unique, 0xc000, 8) | inferred |
| 29 | 0x4d6d14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 30 | 0x4d6d18 | if ((register, 0x108, 1)) goto (ram, 0x4d6d20, 1) |  | (ram, 0x4d6d20, 1), (register, 0x108, 1) | inferred |
| 31 | 0x4d6d1c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 32 | 0x4d6d1c | if ((unique, 0x31300, 1)) goto (ram, 0x4d6e44, 1) |  | (ram, 0x4d6e44, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x4d6d24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x4d6d24 | (unique, 0x100001a1, 8) = ptradd((register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8)) | (unique, 0x100001a1, 8) | (register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8) | inferred |
| 35 | 0x4d6d24 | (unique, 0x100001a9, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4d6d24 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001a9, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a9, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 37 | 0x4d6d28 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 38 | 0x4d6d2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 39 | 0x4d6d30 | if ((register, 0x108, 1)) goto (ram, 0x4d6e44, 1) |  | (ram, 0x4d6e44, 1), (register, 0x108, 1) | inferred |
| 40 | 0x4d6d3c | (register, 0x4000, 1) = (ram, 0x4d7d90, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 41 | 0x4d6d3c | (ram, 0xcc3bc0, 8) = indirect((unique, 0x10000169, 8), (const, 0x73, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000169, 8), (const, 0x73, 4) | inferred |
| 42 | 0x4d6d40 | if ((register, 0x4000, 1)) goto (ram, 0x4d6e44, 1) |  | (ram, 0x4d6e44, 1), (register, 0x4000, 1) | inferred |
| 43 | 0x4d6d44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x4d6d44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 45 | 0x4d6d48 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 46 | 0x4d6d48 | if ((unique, 0x31500, 1)) goto (ram, 0x4d6e2c, 1) |  | (ram, 0x4d6e2c, 1), (unique, 0x31500, 1) | inferred |
| 47 | 0x4d6d50 | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40a0, 8) | inferred |
| 48 | 0x4d6d50 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x80, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x80, 4) | inferred |
| 49 | 0x4d6d54 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x4d6d54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 51 | 0x4d6d58 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000c0, 8) | exact |
| 52 | 0x4d6d58 | (unique, 0x100000c0, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 53 | 0x4d6d60 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 54 | 0x4d6d60 | if ((unique, 0x2400, 1)) goto (ram, 0x4d6e44, 1) |  | (ram, 0x4d6e44, 1), (unique, 0x2400, 1) | inferred |
| 55 | 0x4d6d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x4d6d64 | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 57 | 0x4d6d70 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 58 | 0x4d6d74 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 59 | 0x4d6d78 | (unique, 0x10000096, 1) = copy((const, 0x0, 1)) | (unique, 0x10000096, 1) | (const, 0x0, 1) | inferred |
| 60 | 0x4d6d7c | (unique, 0x100001c1, 8) = ptradd((register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8)) | (unique, 0x100001c1, 8) | (register, 0x40d8, 8), (unique, 0x10000160, 8), (const, 0xc68, 8) | inferred |
| 61 | 0x4d6d7c | (unique, 0x100001c9, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4d6d7c | (unique, 0x23700, 8) = ptradd((unique, 0x100001c9, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001c9, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 63 | 0x4d6d80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 64 | 0x4d6d80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x4d6d80 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x4d6d80 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 67 | 0x4d6d80 | (unique, 0x10000095, 1) = phi((unique, 0x10000096, 1), (unique, 0x10000092, 1)) | (unique, 0x10000095, 1) | (unique, 0x10000096, 1), (unique, 0x10000092, 1) | inferred |
| 68 | 0x4d6d80 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 69 | 0x4d6d80 | (unique, 0x1000024b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000024b, 8) | (unique, 0x23700, 8) | inferred |
| 70 | 0x4d6d84 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x4d6d84 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 72 | 0x4d6d84 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 73 | 0x4d6d84 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 74 | 0x4d6d84 | (unique, 0x1000025b, 8) = (unique, 0x10000253, 8) + (register, 0x40c8, 8) | (unique, 0x1000025b, 8) | (unique, 0x10000253, 8), (register, 0x40c8, 8) | exact |
| 75 | 0x4d6d84 | (unique, 0x10000253, 8) = cast((unique, 0x10000222, 8)) | (unique, 0x10000253, 8) | (unique, 0x10000222, 8) | inferred |
| 76 | 0x4d6d84 | (unique, 0x24100, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025b, 8) | inferred |
| 77 | 0x4d6d88 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 78 | 0x4d6d88 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 79 | 0x4d6d88 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 80 | 0x4d6d88 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 81 | 0x4d6d88 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xab, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xab, 4) | inferred |
| 82 | 0x4d6d8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x4d6d8c | (unique, 0xc200, 8) = ptrsub((register, 0x40c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x8, 8) | inferred |
| 84 | 0x4d6d90 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x4d6d90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 86 | 0x4d6d98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4d6d98 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x4d6d98 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x100000f8, 8), (const, 0xc, 8)) | (unique, 0x100001f1, 8) | (unique, 0x100000f8, 8), (const, 0xc, 8) | inferred |
| 89 | 0x4d6d98 | (unique, 0x1000026b, 8) = (unique, 0x10000263, 8) + (register, 0x40c8, 8) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (register, 0x40c8, 8) | exact |
| 90 | 0x4d6d98 | (unique, 0x10000263, 8) = cast((unique, 0x100001f1, 8)) | (unique, 0x10000263, 8) | (unique, 0x100001f1, 8) | inferred |
| 91 | 0x4d6d98 | (unique, 0xc000, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026b, 8) | inferred |
| 92 | 0x4d6d9c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 93 | 0x4d6da0 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 94 | 0x4d6da4 | if ((register, 0x100, 1)) goto (ram, 0x4d6e10, 1) |  | (ram, 0x4d6e10, 1), (register, 0x100, 1) | inferred |
| 95 | 0x4d6da8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x4d6da8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 97 | 0x4d6dac | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 98 | 0x4d6db4 | (unique, 0x2800, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x4d6db4 | if ((unique, 0x2800, 1)) goto (ram, 0x4d6e10, 1) |  | (ram, 0x4d6e10, 1), (unique, 0x2800, 1) | inferred |
| 100 | 0x4d6db8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 101 | 0x4d6db8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x4d6db8 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4d6db8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 104 | 0x4d6dbc | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 105 | 0x4d6dbc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 106 | 0x4d6dbc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 107 | 0x4d6dbc | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 108 | 0x4d6dc0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 109 | 0x4d6dc4 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 110 | 0x4d6dc8 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 111 | 0x4d6dcc | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 112 | 0x4d6dcc | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 113 | 0x4d6dd0 | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 114 | 0x4d6dd4 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x4d6dd8 | if ((register, 0x100, 1)) goto (ram, 0x4d6e10, 1) |  | (ram, 0x4d6e10, 1), (register, 0x100, 1) | inferred |
| 116 | 0x4d6ddc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x4d6ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 118 | 0x4d6de0 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 119 | 0x4d6de8 | (unique, 0x2800, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 120 | 0x4d6de8 | if ((unique, 0x2800, 1)) goto (ram, 0x4d6e10, 1) |  | (ram, 0x4d6e10, 1), (unique, 0x2800, 1) | inferred |
| 121 | 0x4d6dec | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 122 | 0x4d6dec | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x4d6dec | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 124 | 0x4d6dec | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 125 | 0x4d6df0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 126 | 0x4d6df4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x4d6df4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x4d6df8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x4d6dfc | if ((register, 0x100, 1)) goto (ram, 0x4d6e10, 1) |  | (ram, 0x4d6e10, 1), (register, 0x100, 1) | inferred |
| 130 | 0x4d6e00 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x4d6e00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 132 | 0x4d6e04 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 133 | 0x4d6e0c | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 134 | 0x4d6e0c | if ((unique, 0x2b00, 1)) goto (ram, 0x4d6e14, 1) |  | (ram, 0x4d6e14, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x4d6e10 | (unique, 0x10000094, 1) = copy((const, 0x1, 1)) | (unique, 0x10000094, 1) | (const, 0x1, 1) | inferred |
| 136 | 0x4d6e14 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 137 | 0x4d6e14 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 138 | 0x4d6e14 | (unique, 0x10000092, 1) = phi((unique, 0x10000095, 1), (unique, 0x10000094, 1)) | (unique, 0x10000092, 1) | (unique, 0x10000095, 1), (unique, 0x10000094, 1) | inferred |
| 139 | 0x4d6e14 | (unique, 0x10000150, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4d6e18 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 141 | 0x4d6e1c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x14, 8) | exact |
| 142 | 0x4d6e24 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 143 | 0x4d6e24 | if ((unique, 0x2400, 1)) goto (ram, 0x4d6d80, 1) |  | (ram, 0x4d6d80, 1), (unique, 0x2400, 1) | inferred |
| 144 | 0x4d6e28 | if ((unique, 0x10000092, 1)) goto (ram, 0x4d6e44, 1) |  | (ram, 0x4d6e44, 1), (unique, 0x10000092, 1) | inferred |
| 145 | 0x4d6e2c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 146 | 0x4d6e30 | (ram, 0x32e6a0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e6a0, 8), (register, 0x40a0, 8) | inferred |
| 147 | 0x4d6e30 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1a5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1a5, 4) | inferred |
| 148 | 0x4d6e34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000201, 8) | exact |
| 149 | 0x4d6e34 | (unique, 0x10000158, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 150 | 0x4d6e34 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000158, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000158, 8), (const, 0x0, 8) | inferred |
| 151 | 0x4d6e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x4d6e3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 153 | 0x4d6e40 | (register, 0x4040, 8)((register, 0x40a0, 8)) |  | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 154 | 0x4d6e40 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1ad, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1ad, 4) | inferred |
| 155 | 0x4d6e44 | (register, 0x40b0, 8) = (unique, 0x10000160, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000160, 8), (const, 0xffffffffffffffff, 8) | exact |
| 156 | 0x4d6e44 | (ram, 0xcc3bc0, 8) = phi((unique, 0x10000169, 8), (unique, 0x10000169, 8), (unique, 0x10000169, 8), (unique, 0x10000169, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000169, 8), (unique, 0x10000169, 8), (unique, 0x100001... | inferred |
| 157 | 0x4d6e48 | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 158 | 0x4d6e4c | (ram, 0xcc3bc0, 8) = copy((unique, 0x10000169, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000169, 8) | inferred |
| 159 | 0x4d6e64 | return  |  | (const, 0x0, 8) | inferred |
| 160 | 0x4d6e64 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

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

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6cb4\n0x4d6ce8"]
    BB1["Block 1\n0x4d6ce8\n0x4d6ce8"]
    BB2["Block 2\n0x4d6cf0\n0x4d6cf8"]
    BB3["Block 3\n0x4d6cfc\n0x4d6d08"]
    BB4["Block 4\n0x4d6d0c\n0x4d6d18"]
    BB5["Block 5\n0x4d6d1c\n0x4d6d1c"]
    BB6["Block 6\n0x4d6d20\n0x4d6d30"]
    BB7["Block 7\n0x4d6d34\n0x4d6d40"]
    BB8["Block 8\n0x4d6d44\n0x4d6d48"]
    BB9["Block 9\n0x4d6d4c\n0x4d6d60"]
    BB10["Block 10\n0x4d6d64\n0x4d6d7c"]
    BB11["Block 11\n0x4d6d80\n0x4d6da4"]
    BB12["Block 12\n0x4d6da8\n0x4d6db4"]
    BB13["Block 13\n0x4d6db8\n0x4d6dd8"]
    BB14["Block 14\n0x4d6ddc\n0x4d6de8"]
    BB15["Block 15\n0x4d6dec\n0x4d6dfc"]
    BB16["Block 16\n0x4d6e00\n0x4d6e0c"]
    BB17["Block 17\n0x4d6e10\n0x4d6e10"]
    BB18["Block 18\n0x4d6e14\n0x4d6e24"]
    BB19["Block 19\n0x4d6e28\n0x4d6e28"]
    BB20["Block 20\n0x4d6e2c\n0x4d6e40"]
    BB21["Block 21\n0x4d6e44\n0x4d6e48"]
    BB22["Block 22\n0x4d6e4c\n0x4d6e64"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB22
    BB2 -->|"branch false"| BB21
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB21
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB21
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6cb4 | 0x4d6ce8 | 0 | 1 |
| 1 | 0x4d6ce8 | 0x4d6ce8 | 2 | 2 |
| 2 | 0x4d6cf0 | 0x4d6cf8 | 1 | 2 |
| 3 | 0x4d6cfc | 0x4d6d08 | 1 | 2 |
| 4 | 0x4d6d0c | 0x4d6d18 | 1 | 2 |
| 5 | 0x4d6d1c | 0x4d6d1c | 1 | 2 |
| 6 | 0x4d6d20 | 0x4d6d30 | 2 | 2 |
| 7 | 0x4d6d34 | 0x4d6d40 | 1 | 2 |
| 8 | 0x4d6d44 | 0x4d6d48 | 1 | 2 |
| 9 | 0x4d6d4c | 0x4d6d60 | 1 | 2 |
| 10 | 0x4d6d64 | 0x4d6d7c | 1 | 1 |
| 11 | 0x4d6d80 | 0x4d6da4 | 2 | 2 |
| 12 | 0x4d6da8 | 0x4d6db4 | 1 | 2 |
| 13 | 0x4d6db8 | 0x4d6dd8 | 1 | 2 |
| 14 | 0x4d6ddc | 0x4d6de8 | 1 | 2 |
| 15 | 0x4d6dec | 0x4d6dfc | 1 | 2 |
| 16 | 0x4d6e00 | 0x4d6e0c | 1 | 2 |
| 17 | 0x4d6e10 | 0x4d6e10 | 6 | 1 |
| 18 | 0x4d6e14 | 0x4d6e24 | 2 | 2 |
| 19 | 0x4d6e28 | 0x4d6e28 | 1 | 2 |
| 20 | 0x4d6e2c | 0x4d6e40 | 2 | 1 |
| 21 | 0x4d6e44 | 0x4d6e48 | 8 | 1 |
| 22 | 0x4d6e4c | 0x4d6e64 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6cb4\n0x4d6ceb"]
    BB1["Block 1\n0x4d6cec\n0x4d6cef"]
    BB2["Block 2\n0x4d6cf0\n0x4d6cfb"]
    BB3["Block 3\n0x4d6cfc\n0x4d6d0b"]
    BB4["Block 4\n0x4d6d0c\n0x4d6d1b"]
    BB5["Block 5\n0x4d6d1c\n0x4d6d1f"]
    BB6["Block 6\n0x4d6d20\n0x4d6d33"]
    BB7["Block 7\n0x4d6d34\n0x4d6d43"]
    BB8["Block 8\n0x4d6d44\n0x4d6d4b"]
    BB9["Block 9\n0x4d6d4c\n0x4d6d63"]
    BB10["Block 10\n0x4d6d64\n0x4d6d7f"]
    BB11["Block 11\n0x4d6d80\n0x4d6da7"]
    BB12["Block 12\n0x4d6da8\n0x4d6db7"]
    BB13["Block 13\n0x4d6db8\n0x4d6ddb"]
    BB14["Block 14\n0x4d6ddc\n0x4d6deb"]
    BB15["Block 15\n0x4d6dec\n0x4d6dff"]
    BB16["Block 16\n0x4d6e00\n0x4d6e0f"]
    BB17["Block 17\n0x4d6e10\n0x4d6e13"]
    BB18["Block 18\n0x4d6e14\n0x4d6e27"]
    BB19["Block 19\n0x4d6e28\n0x4d6e2b"]
    BB20["Block 20\n0x4d6e2c\n0x4d6e43"]
    BB21["Block 21\n0x4d6e44\n0x4d6e4b"]
    BB22["Block 22\n0x4d6e4c\n0x4d6e67"]
    BB0 -->|"CONDITIONAL JUMP"| BB22
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB21
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB21
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB20
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB11
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB2
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d6cb4 | 0x4d6ceb | 14 |
| 1 | 0x4d6cec | 0x4d6cef | 1 |
| 2 | 0x4d6cf0 | 0x4d6cfb | 3 |
| 3 | 0x4d6cfc | 0x4d6d0b | 4 |
| 4 | 0x4d6d0c | 0x4d6d1b | 4 |
| 5 | 0x4d6d1c | 0x4d6d1f | 1 |
| 6 | 0x4d6d20 | 0x4d6d33 | 5 |
| 7 | 0x4d6d34 | 0x4d6d43 | 4 |
| 8 | 0x4d6d44 | 0x4d6d4b | 2 |
| 9 | 0x4d6d4c | 0x4d6d63 | 6 |
| 10 | 0x4d6d64 | 0x4d6d7f | 7 |
| 11 | 0x4d6d80 | 0x4d6da7 | 10 |
| 12 | 0x4d6da8 | 0x4d6db7 | 4 |
| 13 | 0x4d6db8 | 0x4d6ddb | 9 |
| 14 | 0x4d6ddc | 0x4d6deb | 4 |
| 15 | 0x4d6dec | 0x4d6dff | 5 |
| 16 | 0x4d6e00 | 0x4d6e0f | 4 |
| 17 | 0x4d6e10 | 0x4d6e13 | 1 |
| 18 | 0x4d6e14 | 0x4d6e27 | 5 |
| 19 | 0x4d6e28 | 0x4d6e2b | 1 |
| 20 | 0x4d6e2c | 0x4d6e43 | 6 |
| 21 | 0x4d6e44 | 0x4d6e4b | 2 |
| 22 | 0x4d6e4c | 0x4d6e67 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 11 | 17 |
| 11 | 18 |
| 18 | 19 |
| 8 | 20 |
| 2 | 21 |
| 1 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d7d90, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TidyUpGarageClose["TidyUpGarageClose"]
    Update_caller["Update"]
    Update_caller --> TidyUpGarageClose
    IsEntityTouching3D_callee["IsEntityTouching3D"]
    TidyUpGarageClose -->|"call"| IsEntityTouching3D_callee
    GetColModel_callee["GetColModel"]
    TidyUpGarageClose -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    TidyUpGarageClose -->|"call"| operator__callee
    Remove_callee["Remove"]
    TidyUpGarageClose -->|"call"| Remove_callee
    None_callee[""]
    TidyUpGarageClose --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarages` | `0x4d4134` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` | `0x4d6d3c` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d6d50` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x4d6d88` | No | Yes | operator* |
| `Remove` | `CWorld` | `0x32e6a0` | `0x4d6e30` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4d6e40` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871f18` | — | — | INDIRECTION | No | Yes |
| `0x8b5ca0` | — | — | DATA | No | Yes |
| `0x4d4284` | CGarages::Update | CGarages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGarage::TidyUpGarageClose | CGarage | WRITE | Yes | Yes |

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

