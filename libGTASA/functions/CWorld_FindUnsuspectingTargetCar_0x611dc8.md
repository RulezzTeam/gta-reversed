# Function: `FindUnsuspectingTargetCar`

> **Qualified Name:** `CWorld::FindUnsuspectingTargetCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611dc8` |
| **Signature** | `CVehicle * FindUnsuspectingTargetCar(CVector Coors, CVector AimTowardsCoors)` |
| **Return Type** | `CVehicle *` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x611dc8` .. `0x611ed7` |

## Function Metadata

**Comment:**

World.cpp:6157
DWARF DIE: add8c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611dc8
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: CVehicle * FindUnsuspectingTargetCar(CVector Coors, CVector AimTowardsCoors)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: StorageType * | StorageType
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
/* World.cpp:6157
   DWARF DIE: add8c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

CVehicle * CWorld::FindUnsuspectingTargetCar(CVector Coors,CVector AimTowardsCoors)

{
  CSimpleTransform *pCVar1;
  CVehicle *pCVar2;
  long lVar3;
  CVehicle *pCVar4;
  int iVar5;
  uint8 *puVar6;
  int iVar7;
  StorageType *pauVar8;
  CMatrix *pCVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CVehicle * pCar@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Begin: inline CVehiclePool * GetVehiclePool(void) */
  iVar7 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar7 == 0) {
    return (CVehicle *)0x0;
  }
  fVar10 = 9999.9;
  pCVar4 = (CVehicle *)0x0;
LAB_00611dfc:
  iVar5 = 1 - iVar7;
  puVar6 = CPools::ms_pVehiclePool->m_aFlags + (long)iVar7 + -1;
  lVar3 = (long)iVar7 * 0xc68;
  do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if (-1 < (char)*puVar6) {
      pauVar8 = CPools::ms_pVehiclePool->m_aStorage;
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
      if ((((pauVar8[-1] + lVar3 != (uint8 *)0x0) && (*(int *)(pauVar8[-1] + lVar3 + 0x738) == 0))
          && (pauVar8[-1][lVar3 + 0x610] == '\x01')) && ((pauVar8[-1][lVar3 + 0x5a] & 0xf0) == 0x10)
         ) {
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar2 = (CVehicle *)(pauVar8[-1] + lVar3);
        pCVar9 = (pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar2->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar9 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar9->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar13 = (pCVar1->m_translate).super_RwV3d.x;
        fVar12 = (pCVar1->m_translate).super_RwV3d.y;
        fVar14 = Coors.super_RwV3d.y - fVar12;
        fVar11 = Coors.super_RwV3d.x - fVar13;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        fVar11 = SQRT(fVar14 * fVar14 + fVar11 * fVar11);
        if (fVar11 < fVar10) break;
      }
    }
    iVar5 = iVar5 + 1;
    puVar6 = puVar6 + -1;
    lVar3 = lVar3 + -0xc68;
    if (iVar5 == 1) {
      return pCVar4;
    }
  } while( true );
                    /* Begin: lexical_block_6_3 - Disjoint
                       Unresolved local var: float DotPr@[???]
                       Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  iVar7 = -iVar5;
  if ((AimTowardsCoors.super_RwV3d.y - fVar12) * pCVar9->yy +
      pCVar9->xy * (AimTowardsCoors.super_RwV3d.x - fVar13) +
      pCVar9->zy * (AimTowardsCoors.super_RwV3d.z - (pCVar1->m_translate).super_RwV3d.z) <= 0.0) {
    pCVar2 = pCVar4;
    fVar11 = fVar10;
  }
  fVar10 = fVar11;
  pCVar4 = pCVar2;
  if (iVar5 == 0) {
    return pCVar2;
  }
  goto LAB_00611dfc;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611dc8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x10, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x611dc8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x611dc8` | **SUBPIECE** | `(register, 0x50a0, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x611dc8` | **SUBPIECE** | `(register, 0x5080, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x611dc8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x611dd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x611dd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x611dd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x611dd8` | **CBRANCH** | `` | `(ram, 0x611ed0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x611ddc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x611ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x611de4` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x461c3f9a, 4)` | Direct copy/assignment of a value |
| 12 | `0x611de8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x611df8` | **COPY** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 14 | `0x611dfc` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4078, 4)` | Integer subtraction |
| 15 | `0x611dfc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000226, 8), (unique, 0x1000022e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x611dfc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x1000005d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x611dfc` | **MULTIEQUAL** | `(register, 0x4078, 4)` | `(unique, 0x48f00, 4), (unique, 0x56900, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x611e00` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x611e00` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4058, 8), (unique, 0x1000007e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x611e00` | **INT_ADD** | `(unique, 0x1000007e, 8)` | `(unique, 0xb700, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 21 | `0x611e04` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4078, 4)` | Sign-extend integer to a larger bit-width |
| 22 | `0x611e04` | **INT_MULT** | `(unique, 0x6df00, 8)` | `(unique, 0x6db00, 8), (const, 0xc68, 8)` | Integer multiplication |
| 23 | `0x611e04` | **INT_ADD** | `(register, 0x4078, 8)` | `(unique, 0x10000055, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 24 | `0x611e04` | **COPY** | `(unique, 0x10000236, 8)` | `(unique, 0x6df00, 8)` | Direct copy/assignment of a value |
| 25 | `0x611e08` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4070, 8)` | Load value from memory address |
| 26 | `0x611e08` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x22800, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x611e08` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x611e08` | **MULTIEQUAL** | `(unique, 0x10000055, 8)` | `(unique, 0x10000236, 8), (unique, 0x1000023e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x611e0c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000252, 1)` | Signed integer less-than (<) |
| 30 | `0x611e0c` | **CBRANCH** | `` | `(ram, 0x611e7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x611e0c` | **CAST** | `(unique, 0x10000252, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 32 | `0x611e10` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 33 | `0x611e10` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x611e14` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x611e14` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x611e14` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000fe, 8), (unique, 0x10000055, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x611e18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x611e18` | **CBRANCH** | `` | `(ram, 0x611e7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x611e1c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x611e1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 41 | `0x611e1c` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x611e20` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 43 | `0x611e20` | **CBRANCH** | `` | `(ram, 0x611e7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 44 | `0x611e28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x611e28` | **INT_ADD** | `(unique, 0x1000011e, 8)` | `(unique, 0x10000055, 8), (const, 0x610, 8)` | Integer addition |
| 46 | `0x611e28` | **PTRADD** | `(unique, 0x10000126, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x611e28` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x611e28` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8), (unique, 0x1000011e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x611e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 50 | `0x611e30` | **CBRANCH** | `` | `(ram, 0x611e7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x611e34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x611e34` | **INT_ADD** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000055, 8), (const, 0x5a, 8)` | Integer addition |
| 53 | `0x611e34` | **PTRADD** | `(unique, 0x10000146, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x611e34` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x611e34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014e, 8), (unique, 0x1000013e, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x611e38` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 57 | `0x611e3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x10, 1)` | Integer equality comparison (==) |
| 58 | `0x611e40` | **CBRANCH** | `` | `(ram, 0x611e7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 59 | `0x611e44` | **PTRADD** | `(unique, 0x1000015e, 8)` | `(register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 60 | `0x611e44` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x611e44` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(unique, 0x10000166, 8), (unique, 0x10000055, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x611e44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000025b, 8)` | Type cast without changing bit representation |
| 63 | `0x611e48` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x611e48` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x611e48` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x611e48` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x611e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x611e4c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x611e4c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x611e4c` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x611e4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x611e50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x611e54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4088, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x611e58` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 75 | `0x611e58` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000216, 8), (unique, 0x1000021e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x611e58` | **COPY** | `(unique, 0x10000216, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x611e58` | **COPY** | `(unique, 0x1000021e, 8)` | `(unique, 0x10000263, 8)` | Direct copy/assignment of a value |
| 78 | `0x611e58` | **CAST** | `(unique, 0x10000263, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 79 | `0x611e5c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 80 | `0x611e5c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 81 | `0x611e5c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x611e5c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x611e5c` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x611e5c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x611e5c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x611e5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000019e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x611e60` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5020, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 88 | `0x611e64` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 89 | `0x611e68` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 90 | `0x611e6c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 91 | `0x611e6c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x611e70` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4)` | Floating-point square root |
| 93 | `0x611e74` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 94 | `0x611e78` | **CBRANCH** | `` | `(ram, 0x611e94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x611e7c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x611e80` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x611e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 98 | `0x611e8c` | **CBRANCH** | `` | `(ram, 0x611e08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x611e8c` | **COPY** | `(unique, 0x1000023e, 8)` | `(register, 0x4078, 8)` | Direct copy/assignment of a value |
| 100 | `0x611e94` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 101 | `0x611e94` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 102 | `0x611e94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4088, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x611e94` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4088, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x611e98` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 105 | `0x611e98` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x611e98` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x611e98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x611e9c` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x611e9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4088, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x611ea0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 111 | `0x611ea4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 112 | `0x611ea8` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 113 | `0x611eac` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point subtraction |
| 114 | `0x611eb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 115 | `0x611eb0` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 116 | `0x611eb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5280, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 117 | `0x611eb4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 118 | `0x611ebc` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(register, 0x4068, 4)` | Two's complement negation (unary minus) |
| 119 | `0x611ec0` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x50e0, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 120 | `0x611ec0` | **CBRANCH** | `` | `(ram, 0x611ec4, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 121 | `0x611ec0` | **COPY** | `(unique, 0x10000206, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 122 | `0x611ec0` | **COPY** | `(unique, 0x10000246, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 123 | `0x611ec4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000206, 8), (unique, 0x1000020e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x611ec4` | **MULTIEQUAL** | `(unique, 0x1000024e, 4)` | `(unique, 0x10000246, 4), (unique, 0x1000024a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x611ec4` | **COPY** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 126 | `0x611ec4` | **COPY** | `(unique, 0x1000024a, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 127 | `0x611ec4` | **COPY** | `(unique, 0x1000005d, 4)` | `(unique, 0x1000024e, 4)` | Direct copy/assignment of a value |
| 128 | `0x611ec8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 129 | `0x611ec8` | **CBRANCH** | `` | `(ram, 0x611dfc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 130 | `0x611ec8` | **COPY** | `(unique, 0x1000022e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 131 | `0x611ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 132 | `0x611ecc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 133 | `0x611ecc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 134 | `0x611ecc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 135 | `0x611ecc` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 136 | `0x611ecc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 137 | `0x611ed0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x611ed4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 139 | `0x611ed4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar10 | (unique, 0x1000005d, 4) | ? | — | 547 | 793 | 246 |
| fVar10 | (register, 0x5040, 4) | ? | — | 547 | 792 | 245 |
| fVar10 | (register, 0x5040, 4) | ? | — | 14 | 547 | 533 |
| pCVar9 | (register, 0x4088, 8) | ? | — | 111 | 745 | 634 |
| fVar12 | (register, 0x50e0, 4) | ? | — | 147 | 236 | 89 |
| fVar11 | (unique, 0x10000246, 4) | ? | — | 711 | 791 | 80 |
| fVar11 | (unique, 0x1000024a, 4) | ? | — | 711 | 792 | 81 |
| fVar11 | (unique, 0x1000024e, 4) | ? | — | 711 | 793 | 82 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 169 | 791 | 622 |
| fVar11 | (register, 0x50c0, 4) | ? | — | 157 | 167 | 10 |
| fVar14 | (register, 0x5220, 4) | ? | — | 152 | 162 | 10 |
| fVar13 | (register, 0x5200, 4) | ? | — | 141 | 241 | 100 |
| pCVar2 | (unique, 0x24100, 8) | ? | — | 733 | 796 | 63 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 422 | 788 | 366 |
| pCVar2 | (unique, 0x10000206, 8) | ? | — | 422 | 783 | 361 |
| pCVar2 | (unique, 0x1000020e, 8) | ? | — | 422 | 784 | 362 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 425 | 743 | 318 |
| pCVar1 | (unique, 0x10000216, 8) | ? | — | 425 | 785 | 360 |
| pCVar1 | (unique, 0x1000021e, 8) | ? | — | 425 | 786 | 361 |
| pCVar4 | (unique, 0x10000226, 8) | ? | — | 496 | 787 | 291 |
| pCVar4 | (unique, 0x1000022e, 8) | ? | — | 496 | 788 | 292 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 496 | 784 | 288 |
| lVar3 | (unique, 0x10000055, 8) | ? | — | 39 | 761 | 722 |
| lVar3 | (unique, 0x10000236, 8) | ? | — | 708 | 789 | 81 |
| lVar3 | (unique, 0x1000023e, 8) | ? | — | 708 | 790 | 82 |
| puVar6 | (unique, 0x22800, 8) | ? | — | 32 | 515 | 483 |
| puVar6 | (register, 0x4070, 8) | ? | — | 41 | 515 | 474 |
| puVar6 | (register, 0x4070, 8) | ? | — | 195 | 515 | 320 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 191 | 677 | 486 |
| iVar5 | (unique, 0x79a00, 4) | ? | — | 24 | 677 | 653 |
| iVar5 | (register, 0x4068, 4) | ? | — | 191 | 677 | 486 |
| pauVar8 | (register, 0x4080, 8) | ? | — | 49 | 759 | 710 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 6 | 672 | 666 |
| iVar7 | (unique, 0x56900, 4) | ? | — | 273 | 672 | 399 |
| iVar7 | (register, 0x4078, 4) | ? | — | 24 | 672 | 648 |
| AimTowardsCoors | (VARIABLE, 0x0, 12) | ? | — | 306 | 309 | 3 |
| Coors | (VARIABLE, 0x10, 12) | ? | — | 304 | 305 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AimTowardsCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar10 | (register, 0x5040, 4) | 0x611dfc | FLOAT_LESS@0x611e74, COPY@0x611ec4 |
| fVar11 | (unique, 0x1000024e, 4) | 0x611ec4 | COPY@0x611ec4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x611ec4 | COPY@0x611ec8, COPY@0x611ecc |
| pCVar1 | (unique, 0x3b500, 8) | 0x611e58 | PTRSUB@0x611e5c, PTRSUB@0x611e5c, PTRSUB@0x611e98 |
| pCVar4 | (register, 0x4000, 8) | 0x611dfc | COPY@0x611ec4, COPY@0x611ecc |
| lVar3 | (unique, 0x10000055, 8) | 0x611e08 | INT_ADD@0x611e04, PTRADD@0x611e14, INT_ADD@0x611e28, INT_ADD@0x611e34, PTRADD@0x611e44 |
| puVar6 | (register, 0x4070, 8) | 0x611e08 | LOAD@0x611e08, PTRADD@0x611e80 |
| iVar5 | (register, 0x4068, 4) | 0x611e08 | INT_2COMP@0x611ebc, INT_EQUAL@0x611ec8, INT_ADD@0x611e7c |
| iVar7 | (register, 0x4078, 4) | 0x611dfc | INT_SUB@0x611dfc, INT_SEXT@0x611e00, INT_SEXT@0x611e04 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 105

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611dc8 | — |
| block_1 | BlockNode | B1 | 0x611ed0 | — |
| block_2 | BlockNode | B2 | 0x611ddc | — |
| block_3 | BlockNode | B3 | 0x611dfc | — |
| block_4 | BlockNode | B4 | 0x611e08 | — |
| block_5 | BlockNode | B5 | 0x611e10 | — |
| block_6 | BlockNode | B6 | 0x611e1c | — |
| block_7 | BlockNode | B7 | 0x611e24 | — |
| block_8 | BlockNode | B8 | 0x611e34 | — |
| block_9 | BlockNode | B9 | 0x611e44 | — |
| block_10 | BlockNode | B10 | 0x611e58 | — |
| block_11 | BlockNode | B11 | 0x611e58 | — |
| block_12 | BlockNode | B12 | 0x611e94 | — |
| block_13 | BlockNode | B13 | 0x611ec0 | — |
| block_14 | BlockNode | B14 | 0x611ec4 | — |
| block_15 | BlockNode | B15 | 0x611ecc | — |
| block_16 | BlockNode | B16 | 0x611e7c | — |
| block_17 | BlockNode | B17 | 0x611ecc | — |
| stmt_0 | StmtNode | assignment | 0x611dc8 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x10, 12), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x611dc8 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 12), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x611dc8 | 2 |
| expr_5 | ExprNode | (register, 0x50a0, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x611dc8 | 3 |
| expr_7 | ExprNode | (register, 0x5080, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x611dc8 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x611dd4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x611dd4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x611dd8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x611dd8 | 8 |
| expr_17 | ExprNode | None (ram, 0x611ed0, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x611ddc | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x611ddc | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc0, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x611de4 | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (const, 0x461c3f9a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x611de8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x611df8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000226, 8) (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x611dfc | 14 |
| expr_29 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4078, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x611dfc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (unique, 0x10000226, 8), (unique, 0x1000022e, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x611dfc | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x1000005d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x611dfc | 17 |
| expr_35 | ExprNode | (register, 0x4078, 4) (unique, 0x48f00, 4), (unique, 0x56900, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x611e00 | 18 |
| expr_37 | ExprNode | (unique, 0xb700, 8) (register, 0x4078, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x611e00 | 19 |
| expr_39 | ExprNode | (unique, 0x22800, 8) (register, 0x4058, 8), (unique, 0x1000007e, 8), (const, ... | — | — |
| stmt_40 | StmtNode | assignment | 0x611e00 | 20 |
| expr_41 | ExprNode | (unique, 0x1000007e, 8) (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x611e04 | 21 |
| expr_43 | ExprNode | (unique, 0x6db00, 8) (register, 0x4078, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x611e04 | 22 |
| expr_45 | ExprNode | (unique, 0x6df00, 8) (unique, 0x6db00, 8), (const, 0xc68, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x611e04 | 23 |
| expr_47 | ExprNode | (register, 0x4078, 8) (unique, 0x10000055, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x611e04 | 24 |
| expr_49 | ExprNode | (unique, 0x10000236, 8) (unique, 0x6df00, 8) | — | — |
| stmt_50 | StmtNode | load | 0x611e08 | 25 |
| expr_51 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4070, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x611e08 | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (unique, 0x22800, 8), (register, 0x4070, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x611e08 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x611e08 | 28 |
| expr_57 | ExprNode | (unique, 0x10000055, 8) (unique, 0x10000236, 8), (unique, 0x1000023e, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x611e0c | 29 |
| expr_59 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000252, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x611e0c | 30 |
| expr_61 | ExprNode | None (ram, 0x611e7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x611e0c | 31 |
| expr_63 | ExprNode | (unique, 0x10000252, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x611e10 | 32 |
| expr_65 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x611e10 | 33 |
| expr_67 | ExprNode | (unique, 0x10000086, 8) (ram, 0xcc3bc0, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x611e14 | 34 |
| expr_69 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_70 | StmtNode | assignment | 0x611e14 | 35 |
| expr_71 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x611e14 | 36 |
| expr_73 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000fe, 8), (unique, 0x10000055, 8), (const... | — | — |
| stmt_74 | StmtNode | assignment | 0x611e18 | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x611e18 | 38 |
| expr_77 | ExprNode | None (ram, 0x611e7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x611e1c | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | load | 0x611e1c | 40 |
| expr_81 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x611e1c | 41 |
| expr_83 | ExprNode | (unique, 0x10000253, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x611e20 | 42 |
| expr_85 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x611e20 | 43 |
| expr_87 | ExprNode | None (ram, 0x611e7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_88 | StmtNode | load | 0x611e28 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x611e28 | 45 |
| expr_91 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x10000055, 8), (const, 0x610, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x611e28 | 46 |
| expr_93 | ExprNode | (unique, 0x10000126, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_94 | StmtNode | assignment | 0x611e28 | 47 |
| expr_95 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x611e28 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8), (unique, 0x1000011e, 8), (const,... | — | — |
| stmt_98 | StmtNode | assignment | 0x611e2c | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x611e30 | 50 |
| expr_101 | ExprNode | None (ram, 0x611e7c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x611e34 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x611e34 | 52 |
| expr_105 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000055, 8), (const, 0x5a, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x611e34 | 53 |
| expr_107 | ExprNode | (unique, 0x10000146, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_108 | StmtNode | assignment | 0x611e34 | 54 |
| expr_109 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x611e34 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014e, 8), (unique, 0x1000013e, 8), (const,... | — | — |
| stmt_112 | StmtNode | assignment | 0x611e38 | 56 |
| expr_113 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf0, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x611e3c | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x10, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x611e40 | 58 |
| expr_117 | ExprNode | None (ram, 0x611e7c, 1), (register, 0x108, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x611e44 | 59 |
| expr_119 | ExprNode | (unique, 0x1000015e, 8) (register, 0x4080, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_120 | StmtNode | assignment | 0x611e44 | 60 |
| expr_121 | ExprNode | (unique, 0x10000166, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x611e44 | 61 |
| expr_123 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x10000166, 8), (unique, 0x10000055, 8), (co... | — | — |
| stmt_124 | StmtNode | assignment | 0x611e44 | 62 |
| expr_125 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000025b, 8) | — | — |
| stmt_126 | StmtNode | load | 0x611e48 | 63 |
| expr_127 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x611e48 | 64 |
| expr_129 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x611e48 | 65 |
| expr_131 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x611e48 | 66 |
| expr_133 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x611e48 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001be, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x611e4c | 68 |
| expr_137 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x611e4c | 69 |
| expr_139 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x611e4c | 70 |
| expr_141 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x611e4c | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ce, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x611e50 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4088, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x611e54 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4088, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x611e58 | 74 |
| expr_149 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x611e58 | 75 |
| expr_151 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000216, 8), (unique, 0x1000021e, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x611e58 | 76 |
| expr_153 | ExprNode | (unique, 0x10000216, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x611e58 | 77 |
| expr_155 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x10000263, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x611e58 | 78 |
| expr_157 | ExprNode | (unique, 0x10000263, 8) (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | load | 0x611e5c | 79 |
| expr_159 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_160 | StmtNode | load | 0x611e5c | 80 |
| expr_161 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x611e5c | 81 |
| expr_163 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x611e5c | 82 |
| expr_165 | ExprNode | (unique, 0x100000be, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x611e5c | 83 |
| expr_167 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x611e5c | 84 |
| expr_169 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x611e5c | 85 |
| expr_171 | ExprNode | (unique, 0x100001de, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x611e5c | 86 |
| expr_173 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000019e, 8), (const, 0x4, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x611e60 | 87 |
| expr_175 | ExprNode | (register, 0x5220, 4) (register, 0x5020, 4), (register, 0x50e0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x611e64 | 88 |
| expr_177 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x5200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x611e68 | 89 |
| expr_179 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x611e6c | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x611e6c | 91 |
| expr_183 | ExprNode | (register, 0x50c0, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x611e70 | 92 |
| expr_185 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x611e74 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (register, 0x5040, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x611e78 | 94 |
| expr_189 | ExprNode | None (ram, 0x611e94, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x611e7c | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x611e80 | 96 |
| expr_193 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), ... | — | — |
| stmt_194 | StmtNode | assignment | 0x611e84 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x611e8c | 98 |
| expr_197 | ExprNode | None (ram, 0x611e08, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x611e8c | 99 |
| expr_199 | ExprNode | (unique, 0x1000023e, 8) (register, 0x4078, 8) | — | — |
| stmt_200 | StmtNode | load | 0x611e94 | 100 |
| expr_201 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_202 | StmtNode | load | 0x611e94 | 101 |
| expr_203 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x611e94 | 102 |
| expr_205 | ExprNode | (unique, 0xef00, 8) (register, 0x4088, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x611e94 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4088, 8), (const, 0x14, 8) | — | — |
| stmt_208 | StmtNode | load | 0x611e98 | 104 |
| expr_209 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x611e98 | 105 |
| expr_211 | ExprNode | (unique, 0x100000de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x611e98 | 106 |
| expr_213 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x611e98 | 107 |
| expr_215 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | load | 0x611e9c | 108 |
| expr_217 | ExprNode | (register, 0x5280, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x611e9c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4088, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x611ea0 | 110 |
| expr_221 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (register, 0x50e0, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x611ea4 | 111 |
| expr_223 | ExprNode | (register, 0x5200, 4) (register, 0x5060, 4), (register, 0x5200, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x611ea8 | 112 |
| expr_225 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (register, 0x5260, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x611eac | 113 |
| expr_227 | ExprNode | (register, 0x5220, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x611eb0 | 114 |
| expr_229 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5200, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x611eb0 | 115 |
| expr_231 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x611eb4 | 116 |
| expr_233 | ExprNode | (unique, 0x176400, 4) (register, 0x5280, 4), (register, 0x5220, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x611eb4 | 117 |
| expr_235 | ExprNode | (register, 0x50e0, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x611ebc | 118 |
| expr_237 | ExprNode | (unique, 0x56900, 4) (register, 0x4068, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x611ec0 | 119 |
| expr_239 | ExprNode | (unique, 0x4100, 1) (register, 0x50e0, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x611ec0 | 120 |
| expr_241 | ExprNode | None (ram, 0x611ec4, 1), (unique, 0x4100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x611ec0 | 121 |
| expr_243 | ExprNode | (unique, 0x10000206, 8) (unique, 0x24100, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x611ec0 | 122 |
| expr_245 | ExprNode | (unique, 0x10000246, 4) (register, 0x50c0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x611ec4 | 123 |
| expr_247 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000206, 8), (unique, 0x1000020e, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x611ec4 | 124 |
| expr_249 | ExprNode | (unique, 0x1000024e, 4) (unique, 0x10000246, 4), (unique, 0x1000024a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x611ec4 | 125 |
| expr_251 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x611ec4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000024a, 4) (register, 0x5040, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x611ec4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000005d, 4) (unique, 0x1000024e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x611ec8 | 128 |
| expr_257 | ExprNode | (unique, 0x31300, 1) (register, 0x4068, 4), (const, 0x0, 4) | — | — |
| stmt_258 | StmtNode | branch | 0x611ec8 | 129 |
| expr_259 | ExprNode | None (ram, 0x611dfc, 1), (unique, 0x31300, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x611ec8 | 130 |
| expr_261 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_262 | StmtNode | return | 0x611ecc | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x611ecc | 132 |
| expr_265 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x611ecc | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x611ecc | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x611ecc | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_272 | StmtNode | return | 0x611ecc | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x611ed0 | 137 |
| expr_275 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | return | 0x611ed4 | 138 |
| expr_277 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x611ed4 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611dc8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x10, 12), (const, 0x4, 4) | inferred |
| 1 | 0x611dc8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 12), (const, 0x0, 4) | inferred |
| 2 | 0x611dc8 | (register, 0x50a0, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x50a0, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 3 | 0x611dc8 | (register, 0x5080, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5080, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x611dc8 | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x611dd4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x611dd4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 7 | 0x611dd8 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x611dd8 | if ((unique, 0x31500, 1)) goto (ram, 0x611ed0, 1) |  | (ram, 0x611ed0, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x611ddc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x611ddc | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc0, 8), (const, 0x8, 8) | inferred |
| 11 | 0x611de4 | (register, 0x5040, 4) = copy((const, 0x461c3f9a, 4)) | (register, 0x5040, 4) | (const, 0x461c3f9a, 4) | inferred |
| 12 | 0x611de8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x611df8 | (unique, 0x10000226, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8) | inferred |
| 14 | 0x611dfc | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4078, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4078, 4) | exact |
| 15 | 0x611dfc | (register, 0x4000, 8) = phi((unique, 0x10000226, 8), (unique, 0x1000022e, 8)) | (register, 0x4000, 8) | (unique, 0x10000226, 8), (unique, 0x1000022e, 8) | inferred |
| 16 | 0x611dfc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (unique, 0x1000005d, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x1000005d, 4) | inferred |
| 17 | 0x611dfc | (register, 0x4078, 4) = phi((unique, 0x48f00, 4), (unique, 0x56900, 4)) | (register, 0x4078, 4) | (unique, 0x48f00, 4), (unique, 0x56900, 4) | inferred |
| 18 | 0x611e00 | (unique, 0xb700, 8) = int_sext((register, 0x4078, 4)) | (unique, 0xb700, 8) | (register, 0x4078, 4) | inferred |
| 19 | 0x611e00 | (unique, 0x22800, 8) = ptradd((register, 0x4058, 8), (unique, 0x1000007e, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4058, 8), (unique, 0x1000007e, 8), (const, 0x1, 8) | inferred |
| 20 | 0x611e00 | (unique, 0x1000007e, 8) = (unique, 0xb700, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x1000007e, 8) | (unique, 0xb700, 8), (const, 0xffffffffffffffff, 8) | exact |
| 21 | 0x611e04 | (unique, 0x6db00, 8) = int_sext((register, 0x4078, 4)) | (unique, 0x6db00, 8) | (register, 0x4078, 4) | inferred |
| 22 | 0x611e04 | (unique, 0x6df00, 8) = int_mult((unique, 0x6db00, 8), (const, 0xc68, 8)) | (unique, 0x6df00, 8) | (unique, 0x6db00, 8), (const, 0xc68, 8) | inferred |
| 23 | 0x611e04 | (register, 0x4078, 8) = (unique, 0x10000055, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4078, 8) | (unique, 0x10000055, 8), (const, 0xfffffffffffff398, 8) | exact |
| 24 | 0x611e04 | (unique, 0x10000236, 8) = copy((unique, 0x6df00, 8)) | (unique, 0x10000236, 8) | (unique, 0x6df00, 8) | inferred |
| 25 | 0x611e08 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4070, 8) | exact |
| 26 | 0x611e08 | (register, 0x4070, 8) = phi((unique, 0x22800, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x22800, 8), (register, 0x4070, 8) | inferred |
| 27 | 0x611e08 | (register, 0x4068, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 28 | 0x611e08 | (unique, 0x10000055, 8) = phi((unique, 0x10000236, 8), (unique, 0x1000023e, 8)) | (unique, 0x10000055, 8) | (unique, 0x10000236, 8), (unique, 0x1000023e, 8) | inferred |
| 29 | 0x611e0c | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000252, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000252, 1) | inferred |
| 30 | 0x611e0c | if ((unique, 0x30c00, 1)) goto (ram, 0x611e7c, 1) |  | (ram, 0x611e7c, 1), (unique, 0x30c00, 1) | inferred |
| 31 | 0x611e0c | (unique, 0x10000252, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000252, 1) | (unique, 0x4ab00, 1) | inferred |
| 32 | 0x611e10 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 33 | 0x611e10 | (unique, 0x10000086, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (ram, 0xcc3bc0, 8), (const, 0x0, 8) | inferred |
| 34 | 0x611e14 | (unique, 0x100000f6, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100000f6, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 35 | 0x611e14 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x0, 8) | inferred |
| 36 | 0x611e14 | (unique, 0x24100, 8) = ptradd((unique, 0x100000fe, 8), (unique, 0x10000055, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000fe, 8), (unique, 0x10000055, 8), (const, 0x1, 8) | inferred |
| 37 | 0x611e18 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 38 | 0x611e18 | if ((unique, 0x31600, 1)) goto (ram, 0x611e7c, 1) |  | (ram, 0x611e7c, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x611e1c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x738, 8), (const, 0x1, 8) | inferred |
| 40 | 0x611e1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 41 | 0x611e1c | (unique, 0x10000253, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000253, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x611e20 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 43 | 0x611e20 | if ((unique, 0x31300, 1)) goto (ram, 0x611e7c, 1) |  | (ram, 0x611e7c, 1), (unique, 0x31300, 1) | inferred |
| 44 | 0x611e28 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x611e28 | (unique, 0x1000011e, 8) = (unique, 0x10000055, 8) + (const, 0x610, 8) | (unique, 0x1000011e, 8) | (unique, 0x10000055, 8), (const, 0x610, 8) | exact |
| 46 | 0x611e28 | (unique, 0x10000126, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000126, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 47 | 0x611e28 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 48 | 0x611e28 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000012e, 8), (unique, 0x1000011e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8), (unique, 0x1000011e, 8), (const, 0x1, 8) | inferred |
| 49 | 0x611e2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 50 | 0x611e30 | if ((register, 0x108, 1)) goto (ram, 0x611e7c, 1) |  | (ram, 0x611e7c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x611e34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x611e34 | (unique, 0x1000013e, 8) = (unique, 0x10000055, 8) + (const, 0x5a, 8) | (unique, 0x1000013e, 8) | (unique, 0x10000055, 8), (const, 0x5a, 8) | exact |
| 53 | 0x611e34 | (unique, 0x10000146, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x10000146, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 54 | 0x611e34 | (unique, 0x1000014e, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 55 | 0x611e34 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000014e, 8), (unique, 0x1000013e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014e, 8), (unique, 0x1000013e, 8), (const, 0x1, 8) | inferred |
| 56 | 0x611e38 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 57 | 0x611e3c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x10, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x10, 1) | inferred |
| 58 | 0x611e40 | if ((register, 0x108, 1)) goto (ram, 0x611e7c, 1) |  | (ram, 0x611e7c, 1), (register, 0x108, 1) | inferred |
| 59 | 0x611e44 | (unique, 0x1000015e, 8) = ptradd((register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000015e, 8) | (register, 0x4080, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 60 | 0x611e44 | (unique, 0x10000166, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 61 | 0x611e44 | (unique, 0x1000025b, 8) = ptradd((unique, 0x10000166, 8), (unique, 0x10000055, 8), (const, 0x1, 8)) | (unique, 0x1000025b, 8) | (unique, 0x10000166, 8), (unique, 0x10000055, 8), (const, 0x1, 8) | inferred |
| 62 | 0x611e44 | (unique, 0x24100, 8) = cast((unique, 0x1000025b, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025b, 8) | inferred |
| 63 | 0x611e48 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x611e48 | (unique, 0x1000008e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 65 | 0x611e48 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 66 | 0x611e48 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 67 | 0x611e48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001be, 8), (const, 0x18, 8) | inferred |
| 68 | 0x611e4c | (unique, 0x1000009e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 69 | 0x611e4c | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x611e4c | (unique, 0x100001ce, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 71 | 0x611e4c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ce, 8), (const, 0x8, 8) | inferred |
| 72 | 0x611e50 | (unique, 0x23700, 8) = ptrsub((register, 0x4088, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x30, 8) | inferred |
| 73 | 0x611e54 | (register, 0x108, 1) = int_notequal((register, 0x4088, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4088, 8), (const, 0x0, 8) | inferred |
| 74 | 0x611e58 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 75 | 0x611e58 | (unique, 0x3b500, 8) = phi((unique, 0x10000216, 8), (unique, 0x1000021e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000216, 8), (unique, 0x1000021e, 8) | inferred |
| 76 | 0x611e58 | (unique, 0x10000216, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000216, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x611e58 | (unique, 0x1000021e, 8) = copy((unique, 0x10000263, 8)) | (unique, 0x1000021e, 8) | (unique, 0x10000263, 8) | inferred |
| 78 | 0x611e58 | (unique, 0x10000263, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000263, 8) | (unique, 0x23700, 8) | inferred |
| 79 | 0x611e5c | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 80 | 0x611e5c | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 81 | 0x611e5c | (unique, 0x100000b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 82 | 0x611e5c | (unique, 0x100000be, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 83 | 0x611e5c | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 84 | 0x611e5c | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 85 | 0x611e5c | (unique, 0x100001de, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 86 | 0x611e5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000019e, 8), (const, 0x4, 8) | inferred |
| 87 | 0x611e60 | (register, 0x5220, 4) = float_sub((register, 0x5020, 4), (register, 0x50e0, 4)) | (register, 0x5220, 4) | (register, 0x5020, 4), (register, 0x50e0, 4) | inferred |
| 88 | 0x611e64 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x5200, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x5200, 4) | inferred |
| 89 | 0x611e68 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 90 | 0x611e6c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 91 | 0x611e6c | (register, 0x50c0, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x611e70 | (register, 0x50c0, 4) = float_sqrt((register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4) | inferred |
| 93 | 0x611e74 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (register, 0x5040, 4) | inferred |
| 94 | 0x611e78 | if ((register, 0x100, 1)) goto (ram, 0x611e94, 1) |  | (ram, 0x611e94, 1), (register, 0x100, 1) | inferred |
| 95 | 0x611e7c | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 96 | 0x611e80 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 97 | 0x611e84 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (const, 0x1, 4) | inferred |
| 98 | 0x611e8c | if ((register, 0x108, 1)) goto (ram, 0x611e08, 1) |  | (ram, 0x611e08, 1), (register, 0x108, 1) | inferred |
| 99 | 0x611e8c | (unique, 0x1000023e, 8) = copy((register, 0x4078, 8)) | (unique, 0x1000023e, 8) | (register, 0x4078, 8) | inferred |
| 100 | 0x611e94 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 101 | 0x611e94 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 102 | 0x611e94 | (unique, 0xef00, 8) = ptrsub((register, 0x4088, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4088, 8), (const, 0x10, 8) | inferred |
| 103 | 0x611e94 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4088, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4088, 8), (const, 0x14, 8) | inferred |
| 104 | 0x611e98 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 105 | 0x611e98 | (unique, 0x100000de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 106 | 0x611e98 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 107 | 0x611e98 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8), (const, 0x8, 8) | inferred |
| 108 | 0x611e9c | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x611e9c | (unique, 0xc000, 8) = ptrsub((register, 0x4088, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4088, 8), (const, 0x18, 8) | inferred |
| 110 | 0x611ea0 | (register, 0x50e0, 4) = float_sub((register, 0x5080, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (register, 0x50e0, 4) | inferred |
| 111 | 0x611ea4 | (register, 0x5200, 4) = float_sub((register, 0x5060, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5200, 4) | inferred |
| 112 | 0x611ea8 | (register, 0x50e0, 4) = float_mult((register, 0x50e0, 4), (register, 0x5260, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x5260, 4) | inferred |
| 113 | 0x611eac | (register, 0x5220, 4) = float_sub((register, 0x50a0, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 114 | 0x611eb0 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5200, 4) | inferred |
| 115 | 0x611eb0 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 116 | 0x611eb4 | (unique, 0x176400, 4) = float_mult((register, 0x5280, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5280, 4), (register, 0x5220, 4) | inferred |
| 117 | 0x611eb4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 118 | 0x611ebc | (unique, 0x56900, 4) = int_2comp((register, 0x4068, 4)) | (unique, 0x56900, 4) | (register, 0x4068, 4) | inferred |
| 119 | 0x611ec0 | (unique, 0x4100, 1) = float_lessequal((register, 0x50e0, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x50e0, 4), (const, 0x0, 4) | inferred |
| 120 | 0x611ec0 | if ((unique, 0x4100, 1)) goto (ram, 0x611ec4, 1) |  | (ram, 0x611ec4, 1), (unique, 0x4100, 1) | inferred |
| 121 | 0x611ec0 | (unique, 0x10000206, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000206, 8) | (unique, 0x24100, 8) | inferred |
| 122 | 0x611ec0 | (unique, 0x10000246, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000246, 4) | (register, 0x50c0, 4) | inferred |
| 123 | 0x611ec4 | (unique, 0x3b500, 8) = phi((unique, 0x10000206, 8), (unique, 0x1000020e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000206, 8), (unique, 0x1000020e, 8) | inferred |
| 124 | 0x611ec4 | (unique, 0x1000024e, 4) = phi((unique, 0x10000246, 4), (unique, 0x1000024a, 4)) | (unique, 0x1000024e, 4) | (unique, 0x10000246, 4), (unique, 0x1000024a, 4) | inferred |
| 125 | 0x611ec4 | (unique, 0x1000020e, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8) | inferred |
| 126 | 0x611ec4 | (unique, 0x1000024a, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000024a, 4) | (register, 0x5040, 4) | inferred |
| 127 | 0x611ec4 | (unique, 0x1000005d, 4) = copy((unique, 0x1000024e, 4)) | (unique, 0x1000005d, 4) | (unique, 0x1000024e, 4) | inferred |
| 128 | 0x611ec8 | (unique, 0x31300, 1) = int_equal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 129 | 0x611ec8 | if ((unique, 0x31300, 1)) goto (ram, 0x611dfc, 1) |  | (ram, 0x611dfc, 1), (unique, 0x31300, 1) | inferred |
| 130 | 0x611ec8 | (unique, 0x1000022e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000022e, 8) | (unique, 0x3b500, 8) | inferred |
| 131 | 0x611ecc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x611ecc | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 133 | 0x611ecc | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 134 | 0x611ecc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 135 | 0x611ecc | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 136 | 0x611ecc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 137 | 0x611ed0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x611ed4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x611ed4 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x611dc8\n0x611dd8"]
    BB1["Block 1\n0x611ed0\n0x611ed4"]
    BB2["Block 2\n0x611ddc\n0x611df8"]
    BB3["Block 3\n0x611dfc\n0x611e04"]
    BB4["Block 4\n0x611e08\n0x611e0c"]
    BB5["Block 5\n0x611e10\n0x611e18"]
    BB6["Block 6\n0x611e1c\n0x611e20"]
    BB7["Block 7\n0x611e24\n0x611e30"]
    BB8["Block 8\n0x611e34\n0x611e40"]
    BB9["Block 9\n0x611e44\n0x611e58"]
    BB10["Block 10\n0x611e58\n0x611e58"]
    BB11["Block 11\n0x611e58\n0x611e78"]
    BB12["Block 12\n0x611e94\n0x611ec0"]
    BB13["Block 13\n0x611ec0\n0x611ec4"]
    BB14["Block 14\n0x611ec4\n0x611ec8"]
    BB15["Block 15\n0x611ecc\n0x611ecc"]
    BB16["Block 16\n0x611e7c\n0x611e8c"]
    BB17["Block 17\n0x611ecc\n0x611ecc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB16
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB3
    BB14 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB4
    BB16 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611dc8 | 0x611dd8 | 0 | 2 |
| 1 | 0x611ed0 | 0x611ed4 | 1 | 0 |
| 2 | 0x611ddc | 0x611df8 | 1 | 1 |
| 3 | 0x611dfc | 0x611e04 | 2 | 1 |
| 4 | 0x611e08 | 0x611e0c | 2 | 2 |
| 5 | 0x611e10 | 0x611e18 | 1 | 2 |
| 6 | 0x611e1c | 0x611e20 | 1 | 2 |
| 7 | 0x611e24 | 0x611e30 | 1 | 2 |
| 8 | 0x611e34 | 0x611e40 | 1 | 2 |
| 9 | 0x611e44 | 0x611e58 | 1 | 2 |
| 10 | 0x611e58 | 0x611e58 | 1 | 1 |
| 11 | 0x611e58 | 0x611e78 | 2 | 2 |
| 12 | 0x611e94 | 0x611ec0 | 1 | 2 |
| 13 | 0x611ec0 | 0x611ec4 | 1 | 1 |
| 14 | 0x611ec4 | 0x611ec8 | 2 | 2 |
| 15 | 0x611ecc | 0x611ecc | 1 | 0 |
| 16 | 0x611e7c | 0x611e8c | 6 | 2 |
| 17 | 0x611ecc | 0x611ecc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x611dc8\n0x611ddb"]
    BB1["Block 1\n0x611ddc\n0x611dfb"]
    BB2["Block 2\n0x611dfc\n0x611e07"]
    BB3["Block 3\n0x611e08\n0x611e0f"]
    BB4["Block 4\n0x611e10\n0x611e1b"]
    BB5["Block 5\n0x611e1c\n0x611e23"]
    BB6["Block 6\n0x611e24\n0x611e33"]
    BB7["Block 7\n0x611e34\n0x611e43"]
    BB8["Block 8\n0x611e44\n0x611e7b"]
    BB9["Block 9\n0x611e7c\n0x611e8f"]
    BB10["Block 10\n0x611e90\n0x611e93"]
    BB11["Block 11\n0x611e94\n0x611ecb"]
    BB12["Block 12\n0x611ecc\n0x611ecf"]
    BB13["Block 13\n0x611ed0\n0x611ed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB3
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB12
    BB11 -->|"CONDITIONAL JUMP"| BB2
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611dc8 | 0x611ddb | 5 |
| 1 | 0x611ddc | 0x611dfb | 8 |
| 2 | 0x611dfc | 0x611e07 | 3 |
| 3 | 0x611e08 | 0x611e0f | 2 |
| 4 | 0x611e10 | 0x611e1b | 3 |
| 5 | 0x611e1c | 0x611e23 | 2 |
| 6 | 0x611e24 | 0x611e33 | 4 |
| 7 | 0x611e34 | 0x611e43 | 4 |
| 8 | 0x611e44 | 0x611e7b | 14 |
| 9 | 0x611e7c | 0x611e8f | 5 |
| 10 | 0x611e90 | 0x611e93 | 1 |
| 11 | 0x611e94 | 0x611ecb | 14 |
| 12 | 0x611ecc | 0x611ecf | 1 |
| 13 | 0x611ed0 | 0x611ed7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AimTowardsCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindUnsuspectingTargetCar["FindUnsuspectingTargetCar"]
    FindUnsuspectingTargetCar_caller["FindUnsuspectingTargetCar"]
    FindUnsuspectingTargetCar_caller --> FindUnsuspectingTargetCar
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindUnsuspectingTargetCar` | `CWorld` | `0x3248d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943518` | — | — | DATA | No | Yes |
| `0x3248dc` | CWorld::FindUnsuspectingTargetCar | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879e28` | — | — | INDIRECTION | No | Yes |
| `0x8d5de0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CWorld::FindUnsuspectingTargetCar | CWorld | DATA | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

