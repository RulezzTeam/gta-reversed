# Function: `IsAnyOtherCarTouchingGarage`

> **Qualified Name:** `CGarage::IsAnyOtherCarTouchingGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d8d78` |
| **Signature** | `bool IsAnyOtherCarTouchingGarage(CGarage * this, CVehicle * pException)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarage` |
| **Class** | `CGarage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 98 |
| **Body Range** | `0x4d8d78` .. `0x4d8eff` |

## Function Metadata

**Comment:**

garages.cpp:2964
DWARF DIE: 588a26
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool IsAnyOtherCarTouchingGarage(CGarage * this, CVehicle * pException)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d8d78
 * Qualified namespace: CGarage
 * Class / struct (namespace): CGarage
 * Signature: bool IsAnyOtherCarTouchingGarage(CGarage * this, CVehicle * pException)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityTouching3D @ 0x4d7d90 | CGarage
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: operator* @ 0x3272a0 | (global)
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CCollisionData * | CCollisionData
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
 * TYPE: CGarage * | CGarage
 * TYPE: CColModel * | CColModel
 * TYPE: CColSphere * | CColSphere
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:2964
   DWARF DIE: 588a26
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool IsAnyOtherCarTouchingGarage(CGarage * this, CVehicle * pException)
    */

bool __thiscall CGarage::IsAnyOtherCarTouchingGarage(CGarage *this,CVehicle *pException)

{
  CVehiclePool *pCVar1;
  bool bVar2;
  CColModel *pCVar3;
  CColSphere *pCVar4;
  CVehicle *pEntity;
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
      pEntity = (CVehicle *)(pauVar10 + lVar7);
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if ((((pEntity != (CVehicle *)0x0) && (pEntity != pException)) &&
          ((pauVar10[lVar7][0x5a] & 0xf8) != 0x28)) &&
         (bVar2 = IsEntityTouching3D(this,(CEntity *)pEntity), bVar2)) {
                    /* Begin: lexical_block_4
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
| 0 | `0x4d8d78` | **COPY** | `(unique, 0x100001de, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4d8da8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4d8da8` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4d8da8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4d8dac` | **INT_EQUAL** | `(unique, 0x10000140, 1)` | `(unique, 0x10000149, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4d8dac` | **CBRANCH** | `` | `(ram, 0x4d8ed8, 1), (unique, 0x10000140, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4d8dac` | **MULTIEQUAL** | `(unique, 0x10000138, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4d8dac` | **MULTIEQUAL** | `(unique, 0x10000141, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4d8dac` | **MULTIEQUAL** | `(unique, 0x10000149, 4)` | `(unique, 0x4cd00, 4), (register, 0x40b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4d8db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x4d8db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4d8db8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000138, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 12 | `0x4d8dbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4d8dbc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x4d8dc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001e6, 1)` | Signed integer less-than (<) |
| 15 | `0x4d8dc0` | **CBRANCH** | `` | `(ram, 0x4d8ed4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4d8dc0` | **CAST** | `(unique, 0x100001e6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 17 | `0x4d8dc4` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 18 | `0x4d8dc4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4d8dcc` | **PTRADD** | `(unique, 0x100001e7, 8)` | `(register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x4d8dcc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100001e7, 8)` | Type cast without changing bit representation |
| 21 | `0x4d8dd0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x4d8dd0` | **CBRANCH** | `` | `(ram, 0x4d8ed4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x4d8dd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 24 | `0x4d8dd8` | **CBRANCH** | `` | `(ram, 0x4d8ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x4d8de0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x4d8de0` | **PTRADD** | `(unique, 0x1000015d, 8)` | `(register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4d8de0` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4d8de0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000165, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4d8de4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 30 | `0x4d8de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer inequality comparison (!=) |
| 31 | `0x4d8dec` | **CBRANCH** | `` | `(ram, 0x4d8ed4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x4d8df8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x100001ef, 8)` | Direct function call |
| 33 | `0x4d8df8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000141, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4d8df8` | **CAST** | `(unique, 0x100001ef, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 35 | `0x4d8dfc` | **CBRANCH** | `` | `(ram, 0x4d8ed4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4d8e04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x100001f7, 8)` | Direct function call |
| 37 | `0x4d8e04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4d8e04` | **CAST** | `(unique, 0x100001f7, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 39 | `0x4d8e08` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x4d8e08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4d8e0c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 42 | `0x4d8e0c` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4d8e14` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 44 | `0x4d8e14` | **CBRANCH** | `` | `(ram, 0x4d8ed4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4d8e18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x4d8e18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4d8e24` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x4d8e28` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 49 | `0x4d8e2c` | **PTRADD** | `(unique, 0x1000017d, 8)` | `(register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x4d8e2c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4d8e2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000185, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x4d8e30` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ff, 8)` | Load value from memory address |
| 53 | `0x4d8e30` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4d8e30` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4d8e30` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4d8e30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4d8e30` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x4d8e34` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x4d8e34` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x100000b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4d8e34` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x4d8e34` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x4d8e34` | **INT_ADD** | `(unique, 0x1000020f, 8)` | `(unique, 0x10000207, 8), (register, 0x40c8, 8)` | Integer addition |
| 63 | `0x4d8e34` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 64 | `0x4d8e34` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000020f, 8)` | Type cast without changing bit representation |
| 65 | `0x4d8e38` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 66 | `0x4d8e38` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 67 | `0x4d8e38` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 68 | `0x4d8e38` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 69 | `0x4d8e38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4d8e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x4d8e3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x4d8e40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 73 | `0x4d8e40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x4d8e48` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x4d8e48` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4d8e48` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100000d8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4d8e48` | **INT_ADD** | `(unique, 0x1000021f, 8)` | `(unique, 0x10000217, 8), (register, 0x40c8, 8)` | Integer addition |
| 78 | `0x4d8e48` | **CAST** | `(unique, 0x10000217, 8)` | `(unique, 0x100001ad, 8)` | Type cast without changing bit representation |
| 79 | `0x4d8e48` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 80 | `0x4d8e4c` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 81 | `0x4d8e50` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 82 | `0x4d8e54` | **CBRANCH** | `` | `(ram, 0x4d8ec0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 83 | `0x4d8e58` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 84 | `0x4d8e58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4d8e5c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point addition |
| 86 | `0x4d8e64` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 87 | `0x4d8e64` | **CBRANCH** | `` | `(ram, 0x4d8ec0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 88 | `0x4d8e68` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 89 | `0x4d8e68` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 90 | `0x4d8e68` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4d8e68` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x4d8e6c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 93 | `0x4d8e6c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x4d8e6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4d8e6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x4d8e70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 97 | `0x4d8e74` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 98 | `0x4d8e78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 99 | `0x4d8e7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 100 | `0x4d8e7c` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 101 | `0x4d8e80` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 102 | `0x4d8e84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 103 | `0x4d8e88` | **CBRANCH** | `` | `(ram, 0x4d8ec0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 104 | `0x4d8e8c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x4d8e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4d8e90` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 107 | `0x4d8e98` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 108 | `0x4d8e98` | **CBRANCH** | `` | `(ram, 0x4d8ec0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 109 | `0x4d8e9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 110 | `0x4d8e9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x4d8e9c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x4d8e9c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4d8ea0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 114 | `0x4d8ea4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 115 | `0x4d8ea4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x4d8ea8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 117 | `0x4d8eac` | **CBRANCH** | `` | `(ram, 0x4d8ec0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x4d8eb0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x4d8eb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4d8eb4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 121 | `0x4d8ebc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 122 | `0x4d8ebc` | **CBRANCH** | `` | `(ram, 0x4d8ef8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4d8ec0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 124 | `0x4d8ec0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 125 | `0x4d8ec0` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x4d8ec4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 127 | `0x4d8ec8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x14, 8)` | Integer addition |
| 128 | `0x4d8ed0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 129 | `0x4d8ed0` | **CBRANCH** | `` | `(ram, 0x4d8e30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 130 | `0x4d8ed4` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 131 | `0x4d8ed4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000141, 8), (unique, 0x10000141, 8), (unique, 0x10000141...` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4d8edc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000141, 8)` | Direct copy/assignment of a value |
| 133 | `0x4d8ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 134 | `0x4d8ef4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 135 | `0x4d8ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 136 | `0x4d8ef4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 137 | `0x4d8ef4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 138 | `0x4d8ef4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_AND | Bitwise AND |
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
| iVar6 | (unique, 0x4cd00, 4) | ? | — | 48 | 1331 | 1283 |
| iVar6 | (unique, 0x10000149, 4) | ? | — | 50 | 1331 | 1281 |
| iVar6 | (register, 0x40b8, 4) | ? | — | 789 | 1331 | 542 |
| lVar7 | (unique, 0x10000138, 8) | ? | — | 55 | 1328 | 1273 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 49 | 1328 | 1279 |
| lVar7 | (register, 0x40b8, 8) | ? | — | 55 | 1338 | 1283 |
| pEntity | (register, 0x40a8, 8) | ? | — | 71 | 1360 | 1289 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 114 | 1327 | 1213 |
| pauVar10 | (register, 0x40d8, 8) | ? | — | 68 | 1338 | 1270 |
| fVar11 | (register, 0x5000, 4) | ? | — | 245 | 325 | 80 |
| fVar11 | (register, 0x5000, 4) | ? | — | 326 | 1154 | 828 |
| lVar8 | (unique, 0x23700, 8) | ? | — | 380 | 796 | 416 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 380 | 1350 | 970 |
| lVar8 | (register, 0x40c8, 8) | ? | — | 134 | 796 | 662 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 373 | 801 | 428 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 373 | 801 | 428 |
| lVar9 | (register, 0x40d0, 8) | ? | — | 135 | 801 | 666 |
| fVar14 | (register, 0x5080, 4) | ? | — | 261 | 1142 | 881 |
| CVar15 | (VARIABLE, 0x0, 12) | ? | — | 153 | 446 | 293 |
| fVar12 | (register, 0x5040, 4) | ? | — | 250 | 320 | 70 |
| fVar13 | (register, 0x5060, 4) | ? | — | 170 | 347 | 177 |
| this | (register, 0x4000, 8) | ? | — | 104 | 1326 | 1222 |
| pException | (register, 0x4008, 8) | ? | — | 77 | 77 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 112 | 1308 | 1196 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 773 | 1311 | 538 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 131 | 773 | 642 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 155 | 1316 | 1161 |
| pCVar1 | (unique, 0x100001de, 8) | ? | — | 1306 | 1356 | 50 |
| bVar2 | (register, 0x4000, 1) | ? | — | 104 | 109 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGarage * | 1 |
| pException | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x10000149, 4) | 0x4d8dac | INT_EQUAL@0x4d8dac |
| lVar7 | (unique, 0x10000138, 8) | 0x4d8dac | INT_ADD@0x4d8db8 |
| lVar8 | (register, 0x40c8, 8) | 0x4d8e30 | INT_ADD@0x4d8e34, INT_ADD@0x4d8e48, INT_ADD@0x4d8ec8 |
| lVar9 | (register, 0x40d0, 8) | 0x4d8e30 | INT_ADD@0x4d8ec4 |
| pCVar4 | (register, 0x4040, 8) | 0x4d8e30 | PTRSUB@0x4d8e34 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 95

## Decompiler AST

Nodes: 298 | Edges: 297

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d8d78 | — |
| block_1 | BlockNode | B1 | 0x4d8dac | — |
| block_2 | BlockNode | B2 | 0x4d8ed8 | — |
| block_3 | BlockNode | B3 | 0x4d8db4 | — |
| block_4 | BlockNode | B4 | 0x4d8dc4 | — |
| block_5 | BlockNode | B5 | 0x4d8dd4 | — |
| block_6 | BlockNode | B6 | 0x4d8ddc | — |
| block_7 | BlockNode | B7 | 0x4d8df0 | — |
| block_8 | BlockNode | B8 | 0x4d8e00 | — |
| block_9 | BlockNode | B9 | 0x4d8e18 | — |
| block_10 | BlockNode | B10 | 0x4d8e30 | — |
| block_11 | BlockNode | B11 | 0x4d8e58 | — |
| block_12 | BlockNode | B12 | 0x4d8e68 | — |
| block_13 | BlockNode | B13 | 0x4d8e8c | — |
| block_14 | BlockNode | B14 | 0x4d8e9c | — |
| block_15 | BlockNode | B15 | 0x4d8eb0 | — |
| block_16 | BlockNode | B16 | 0x4d8edc | — |
| block_17 | BlockNode | B17 | 0x4d8ec0 | — |
| block_18 | BlockNode | B18 | 0x4d8ed4 | — |
| stmt_0 | StmtNode | assignment | 0x4d8d78 | 0 |
| expr_1 | ExprNode | (unique, 0x100001de, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4d8da8 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d8da8 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d8da8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d8dac | 4 |
| expr_9 | ExprNode | (unique, 0x10000140, 1) (unique, 0x10000149, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4d8dac | 5 |
| expr_11 | ExprNode | None (ram, 0x4d8ed8, 1), (unique, 0x10000140, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d8dac | 6 |
| expr_13 | ExprNode | (unique, 0x10000138, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d8dac | 7 |
| expr_15 | ExprNode | (unique, 0x10000141, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d8dac | 8 |
| expr_17 | ExprNode | (unique, 0x10000149, 4) (unique, 0x4cd00, 4), (register, 0x40b8, 4) | — | — |
| stmt_18 | StmtNode | load | 0x4d8db4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d8db4 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d8db8 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000138, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d8dbc | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x4d8dbc | 13 |
| expr_27 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d8dc0 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001e6, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x4d8dc0 | 15 |
| expr_31 | ExprNode | None (ram, 0x4d8ed4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d8dc0 | 16 |
| expr_33 | ExprNode | (unique, 0x100001e6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4d8dc4 | 17 |
| expr_35 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d8dc4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000090, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d8dcc | 19 |
| expr_39 | ExprNode | (unique, 0x100001e7, 8) (register, 0x40d8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x4d8dcc | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (unique, 0x100001e7, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d8dd0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x4d8dd0 | 22 |
| expr_45 | ExprNode | None (ram, 0x4d8ed4, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d8dd4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4008, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x4d8dd8 | 24 |
| expr_49 | ExprNode | None (ram, 0x4d8ed4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x4d8de0 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d8de0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000015d, 8) (register, 0x40d8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_54 | StmtNode | assignment | 0x4d8de0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d8de0 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000165, 8), (const, 0x5a, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d8de4 | 29 |
| expr_59 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d8de8 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x28, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x4d8dec | 31 |
| expr_63 | ExprNode | None (ram, 0x4d8ed4, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | call | 0x4d8df8 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_66 | StmtNode | assignment | 0x4d8df8 | 33 |
| expr_67 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000141, 8), (const, 0x68, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d8df8 | 34 |
| expr_69 | ExprNode | (unique, 0x100001ef, 8) (register, 0x40a8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4d8dfc | 35 |
| expr_71 | ExprNode | None (ram, 0x4d8ed4, 1), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | call | 0x4d8e04 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d8e04 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x70, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d8e04 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f7, 8) (register, 0x40a8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x4d8e08 | 39 |
| expr_79 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d8e08 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_82 | StmtNode | load | 0x4d8e0c | 41 |
| expr_83 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d8e0c | 42 |
| expr_85 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d8e14 | 43 |
| expr_87 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (unique, 0x4bb00, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x4d8e14 | 44 |
| expr_89 | ExprNode | None (ram, 0x4d8ed4, 1), (unique, 0x2400, 1) | — | — |
| stmt_90 | StmtNode | load | 0x4d8e18 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4d8e18 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4d8e24 | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d8e28 | 48 |
| expr_97 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d8e2c | 49 |
| expr_99 | ExprNode | (unique, 0x1000017d, 8) (register, 0x40d8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x4d8e2c | 50 |
| expr_101 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d8e2c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000185, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | load | 0x4d8e30 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001ff, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d8e30 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d8e30 | 54 |
| expr_109 | ExprNode | (register, 0x40c8, 8) (register, 0x40c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d8e30 | 55 |
| expr_111 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d8e30 | 56 |
| expr_113 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d8e30 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d8e34 | 58 |
| expr_117 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d8e34 | 59 |
| expr_119 | ExprNode | (unique, 0x10000195, 8) (unique, 0x100000b0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d8e34 | 60 |
| expr_121 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000195, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d8e34 | 61 |
| expr_123 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x4d8e34 | 62 |
| expr_125 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x10000207, 8), (register, 0x40c8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d8e34 | 63 |
| expr_127 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d8e34 | 64 |
| expr_129 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000020f, 8) | — | — |
| stmt_130 | StmtNode | call | 0x4d8e38 | 65 |
| expr_131 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x241... | — | — |
| stmt_132 | StmtNode | assignment | 0x4d8e38 | 66 |
| expr_133 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d8e38 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d8e38 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d8e38 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x99, 4) | — | — |
| stmt_140 | StmtNode | load | 0x4d8e3c | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d8e3c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x4d8e40 | 72 |
| expr_145 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d8e40 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | load | 0x4d8e48 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d8e48 | 75 |
| expr_151 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d8e48 | 76 |
| expr_153 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100000d8, 8), (const, 0xc, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d8e48 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x10000217, 8), (register, 0x40c8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d8e48 | 78 |
| expr_157 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100001ad, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d8e48 | 79 |
| expr_159 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d8e4c | 80 |
| expr_161 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d8e50 | 81 |
| expr_163 | ExprNode | (register, 0x100, 1) (register, 0x5080, 4), (register, 0x5040, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x4d8e54 | 82 |
| expr_165 | ExprNode | None (ram, 0x4d8ec0, 1), (register, 0x100, 1) | — | — |
| stmt_166 | StmtNode | load | 0x4d8e58 | 83 |
| expr_167 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d8e58 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d8e5c | 85 |
| expr_171 | ExprNode | (register, 0x5080, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d8e64 | 86 |
| expr_173 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x4d8e64 | 87 |
| expr_175 | ExprNode | None (ram, 0x4d8ec0, 1), (unique, 0x2800, 1) | — | — |
| stmt_176 | StmtNode | load | 0x4d8e68 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x4d8e68 | 89 |
| expr_179 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d8e68 | 90 |
| expr_181 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d8e68 | 91 |
| expr_183 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x4d8e6c | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_186 | StmtNode | load | 0x4d8e6c | 93 |
| expr_187 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d8e6c | 94 |
| expr_189 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d8e6c | 95 |
| expr_191 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x4d8e70 | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d8e74 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d8e78 | 98 |
| expr_197 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4d8e7c | 99 |
| expr_199 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d8e7c | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d8e80 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d8e84 | 102 |
| expr_205 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x4d8e88 | 103 |
| expr_207 | ExprNode | None (ram, 0x4d8ec0, 1), (register, 0x100, 1) | — | — |
| stmt_208 | StmtNode | load | 0x4d8e8c | 104 |
| expr_209 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d8e8c | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d8e90 | 106 |
| expr_213 | ExprNode | (register, 0x50a0, 4) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d8e98 | 107 |
| expr_215 | ExprNode | (unique, 0x2800, 1) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4d8e98 | 108 |
| expr_217 | ExprNode | None (ram, 0x4d8ec0, 1), (unique, 0x2800, 1) | — | — |
| stmt_218 | StmtNode | load | 0x4d8e9c | 109 |
| expr_219 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_220 | StmtNode | load | 0x4d8e9c | 110 |
| expr_221 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4d8e9c | 111 |
| expr_223 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x4d8e9c | 112 |
| expr_225 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d8ea0 | 113 |
| expr_227 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d8ea4 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d8ea4 | 115 |
| expr_231 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d8ea8 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x4d8eac | 117 |
| expr_235 | ExprNode | None (ram, 0x4d8ec0, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | load | 0x4d8eb0 | 118 |
| expr_237 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d8eb0 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d8eb4 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d8ebc | 121 |
| expr_243 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4d8ebc | 122 |
| expr_245 | ExprNode | None (ram, 0x4d8ef8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_246 | StmtNode | load | 0x4d8ec0 | 123 |
| expr_247 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4d8ec0 | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (unique, 0x4c100, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d8ec0 | 125 |
| expr_251 | ExprNode | (unique, 0x10000130, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4d8ec4 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x4d8ec8 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x40c8, 8), (const, 0x14, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d8ed0 | 128 |
| expr_257 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x4d8ed0 | 129 |
| expr_259 | ExprNode | None (ram, 0x4d8e30, 1), (unique, 0x2400, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d8ed4 | 130 |
| expr_261 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d8ed4 | 131 |
| expr_263 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000141, 8), (unique, 0x10000141, 8), (unique,... | — | — |
| stmt_264 | StmtNode | assignment | 0x4d8edc | 132 |
| expr_265 | ExprNode | (ram, 0xcc3bc0, 8) (unique, 0x10000141, 8) | — | — |
| stmt_266 | StmtNode | return | 0x4d8ef4 | 133 |
| expr_267 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d8ef4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d8ef4 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d8ef4 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d8ef4 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_276 | StmtNode | return | 0x4d8ef4 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d8d78 | (unique, 0x100001de, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100001de, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x4d8da8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4d8da8 | (register, 0x40b8, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x40b8, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4d8da8 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4d8dac | (unique, 0x10000140, 1) = int_equal((unique, 0x10000149, 4), (const, 0x0, 4)) | (unique, 0x10000140, 1) | (unique, 0x10000149, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4d8dac | if ((unique, 0x10000140, 1)) goto (ram, 0x4d8ed8, 1) |  | (ram, 0x4d8ed8, 1), (unique, 0x10000140, 1) | inferred |
| 6 | 0x4d8dac | (unique, 0x10000138, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x10000138, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 7 | 0x4d8dac | (unique, 0x10000141, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (unique, 0x10000141, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 8 | 0x4d8dac | (unique, 0x10000149, 4) = phi((unique, 0x4cd00, 4), (register, 0x40b8, 4)) | (unique, 0x10000149, 4) | (unique, 0x4cd00, 4), (register, 0x40b8, 4) | inferred |
| 9 | 0x4d8db4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x4d8db4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x8, 8) | inferred |
| 11 | 0x4d8db8 | (register, 0x40b8, 8) = (unique, 0x10000138, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b8, 8) | (unique, 0x10000138, 8), (const, 0xffffffffffffffff, 8) | exact |
| 12 | 0x4d8dbc | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 13 | 0x4d8dbc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x4d8dc0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001e6, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001e6, 1) | inferred |
| 15 | 0x4d8dc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x4d8ed4, 1) |  | (ram, 0x4d8ed4, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x4d8dc0 | (unique, 0x100001e6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001e6, 1) | (unique, 0x4b700, 1) | inferred |
| 17 | 0x4d8dc4 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 18 | 0x4d8dc4 | (unique, 0x10000090, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4d8dcc | (unique, 0x100001e7, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x100001e7, 8) | (register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 20 | 0x4d8dcc | (register, 0x40a8, 8) = cast((unique, 0x100001e7, 8)) | (register, 0x40a8, 8) | (unique, 0x100001e7, 8) | inferred |
| 21 | 0x4d8dd0 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4d8dd0 | if ((unique, 0x31600, 1)) goto (ram, 0x4d8ed4, 1) |  | (ram, 0x4d8ed4, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x4d8dd4 | (register, 0x108, 1) = int_notequal((register, 0x40a8, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4008, 8) | inferred |
| 24 | 0x4d8dd8 | if ((register, 0x108, 1)) goto (ram, 0x4d8ed4, 1) |  | (ram, 0x4d8ed4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x4d8de0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x4d8de0 | (unique, 0x1000015d, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x1000015d, 8) | (register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 27 | 0x4d8de0 | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4d8de0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000165, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000165, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4d8de4 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 30 | 0x4d8de8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x28, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x28, 1) | inferred |
| 31 | 0x4d8dec | if ((register, 0x108, 1)) goto (ram, 0x4d8ed4, 1) |  | (ram, 0x4d8ed4, 1), (register, 0x108, 1) | inferred |
| 32 | 0x4d8df8 | (register, 0x4000, 1) = (ram, 0x4d7d90, 8)((register, 0x4000, 8), (unique, 0x100001ef, 8)) | (register, 0x4000, 1) | (ram, 0x4d7d90, 8), (register, 0x4000, 8), (unique, 0x100001ef, 8) | inferred |
| 33 | 0x4d8df8 | (ram, 0xcc3bc0, 8) = indirect((unique, 0x10000141, 8), (const, 0x68, 4)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000141, 8), (const, 0x68, 4) | inferred |
| 34 | 0x4d8df8 | (unique, 0x100001ef, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001ef, 8) | (register, 0x40a8, 8) | inferred |
| 35 | 0x4d8dfc | if ((register, 0x4000, 1)) goto (ram, 0x4d8ed4, 1) |  | (ram, 0x4d8ed4, 1), (register, 0x4000, 1) | inferred |
| 36 | 0x4d8e04 | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x100001f7, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x100001f7, 8) | inferred |
| 37 | 0x4d8e04 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x70, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x70, 4) | inferred |
| 38 | 0x4d8e04 | (unique, 0x100001f7, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001f7, 8) | (register, 0x40a8, 8) | inferred |
| 39 | 0x4d8e08 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x4d8e08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 41 | 0x4d8e0c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 42 | 0x4d8e0c | (unique, 0x100000a0, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4d8e14 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (unique, 0x4bb00, 2) | inferred |
| 44 | 0x4d8e14 | if ((unique, 0x2400, 1)) goto (ram, 0x4d8ed4, 1) |  | (ram, 0x4d8ed4, 1), (unique, 0x2400, 1) | inferred |
| 45 | 0x4d8e18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x4d8e18 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 47 | 0x4d8e24 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x4d8e28 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 49 | 0x4d8e2c | (unique, 0x1000017d, 8) = ptradd((register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x1000017d, 8) | (register, 0x40d8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 50 | 0x4d8e2c | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0x0, 8) | inferred |
| 51 | 0x4d8e2c | (unique, 0x23700, 8) = ptradd((unique, 0x10000185, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x10000185, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 52 | 0x4d8e30 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001ff, 8) | exact |
| 53 | 0x4d8e30 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 54 | 0x4d8e30 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 55 | 0x4d8e30 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x4d8e30 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 57 | 0x4d8e30 | (unique, 0x100001ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ff, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x4d8e34 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x4d8e34 | (unique, 0x10000195, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x100000b0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x4d8e34 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000195, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000195, 8), (const, 0x0, 8) | inferred |
| 61 | 0x4d8e34 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 62 | 0x4d8e34 | (unique, 0x1000020f, 8) = (unique, 0x10000207, 8) + (register, 0x40c8, 8) | (unique, 0x1000020f, 8) | (unique, 0x10000207, 8), (register, 0x40c8, 8) | exact |
| 63 | 0x4d8e34 | (unique, 0x10000207, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0x10000207, 8) | (unique, 0x100001ce, 8) | inferred |
| 64 | 0x4d8e34 | (unique, 0x24100, 8) = cast((unique, 0x1000020f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000020f, 8) | inferred |
| 65 | 0x4d8e38 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x24100, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 66 | 0x4d8e38 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 67 | 0x4d8e38 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 68 | 0x4d8e38 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 69 | 0x4d8e38 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x99, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x99, 4) | inferred |
| 70 | 0x4d8e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x4d8e3c | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 72 | 0x4d8e40 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 73 | 0x4d8e40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 74 | 0x4d8e48 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x4d8e48 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x4d8e48 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0xc, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100000d8, 8), (const, 0xc, 8) | inferred |
| 77 | 0x4d8e48 | (unique, 0x1000021f, 8) = (unique, 0x10000217, 8) + (register, 0x40c8, 8) | (unique, 0x1000021f, 8) | (unique, 0x10000217, 8), (register, 0x40c8, 8) | exact |
| 78 | 0x4d8e48 | (unique, 0x10000217, 8) = cast((unique, 0x100001ad, 8)) | (unique, 0x10000217, 8) | (unique, 0x100001ad, 8) | inferred |
| 79 | 0x4d8e48 | (unique, 0xc000, 8) = cast((unique, 0x1000021f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021f, 8) | inferred |
| 80 | 0x4d8e4c | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x4d8e50 | (register, 0x100, 1) = float_lessequal((register, 0x5080, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5040, 4) | inferred |
| 82 | 0x4d8e54 | if ((register, 0x100, 1)) goto (ram, 0x4d8ec0, 1) |  | (ram, 0x4d8ec0, 1), (register, 0x100, 1) | inferred |
| 83 | 0x4d8e58 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 84 | 0x4d8e58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 85 | 0x4d8e5c | (register, 0x5080, 4) = float_add((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 86 | 0x4d8e64 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 87 | 0x4d8e64 | if ((unique, 0x2800, 1)) goto (ram, 0x4d8ec0, 1) |  | (ram, 0x4d8ec0, 1), (unique, 0x2800, 1) | inferred |
| 88 | 0x4d8e68 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 89 | 0x4d8e68 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 90 | 0x4d8e68 | (unique, 0x100000f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x4d8e68 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 92 | 0x4d8e6c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 93 | 0x4d8e6c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x4d8e6c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 95 | 0x4d8e6c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x4d8e70 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x4d8e74 | (register, 0x5040, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 98 | 0x4d8e78 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 99 | 0x4d8e7c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 100 | 0x4d8e7c | (register, 0x5080, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 101 | 0x4d8e80 | (register, 0x5020, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4) | inferred |
| 102 | 0x4d8e84 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 103 | 0x4d8e88 | if ((register, 0x100, 1)) goto (ram, 0x4d8ec0, 1) |  | (ram, 0x4d8ec0, 1), (register, 0x100, 1) | inferred |
| 104 | 0x4d8e8c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x4d8e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 106 | 0x4d8e90 | (register, 0x50a0, 4) = float_add((register, 0x5060, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 107 | 0x4d8e98 | (unique, 0x2800, 1) = float_lessequal((register, 0x5080, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 108 | 0x4d8e98 | if ((unique, 0x2800, 1)) goto (ram, 0x4d8ec0, 1) |  | (ram, 0x4d8ec0, 1), (unique, 0x2800, 1) | inferred |
| 109 | 0x4d8e9c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 110 | 0x4d8e9c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x4d8e9c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 112 | 0x4d8e9c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1a2300, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 113 | 0x4d8ea0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 114 | 0x4d8ea4 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5000, 4) | inferred |
| 115 | 0x4d8ea4 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x4d8ea8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 117 | 0x4d8eac | if ((register, 0x100, 1)) goto (ram, 0x4d8ec0, 1) |  | (ram, 0x4d8ec0, 1), (register, 0x100, 1) | inferred |
| 118 | 0x4d8eb0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x4d8eb0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 120 | 0x4d8eb4 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 121 | 0x4d8ebc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x4d8ebc | if ((unique, 0x2b00, 1)) goto (ram, 0x4d8ef8, 1) |  | (ram, 0x4d8ef8, 1), (unique, 0x2b00, 1) | inferred |
| 123 | 0x4d8ec0 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 124 | 0x4d8ec0 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 125 | 0x4d8ec0 | (unique, 0x10000130, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 126 | 0x4d8ec4 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 127 | 0x4d8ec8 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x14, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x14, 8) | exact |
| 128 | 0x4d8ed0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 129 | 0x4d8ed0 | if ((unique, 0x2400, 1)) goto (ram, 0x4d8e30, 1) |  | (ram, 0x4d8e30, 1), (unique, 0x2400, 1) | inferred |
| 130 | 0x4d8ed4 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 131 | 0x4d8ed4 | (ram, 0xcc3bc0, 8) = phi((unique, 0x10000141, 8), (unique, 0x10000141, 8), (unique, 0x10000141, 8), (unique, 0x10000141, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000141, 8), (unique, 0x10000141, 8), (unique, 0x100001... | inferred |
| 132 | 0x4d8edc | (ram, 0xcc3bc0, 8) = copy((unique, 0x10000141, 8)) | (ram, 0xcc3bc0, 8) | (unique, 0x10000141, 8) | inferred |
| 133 | 0x4d8ef4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 134 | 0x4d8ef4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 135 | 0x4d8ef4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 136 | 0x4d8ef4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 137 | 0x4d8ef4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 138 | 0x4d8ef4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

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

**Basic Blocks:** 19 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8d78\n0x4d8dac"]
    BB1["Block 1\n0x4d8dac\n0x4d8dac"]
    BB2["Block 2\n0x4d8ed8\n0x4d8ef4"]
    BB3["Block 3\n0x4d8db4\n0x4d8dc0"]
    BB4["Block 4\n0x4d8dc4\n0x4d8dd0"]
    BB5["Block 5\n0x4d8dd4\n0x4d8dd8"]
    BB6["Block 6\n0x4d8ddc\n0x4d8dec"]
    BB7["Block 7\n0x4d8df0\n0x4d8dfc"]
    BB8["Block 8\n0x4d8e00\n0x4d8e14"]
    BB9["Block 9\n0x4d8e18\n0x4d8e2c"]
    BB10["Block 10\n0x4d8e30\n0x4d8e54"]
    BB11["Block 11\n0x4d8e58\n0x4d8e64"]
    BB12["Block 12\n0x4d8e68\n0x4d8e88"]
    BB13["Block 13\n0x4d8e8c\n0x4d8e98"]
    BB14["Block 14\n0x4d8e9c\n0x4d8eac"]
    BB15["Block 15\n0x4d8eb0\n0x4d8ebc"]
    BB16["Block 16\n0x4d8edc\n0x4d8efc"]
    BB17["Block 17\n0x4d8ec0\n0x4d8ed0"]
    BB18["Block 18\n0x4d8ed4\n0x4d8ed4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB18
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB18
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB10
    BB18 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d8d78 | 0x4d8dac | 0 | 1 |
| 1 | 0x4d8dac | 0x4d8dac | 2 | 2 |
| 2 | 0x4d8ed8 | 0x4d8ef4 | 1 | 0 |
| 3 | 0x4d8db4 | 0x4d8dc0 | 1 | 2 |
| 4 | 0x4d8dc4 | 0x4d8dd0 | 1 | 2 |
| 5 | 0x4d8dd4 | 0x4d8dd8 | 1 | 2 |
| 6 | 0x4d8ddc | 0x4d8dec | 1 | 2 |
| 7 | 0x4d8df0 | 0x4d8dfc | 1 | 2 |
| 8 | 0x4d8e00 | 0x4d8e14 | 1 | 2 |
| 9 | 0x4d8e18 | 0x4d8e2c | 1 | 1 |
| 10 | 0x4d8e30 | 0x4d8e54 | 2 | 2 |
| 11 | 0x4d8e58 | 0x4d8e64 | 1 | 2 |
| 12 | 0x4d8e68 | 0x4d8e88 | 1 | 2 |
| 13 | 0x4d8e8c | 0x4d8e98 | 1 | 2 |
| 14 | 0x4d8e9c | 0x4d8eac | 1 | 2 |
| 15 | 0x4d8eb0 | 0x4d8ebc | 1 | 2 |
| 16 | 0x4d8edc | 0x4d8efc | 1 | 0 |
| 17 | 0x4d8ec0 | 0x4d8ed0 | 6 | 2 |
| 18 | 0x4d8ed4 | 0x4d8ed4 | 7 | 1 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4d8d78\n0x4d8daf"]
    BB1["Block 1\n0x4d8db0\n0x4d8db3"]
    BB2["Block 2\n0x4d8db4\n0x4d8dc3"]
    BB3["Block 3\n0x4d8dc4\n0x4d8dd3"]
    BB4["Block 4\n0x4d8dd4\n0x4d8ddb"]
    BB5["Block 5\n0x4d8ddc\n0x4d8def"]
    BB6["Block 6\n0x4d8df0\n0x4d8dff"]
    BB7["Block 7\n0x4d8e00\n0x4d8e17"]
    BB8["Block 8\n0x4d8e18\n0x4d8e2f"]
    BB9["Block 9\n0x4d8e30\n0x4d8e57"]
    BB10["Block 10\n0x4d8e58\n0x4d8e67"]
    BB11["Block 11\n0x4d8e68\n0x4d8e8b"]
    BB12["Block 12\n0x4d8e8c\n0x4d8e9b"]
    BB13["Block 13\n0x4d8e9c\n0x4d8eaf"]
    BB14["Block 14\n0x4d8eb0\n0x4d8ebf"]
    BB15["Block 15\n0x4d8ec0\n0x4d8ed3"]
    BB16["Block 16\n0x4d8ed4\n0x4d8ed7"]
    BB17["Block 17\n0x4d8ed8\n0x4d8edb"]
    BB18["Block 18\n0x4d8edc\n0x4d8ef7"]
    BB19["Block 19\n0x4d8ef8\n0x4d8eff"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB16
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB16
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB16
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB9
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB2
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"UNCONDITIONAL JUMP"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d8d78 | 0x4d8daf | 14 |
| 1 | 0x4d8db0 | 0x4d8db3 | 1 |
| 2 | 0x4d8db4 | 0x4d8dc3 | 4 |
| 3 | 0x4d8dc4 | 0x4d8dd3 | 4 |
| 4 | 0x4d8dd4 | 0x4d8ddb | 2 |
| 5 | 0x4d8ddc | 0x4d8def | 5 |
| 6 | 0x4d8df0 | 0x4d8dff | 4 |
| 7 | 0x4d8e00 | 0x4d8e17 | 6 |
| 8 | 0x4d8e18 | 0x4d8e2f | 6 |
| 9 | 0x4d8e30 | 0x4d8e57 | 10 |
| 10 | 0x4d8e58 | 0x4d8e67 | 4 |
| 11 | 0x4d8e68 | 0x4d8e8b | 9 |
| 12 | 0x4d8e8c | 0x4d8e9b | 4 |
| 13 | 0x4d8e9c | 0x4d8eaf | 5 |
| 14 | 0x4d8eb0 | 0x4d8ebf | 4 |
| 15 | 0x4d8ec0 | 0x4d8ed3 | 5 |
| 16 | 0x4d8ed4 | 0x4d8ed7 | 1 |
| 17 | 0x4d8ed8 | 0x4d8edb | 1 |
| 18 | 0x4d8edc | 0x4d8ef7 | 7 |
| 19 | 0x4d8ef8 | 0x4d8eff | 2 |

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
| 15 | 16 |
| 10 | 17 |
| 3 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGarage * |
| parameter | pException | CVehicle * |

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
    IsAnyOtherCarTouchingGarage["IsAnyOtherCarTouchingGarage"]
    CenterCarInGarage_caller["CenterCarInGarage"]
    CenterCarInGarage_caller --> IsAnyOtherCarTouchingGarage
    Update_caller["Update"]
    Update_caller --> IsAnyOtherCarTouchingGarage
    IsEntityTouching3D_callee["IsEntityTouching3D"]
    IsAnyOtherCarTouchingGarage -->|"call"| IsEntityTouching3D_callee
    GetColModel_callee["GetColModel"]
    IsAnyOtherCarTouchingGarage -->|"call"| GetColModel_callee
    operator__callee["operator*"]
    IsAnyOtherCarTouchingGarage -->|"call"| operator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CenterCarInGarage` | `CGarage` | `0x4da388` |
| `Update` | `CGarage` | `0x4d4288` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityTouching3D` | `CGarage` | `0x4d7d90` | `0x4d8df8` | No | No |  |
| `GetColModel` | `CEntity` | `0x324040` | `0x4d8e04` | No | Yes | GetColModel |
| `operator*` | `—` | `0x3272a0` | `0x4d8e38` | No | Yes | operator* |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872008` | — | — | INDIRECTION | No | Yes |
| `0x8b60d0` | — | — | DATA | No | Yes |
| `0x4da3b8` | CGarage::CenterCarInGarage | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4d84` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d5e94` | CGarage::Update | CGarage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CGarage::IsAnyOtherCarTouchingGarage | CGarage | WRITE | Yes | Yes |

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

