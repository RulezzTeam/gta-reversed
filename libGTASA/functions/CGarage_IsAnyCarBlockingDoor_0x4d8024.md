# Function: `IsAnyCarBlockingDoor`

> **Qualified Name:** `CGarage::IsAnyCarBlockingDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8024` |
| **Signature** | `bool IsAnyCarBlockingDoor(CGarage * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x4d8024` .. `0x4d8183` |

## Function Metadata

**Comment:**

garages.cpp:3093
DWARF DIE: 5880d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsAnyCarBlockingDoor(CGarage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8024
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsAnyCarBlockingDoor(CGarage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityTouching3D @ 0x4d7d90 | CGarage
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: CGarage * | CGarage
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: CColModel * | CColModel
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CColSphere * | CColSphere
 * TYPE: int | int
 * TYPE: CCollisionData * | CCollisionData
 * TYPE: long | long
 * TYPE: StorageType * | StorageType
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
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:3093
   DWARF DIE: 5880d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsAnyCarBlockingDoor(CGarage * this) */

bool __thiscall CGarage::IsAnyCarBlockingDoor(CGarage *this)

{
  CVehiclePool *pCVar1;
  bool bVar2;
  CColModel *pCVar3;
  CColSphere *pCVar4;
  CEntity *pEntity;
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
  
                    /* Unresolved local var: CVehiclePool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar1 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar6 = CPools::ms_pVehiclePool->m_nSize;
  lVar7 = (long)iVar6;
  do {
    if (iVar6 == 0) {
      return false;
    }
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    lVar7 = lVar7 + -1;
    if (-1 < (char)pCVar1->m_aFlags[lVar7]) {
      pauVar10 = pCVar1->m_aStorage;
      pEntity = (CEntity *)(pauVar10 + lVar7);
      if ((pEntity != (CEntity *)0x0) && (bVar2 = IsEntityTouching3D(this,pEntity), bVar2)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CColModel * pColModel@[???]
                       Unresolved local var: Int32 ColSphere@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: CVector Center@[???] */
        pCVar3 = CEntity::GetColModel(pEntity);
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
            if ((CVar15.super_RwV3d.z < this->BaseZ - fVar13) ||
               (fVar13 + this->CeilingZ < CVar15.super_RwV3d.z)) {
              return true;
            }
            fVar11 = CVar15.super_RwV3d.x - this->BaseX;
            fVar12 = CVar15.super_RwV3d.y - this->BaseY;
            fVar14 = fVar12 * this->Delta1Y + this->Delta1X * fVar11;
            if (fVar14 < -fVar13) {
              return true;
            }
            if (fVar13 + this->Delta1Length < fVar14) {
              return true;
            }
            fVar11 = fVar12 * this->Delta2Y + this->Delta2X * fVar11;
            if (fVar11 < -fVar13) {
              return true;
            }
            if (fVar13 + this->Delta2Length < fVar11) {
              return true;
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
| 0 | `0x4d8024` | **COPY** | `(unique, 0x100001ab, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d804c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d804c` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4d804c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d8050` | **INT_EQUAL** | `(unique, 0x1000012d, 1)` | `(unique, 0x10000136, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4d8050` | **CBRANCH** | `` | `(ram, 0x4d8160, 1), (unique, 0x1000012d, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4d8050` | **MULTIEQUAL** | `(unique, 0x10000125, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4d8050` | **MULTIEQUAL** | `(unique, 0x1000012e, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4d8050` | **MULTIEQUAL** | `(unique, 0x10000136, 4)` | `(unique, 0x4cd00, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4d8058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4d8058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d805c` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 12 | `0x4d8060` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4d8060` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x4d8064` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001b3, 1)` | Signed integer less-than (<) |
| 15 | `0x4d8064` | **CBRANCH** | `` | `(ram, 0x4d815c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4d8064` | **CAST** | `(unique, 0x100001b3, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 17 | `0x4d8068` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007d, 8)` | Load value from memory address |
| 18 | `0x4d8068` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(unique, 0x100001ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d8070` | **PTRADD** | `(unique, 0x100001b4, 8)` | `(register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4d8070` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 21 | `0x4d8074` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4d8074` | **CBRANCH** | `` | `(ram, 0x4d815c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d8080` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 24 | `0x4d8080` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000012e, 8), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d8084` | **CBRANCH** | `` | `(ram, 0x4d815c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4d808c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a0, 8)` | Direct function call |
| 27 | `0x4d808c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d8090` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x4d8090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4d8094` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000008d, 8)` | Load value from memory address |
| 31 | `0x4d8094` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4d809c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 33 | `0x4d809c` | **CBRANCH** | `` | `(ram, 0x4d815c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4d80a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x4d80a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4d80ac` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x4d80b0` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x4d80b4` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4d80b4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4d80b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000152, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4d80b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bc, 8)` | Load value from memory address |
| 42 | `0x4d80b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x4d80b8` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x4d80b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x4d80b8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4d80b8` | **CAST** | `(unique, 0x100001bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 47 | `0x4d80bc` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4d80bc` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4d80bc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4d80bc` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4d80bc` | **INT_ADD** | `(unique, 0x100001cc, 8)` | `(unique, 0x100001c4, 8), (register, 0x40c0, 8)` | Integer addition |
| 52 | `0x4d80bc` | **CAST** | `(unique, 0x100001c4, 8)` | `(unique, 0x1000019b, 8)` | Type cast without changing bit representation |
| 53 | `0x4d80bc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 54 | `0x4d80c0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 55 | `0x4d80c0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 56 | `0x4d80c0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 57 | `0x4d80c0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 58 | `0x4d80c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4d80c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x4d80c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4d80c8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x4d80c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4d80d0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x4d80d0` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x4d80d0` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x100000c5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x4d80d0` | **INT_ADD** | `(unique, 0x100001dc, 8)` | `(unique, 0x100001d4, 8), (register, 0x40c0, 8)` | Integer addition |
| 67 | `0x4d80d0` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000017a, 8)` | Type cast without changing bit representation |
| 68 | `0x4d80d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001dc, 8)` | Type cast without changing bit representation |
| 69 | `0x4d80d4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 70 | `0x4d80d8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 71 | `0x4d80dc` | **CBRANCH** | `` | `(ram, 0x4d8168, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4d80e0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x4d80e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d80e4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 75 | `0x4d80ec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 76 | `0x4d80ec` | **CBRANCH** | `` | `(ram, 0x4d8168, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4d80f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000dd, 8)` | Load value from memory address |
| 78 | `0x4d80f0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 79 | `0x4d80f0` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x4d80f0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x4d80f4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 82 | `0x4d80f4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 83 | `0x4d80f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x4d80f4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d80f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 86 | `0x4d80fc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 87 | `0x4d8100` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 88 | `0x4d8104` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 89 | `0x4d8104` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 90 | `0x4d8108` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 91 | `0x4d810c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 92 | `0x4d8110` | **CBRANCH** | `` | `(ram, 0x4d8168, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 93 | `0x4d8114` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x4d8114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4d8118` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 96 | `0x4d8120` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 97 | `0x4d8120` | **CBRANCH** | `` | `(ram, 0x4d8168, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 98 | `0x4d8124` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 99 | `0x4d8124` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 100 | `0x4d8124` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4d8124` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4d8128` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 103 | `0x4d812c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 104 | `0x4d812c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 105 | `0x4d8130` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 106 | `0x4d8134` | **CBRANCH** | `` | `(ram, 0x4d8168, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 107 | `0x4d8138` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 108 | `0x4d8138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4d813c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 110 | `0x4d8144` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 111 | `0x4d8144` | **CBRANCH** | `` | `(ram, 0x4d8168, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 112 | `0x4d8148` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8)` | Load value from memory address |
| 113 | `0x4d8148` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 114 | `0x4d8148` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x4d814c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 116 | `0x4d8150` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x14, 8)` | Integer addition |
| 117 | `0x4d8158` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 118 | `0x4d8158` | **CBRANCH** | `` | `(ram, 0x4d80b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 119 | `0x4d815c` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x4d815c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000012e, 8), (unique, 0x1000012e, 8), (ram, 0xcc3bc0, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4d816c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x1000012e, 8)` | Direct copy/assignment of a value |
| 122 | `0x4d8180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 123 | `0x4d8180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 124 | `0x4d8180` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 125 | `0x4d8180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 126 | `0x4d8180` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 127 | `0x4d8180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 128 | `0x4d8180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 129 | `0x4d8180` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 130 | `0x4d8180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 131 | `0x4d8180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 132 | `0x4d8180` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 133 | `0x4d8180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 134 | `0x4d8180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 135 | `0x4d8180` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 136 | `0x4d8180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 137 | `0x4d8180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 138 | `0x4d8180` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 139 | `0x4d8180` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_NEG | Floating-point negation (unary minus) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 72 | 1245 | 1173 |
| pCVar1 | (unique, 0x100001ab, 8) | ? | — | 1225 | 1283 | 58 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 80 | 1227 | 1147 |
| bVar2 | (register, 0x4000, 1) | ? | — | 72 | 77 | 5 |
| pEntity | (register, 0x40a0, 8) | ? | — | 67 | 1285 | 1218 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 712 | 1230 | 518 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 99 | 712 | 613 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 123 | 1235 | 1112 |
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 44 | 1250 | 1206 |
| iVar6 | (unique, 0x10000136, 4) | ? | — | 46 | 1250 | 1204 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 728 | 1250 | 522 |
| pCVar5 | (register, 0x40a0, 8) | ? | — | 82 | 1246 | 1164 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 349 | 735 | 386 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 349 | 1265 | 916 |
| lVar8 | (register, 0x40c0, 8) | ? | — | 102 | 735 | 633 |
| lVar7 | (unique, 0x10000125, 8) | ? | — | 51 | 1247 | 1196 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 45 | 1247 | 1202 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 51 | 1253 | 1202 |
| pauVar10 | (register, 0x40d0, 8) | ? | — | 64 | 1253 | 1189 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 342 | 740 | 398 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 342 | 740 | 398 |
| lVar9 | (register, 0x40c8, 8) | ? | — | 103 | 740 | 637 |
| fVar12 | (register, 0x5040, 4) | ? | — | 218 | 288 | 70 |
| fVar11 | (register, 0x5000, 4) | ? | — | 213 | 293 | 80 |
| fVar11 | (register, 0x5000, 4) | ? | — | 294 | 1090 | 796 |
| fVar14 | (register, 0x5080, 4) | ? | — | 229 | 1078 | 849 |
| fVar13 | (register, 0x5060, 4) | ? | — | 138 | 315 | 177 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 121 | 413 | 292 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (register, 0x4040, 8) | 0x4d80b8 | PTRSUB@0x4d80bc |
| iVar6 | (unique, 0x10000136, 4) | 0x4d8050 | INT_EQUAL@0x4d8050 |
| lVar8 | (register, 0x40c0, 8) | 0x4d80b8 | INT_ADD@0x4d80bc, INT_ADD@0x4d80d0, INT_ADD@0x4d8150 |
| lVar7 | (unique, 0x10000125, 8) | 0x4d8050 | INT_ADD@0x4d805c |
| lVar9 | (register, 0x40c8, 8) | 0x4d80b8 | INT_ADD@0x4d814c |

### SSA Def-Use Graph

Nodes: 28 | Edges: 91

## Decompiler AST

Nodes: 302 | Edges: 301

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8024 | — |
| block_1 | BlockNode | B1 | 0x4d8050 | — |
| block_2 | BlockNode | B2 | 0x4d8160 | — |
| block_3 | BlockNode | B3 | 0x4d8058 | — |
| block_4 | BlockNode | B4 | 0x4d8068 | — |
| block_5 | BlockNode | B5 | 0x4d8078 | — |
| block_6 | BlockNode | B6 | 0x4d8088 | — |
| block_7 | BlockNode | B7 | 0x4d80a0 | — |
| block_8 | BlockNode | B8 | 0x4d80b8 | — |
| block_9 | BlockNode | B9 | 0x4d80e0 | — |
| block_10 | BlockNode | B10 | 0x4d8168 | — |
| block_11 | BlockNode | B11 | 0x4d80f0 | — |
| block_12 | BlockNode | B12 | 0x4d8168 | — |
| block_13 | BlockNode | B13 | 0x4d8114 | — |
| block_14 | BlockNode | B14 | 0x4d8168 | — |
| block_15 | BlockNode | B15 | 0x4d8124 | — |
| block_16 | BlockNode | B16 | 0x4d8168 | — |
| block_17 | BlockNode | B17 | 0x4d8138 | — |
| block_18 | BlockNode | B18 | 0x4d8168 | — |
| block_19 | BlockNode | B19 | 0x4d8148 | — |
| block_20 | BlockNode | B20 | 0x4d815c | — |
| stmt_0 | StmtNode | assignment | 0x4d8024 | 0 |
| expr_1 | ExprNode | (unique, 0x100001ab, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d804c | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d804c | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d804c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d8050 | 4 |
| expr_9 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x10000136, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d8050 | 5 |
| expr_11 | ExprNode | None (ram, 0x4d8160, 1), (unique, 0x1000012d, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d8050 | 6 |
| expr_13 | ExprNode | (unique, 0x10000125, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d8050 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012e, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d8050 | 8 |
| expr_17 | ExprNode | (unique, 0x10000136, 4) (unique, 0x4cd00, 4), (register, 0x40b0, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4d8058 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d8058 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d805c | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d8060 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x4d8060 | 13 |
| expr_27 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d8064 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001b3, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4d8064 | 15 |
| expr_31 | ExprNode | None (ram, 0x4d815c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d8064 | 16 |
| expr_33 | ExprNode | (unique, 0x100001b3, 1) (unique, 0x4b700, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4d8068 | 17 |
| expr_35 | ExprNode | (register, 0x40d0, 8) (const, 0x1b1, 4), (unique, 0x1000007d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d8068 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007d, 8) (unique, 0x100001ab, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d8070 | 19 |
| expr_39 | ExprNode | (unique, 0x100001b4, 8) (register, 0x40d0, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x4d8070 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d8074 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4d8074 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d815c, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x4d8080 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x4d8080 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000012e, 8), (const, 0x48, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4d8084 | 25 |
| expr_51 | ExprNode | None (ram, 0x4d815c, 1), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | call | 0x4d808c | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x40a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d808c | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | load | 0x4d8090 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d8090 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4d8094 | 30 |
| expr_61 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x1000008d, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4d8094 | 31 |
| expr_63 | ExprNode | (unique, 0x1000008d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d809c | 32 |
| expr_65 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x4d809c | 33 |
| expr_67 | ExprNode | None (ram, 0x4d815c, 1), (unique, 0x2400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x4d80a0 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d80a0 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d80ac | 36 |
| expr_73 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d80b0 | 37 |
| expr_75 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d80b4 | 38 |
| expr_77 | ExprNode | (unique, 0x1000014a, 8) (register, 0x40d0, 8), (register, 0x40b0, 8), (const,... | — | — |
| stmt_78 | StmtNode | assignment | 0x4d80b4 | 39 |
| expr_79 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d80b4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000152, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4d80b8 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001bc, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d80b8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d80b8 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d80b8 | 44 |
| expr_89 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d80b8 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d80b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001bc, 8) (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d80bc | 47 |
| expr_95 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d80bc | 48 |
| expr_97 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d80bc | 49 |
| expr_99 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d80bc | 50 |
| expr_101 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d80bc | 51 |
| expr_103 | ExprNode | (unique, 0x100001cc, 8) (unique, 0x100001c4, 8), (register, 0x40c0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d80bc | 52 |
| expr_105 | ExprNode | (unique, 0x100001c4, 8) (unique, 0x1000019b, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d80bc | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_108 | StmtNode | call | 0x4d80c0 | 54 |
| expr_109 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_110 | StmtNode | assignment | 0x4d80c0 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d80c0 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d80c0 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d80c0 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x79, 4) | — | — |
| stmt_118 | StmtNode | load | 0x4d80c4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d80c4 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | load | 0x4d80c8 | 61 |
| expr_123 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d80c8 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x4d80d0 | 63 |
| expr_127 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d80d0 | 64 |
| expr_129 | ExprNode | (unique, 0x100000c5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d80d0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x100000c5, 8), (const, 0xc, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d80d0 | 66 |
| expr_133 | ExprNode | (unique, 0x100001dc, 8) (unique, 0x100001d4, 8), (register, 0x40c0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d80d0 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000017a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d80d0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001dc, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d80d4 | 69 |
| expr_139 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d80d8 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4d80dc | 71 |
| expr_143 | ExprNode | None (ram, 0x4d8168, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | load | 0x4d80e0 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d80e0 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d80e4 | 74 |
| expr_149 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d80ec | 75 |
| expr_151 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4d80ec | 76 |
| expr_153 | ExprNode | None (ram, 0x4d8168, 1), (unique, 0x2800, 1) | — | — |
| stmt_154 | StmtNode | load | 0x4d80f0 | 77 |
| expr_155 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000dd, 8) | — | — |
| stmt_156 | StmtNode | load | 0x4d80f0 | 78 |
| expr_157 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d80f0 | 79 |
| expr_159 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d80f0 | 80 |
| expr_161 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x4d80f4 | 81 |
| expr_163 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_164 | StmtNode | load | 0x4d80f4 | 82 |
| expr_165 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d80f4 | 83 |
| expr_167 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d80f4 | 84 |
| expr_169 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d80f8 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d80fc | 86 |
| expr_173 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d8100 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d8104 | 88 |
| expr_177 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d8104 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d8108 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d810c | 91 |
| expr_183 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x4d8110 | 92 |
| expr_185 | ExprNode | None (ram, 0x4d8168, 1), (register, 0x100, 1) | — | — |
| stmt_186 | StmtNode | load | 0x4d8114 | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d8114 | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d8118 | 95 |
| expr_191 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d8120 | 96 |
| expr_193 | ExprNode | (unique, 0x2800, 1) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x4d8120 | 97 |
| expr_195 | ExprNode | None (ram, 0x4d8168, 1), (unique, 0x2800, 1) | — | — |
| stmt_196 | StmtNode | load | 0x4d8124 | 98 |
| expr_197 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_198 | StmtNode | load | 0x4d8124 | 99 |
| expr_199 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d8124 | 100 |
| expr_201 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d8124 | 101 |
| expr_203 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d8128 | 102 |
| expr_205 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d812c | 103 |
| expr_207 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d812c | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d8130 | 105 |
| expr_211 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x4d8134 | 106 |
| expr_213 | ExprNode | None (ram, 0x4d8168, 1), (register, 0x100, 1) | — | — |
| stmt_214 | StmtNode | load | 0x4d8138 | 107 |
| expr_215 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d8138 | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d813c | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d8144 | 110 |
| expr_221 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x4d8144 | 111 |
| expr_223 | ExprNode | None (ram, 0x4d8168, 1), (unique, 0x2800, 1) | — | — |
| stmt_224 | StmtNode | load | 0x4d8148 | 112 |
| expr_225 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x1000011d, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d8148 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d8148 | 114 |
| expr_229 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d814c | 115 |
| expr_231 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d8150 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x14, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d8158 | 117 |
| expr_235 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x4d8158 | 118 |
| expr_237 | ExprNode | None (ram, 0x4d80b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d815c | 119 |
| expr_239 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d815c | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000012e, 8), (unique, 0x1000012e, 8), (ram, 0x... | — | — |
| stmt_242 | StmtNode | assignment | 0x4d816c | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_244 | StmtNode | return | 0x4d8180 | 122 |
| expr_245 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d8180 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d8180 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d8180 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d8180 | 126 |
| expr_253 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_254 | StmtNode | return | 0x4d8180 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d8180 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d8180 | 129 |
| expr_259 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_260 | StmtNode | return | 0x4d8180 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d8180 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d8180 | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_266 | StmtNode | return | 0x4d8180 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d8180 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d8180 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_272 | StmtNode | return | 0x4d8180 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d8180 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d8180 | 138 |
| expr_277 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_278 | StmtNode | return | 0x4d8180 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8024 | (unique, 0x100001ab, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100001ab, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4d804c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d804c | (register, 0x40b0, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b0, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4d804c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4d8050 | (unique, 0x1000012d, 1) = int_equal((unique, 0x10000136, 4), (const, 0x0, 4)) | (unique, 0x1000012d, 1) | (unique, 0x10000136, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4d8050 | if ((unique, 0x1000012d, 1)) goto (ram, 0x4d8160, 1) |  | (ram, 0x4d8160, 1), (unique, 0x1000012d, 1) | inferred |
| 6 | 0x4d8050 | (unique, 0x10000125, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (unique, 0x10000125, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 7 | 0x4d8050 | (unique, 0x1000012e, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x1000012e, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 8 | 0x4d8050 | (unique, 0x10000136, 4) = phi((unique, 0x4cd00, 4), (register, 0x40b0, 4)) | (unique, 0x10000136, 4) | (unique, 0x4cd00, 4), (register, 0x40b0, 4) | inferred |
| 9 | 0x4d8058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4d8058 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4d805c | (register, 0x40b0, 8) = (unique, 0x10000125, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x10000125, 8), (const, 0xffffffffffffffff, 8) | exact |
| 12 | 0x4d8060 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 13 | 0x4d8060 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x4d8064 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001b3, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001b3, 1) | inferred |
| 15 | 0x4d8064 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d815c, 1) |  | (ram, 0x4d815c, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4d8064 | (unique, 0x100001b3, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001b3, 1) | (unique, 0x4b700, 1) | inferred |
| 17 | 0x4d8068 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x1000007d, 8) | exact |
| 18 | 0x4d8068 | (unique, 0x1000007d, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x0, 8)) | (unique, 0x1000007d, 8) | (unique, 0x100001ab, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4d8070 | (unique, 0x100001b4, 8) = ptradd((register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (unique, 0x100001b4, 8) | (register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 20 | 0x4d8070 | (register, 0x40a0, 8) = cast((unique, 0x100001b4, 8)) | (register, 0x40a0, 8) | (unique, 0x100001b4, 8) | inferred |
| 21 | 0x4d8074 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4d8074 | if ((unique, 0x31600, 1)) goto (ram, 0x4d815c, 1) |  | (ram, 0x4d815c, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4d8080 | (register, 0x4000, 1) = (ram, 0x4d7d90, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x4d7d90, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x4d8080 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x1000012e, 8), (const, 0x48, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000012e, 8), (const, 0x48, 4) | inferred |
| 25 | 0x4d8084 | if ((register, 0x4000, 1)) goto (ram, 0x4d815c, 1) |  | (ram, 0x4d815c, 1), (register, 0x4000, 1) | inferred |
| 26 | 0x4d808c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40a0, 8) | inferred |
| 27 | 0x4d808c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x50, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x50, 4) | inferred |
| 28 | 0x4d8090 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x4d8090 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 30 | 0x4d8094 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x1000008d, 8) | exact |
| 31 | 0x4d8094 | (unique, 0x1000008d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4d809c | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 33 | 0x4d809c | if ((unique, 0x2400, 1)) goto (ram, 0x4d815c, 1) |  | (ram, 0x4d815c, 1), (unique, 0x2400, 1) | inferred |
| 34 | 0x4d80a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x4d80a0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4d80ac | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x4d80b0 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x4d80b4 | (unique, 0x1000014a, 8) = ptradd((register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0xc68, 8)) | (unique, 0x1000014a, 8) | (register, 0x40d0, 8), (register, 0x40b0, 8), (const, 0xc68, 8) | inferred |
| 39 | 0x4d80b4 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4d80b4 | (unique, 0x23700, 8) = ptradd((unique, 0x10000152, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000152, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4d80b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001bc, 8) | exact |
| 42 | 0x4d80b8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 43 | 0x4d80b8 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x4d80b8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 45 | 0x4d80b8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 46 | 0x4d80b8 | (unique, 0x100001bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001bc, 8) | (unique, 0x23700, 8) | inferred |
| 47 | 0x4d80bc | (unique, 0x1000009d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4d80bc | (unique, 0x10000162, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4d80bc | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4d80bc | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4d80bc | (unique, 0x100001cc, 8) = (unique, 0x100001c4, 8) + (register, 0x40c0, 8) | (unique, 0x100001cc, 8) | (unique, 0x100001c4, 8), (register, 0x40c0, 8) | exact |
| 52 | 0x4d80bc | (unique, 0x100001c4, 8) = cast((unique, 0x1000019b, 8)) | (unique, 0x100001c4, 8) | (unique, 0x1000019b, 8) | inferred |
| 53 | 0x4d80bc | (unique, 0x24100, 8) = cast((unique, 0x100001cc, 8)) | (unique, 0x24100, 8) | (unique, 0x100001cc, 8) | inferred |
| 54 | 0x4d80c0 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 55 | 0x4d80c0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 56 | 0x4d80c0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 57 | 0x4d80c0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 58 | 0x4d80c0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x79, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x79, 4) | inferred |
| 59 | 0x4d80c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x4d80c4 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 61 | 0x4d80c8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x4d80c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x4d80d0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x4d80d0 | (unique, 0x100000c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000c5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x4d80d0 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x100000c5, 8), (const, 0xc, 8)) | (unique, 0x1000017a, 8) | (unique, 0x100000c5, 8), (const, 0xc, 8) | inferred |
| 66 | 0x4d80d0 | (unique, 0x100001dc, 8) = (unique, 0x100001d4, 8) + (register, 0x40c0, 8) | (unique, 0x100001dc, 8) | (unique, 0x100001d4, 8), (register, 0x40c0, 8) | exact |
| 67 | 0x4d80d0 | (unique, 0x100001d4, 8) = cast((unique, 0x1000017a, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000017a, 8) | inferred |
| 68 | 0x4d80d0 | (unique, 0xc000, 8) = cast((unique, 0x100001dc, 8)) | (unique, 0xc000, 8) | (unique, 0x100001dc, 8) | inferred |
| 69 | 0x4d80d4 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 70 | 0x4d80d8 | (register, 0x100, 1) = float_less((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 71 | 0x4d80dc | if ((register, 0x100, 1)) goto (ram, 0x4d8168, 1) |  | (ram, 0x4d8168, 1), (register, 0x100, 1) | inferred |
| 72 | 0x4d80e0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x4d80e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x4d80e4 | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 75 | 0x4d80ec | (unique, 0x2800, 1) = float_less((register, 0x5080, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 76 | 0x4d80ec | if ((unique, 0x2800, 1)) goto (ram, 0x4d8168, 1) |  | (ram, 0x4d8168, 1), (unique, 0x2800, 1) | inferred |
| 77 | 0x4d80f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000dd, 8) | exact |
| 78 | 0x4d80f0 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 79 | 0x4d80f0 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x4d80f0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 81 | 0x4d80f4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 82 | 0x4d80f4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 83 | 0x4d80f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 84 | 0x4d80f4 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 85 | 0x4d80f8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 86 | 0x4d80fc | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 87 | 0x4d8100 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 88 | 0x4d8104 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 89 | 0x4d8104 | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 90 | 0x4d8108 | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 91 | 0x4d810c | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 92 | 0x4d8110 | if ((register, 0x100, 1)) goto (ram, 0x4d8168, 1) |  | (ram, 0x4d8168, 1), (register, 0x100, 1) | inferred |
| 93 | 0x4d8114 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x4d8114 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 95 | 0x4d8118 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 96 | 0x4d8120 | (unique, 0x2800, 1) = float_less((register, 0x50a0, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 97 | 0x4d8120 | if ((unique, 0x2800, 1)) goto (ram, 0x4d8168, 1) |  | (ram, 0x4d8168, 1), (unique, 0x2800, 1) | inferred |
| 98 | 0x4d8124 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 99 | 0x4d8124 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 100 | 0x4d8124 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 101 | 0x4d8124 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 102 | 0x4d8128 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x4d812c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 104 | 0x4d812c | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 105 | 0x4d8130 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x4d8134 | if ((register, 0x100, 1)) goto (ram, 0x4d8168, 1) |  | (ram, 0x4d8168, 1), (register, 0x100, 1) | inferred |
| 107 | 0x4d8138 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 108 | 0x4d8138 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 109 | 0x4d813c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x4d8144 | (unique, 0x2800, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 111 | 0x4d8144 | if ((unique, 0x2800, 1)) goto (ram, 0x4d8168, 1) |  | (ram, 0x4d8168, 1), (unique, 0x2800, 1) | inferred |
| 112 | 0x4d8148 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x1000011d, 8) | exact |
| 113 | 0x4d8148 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 114 | 0x4d8148 | (unique, 0x1000011d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 115 | 0x4d814c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 116 | 0x4d8150 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x14, 8) | exact |
| 117 | 0x4d8158 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 118 | 0x4d8158 | if ((unique, 0x2400, 1)) goto (ram, 0x4d80b8, 1) |  | (ram, 0x4d80b8, 1), (unique, 0x2400, 1) | inferred |
| 119 | 0x4d815c | (register, 0x40b0, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 120 | 0x4d815c | (ram, 0xcc3bc0, 8) = phi((unique, 0x1000012e, 8), (unique, 0x1000012e, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000012e, 8), (unique, 0x1000012e, 8), (ram, 0xcc3bc0, 8... | inferred |
| 121 | 0x4d816c | (ram, 0xcc3bc0, 8) = copy((unique, 0x1000012e, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x1000012e, 8) | inferred |
| 122 | 0x4d8180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 123 | 0x4d8180 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 124 | 0x4d8180 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 125 | 0x4d8180 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 126 | 0x4d8180 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 127 | 0x4d8180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 128 | 0x4d8180 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 129 | 0x4d8180 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 130 | 0x4d8180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 131 | 0x4d8180 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 132 | 0x4d8180 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 133 | 0x4d8180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 134 | 0x4d8180 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 135 | 0x4d8180 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 136 | 0x4d8180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 137 | 0x4d8180 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 138 | 0x4d8180 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 139 | 0x4d8180 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8024\n0x4d8050"]
    BB1["Block 1\n0x4d8050\n0x4d8050"]
    BB2["Block 2\n0x4d8160\n0x4d8180"]
    BB3["Block 3\n0x4d8058\n0x4d8064"]
    BB4["Block 4\n0x4d8068\n0x4d8074"]
    BB5["Block 5\n0x4d8078\n0x4d8084"]
    BB6["Block 6\n0x4d8088\n0x4d809c"]
    BB7["Block 7\n0x4d80a0\n0x4d80b4"]
    BB8["Block 8\n0x4d80b8\n0x4d80dc"]
    BB9["Block 9\n0x4d80e0\n0x4d80ec"]
    BB10["Block 10\n0x4d8168\n0x4d8180"]
    BB11["Block 11\n0x4d80f0\n0x4d8110"]
    BB12["Block 12\n0x4d8168\n0x4d8180"]
    BB13["Block 13\n0x4d8114\n0x4d8120"]
    BB14["Block 14\n0x4d8168\n0x4d8180"]
    BB15["Block 15\n0x4d8124\n0x4d8134"]
    BB16["Block 16\n0x4d8168\n0x4d8180"]
    BB17["Block 17\n0x4d8138\n0x4d8144"]
    BB18["Block 18\n0x4d8168\n0x4d8180"]
    BB19["Block 19\n0x4d8148\n0x4d8158"]
    BB20["Block 20\n0x4d815c\n0x4d815c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB20
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB8
    BB20 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8024 | 0x4d8050 | 0 | 1 |
| 1 | 0x4d8050 | 0x4d8050 | 2 | 2 |
| 2 | 0x4d8160 | 0x4d8180 | 1 | 0 |
| 3 | 0x4d8058 | 0x4d8064 | 1 | 2 |
| 4 | 0x4d8068 | 0x4d8074 | 1 | 2 |
| 5 | 0x4d8078 | 0x4d8084 | 1 | 2 |
| 6 | 0x4d8088 | 0x4d809c | 1 | 2 |
| 7 | 0x4d80a0 | 0x4d80b4 | 1 | 1 |
| 8 | 0x4d80b8 | 0x4d80dc | 2 | 2 |
| 9 | 0x4d80e0 | 0x4d80ec | 1 | 2 |
| 10 | 0x4d8168 | 0x4d8180 | 2 | 0 |
| 11 | 0x4d80f0 | 0x4d8110 | 1 | 2 |
| 12 | 0x4d8168 | 0x4d8180 | 1 | 0 |
| 13 | 0x4d8114 | 0x4d8120 | 1 | 2 |
| 14 | 0x4d8168 | 0x4d8180 | 1 | 0 |
| 15 | 0x4d8124 | 0x4d8134 | 1 | 2 |
| 16 | 0x4d8168 | 0x4d8180 | 1 | 0 |
| 17 | 0x4d8138 | 0x4d8144 | 1 | 2 |
| 18 | 0x4d8168 | 0x4d8180 | 1 | 0 |
| 19 | 0x4d8148 | 0x4d8158 | 1 | 2 |
| 20 | 0x4d815c | 0x4d815c | 5 | 1 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8024\n0x4d8053"]
    BB1["Block 1\n0x4d8054\n0x4d8057"]
    BB2["Block 2\n0x4d8058\n0x4d8067"]
    BB3["Block 3\n0x4d8068\n0x4d8077"]
    BB4["Block 4\n0x4d8078\n0x4d8087"]
    BB5["Block 5\n0x4d8088\n0x4d809f"]
    BB6["Block 6\n0x4d80a0\n0x4d80b7"]
    BB7["Block 7\n0x4d80b8\n0x4d80df"]
    BB8["Block 8\n0x4d80e0\n0x4d80ef"]
    BB9["Block 9\n0x4d80f0\n0x4d8113"]
    BB10["Block 10\n0x4d8114\n0x4d8123"]
    BB11["Block 11\n0x4d8124\n0x4d8137"]
    BB12["Block 12\n0x4d8138\n0x4d8147"]
    BB13["Block 13\n0x4d8148\n0x4d815b"]
    BB14["Block 14\n0x4d815c\n0x4d815f"]
    BB15["Block 15\n0x4d8160\n0x4d8167"]
    BB16["Block 16\n0x4d8168\n0x4d816b"]
    BB17["Block 17\n0x4d816c\n0x4d8183"]
    BB0 -->|"CONDITIONAL JUMP"| BB15
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB14
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB16
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB2
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8024 | 0x4d8053 | 12 |
| 1 | 0x4d8054 | 0x4d8057 | 1 |
| 2 | 0x4d8058 | 0x4d8067 | 4 |
| 3 | 0x4d8068 | 0x4d8077 | 4 |
| 4 | 0x4d8078 | 0x4d8087 | 4 |
| 5 | 0x4d8088 | 0x4d809f | 6 |
| 6 | 0x4d80a0 | 0x4d80b7 | 6 |
| 7 | 0x4d80b8 | 0x4d80df | 10 |
| 8 | 0x4d80e0 | 0x4d80ef | 4 |
| 9 | 0x4d80f0 | 0x4d8113 | 9 |
| 10 | 0x4d8114 | 0x4d8123 | 4 |
| 11 | 0x4d8124 | 0x4d8137 | 5 |
| 12 | 0x4d8138 | 0x4d8147 | 4 |
| 13 | 0x4d8148 | 0x4d815b | 5 |
| 14 | 0x4d815c | 0x4d815f | 1 |
| 15 | 0x4d8160 | 0x4d8167 | 2 |
| 16 | 0x4d8168 | 0x4d816b | 1 |
| 17 | 0x4d816c | 0x4d8183 | 6 |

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
| 9 | 11 |
| 11 | 13 |
| 13 | 15 |
| 15 | 17 |
| 8 | 18 |
| 17 | 19 |
| 3 | 20 |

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
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsAnyCarBlockingDoor["IsAnyCarBlockingDoor"]
    Update_caller["Update"]
    Update_caller --> IsAnyCarBlockingDoor
    IsEntityTouching3D_callee["IsEntityTouching3D"]
    IsAnyCarBlockingDoor -->|"call"| IsEntityTouching3D_callee
    GetColModel_callee["GetColModel"]
    IsAnyCarBlockingDoor -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    IsAnyCarBlockingDoor -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` | `0x4d8080` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d808c` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x4d80c0` | No | Yes | operator* |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871fa8` | — | — | INDIRECTION | No | Yes |
| `0x8b5f28` | — | — | DATA | No | Yes |
| `0x4d4ccc` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d481c` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5244` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGarage::IsAnyCarBlockingDoor | CGarage | WRITE | Yes | Yes |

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

