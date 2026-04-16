# Function: `StoreCarInNearestImpoundingGarage`

> **Qualified Name:** `CGarages::StoreCarInNearestImpoundingGarage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4da860` |
| **Signature** | `void StoreCarInNearestImpoundingGarage(CVehicle * pVeh)` |
| **Return Type** | `void` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 77 |
| **Body Range** | `0x4da860` .. `0x4da993` |

## Function Metadata

**Comment:**

garages.cpp:5619
DWARF DIE: 589ebf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4da860
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: void StoreCarInNearestImpoundingGarage(CVehicle * pVeh)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StoreCar @ 0x4d9914 | CStoredCar
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: int | int
 * TYPE: CGarage * | CGarage
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: undefined1 | undefined1
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CStoredCar[4] * | CStoredCar[4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: undefined8 | undefined8
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:5619
   DWARF DIE: 589ebf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CGarages::StoreCarInNearestImpoundingGarage(CVehicle *pVeh)

{
  CStoredCar (*paCVar1) [4];
  CSimpleTransform *pCVar2;
  CStoredCar (*paCVar3) [4];
  Int8 IVar4;
  Int8 IVar5;
  int8 iVar6;
  int8 iVar7;
  Int8 IVar8;
  Int8 IVar9;
  Int8 IVar10;
  undefined1 uVar11;
  UInt32 UVar12;
  float fVar13;
  UInt16 UVar14;
  UInt16 UVar15;
  int16 iVar16;
  int16 iVar17;
  float fVar18;
  UInt32 UVar19;
  float fVar20;
  float fVar21;
  UInt16 UVar22;
  UInt16 UVar23;
  int16 iVar24;
  int16 iVar25;
  bool bVar26;
  long lVar27;
  uint uVar28;
  ulong uVar29;
  uint uVar30;
  CGarage *pCVar31;
  int iVar32;
  int iVar33;
  CMatrix *pCVar34;
  float fVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  float fVar38;
  undefined4 uVar40;
  undefined8 uVar39;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  
                    /* Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: Int32 ClosestGarage@[???]
                       Begin: lexical_block_0
                       Unresolved local var: Int32 Garage@[???] */
  if (NumGarages != 0) {
    fVar35 = 99999.9;
    pCVar31 = aGarages;
    uVar29 = 0;
    iVar32 = -1;
    do {
      iVar33 = iVar32;
      if (pCVar31->Type - 0x21 < 3) {
                    /* Begin: lexical_block_0_0
                       Unresolved local var: float Dist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar34 = (pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        uVar37 = pCVar31->BaseX;
        uVar40 = pCVar31->BaseY;
        pCVar2 = &(pVeh->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar34 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar34->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar41 = (pCVar2->m_translate).super_RwV3d.x;
        uVar42 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float Magnitude2D(CVector * this) */
        fVar38 = SQRT(((float)uVar41 - (float)uVar37) * ((float)uVar41 - (float)uVar37) +
                      ((float)uVar42 - (float)uVar40) * ((float)uVar42 - (float)uVar40));
        bVar26 = fVar35 <= fVar38;
        fVar35 = (float)NEON_fminnm(fVar38,fVar35);
        iVar33 = (int)uVar29;
        if (bVar26) {
          iVar33 = iVar32;
        }
      }
      uVar29 = uVar29 + 1;
      pCVar31 = pCVar31 + 1;
      iVar32 = iVar33;
    } while (uVar29 < NumGarages);
    if (-1 < iVar33) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: Int32 NumCarsInGarage@[???]
                       Unresolved local var: CStoredCar * aStoredCars@[???] */
                    /* Begin: inline Int32 FindSafeHouseIndexForGarageType(Int32 GarageType) */
      uVar30 = aGarages[iVar33].Type - 0x11;
      if (uVar30 < 0x1d) {
        lVar27 = *(long *)(&DAT_00840990 + (long)(char)uVar30 * 8);
      }
      else {
        lVar27 = 0;
      }
                    /* Begin: lexical_block_1_1
                       Unresolved local var: Int32 C@[???] */
      paCVar1 = aCarsInSafeHouse + lVar27;
      bVar26 = aCarsInSafeHouse[lVar27][1].ModelIndex != 0;
      uVar30 = 2;
      if (!bVar26) {
        uVar30 = 1;
      }
      uVar28 = (uint)bVar26;
      if (aCarsInSafeHouse[lVar27][0].ModelIndex != 0) {
        uVar28 = uVar30;
      }
      if (aCarsInSafeHouse[lVar27][2].ModelIndex != 0) {
        uVar28 = uVar28 + 1;
      }
      if (uVar28 == 3) {
        uVar39 = *(undefined8 *)(aCarsInSafeHouse[lVar27][1].CarMods + 6);
        paCVar3 = aCarsInSafeHouse + lVar27;
        IVar4 = ((CStoredCar *)((long)paCVar3 + 0x40))->Comp2;
        IVar5 = ((CStoredCar *)((long)paCVar3 + 0x40))->BombOnBoard;
        iVar6 = ((CStoredCar *)((long)paCVar3 + 0x40))->PaintJob;
        iVar7 = ((CStoredCar *)((long)paCVar3 + 0x40))->m_nNitroBoosts;
        IVar8 = ((CStoredCar *)((long)paCVar3 + 0x40))->iFrontX;
        IVar9 = ((CStoredCar *)((long)paCVar3 + 0x40))->iFrontY;
        IVar10 = ((CStoredCar *)((long)paCVar3 + 0x40))->iFrontZ;
        uVar11 = ((CStoredCar *)((long)paCVar3 + 0x40))->field_0x3f;
                    /* Begin: lexical_block_1_2
                       Unresolved local var: Int32 C@[???] */
        uVar36 = *(undefined8 *)(aCarsInSafeHouse[lVar27][1].CarMods + 0xe);
        fVar35 = ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x40))->CoorZ;
        UVar12 = ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x40))->FlagsLocal;
        fVar38 = ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x40))->CoorX;
        fVar13 = ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x40))->CoorY;
        paCVar3 = aCarsInSafeHouse + lVar27;
        uVar43 = *(undefined8 *)(aCarsInSafeHouse[lVar27][1].CarMods + 2);
        UVar14 = ((CStoredCar *)((long)paCVar3 + 0x40))->Bits;
        UVar15 = ((CStoredCar *)((long)paCVar3 + 0x40))->ModelIndex;
        iVar16 = ((CStoredCar *)((long)paCVar3 + 0x40))->CarMods[0];
        iVar17 = ((CStoredCar *)((long)paCVar3 + 0x40))->CarMods[1];
        uVar28 = 2;
        *(undefined8 *)(aCarsInSafeHouse[lVar27][0].CarMods + 10) =
             *(undefined8 *)(aCarsInSafeHouse[lVar27][1].CarMods + 10);
        *(undefined8 *)(aCarsInSafeHouse[lVar27][0].CarMods + 6) = uVar39;
        paCVar3 = aCarsInSafeHouse + lVar27;
        ((CStoredCar *)((long)paCVar3 + 0))->Comp2 = IVar4;
        ((CStoredCar *)((long)paCVar3 + 0))->BombOnBoard = IVar5;
        ((CStoredCar *)((long)paCVar3 + 0))->PaintJob = iVar6;
        ((CStoredCar *)((long)paCVar3 + 0))->m_nNitroBoosts = iVar7;
        ((CStoredCar *)((long)paCVar3 + 0))->iFrontX = IVar8;
        ((CStoredCar *)((long)paCVar3 + 0))->iFrontY = IVar9;
        ((CStoredCar *)((long)paCVar3 + 0))->iFrontZ = IVar10;
        ((CStoredCar *)((long)paCVar3 + 0))->field_0x3f = uVar11;
        *(undefined8 *)(aCarsInSafeHouse[lVar27][0].CarMods + 0xe) = uVar36;
        fVar18 = ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x80))->CoorZ;
        UVar19 = ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x80))->FlagsLocal;
        fVar20 = ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x80))->CoorX;
        fVar21 = ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x80))->CoorY;
        paCVar3 = aCarsInSafeHouse + lVar27;
        uVar36 = *(undefined8 *)(aCarsInSafeHouse[lVar27][2].CarMods + 2);
        UVar22 = ((CStoredCar *)((long)paCVar3 + 0x80))->Bits;
        UVar23 = ((CStoredCar *)((long)paCVar3 + 0x80))->ModelIndex;
        iVar24 = ((CStoredCar *)((long)paCVar3 + 0x80))->CarMods[0];
        iVar25 = ((CStoredCar *)((long)paCVar3 + 0x80))->CarMods[1];
        ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0))->CoorZ = fVar35;
        ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0))->FlagsLocal = UVar12;
        ((CStoredCar *)((long)paCVar1 + 0))->CoorX = fVar38;
        ((CStoredCar *)((long)paCVar1 + 0))->CoorY = fVar13;
        paCVar3 = aCarsInSafeHouse + lVar27;
        *(undefined8 *)(aCarsInSafeHouse[lVar27][0].CarMods + 2) = uVar43;
        ((CStoredCar *)((long)paCVar3 + 0))->Bits = UVar14;
        ((CStoredCar *)((long)paCVar3 + 0))->ModelIndex = UVar15;
        ((CStoredCar *)((long)paCVar3 + 0))->CarMods[0] = iVar16;
        ((CStoredCar *)((long)paCVar3 + 0))->CarMods[1] = iVar17;
        uVar43 = *(undefined8 *)(aCarsInSafeHouse[lVar27][2].CarMods + 10);
        uVar39 = *(undefined8 *)(aCarsInSafeHouse[lVar27][2].CarMods + 6);
        paCVar3 = aCarsInSafeHouse + lVar27;
        IVar4 = ((CStoredCar *)((long)paCVar3 + 0x80))->Comp2;
        IVar5 = ((CStoredCar *)((long)paCVar3 + 0x80))->BombOnBoard;
        iVar6 = ((CStoredCar *)((long)paCVar3 + 0x80))->PaintJob;
        iVar7 = ((CStoredCar *)((long)paCVar3 + 0x80))->m_nNitroBoosts;
        IVar8 = ((CStoredCar *)((long)paCVar3 + 0x80))->iFrontX;
        IVar9 = ((CStoredCar *)((long)paCVar3 + 0x80))->iFrontY;
        IVar10 = ((CStoredCar *)((long)paCVar3 + 0x80))->iFrontZ;
        uVar11 = ((CStoredCar *)((long)paCVar3 + 0x80))->field_0x3f;
        uVar44 = *(undefined8 *)(aCarsInSafeHouse[lVar27][2].CarMods + 0xe);
        ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x40))->CoorZ = fVar18;
        ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x40))->FlagsLocal = UVar19;
        ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x40))->CoorX = fVar20;
        ((CStoredCar *)((long)(aCarsInSafeHouse + lVar27) + 0x40))->CoorY = fVar21;
        paCVar3 = aCarsInSafeHouse + lVar27;
        *(undefined8 *)(aCarsInSafeHouse[lVar27][1].CarMods + 2) = uVar36;
        ((CStoredCar *)((long)paCVar3 + 0x40))->Bits = UVar22;
        ((CStoredCar *)((long)paCVar3 + 0x40))->ModelIndex = UVar23;
        ((CStoredCar *)((long)paCVar3 + 0x40))->CarMods[0] = iVar24;
        ((CStoredCar *)((long)paCVar3 + 0x40))->CarMods[1] = iVar25;
        *(undefined8 *)(aCarsInSafeHouse[lVar27][1].CarMods + 10) = uVar43;
        *(undefined8 *)(aCarsInSafeHouse[lVar27][1].CarMods + 6) = uVar39;
        paCVar3 = aCarsInSafeHouse + lVar27;
        ((CStoredCar *)((long)paCVar3 + 0x40))->Comp2 = IVar4;
        ((CStoredCar *)((long)paCVar3 + 0x40))->BombOnBoard = IVar5;
        ((CStoredCar *)((long)paCVar3 + 0x40))->PaintJob = iVar6;
        ((CStoredCar *)((long)paCVar3 + 0x40))->m_nNitroBoosts = iVar7;
        ((CStoredCar *)((long)paCVar3 + 0x40))->iFrontX = IVar8;
        ((CStoredCar *)((long)paCVar3 + 0x40))->iFrontY = IVar9;
        ((CStoredCar *)((long)paCVar3 + 0x40))->iFrontZ = IVar10;
        ((CStoredCar *)((long)paCVar3 + 0x40))->field_0x3f = uVar11;
        *(undefined8 *)(aCarsInSafeHouse[lVar27][1].CarMods + 0xe) = uVar44;
      }
      CStoredCar::StoreCar(*paCVar1 + (int)uVar28,pVeh);
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4da868` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xa85560, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4da870` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa85560, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x4da870` | **CBRANCH** | `` | `(ram, 0x4da918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4da878` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x47c34ff3, 4)` | Direct copy/assignment of a value |
| 4 | `0x4da880` | **PTRSUB** | `(register, 0x4058, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4da884` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x4da888` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4da888` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x10000304, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4da888` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(unique, 0x100007b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4da888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4da88c` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 11 | `0x4da890` | **COPY** | `(unique, 0x10000fe8, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 12 | `0x4da894` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x4da894` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4da894` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4da894` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4da894` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000fe8, 4), (unique, 0x10000fec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4da894` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4070, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4da898` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4078, 4), (const, 0x21, 4)` | Integer subtraction |
| 19 | `0x4da898` | **INT_ZEXT** | `(register, 0x4078, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4da8a0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 21 | `0x4da8a0` | **CBRANCH** | `` | `(ram, 0x4da8d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4da8a0` | **COPY** | `(unique, 0x10000fdc, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 23 | `0x4da8a4` | **LOAD** | `(register, 0x4078, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x4da8a4` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4da8a4` | **PTRSUB** | `(unique, 0x100007cc, 8)` | `(unique, 0x1000031c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4da8a4` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x100007cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4da8a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4da8a8` | **PTRSUB** | `(unique, 0x10000b04, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4da8a8` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(register, 0x4070, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4da8a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b04, 8)` | Load value from memory address |
| 31 | `0x4da8a8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0c, 8)` | Load value from memory address |
| 32 | `0x4da8ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4078, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4da8b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x4da8b4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4da8b4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fcc, 8), (unique, 0x10000fd4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4da8b4` | **COPY** | `(unique, 0x10000fcc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x4da8b4` | **COPY** | `(unique, 0x10000fd4, 8)` | `(unique, 0x10000ff0, 8)` | Direct copy/assignment of a value |
| 38 | `0x4da8b4` | **CAST** | `(unique, 0x10000ff0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 39 | `0x4da8b8` | **PTRSUB** | `(unique, 0x10000b14, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4da8b8` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x10000b14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x4da8b8` | **PTRSUB** | `(unique, 0x10000b24, 8)` | `(unique, 0x10000b1c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x4da8b8` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4da8b8` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(unique, 0x10000b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x4da8b8` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4da8b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b24, 8)` | Load value from memory address |
| 46 | `0x4da8b8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b3c, 8)` | Load value from memory address |
| 47 | `0x4da8bc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000ff8, 4), (unique, 0x10000ffc, 4)` | Floating-point subtraction |
| 48 | `0x4da8bc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10001000, 4), (unique, 0x10001004, 4)` | Floating-point subtraction |
| 49 | `0x4da8bc` | **CAST** | `(unique, 0x10000ff8, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 50 | `0x4da8bc` | **CAST** | `(unique, 0x10000ffc, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 51 | `0x4da8bc` | **CAST** | `(unique, 0x10001000, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 52 | `0x4da8bc` | **CAST** | `(unique, 0x10001004, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 53 | `0x4da8c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 54 | `0x4da8c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 55 | `0x4da8c4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 56 | `0x4da8c8` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 57 | `0x4da8cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 58 | `0x4da8d0` | **CALLOTHER** | `(unique, 0x10001008, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 59 | `0x4da8d0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001008, 4)` | Type cast without changing bit representation |
| 60 | `0x4da8d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x4da8d4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x4da8d4` | **COPY** | `(unique, 0x10000fe0, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 63 | `0x4da8d4` | **COPY** | `(unique, 0x10000fe4, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 64 | `0x4da8d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 65 | `0x4da8d8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4da8d8` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x10000fdc, 4), (unique, 0x10000fe0, 4), (unique, 0x10000fe4...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4da8dc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | Unsigned integer less-than (<) |
| 68 | `0x4da8e0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4070, 8), (const, 0x1, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x4da8e4` | **CBRANCH** | `` | `(ram, 0x4da894, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 70 | `0x4da8e4` | **COPY** | `(unique, 0x10000fec, 4)` | `(register, 0x4060, 4)` | Direct copy/assignment of a value |
| 71 | `0x4da8e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4060, 4)` | Signed integer less-than (<) |
| 72 | `0x4da8e8` | **CBRANCH** | `` | `(ram, 0x4da918, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x4da8f0` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 74 | `0x4da8f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x4da8f4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x4da8f4` | **PTRADD** | `(unique, 0x1000046c, 8)` | `(unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x4da8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046c, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4da8f8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x11, 4)` | Integer subtraction |
| 79 | `0x4da8f8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 80 | `0x4da900` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x1d, 4)` | Unsigned integer less-than (<) |
| 81 | `0x4da900` | **CBRANCH** | `` | `(ram, 0x4da91c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4da908` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x7bb00, 1)` | Sign-extend integer to a larger bit-width |
| 83 | `0x4da908` | **SUBPIECE** | `(unique, 0x7bb00, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x4da910` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 85 | `0x4da910` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000c4, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x4da910` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000100c, 8)` | Load value from memory address |
| 87 | `0x4da910` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(const, 0x0, 8), (const, 0x840990, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4da910` | **CAST** | `(unique, 0x1000100c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 89 | `0x4da914` | **BRANCH** | `` | `(ram, 0x4da920, 1)` | Unconditional jump to target address |
| 90 | `0x4da918` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 91 | `0x4da918` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |
| 92 | `0x4da91c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x4da920` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x4da92c` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4da92c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4da930` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 97 | `0x4da930` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4da930` | **PTRADD** | `(unique, 0x1000047c, 8)` | `(unique, 0x100001c4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4da930` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000047c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x4da930` | **PTRADD** | `(unique, 0x100007ec, 8)` | `(unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x4da930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100007ec, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x4da934` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 103 | `0x4da934` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4da934` | **PTRADD** | `(unique, 0x10000494, 8)` | `(unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x4da934` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4da934` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000049c, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x4da938` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 108 | `0x4da938` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4da938` | **PTRADD** | `(unique, 0x100004ac, 8)` | `(unique, 0x100002a4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x4da938` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x4da938` | **PTRADD** | `(unique, 0x10000804, 8)` | `(unique, 0x100004b4, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x4da938` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000804, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4da93c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 114 | `0x4da944` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100000c0, 1)` | Conditional branch based on boolean condition |
| 115 | `0x4da944` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 116 | `0x4da944` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4058, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4da944` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 118 | `0x4da944` | **BOOL_NEGATE** | `(unique, 0x100000c0, 1)` | `(register, 0x108, 1)` | Boolean NOT (logical negation) |
| 119 | `0x4da948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 120 | `0x4da94c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 121 | `0x4da94c` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000fc4, 4), (unique, 0x10000fc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x4da94c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 123 | `0x4da94c` | **COPY** | `(unique, 0x10000fc4, 4)` | `(register, 0x4050, 4)` | Direct copy/assignment of a value |
| 124 | `0x4da94c` | **COPY** | `(unique, 0x10000fc8, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 125 | `0x4da950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 126 | `0x4da954` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4da954` | **INT_ADD** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 128 | `0x4da954` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(unique, 0x3b200, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x4da958` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x34700, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 130 | `0x4da95c` | **CBRANCH** | `` | `(ram, 0x4da984, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x4da960` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x100010a4, 8)` | Load value from memory address |
| 132 | `0x4da960` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10001014, 8)` | Load value from memory address |
| 133 | `0x4da960` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000101c, 8)` | Load value from memory address |
| 134 | `0x4da960` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4da960` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4da960` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x4da960` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4da960` | **PTRADD** | `(unique, 0x100004c4, 8)` | `(unique, 0x100001f4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x4da960` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4da960` | **PTRADD** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000234, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x4da960` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4da960` | **PTRADD** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000254, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4da960` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 144 | `0x4da960` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x4da960` | **PTRADD** | `(unique, 0x10000814, 8)` | `(unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 146 | `0x4da960` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x10000814, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x4da960` | **PTRADD** | `(unique, 0x1000082c, 8)` | `(unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x4da960` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x1000082c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x4da960` | **PTRADD** | `(unique, 0x10000854, 8)` | `(unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x4da960` | **PTRSUB** | `(unique, 0x1000085c, 8)` | `(unique, 0x10000854, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4da960` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x1000081c, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x4da960` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000834, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x4da960` | **PTRADD** | `(unique, 0x10000029, 8)` | `(unique, 0x1000085c, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x4da960` | **INT_ADD** | `(unique, 0x1000102c, 8)` | `(unique, 0x10001024, 8), (const, 0x40, 8)` | Integer addition |
| 155 | `0x4da960` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b44, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4da960` | **INT_ADD** | `(unique, 0x1000103c, 8)` | `(unique, 0x10001034, 8), (const, 0x40, 8)` | Integer addition |
| 157 | `0x4da960` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000b54, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4da960` | **INT_ADD** | `(unique, 0x1000104c, 8)` | `(unique, 0x10001044, 8), (const, 0x40, 8)` | Integer addition |
| 159 | `0x4da960` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000b64, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x4da960` | **INT_ADD** | `(unique, 0x1000105c, 8)` | `(unique, 0x10001054, 8), (const, 0x40, 8)` | Integer addition |
| 161 | `0x4da960` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000b74, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x4da960` | **INT_ADD** | `(unique, 0x1000106c, 8)` | `(unique, 0x10001064, 8), (const, 0x40, 8)` | Integer addition |
| 163 | `0x4da960` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x10000b84, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x4da960` | **INT_ADD** | `(unique, 0x1000107c, 8)` | `(unique, 0x10001074, 8), (const, 0x40, 8)` | Integer addition |
| 165 | `0x4da960` | **PTRSUB** | `(unique, 0x10000b9c, 8)` | `(unique, 0x10000b94, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x4da960` | **INT_ADD** | `(unique, 0x1000108c, 8)` | `(unique, 0x10001084, 8), (const, 0x40, 8)` | Integer addition |
| 167 | `0x4da960` | **PTRSUB** | `(unique, 0x10000bac, 8)` | `(unique, 0x10000ba4, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x4da960` | **INT_ADD** | `(unique, 0x1000109c, 8)` | `(unique, 0x10001094, 8), (const, 0x40, 8)` | Integer addition |
| 169 | `0x4da960` | **PTRSUB** | `(unique, 0x10000bbc, 8)` | `(unique, 0x10000bb4, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4da960` | **LOAD** | `(unique, 0x10000bc4, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b4c, 8)` | Load value from memory address |
| 171 | `0x4da960` | **LOAD** | `(unique, 0x10000bc5, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b5c, 8)` | Load value from memory address |
| 172 | `0x4da960` | **LOAD** | `(unique, 0x10000bc6, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b6c, 8)` | Load value from memory address |
| 173 | `0x4da960` | **LOAD** | `(unique, 0x10000bc7, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8)` | Load value from memory address |
| 174 | `0x4da960` | **LOAD** | `(unique, 0x10000bc8, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b8c, 8)` | Load value from memory address |
| 175 | `0x4da960` | **LOAD** | `(unique, 0x10000bc9, 1)` | `(const, 0x1b1, 4), (unique, 0x10000b9c, 8)` | Load value from memory address |
| 176 | `0x4da960` | **LOAD** | `(unique, 0x10000bca, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bac, 8)` | Load value from memory address |
| 177 | `0x4da960` | **LOAD** | `(unique, 0x10000bcb, 1)` | `(const, 0x1b1, 4), (unique, 0x10000bbc, 8)` | Load value from memory address |
| 178 | `0x4da960` | **CAST** | `(unique, 0x10001014, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 179 | `0x4da960` | **CAST** | `(unique, 0x1000101c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 180 | `0x4da960` | **CAST** | `(unique, 0x10001024, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 181 | `0x4da960` | **CAST** | `(unique, 0x10000b44, 8)` | `(unique, 0x1000102c, 8)` | Type cast without changing bit representation |
| 182 | `0x4da960` | **CAST** | `(unique, 0x10001034, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 183 | `0x4da960` | **CAST** | `(unique, 0x10000b54, 8)` | `(unique, 0x1000103c, 8)` | Type cast without changing bit representation |
| 184 | `0x4da960` | **CAST** | `(unique, 0x10001044, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 185 | `0x4da960` | **CAST** | `(unique, 0x10000b64, 8)` | `(unique, 0x1000104c, 8)` | Type cast without changing bit representation |
| 186 | `0x4da960` | **CAST** | `(unique, 0x10001054, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 187 | `0x4da960` | **CAST** | `(unique, 0x10000b74, 8)` | `(unique, 0x1000105c, 8)` | Type cast without changing bit representation |
| 188 | `0x4da960` | **CAST** | `(unique, 0x10001064, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 189 | `0x4da960` | **CAST** | `(unique, 0x10000b84, 8)` | `(unique, 0x1000106c, 8)` | Type cast without changing bit representation |
| 190 | `0x4da960` | **CAST** | `(unique, 0x10001074, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 191 | `0x4da960` | **CAST** | `(unique, 0x10000b94, 8)` | `(unique, 0x1000107c, 8)` | Type cast without changing bit representation |
| 192 | `0x4da960` | **CAST** | `(unique, 0x10001084, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 193 | `0x4da960` | **CAST** | `(unique, 0x10000ba4, 8)` | `(unique, 0x1000108c, 8)` | Type cast without changing bit representation |
| 194 | `0x4da960` | **CAST** | `(unique, 0x10001094, 8)` | `(unique, 0x100004f4, 8)` | Type cast without changing bit representation |
| 195 | `0x4da960` | **CAST** | `(unique, 0x10000bb4, 8)` | `(unique, 0x1000109c, 8)` | Type cast without changing bit representation |
| 196 | `0x4da960` | **CAST** | `(unique, 0x100010a4, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 197 | `0x4da964` | **LOAD** | `(register, 0x5068, 8)` | `(const, 0x1b1, 4), (unique, 0x100010ec, 8)` | Load value from memory address |
| 198 | `0x4da964` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x4da964` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4da964` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4da964` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x4da964` | **PTRADD** | `(unique, 0x10000524, 8)` | `(unique, 0x10000164, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x4da964` | **PTRADD** | `(unique, 0x1000053c, 8)` | `(unique, 0x100001a4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x4da964` | **PTRADD** | `(unique, 0x10000554, 8)` | `(unique, 0x10000184, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x4da964` | **PTRADD** | `(unique, 0x1000056c, 8)` | `(unique, 0x100001d4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x4da964` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x4da964` | **PTRADD** | `(unique, 0x10000894, 8)` | `(unique, 0x10000574, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x4da964` | **PTRSUB** | `(unique, 0x1000089c, 8)` | `(unique, 0x10000894, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4da964` | **PTRADD** | `(unique, 0x10000069, 8)` | `(unique, 0x1000089c, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x4da964` | **INT_ADD** | `(unique, 0x100010b4, 8)` | `(unique, 0x100010ac, 8), (const, 0x40, 8)` | Integer addition |
| 211 | `0x4da964` | **PTRSUB** | `(unique, 0x10000c54, 8)` | `(unique, 0x10000c4c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x4da964` | **INT_ADD** | `(unique, 0x100010c4, 8)` | `(unique, 0x100010bc, 8), (const, 0x40, 8)` | Integer addition |
| 213 | `0x4da964` | **PTRSUB** | `(unique, 0x10000c64, 8)` | `(unique, 0x10000c5c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4da964` | **LOAD** | `(unique, 0x10000c6c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c54, 8)` | Load value from memory address |
| 215 | `0x4da964` | **LOAD** | `(unique, 0x10000c70, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c64, 8)` | Load value from memory address |
| 216 | `0x4da964` | **INT_ADD** | `(unique, 0x100010d4, 8)` | `(unique, 0x100010cc, 8), (const, 0x40, 8)` | Integer addition |
| 217 | `0x4da964` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x10000c94, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4da964` | **INT_ADD** | `(unique, 0x100010e4, 8)` | `(unique, 0x100010dc, 8), (const, 0x40, 8)` | Integer addition |
| 219 | `0x4da964` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(unique, 0x10000ca4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4da964` | **LOAD** | `(unique, 0x10000cb4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c9c, 8)` | Load value from memory address |
| 221 | `0x4da964` | **LOAD** | `(unique, 0x10000cb8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cac, 8)` | Load value from memory address |
| 222 | `0x4da964` | **INT_ADD** | `(unique, 0x100010fc, 8)` | `(unique, 0x100010f4, 8), (const, 0x40, 8)` | Integer addition |
| 223 | `0x4da964` | **PTRSUB** | `(unique, 0x10000ce4, 8)` | `(unique, 0x10000cdc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x4da964` | **INT_ADD** | `(unique, 0x1000110c, 8)` | `(unique, 0x10001104, 8), (const, 0x40, 8)` | Integer addition |
| 225 | `0x4da964` | **PTRSUB** | `(unique, 0x10000cf4, 8)` | `(unique, 0x10000cec, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4da964` | **INT_ADD** | `(unique, 0x1000111c, 8)` | `(unique, 0x10001114, 8), (const, 0x40, 8)` | Integer addition |
| 227 | `0x4da964` | **PTRSUB** | `(unique, 0x10000d04, 8)` | `(unique, 0x10000cfc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4da964` | **PTRADD** | `(unique, 0x10000d0c, 8)` | `(unique, 0x10000d04, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x4da964` | **INT_ADD** | `(unique, 0x1000112c, 8)` | `(unique, 0x10001124, 8), (const, 0x40, 8)` | Integer addition |
| 230 | `0x4da964` | **PTRSUB** | `(unique, 0x10000d1c, 8)` | `(unique, 0x10000d14, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x4da964` | **PTRADD** | `(unique, 0x10000d24, 8)` | `(unique, 0x10000d1c, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x4da964` | **LOAD** | `(unique, 0x10000d2c, 2)` | `(const, 0x1b1, 4), (unique, 0x10000ce4, 8)` | Load value from memory address |
| 233 | `0x4da964` | **LOAD** | `(unique, 0x10000d2e, 2)` | `(const, 0x1b1, 4), (unique, 0x10000cf4, 8)` | Load value from memory address |
| 234 | `0x4da964` | **LOAD** | `(unique, 0x10000d30, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d0c, 8)` | Load value from memory address |
| 235 | `0x4da964` | **LOAD** | `(unique, 0x10000d32, 2)` | `(const, 0x1b1, 4), (unique, 0x10000d24, 8)` | Load value from memory address |
| 236 | `0x4da964` | **CAST** | `(unique, 0x100010ac, 8)` | `(unique, 0x10000554, 8)` | Type cast without changing bit representation |
| 237 | `0x4da964` | **CAST** | `(unique, 0x10000c4c, 8)` | `(unique, 0x100010b4, 8)` | Type cast without changing bit representation |
| 238 | `0x4da964` | **CAST** | `(unique, 0x100010bc, 8)` | `(unique, 0x10000554, 8)` | Type cast without changing bit representation |
| 239 | `0x4da964` | **CAST** | `(unique, 0x10000c5c, 8)` | `(unique, 0x100010c4, 8)` | Type cast without changing bit representation |
| 240 | `0x4da964` | **CAST** | `(unique, 0x100010cc, 8)` | `(unique, 0x10000524, 8)` | Type cast without changing bit representation |
| 241 | `0x4da964` | **CAST** | `(unique, 0x10000c94, 8)` | `(unique, 0x100010d4, 8)` | Type cast without changing bit representation |
| 242 | `0x4da964` | **CAST** | `(unique, 0x100010dc, 8)` | `(unique, 0x10000524, 8)` | Type cast without changing bit representation |
| 243 | `0x4da964` | **CAST** | `(unique, 0x10000ca4, 8)` | `(unique, 0x100010e4, 8)` | Type cast without changing bit representation |
| 244 | `0x4da964` | **CAST** | `(unique, 0x100010ec, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 245 | `0x4da964` | **CAST** | `(unique, 0x100010f4, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 246 | `0x4da964` | **CAST** | `(unique, 0x10000cdc, 8)` | `(unique, 0x100010fc, 8)` | Type cast without changing bit representation |
| 247 | `0x4da964` | **CAST** | `(unique, 0x10001104, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 248 | `0x4da964` | **CAST** | `(unique, 0x10000cec, 8)` | `(unique, 0x1000110c, 8)` | Type cast without changing bit representation |
| 249 | `0x4da964` | **CAST** | `(unique, 0x10001114, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 250 | `0x4da964` | **CAST** | `(unique, 0x10000cfc, 8)` | `(unique, 0x1000111c, 8)` | Type cast without changing bit representation |
| 251 | `0x4da964` | **CAST** | `(unique, 0x10001124, 8)` | `(unique, 0x1000053c, 8)` | Type cast without changing bit representation |
| 252 | `0x4da964` | **CAST** | `(unique, 0x10000d14, 8)` | `(unique, 0x1000112c, 8)` | Type cast without changing bit representation |
| 253 | `0x4da968` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 254 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bd4, 8), (unique, 0x10000bc4, 1)` | Store value to memory address |
| 255 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c4, 8), (register, 0x5000, 8)` | Store value to memory address |
| 256 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001134, 8), (register, 0x5028, 8)` | Store value to memory address |
| 257 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000113c, 8), (register, 0x5020, 8)` | Store value to memory address |
| 258 | `0x4da96c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4da96c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4da96c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4da96c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x4da96c` | **PTRADD** | `(unique, 0x10000584, 8)` | `(unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 267 | `0x4da96c` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(unique, 0x10000584, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x4da96c` | **PTRADD** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000144, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x4da96c` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4da96c` | **PTRADD** | `(unique, 0x100005b4, 8)` | `(unique, 0x10000154, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x4da96c` | **PTRADD** | `(unique, 0x100005cc, 8)` | `(unique, 0x10000134, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x4da96c` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4da96c` | **PTRSUB** | `(unique, 0x100008ac, 8)` | `(unique, 0x1000058c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4da96c` | **PTRSUB** | `(unique, 0x100008bc, 8)` | `(unique, 0x100005a4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4da96c` | **PTRSUB** | `(unique, 0x100008d4, 8)` | `(unique, 0x100005d4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x4da96c` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100008ac, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x4da96c` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x100008bc, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4da96c` | **PTRADD** | `(unique, 0x10000039, 8)` | `(unique, 0x100008d4, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x4da96c` | **INT_ADD** | `(unique, 0x1000114c, 8)` | `(unique, 0x10001144, 8), (const, 0x0, 8)` | Integer addition |
| 280 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000bd4, 8)` | `(unique, 0x10000bcc, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x4da96c` | **INT_ADD** | `(unique, 0x1000115c, 8)` | `(unique, 0x10001154, 8), (const, 0x0, 8)` | Integer addition |
| 282 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000be4, 8)` | `(unique, 0x10000bdc, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x4da96c` | **INT_ADD** | `(unique, 0x1000116c, 8)` | `(unique, 0x10001164, 8), (const, 0x0, 8)` | Integer addition |
| 284 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000bf4, 8)` | `(unique, 0x10000bec, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x4da96c` | **INT_ADD** | `(unique, 0x1000117c, 8)` | `(unique, 0x10001174, 8), (const, 0x0, 8)` | Integer addition |
| 286 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000c04, 8)` | `(unique, 0x10000bfc, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x4da96c` | **INT_ADD** | `(unique, 0x1000118c, 8)` | `(unique, 0x10001184, 8), (const, 0x0, 8)` | Integer addition |
| 288 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000c0c, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x4da96c` | **INT_ADD** | `(unique, 0x1000119c, 8)` | `(unique, 0x10001194, 8), (const, 0x0, 8)` | Integer addition |
| 290 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(unique, 0x10000c1c, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4da96c` | **INT_ADD** | `(unique, 0x100011ac, 8)` | `(unique, 0x100011a4, 8), (const, 0x0, 8)` | Integer addition |
| 292 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(unique, 0x10000c2c, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x4da96c` | **INT_ADD** | `(unique, 0x100011bc, 8)` | `(unique, 0x100011b4, 8), (const, 0x0, 8)` | Integer addition |
| 294 | `0x4da96c` | **PTRSUB** | `(unique, 0x10000c44, 8)` | `(unique, 0x10000c3c, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be4, 8), (unique, 0x10000bc5, 1)` | Store value to memory address |
| 296 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf4, 8), (unique, 0x10000bc6, 1)` | Store value to memory address |
| 297 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c04, 8), (unique, 0x10000bc7, 1)` | Store value to memory address |
| 298 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c14, 8), (unique, 0x10000bc8, 1)` | Store value to memory address |
| 299 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c24, 8), (unique, 0x10000bc9, 1)` | Store value to memory address |
| 300 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c34, 8), (unique, 0x10000bca, 1)` | Store value to memory address |
| 301 | `0x4da96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c44, 8), (unique, 0x10000bcb, 1)` | Store value to memory address |
| 302 | `0x4da96c` | **CAST** | `(unique, 0x10001134, 8)` | `(unique, 0x10000039, 8)` | Type cast without changing bit representation |
| 303 | `0x4da96c` | **CAST** | `(unique, 0x1000113c, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 304 | `0x4da96c` | **CAST** | `(unique, 0x10001144, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 305 | `0x4da96c` | **CAST** | `(unique, 0x10000bcc, 8)` | `(unique, 0x1000114c, 8)` | Type cast without changing bit representation |
| 306 | `0x4da96c` | **CAST** | `(unique, 0x10001154, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 307 | `0x4da96c` | **CAST** | `(unique, 0x10000bdc, 8)` | `(unique, 0x1000115c, 8)` | Type cast without changing bit representation |
| 308 | `0x4da96c` | **CAST** | `(unique, 0x10001164, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 309 | `0x4da96c` | **CAST** | `(unique, 0x10000bec, 8)` | `(unique, 0x1000116c, 8)` | Type cast without changing bit representation |
| 310 | `0x4da96c` | **CAST** | `(unique, 0x10001174, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 311 | `0x4da96c` | **CAST** | `(unique, 0x10000bfc, 8)` | `(unique, 0x1000117c, 8)` | Type cast without changing bit representation |
| 312 | `0x4da96c` | **CAST** | `(unique, 0x10001184, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 313 | `0x4da96c` | **CAST** | `(unique, 0x10000c0c, 8)` | `(unique, 0x1000118c, 8)` | Type cast without changing bit representation |
| 314 | `0x4da96c` | **CAST** | `(unique, 0x10001194, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 315 | `0x4da96c` | **CAST** | `(unique, 0x10000c1c, 8)` | `(unique, 0x1000119c, 8)` | Type cast without changing bit representation |
| 316 | `0x4da96c` | **CAST** | `(unique, 0x100011a4, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 317 | `0x4da96c` | **CAST** | `(unique, 0x10000c2c, 8)` | `(unique, 0x100011ac, 8)` | Type cast without changing bit representation |
| 318 | `0x4da96c` | **CAST** | `(unique, 0x100011b4, 8)` | `(unique, 0x100005b4, 8)` | Type cast without changing bit representation |
| 319 | `0x4da96c` | **CAST** | `(unique, 0x10000c3c, 8)` | `(unique, 0x100011bc, 8)` | Type cast without changing bit representation |
| 320 | `0x4da96c` | **CAST** | `(unique, 0x100011c4, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 321 | `0x4da970` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x1000120c, 8)` | Load value from memory address |
| 322 | `0x4da970` | **PTRSUB** | `(unique, 0x10000274, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x4da970` | **PTRSUB** | `(unique, 0x10000284, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x4da970` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x4da970` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x4da970` | **PTRADD** | `(unique, 0x100005e4, 8)` | `(unique, 0x10000274, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 327 | `0x4da970` | **PTRADD** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000294, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 328 | `0x4da970` | **PTRADD** | `(unique, 0x10000614, 8)` | `(unique, 0x10000284, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4da970` | **PTRADD** | `(unique, 0x1000062c, 8)` | `(unique, 0x100002b4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x4da970` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000062c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x4da970` | **PTRADD** | `(unique, 0x1000090c, 8)` | `(unique, 0x10000634, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 332 | `0x4da970` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x1000090c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x4da970` | **PTRADD** | `(unique, 0x10000031, 8)` | `(unique, 0x10000914, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x4da970` | **INT_ADD** | `(unique, 0x100011d4, 8)` | `(unique, 0x100011cc, 8), (const, 0x80, 8)` | Integer addition |
| 335 | `0x4da970` | **PTRSUB** | `(unique, 0x10000d8c, 8)` | `(unique, 0x10000d84, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4da970` | **INT_ADD** | `(unique, 0x100011e4, 8)` | `(unique, 0x100011dc, 8), (const, 0x80, 8)` | Integer addition |
| 337 | `0x4da970` | **PTRSUB** | `(unique, 0x10000d9c, 8)` | `(unique, 0x10000d94, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4da970` | **LOAD** | `(unique, 0x10000da4, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d8c, 8)` | Load value from memory address |
| 339 | `0x4da970` | **LOAD** | `(unique, 0x10000da8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d9c, 8)` | Load value from memory address |
| 340 | `0x4da970` | **INT_ADD** | `(unique, 0x100011f4, 8)` | `(unique, 0x100011ec, 8), (const, 0x80, 8)` | Integer addition |
| 341 | `0x4da970` | **PTRSUB** | `(unique, 0x10000dd4, 8)` | `(unique, 0x10000dcc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x4da970` | **INT_ADD** | `(unique, 0x10001204, 8)` | `(unique, 0x100011fc, 8), (const, 0x80, 8)` | Integer addition |
| 343 | `0x4da970` | **PTRSUB** | `(unique, 0x10000de4, 8)` | `(unique, 0x10000ddc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4da970` | **LOAD** | `(unique, 0x10000dec, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd4, 8)` | Load value from memory address |
| 345 | `0x4da970` | **LOAD** | `(unique, 0x10000df0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de4, 8)` | Load value from memory address |
| 346 | `0x4da970` | **INT_ADD** | `(unique, 0x1000121c, 8)` | `(unique, 0x10001214, 8), (const, 0x80, 8)` | Integer addition |
| 347 | `0x4da970` | **PTRSUB** | `(unique, 0x10000e1c, 8)` | `(unique, 0x10000e14, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x4da970` | **INT_ADD** | `(unique, 0x1000122c, 8)` | `(unique, 0x10001224, 8), (const, 0x80, 8)` | Integer addition |
| 349 | `0x4da970` | **PTRSUB** | `(unique, 0x10000e2c, 8)` | `(unique, 0x10000e24, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4da970` | **INT_ADD** | `(unique, 0x1000123c, 8)` | `(unique, 0x10001234, 8), (const, 0x80, 8)` | Integer addition |
| 351 | `0x4da970` | **PTRSUB** | `(unique, 0x10000e3c, 8)` | `(unique, 0x10000e34, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x4da970` | **PTRADD** | `(unique, 0x10000e44, 8)` | `(unique, 0x10000e3c, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x4da970` | **INT_ADD** | `(unique, 0x1000124c, 8)` | `(unique, 0x10001244, 8), (const, 0x80, 8)` | Integer addition |
| 354 | `0x4da970` | **PTRSUB** | `(unique, 0x10000e54, 8)` | `(unique, 0x10000e4c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x4da970` | **PTRADD** | `(unique, 0x10000e5c, 8)` | `(unique, 0x10000e54, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x4da970` | **LOAD** | `(unique, 0x10000e64, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e1c, 8)` | Load value from memory address |
| 357 | `0x4da970` | **LOAD** | `(unique, 0x10000e66, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e2c, 8)` | Load value from memory address |
| 358 | `0x4da970` | **LOAD** | `(unique, 0x10000e68, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e44, 8)` | Load value from memory address |
| 359 | `0x4da970` | **LOAD** | `(unique, 0x10000e6a, 2)` | `(const, 0x1b1, 4), (unique, 0x10000e5c, 8)` | Load value from memory address |
| 360 | `0x4da970` | **CAST** | `(unique, 0x100011cc, 8)` | `(unique, 0x10000614, 8)` | Type cast without changing bit representation |
| 361 | `0x4da970` | **CAST** | `(unique, 0x10000d84, 8)` | `(unique, 0x100011d4, 8)` | Type cast without changing bit representation |
| 362 | `0x4da970` | **CAST** | `(unique, 0x100011dc, 8)` | `(unique, 0x10000614, 8)` | Type cast without changing bit representation |
| 363 | `0x4da970` | **CAST** | `(unique, 0x10000d94, 8)` | `(unique, 0x100011e4, 8)` | Type cast without changing bit representation |
| 364 | `0x4da970` | **CAST** | `(unique, 0x100011ec, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 365 | `0x4da970` | **CAST** | `(unique, 0x10000dcc, 8)` | `(unique, 0x100011f4, 8)` | Type cast without changing bit representation |
| 366 | `0x4da970` | **CAST** | `(unique, 0x100011fc, 8)` | `(unique, 0x100005e4, 8)` | Type cast without changing bit representation |
| 367 | `0x4da970` | **CAST** | `(unique, 0x10000ddc, 8)` | `(unique, 0x10001204, 8)` | Type cast without changing bit representation |
| 368 | `0x4da970` | **CAST** | `(unique, 0x1000120c, 8)` | `(unique, 0x10000031, 8)` | Type cast without changing bit representation |
| 369 | `0x4da970` | **CAST** | `(unique, 0x10001214, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 370 | `0x4da970` | **CAST** | `(unique, 0x10000e14, 8)` | `(unique, 0x1000121c, 8)` | Type cast without changing bit representation |
| 371 | `0x4da970` | **CAST** | `(unique, 0x10001224, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 372 | `0x4da970` | **CAST** | `(unique, 0x10000e24, 8)` | `(unique, 0x1000122c, 8)` | Type cast without changing bit representation |
| 373 | `0x4da970` | **CAST** | `(unique, 0x10001234, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 374 | `0x4da970` | **CAST** | `(unique, 0x10000e34, 8)` | `(unique, 0x1000123c, 8)` | Type cast without changing bit representation |
| 375 | `0x4da970` | **CAST** | `(unique, 0x10001244, 8)` | `(unique, 0x100005fc, 8)` | Type cast without changing bit representation |
| 376 | `0x4da970` | **CAST** | `(unique, 0x10000e4c, 8)` | `(unique, 0x1000124c, 8)` | Type cast without changing bit representation |
| 377 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c7c, 8), (unique, 0x10000c6c, 4)` | Store value to memory address |
| 378 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc4, 8), (unique, 0x10000cb4, 4)` | Store value to memory address |
| 379 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001294, 8), (register, 0x5068, 8)` | Store value to memory address |
| 380 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d3c, 8), (unique, 0x10000d2c, 2)` | Store value to memory address |
| 381 | `0x4da974` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4da974` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4da974` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4da974` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x179, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4da974` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x4da974` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x4da974` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x4da974` | **PTRADD** | `(unique, 0x10000644, 8)` | `(unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x4da974` | **PTRADD** | `(unique, 0x1000065c, 8)` | `(unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 390 | `0x4da974` | **PTRADD** | `(unique, 0x10000674, 8)` | `(unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x4da974` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x10000674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4da974` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0x1000067c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x4da974` | **PTRADD** | `(unique, 0x10000079, 8)` | `(unique, 0x1000093c, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x4da974` | **INT_ADD** | `(unique, 0x1000125c, 8)` | `(unique, 0x10001254, 8), (const, 0x0, 8)` | Integer addition |
| 395 | `0x4da974` | **PTRSUB** | `(unique, 0x10000c7c, 8)` | `(unique, 0x10000c74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4da974` | **INT_ADD** | `(unique, 0x1000126c, 8)` | `(unique, 0x10001264, 8), (const, 0x0, 8)` | Integer addition |
| 397 | `0x4da974` | **PTRSUB** | `(unique, 0x10000c8c, 8)` | `(unique, 0x10000c84, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8c, 8), (unique, 0x10000c70, 4)` | Store value to memory address |
| 399 | `0x4da974` | **INT_ADD** | `(unique, 0x1000127c, 8)` | `(unique, 0x10001274, 8), (const, 0x0, 8)` | Integer addition |
| 400 | `0x4da974` | **PTRSUB** | `(unique, 0x10000cc4, 8)` | `(unique, 0x10000cbc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x4da974` | **INT_ADD** | `(unique, 0x1000128c, 8)` | `(unique, 0x10001284, 8), (const, 0x0, 8)` | Integer addition |
| 402 | `0x4da974` | **PTRSUB** | `(unique, 0x10000cd4, 8)` | `(unique, 0x10000ccc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cd4, 8), (unique, 0x10000cb8, 4)` | Store value to memory address |
| 404 | `0x4da974` | **INT_ADD** | `(unique, 0x100012a4, 8)` | `(unique, 0x1000129c, 8), (const, 0x0, 8)` | Integer addition |
| 405 | `0x4da974` | **PTRSUB** | `(unique, 0x10000d3c, 8)` | `(unique, 0x10000d34, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x4da974` | **INT_ADD** | `(unique, 0x100012b4, 8)` | `(unique, 0x100012ac, 8), (const, 0x0, 8)` | Integer addition |
| 407 | `0x4da974` | **PTRSUB** | `(unique, 0x10000d4c, 8)` | `(unique, 0x10000d44, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x4da974` | **INT_ADD** | `(unique, 0x100012c4, 8)` | `(unique, 0x100012bc, 8), (const, 0x0, 8)` | Integer addition |
| 409 | `0x4da974` | **PTRSUB** | `(unique, 0x10000d5c, 8)` | `(unique, 0x10000d54, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x4da974` | **PTRADD** | `(unique, 0x10000d64, 8)` | `(unique, 0x10000d5c, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x4da974` | **INT_ADD** | `(unique, 0x100012d4, 8)` | `(unique, 0x100012cc, 8), (const, 0x0, 8)` | Integer addition |
| 412 | `0x4da974` | **PTRSUB** | `(unique, 0x10000d74, 8)` | `(unique, 0x10000d6c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x4da974` | **PTRADD** | `(unique, 0x10000d7c, 8)` | `(unique, 0x10000d74, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 414 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4c, 8), (unique, 0x10000d2e, 2)` | Store value to memory address |
| 415 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d64, 8), (unique, 0x10000d30, 2)` | Store value to memory address |
| 416 | `0x4da974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d7c, 8), (unique, 0x10000d32, 2)` | Store value to memory address |
| 417 | `0x4da974` | **CAST** | `(unique, 0x10001254, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 418 | `0x4da974` | **CAST** | `(unique, 0x10000c74, 8)` | `(unique, 0x1000125c, 8)` | Type cast without changing bit representation |
| 419 | `0x4da974` | **CAST** | `(unique, 0x10001264, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 420 | `0x4da974` | **CAST** | `(unique, 0x10000c84, 8)` | `(unique, 0x1000126c, 8)` | Type cast without changing bit representation |
| 421 | `0x4da974` | **CAST** | `(unique, 0x10001274, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 422 | `0x4da974` | **CAST** | `(unique, 0x10000cbc, 8)` | `(unique, 0x1000127c, 8)` | Type cast without changing bit representation |
| 423 | `0x4da974` | **CAST** | `(unique, 0x10001284, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 424 | `0x4da974` | **CAST** | `(unique, 0x10000ccc, 8)` | `(unique, 0x1000128c, 8)` | Type cast without changing bit representation |
| 425 | `0x4da974` | **CAST** | `(unique, 0x10001294, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 426 | `0x4da974` | **CAST** | `(unique, 0x1000129c, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 427 | `0x4da974` | **CAST** | `(unique, 0x10000d34, 8)` | `(unique, 0x100012a4, 8)` | Type cast without changing bit representation |
| 428 | `0x4da974` | **CAST** | `(unique, 0x100012ac, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 429 | `0x4da974` | **CAST** | `(unique, 0x10000d44, 8)` | `(unique, 0x100012b4, 8)` | Type cast without changing bit representation |
| 430 | `0x4da974` | **CAST** | `(unique, 0x100012bc, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 431 | `0x4da974` | **CAST** | `(unique, 0x10000d54, 8)` | `(unique, 0x100012c4, 8)` | Type cast without changing bit representation |
| 432 | `0x4da974` | **CAST** | `(unique, 0x100012cc, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 433 | `0x4da974` | **CAST** | `(unique, 0x10000d6c, 8)` | `(unique, 0x100012d4, 8)` | Type cast without changing bit representation |
| 434 | `0x4da978` | **LOAD** | `(register, 0x5048, 8)` | `(const, 0x1b1, 4), (unique, 0x100012dc, 8)` | Load value from memory address |
| 435 | `0x4da978` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012e4, 8)` | Load value from memory address |
| 436 | `0x4da978` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000136c, 8)` | Load value from memory address |
| 437 | `0x4da978` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x4da978` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x4da978` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x4da978` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x4da978` | **PTRADD** | `(unique, 0x1000068c, 8)` | `(unique, 0x100002c4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x4da978` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000068c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x4da978` | **PTRADD** | `(unique, 0x100006a4, 8)` | `(unique, 0x100002e4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x4da978` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4da978` | **PTRADD** | `(unique, 0x100006bc, 8)` | `(unique, 0x100002d4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x4da978` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x4da978` | **PTRADD** | `(unique, 0x100006d4, 8)` | `(unique, 0x100002f4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x4da978` | **PTRADD** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000694, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 449 | `0x4da978` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x1000094c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x4da978` | **PTRADD** | `(unique, 0x10000964, 8)` | `(unique, 0x100006ac, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x4da978` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x4da978` | **PTRADD** | `(unique, 0x1000097c, 8)` | `(unique, 0x100006c4, 8), (const, 0x2, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x4da978` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x1000097c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x4da978` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000954, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x4da978` | **PTRADD** | `(unique, 0x1a1f00, 8)` | `(unique, 0x1000096c, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 456 | `0x4da978` | **PTRADD** | `(unique, 0x10000051, 8)` | `(unique, 0x10000984, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 457 | `0x4da978` | **INT_ADD** | `(unique, 0x100012f4, 8)` | `(unique, 0x100012ec, 8), (const, 0x80, 8)` | Integer addition |
| 458 | `0x4da978` | **PTRSUB** | `(unique, 0x10000ec4, 8)` | `(unique, 0x10000ebc, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x4da978` | **INT_ADD** | `(unique, 0x10001304, 8)` | `(unique, 0x100012fc, 8), (const, 0x80, 8)` | Integer addition |
| 460 | `0x4da978` | **PTRSUB** | `(unique, 0x10000ed4, 8)` | `(unique, 0x10000ecc, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4da978` | **INT_ADD** | `(unique, 0x10001314, 8)` | `(unique, 0x1000130c, 8), (const, 0x80, 8)` | Integer addition |
| 462 | `0x4da978` | **PTRSUB** | `(unique, 0x10000ee4, 8)` | `(unique, 0x10000edc, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x4da978` | **INT_ADD** | `(unique, 0x10001324, 8)` | `(unique, 0x1000131c, 8), (const, 0x80, 8)` | Integer addition |
| 464 | `0x4da978` | **PTRSUB** | `(unique, 0x10000ef4, 8)` | `(unique, 0x10000eec, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4da978` | **INT_ADD** | `(unique, 0x10001334, 8)` | `(unique, 0x1000132c, 8), (const, 0x80, 8)` | Integer addition |
| 466 | `0x4da978` | **PTRSUB** | `(unique, 0x10000f04, 8)` | `(unique, 0x10000efc, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x4da978` | **INT_ADD** | `(unique, 0x10001344, 8)` | `(unique, 0x1000133c, 8), (const, 0x80, 8)` | Integer addition |
| 468 | `0x4da978` | **PTRSUB** | `(unique, 0x10000f14, 8)` | `(unique, 0x10000f0c, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x4da978` | **INT_ADD** | `(unique, 0x10001354, 8)` | `(unique, 0x1000134c, 8), (const, 0x80, 8)` | Integer addition |
| 470 | `0x4da978` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000f1c, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x4da978` | **INT_ADD** | `(unique, 0x10001364, 8)` | `(unique, 0x1000135c, 8), (const, 0x80, 8)` | Integer addition |
| 472 | `0x4da978` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000f2c, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4da978` | **LOAD** | `(unique, 0x10000f3c, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ec4, 8)` | Load value from memory address |
| 474 | `0x4da978` | **LOAD** | `(unique, 0x10000f3d, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ed4, 8)` | Load value from memory address |
| 475 | `0x4da978` | **LOAD** | `(unique, 0x10000f3e, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ee4, 8)` | Load value from memory address |
| 476 | `0x4da978` | **LOAD** | `(unique, 0x10000f3f, 1)` | `(const, 0x1b1, 4), (unique, 0x10000ef4, 8)` | Load value from memory address |
| 477 | `0x4da978` | **LOAD** | `(unique, 0x10000f40, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f04, 8)` | Load value from memory address |
| 478 | `0x4da978` | **LOAD** | `(unique, 0x10000f41, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f14, 8)` | Load value from memory address |
| 479 | `0x4da978` | **LOAD** | `(unique, 0x10000f42, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f24, 8)` | Load value from memory address |
| 480 | `0x4da978` | **LOAD** | `(unique, 0x10000f43, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f34, 8)` | Load value from memory address |
| 481 | `0x4da978` | **CAST** | `(unique, 0x100012dc, 8)` | `(unique, 0x10000051, 8)` | Type cast without changing bit representation |
| 482 | `0x4da978` | **CAST** | `(unique, 0x100012e4, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 483 | `0x4da978` | **CAST** | `(unique, 0x100012ec, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 484 | `0x4da978` | **CAST** | `(unique, 0x10000ebc, 8)` | `(unique, 0x100012f4, 8)` | Type cast without changing bit representation |
| 485 | `0x4da978` | **CAST** | `(unique, 0x100012fc, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 486 | `0x4da978` | **CAST** | `(unique, 0x10000ecc, 8)` | `(unique, 0x10001304, 8)` | Type cast without changing bit representation |
| 487 | `0x4da978` | **CAST** | `(unique, 0x1000130c, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 488 | `0x4da978` | **CAST** | `(unique, 0x10000edc, 8)` | `(unique, 0x10001314, 8)` | Type cast without changing bit representation |
| 489 | `0x4da978` | **CAST** | `(unique, 0x1000131c, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 490 | `0x4da978` | **CAST** | `(unique, 0x10000eec, 8)` | `(unique, 0x10001324, 8)` | Type cast without changing bit representation |
| 491 | `0x4da978` | **CAST** | `(unique, 0x1000132c, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 492 | `0x4da978` | **CAST** | `(unique, 0x10000efc, 8)` | `(unique, 0x10001334, 8)` | Type cast without changing bit representation |
| 493 | `0x4da978` | **CAST** | `(unique, 0x1000133c, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 494 | `0x4da978` | **CAST** | `(unique, 0x10000f0c, 8)` | `(unique, 0x10001344, 8)` | Type cast without changing bit representation |
| 495 | `0x4da978` | **CAST** | `(unique, 0x1000134c, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 496 | `0x4da978` | **CAST** | `(unique, 0x10000f1c, 8)` | `(unique, 0x10001354, 8)` | Type cast without changing bit representation |
| 497 | `0x4da978` | **CAST** | `(unique, 0x1000135c, 8)` | `(unique, 0x100006d4, 8)` | Type cast without changing bit representation |
| 498 | `0x4da978` | **CAST** | `(unique, 0x10000f2c, 8)` | `(unique, 0x10001364, 8)` | Type cast without changing bit representation |
| 499 | `0x4da978` | **CAST** | `(unique, 0x1000136c, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 500 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db4, 8), (unique, 0x10000da4, 4)` | Store value to memory address |
| 501 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dfc, 8), (unique, 0x10000dec, 4)` | Store value to memory address |
| 502 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013b4, 8), (register, 0x5028, 8)` | Store value to memory address |
| 503 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e74, 8), (unique, 0x10000e64, 2)` | Store value to memory address |
| 504 | `0x4da97c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4da97c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4da97c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4da97c` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x4da97c` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x4da97c` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x4da97c` | **PTRADD** | `(unique, 0x100006ec, 8)` | `(unique, 0x10000174, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 513 | `0x4da97c` | **PTRADD** | `(unique, 0x10000704, 8)` | `(unique, 0x100001b4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x4da97c` | **PTRADD** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000194, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x4da97c` | **PTRADD** | `(unique, 0x10000734, 8)` | `(unique, 0x100001e4, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x4da97c` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(unique, 0x10000734, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x4da97c` | **PTRADD** | `(unique, 0x100009cc, 8)` | `(unique, 0x1000073c, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 518 | `0x4da97c` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x4da97c` | **PTRADD** | `(unique, 0x10000041, 8)` | `(unique, 0x100009d4, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 520 | `0x4da97c` | **INT_ADD** | `(unique, 0x1000137c, 8)` | `(unique, 0x10001374, 8), (const, 0x40, 8)` | Integer addition |
| 521 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000db4, 8)` | `(unique, 0x10000dac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x4da97c` | **INT_ADD** | `(unique, 0x1000138c, 8)` | `(unique, 0x10001384, 8), (const, 0x40, 8)` | Integer addition |
| 523 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000dc4, 8)` | `(unique, 0x10000dbc, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc4, 8), (unique, 0x10000da8, 4)` | Store value to memory address |
| 525 | `0x4da97c` | **INT_ADD** | `(unique, 0x1000139c, 8)` | `(unique, 0x10001394, 8), (const, 0x40, 8)` | Integer addition |
| 526 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000dfc, 8)` | `(unique, 0x10000df4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x4da97c` | **INT_ADD** | `(unique, 0x100013ac, 8)` | `(unique, 0x100013a4, 8), (const, 0x40, 8)` | Integer addition |
| 528 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000e0c, 8)` | `(unique, 0x10000e04, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0c, 8), (unique, 0x10000df0, 4)` | Store value to memory address |
| 530 | `0x4da97c` | **INT_ADD** | `(unique, 0x100013c4, 8)` | `(unique, 0x100013bc, 8), (const, 0x40, 8)` | Integer addition |
| 531 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000e74, 8)` | `(unique, 0x10000e6c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4da97c` | **INT_ADD** | `(unique, 0x100013d4, 8)` | `(unique, 0x100013cc, 8), (const, 0x40, 8)` | Integer addition |
| 533 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000e84, 8)` | `(unique, 0x10000e7c, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x4da97c` | **INT_ADD** | `(unique, 0x100013e4, 8)` | `(unique, 0x100013dc, 8), (const, 0x40, 8)` | Integer addition |
| 535 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000e94, 8)` | `(unique, 0x10000e8c, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x4da97c` | **PTRADD** | `(unique, 0x10000e9c, 8)` | `(unique, 0x10000e94, 8), (const, 0x0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x4da97c` | **INT_ADD** | `(unique, 0x100013f4, 8)` | `(unique, 0x100013ec, 8), (const, 0x40, 8)` | Integer addition |
| 538 | `0x4da97c` | **PTRSUB** | `(unique, 0x10000eac, 8)` | `(unique, 0x10000ea4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x4da97c` | **PTRADD** | `(unique, 0x10000eb4, 8)` | `(unique, 0x10000eac, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e84, 8), (unique, 0x10000e66, 2)` | Store value to memory address |
| 541 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e9c, 8), (unique, 0x10000e68, 2)` | Store value to memory address |
| 542 | `0x4da97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eb4, 8), (unique, 0x10000e6a, 2)` | Store value to memory address |
| 543 | `0x4da97c` | **CAST** | `(unique, 0x10001374, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 544 | `0x4da97c` | **CAST** | `(unique, 0x10000dac, 8)` | `(unique, 0x1000137c, 8)` | Type cast without changing bit representation |
| 545 | `0x4da97c` | **CAST** | `(unique, 0x10001384, 8)` | `(unique, 0x1000071c, 8)` | Type cast without changing bit representation |
| 546 | `0x4da97c` | **CAST** | `(unique, 0x10000dbc, 8)` | `(unique, 0x1000138c, 8)` | Type cast without changing bit representation |
| 547 | `0x4da97c` | **CAST** | `(unique, 0x10001394, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 548 | `0x4da97c` | **CAST** | `(unique, 0x10000df4, 8)` | `(unique, 0x1000139c, 8)` | Type cast without changing bit representation |
| 549 | `0x4da97c` | **CAST** | `(unique, 0x100013a4, 8)` | `(unique, 0x100006ec, 8)` | Type cast without changing bit representation |
| 550 | `0x4da97c` | **CAST** | `(unique, 0x10000e04, 8)` | `(unique, 0x100013ac, 8)` | Type cast without changing bit representation |
| 551 | `0x4da97c` | **CAST** | `(unique, 0x100013b4, 8)` | `(unique, 0x10000041, 8)` | Type cast without changing bit representation |
| 552 | `0x4da97c` | **CAST** | `(unique, 0x100013bc, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 553 | `0x4da97c` | **CAST** | `(unique, 0x10000e6c, 8)` | `(unique, 0x100013c4, 8)` | Type cast without changing bit representation |
| 554 | `0x4da97c` | **CAST** | `(unique, 0x100013cc, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 555 | `0x4da97c` | **CAST** | `(unique, 0x10000e7c, 8)` | `(unique, 0x100013d4, 8)` | Type cast without changing bit representation |
| 556 | `0x4da97c` | **CAST** | `(unique, 0x100013dc, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 557 | `0x4da97c` | **CAST** | `(unique, 0x10000e8c, 8)` | `(unique, 0x100013e4, 8)` | Type cast without changing bit representation |
| 558 | `0x4da97c` | **CAST** | `(unique, 0x100013ec, 8)` | `(unique, 0x10000704, 8)` | Type cast without changing bit representation |
| 559 | `0x4da97c` | **CAST** | `(unique, 0x10000ea4, 8)` | `(unique, 0x100013f4, 8)` | Type cast without changing bit representation |
| 560 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013fc, 8), (register, 0x5048, 8)` | Store value to memory address |
| 561 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001404, 8), (register, 0x5040, 8)` | Store value to memory address |
| 562 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f4c, 8), (unique, 0x10000f3c, 1)` | Store value to memory address |
| 563 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000148c, 8), (register, 0x5060, 8)` | Store value to memory address |
| 564 | `0x4da980` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4da980` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4da980` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4da980` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4da980` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x4da980` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x4da980` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4da980` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(const, 0x0, 8), (const, 0xa855b8, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x4da980` | **PTRADD** | `(unique, 0x1000074c, 8)` | `(unique, 0x10000204, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x4da980` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x4da980` | **PTRADD** | `(unique, 0x10000764, 8)` | `(unique, 0x10000244, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 575 | `0x4da980` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x4da980` | **PTRADD** | `(unique, 0x1000077c, 8)` | `(unique, 0x10000224, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x4da980` | **PTRSUB** | `(unique, 0x10000784, 8)` | `(unique, 0x1000077c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4da980` | **PTRADD** | `(unique, 0x10000794, 8)` | `(unique, 0x10000264, 8), (register, 0x4048, 8), (const, 0x100, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x4da980` | **PTRADD** | `(unique, 0x100009e4, 8)` | `(unique, 0x10000754, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 580 | `0x4da980` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009e4, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4da980` | **PTRADD** | `(unique, 0x100009fc, 8)` | `(unique, 0x1000076c, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x4da980` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x100009fc, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x4da980` | **PTRADD** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000784, 8), (const, 0x1, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x4da980` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0x10000a14, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4da980` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x100009ec, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x4da980` | **PTRADD** | `(unique, 0x282300, 8)` | `(unique, 0x10000a04, 8), (const, 0xe, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 587 | `0x4da980` | **PTRADD** | `(unique, 0x10000061, 8)` | `(unique, 0x10000a1c, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x4da980` | **INT_ADD** | `(unique, 0x10001414, 8)` | `(unique, 0x1000140c, 8), (const, 0x40, 8)` | Integer addition |
| 589 | `0x4da980` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x10000f44, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x4da980` | **INT_ADD** | `(unique, 0x10001424, 8)` | `(unique, 0x1000141c, 8), (const, 0x40, 8)` | Integer addition |
| 591 | `0x4da980` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x10000f54, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x4da980` | **INT_ADD** | `(unique, 0x10001434, 8)` | `(unique, 0x1000142c, 8), (const, 0x40, 8)` | Integer addition |
| 593 | `0x4da980` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000f64, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x4da980` | **INT_ADD** | `(unique, 0x10001444, 8)` | `(unique, 0x1000143c, 8), (const, 0x40, 8)` | Integer addition |
| 595 | `0x4da980` | **PTRSUB** | `(unique, 0x10000f7c, 8)` | `(unique, 0x10000f74, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x4da980` | **INT_ADD** | `(unique, 0x10001454, 8)` | `(unique, 0x1000144c, 8), (const, 0x40, 8)` | Integer addition |
| 597 | `0x4da980` | **PTRSUB** | `(unique, 0x10000f8c, 8)` | `(unique, 0x10000f84, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x4da980` | **INT_ADD** | `(unique, 0x10001464, 8)` | `(unique, 0x1000145c, 8), (const, 0x40, 8)` | Integer addition |
| 599 | `0x4da980` | **PTRSUB** | `(unique, 0x10000f9c, 8)` | `(unique, 0x10000f94, 8), (const, 0x3d, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x4da980` | **INT_ADD** | `(unique, 0x10001474, 8)` | `(unique, 0x1000146c, 8), (const, 0x40, 8)` | Integer addition |
| 601 | `0x4da980` | **PTRSUB** | `(unique, 0x10000fac, 8)` | `(unique, 0x10000fa4, 8), (const, 0x3e, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x4da980` | **INT_ADD** | `(unique, 0x10001484, 8)` | `(unique, 0x1000147c, 8), (const, 0x40, 8)` | Integer addition |
| 603 | `0x4da980` | **PTRSUB** | `(unique, 0x10000fbc, 8)` | `(unique, 0x10000fb4, 8), (const, 0x3f, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f5c, 8), (unique, 0x10000f3d, 1)` | Store value to memory address |
| 605 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6c, 8), (unique, 0x10000f3e, 1)` | Store value to memory address |
| 606 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f7c, 8), (unique, 0x10000f3f, 1)` | Store value to memory address |
| 607 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f8c, 8), (unique, 0x10000f40, 1)` | Store value to memory address |
| 608 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f9c, 8), (unique, 0x10000f41, 1)` | Store value to memory address |
| 609 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fac, 8), (unique, 0x10000f42, 1)` | Store value to memory address |
| 610 | `0x4da980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000fbc, 8), (unique, 0x10000f43, 1)` | Store value to memory address |
| 611 | `0x4da980` | **CAST** | `(unique, 0x100013fc, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 612 | `0x4da980` | **CAST** | `(unique, 0x10001404, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 613 | `0x4da980` | **CAST** | `(unique, 0x1000140c, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 614 | `0x4da980` | **CAST** | `(unique, 0x10000f44, 8)` | `(unique, 0x10001414, 8)` | Type cast without changing bit representation |
| 615 | `0x4da980` | **CAST** | `(unique, 0x1000141c, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 616 | `0x4da980` | **CAST** | `(unique, 0x10000f54, 8)` | `(unique, 0x10001424, 8)` | Type cast without changing bit representation |
| 617 | `0x4da980` | **CAST** | `(unique, 0x1000142c, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 618 | `0x4da980` | **CAST** | `(unique, 0x10000f64, 8)` | `(unique, 0x10001434, 8)` | Type cast without changing bit representation |
| 619 | `0x4da980` | **CAST** | `(unique, 0x1000143c, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 620 | `0x4da980` | **CAST** | `(unique, 0x10000f74, 8)` | `(unique, 0x10001444, 8)` | Type cast without changing bit representation |
| 621 | `0x4da980` | **CAST** | `(unique, 0x1000144c, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 622 | `0x4da980` | **CAST** | `(unique, 0x10000f84, 8)` | `(unique, 0x10001454, 8)` | Type cast without changing bit representation |
| 623 | `0x4da980` | **CAST** | `(unique, 0x1000145c, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 624 | `0x4da980` | **CAST** | `(unique, 0x10000f94, 8)` | `(unique, 0x10001464, 8)` | Type cast without changing bit representation |
| 625 | `0x4da980` | **CAST** | `(unique, 0x1000146c, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 626 | `0x4da980` | **CAST** | `(unique, 0x10000fa4, 8)` | `(unique, 0x10001474, 8)` | Type cast without changing bit representation |
| 627 | `0x4da980` | **CAST** | `(unique, 0x1000147c, 8)` | `(unique, 0x10000794, 8)` | Type cast without changing bit representation |
| 628 | `0x4da980` | **CAST** | `(unique, 0x10000fb4, 8)` | `(unique, 0x10001484, 8)` | Type cast without changing bit representation |
| 629 | `0x4da980` | **CAST** | `(unique, 0x1000148c, 8)` | `(unique, 0x282300, 8)` | Type cast without changing bit representation |
| 630 | `0x4da984` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x10001494, 4)` | Sign-extend integer to a larger bit-width |
| 631 | `0x4da984` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x34700, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x4da984` | **MULTIEQUAL** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (ram, 0xa85560, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x4da984` | **CAST** | `(unique, 0x10001494, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 634 | `0x4da988` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x4da988` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000a3c, 8), (register, 0x4050, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x4da990` | **CALL** | `` | `(ram, 0x4d9914, 8), (unique, 0x24100, 8), (register, 0x4000, 8)` | Direct function call |
| 637 | `0x4da990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 638 | `0x4da990` | **INDIRECT** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4da990` | **COPY** | `(ram, 0xa85560, 4)` | `(ram, 0xa85560, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar28 | (unique, 0x34700, 4) | ? | — | 261 | 696 | 435 |
| uVar28 | (unique, 0x34700, 4) | ? | — | 254 | 425 | 171 |
| uVar28 | (unique, 0x3b200, 4) | ? | — | 254 | 438 | 184 |
| uVar28 | (unique, 0x10000fc4, 4) | ? | — | 438 | 1266 | 828 |
| uVar28 | (unique, 0x10000fc8, 4) | ? | — | 438 | 1267 | 829 |
| uVar28 | (register, 0x4050, 4) | ? | — | 696 | 1426 | 730 |
| uVar28 | (register, 0x4050, 4) | ? | — | 696 | 697 | 1 |
| lVar27 | (register, 0x4048, 8) | ? | — | 509 | 950 | 441 |
| lVar27 | (register, 0x4048, 8) | ? | — | 185 | 509 | 324 |
| lVar27 | (register, 0x4048, 8) | ? | — | 329 | 509 | 180 |
| bVar26 | (register, 0x100, 1) | ? | — | 115 | 680 | 565 |
| bVar26 | (register, 0x108, 1) | ? | — | 213 | 708 | 495 |
| iVar25 | (unique, 0x10000e6a, 2) | ? | — | 1205 | 1218 | 13 |
| iVar32 | (unique, 0x10000fe8, 4) | ? | — | 685 | 1273 | 588 |
| iVar32 | (unique, 0x10000fec, 4) | ? | — | 685 | 1274 | 589 |
| iVar32 | (register, 0x4060, 4) | ? | — | 685 | 1272 | 587 |
| pCVar31 | (unique, 0x23700, 8) | ? | — | 546 | 960 | 414 |
| pCVar31 | (register, 0x4058, 8) | ? | — | 18 | 546 | 528 |
| pCVar31 | (register, 0x4070, 8) | ? | — | 546 | 1061 | 515 |
| uVar30 | (unique, 0x3c500, 4) | ? | — | 447 | 1267 | 820 |
| uVar30 | (unique, 0x3c500, 4) | ? | — | 224 | 447 | 223 |
| uVar30 | (unique, 0x78c00, 4) | ? | — | 156 | 452 | 296 |
| uVar30 | (register, 0x4058, 4) | ? | — | 447 | 526 | 79 |
| uVar29 | (unique, 0x23700, 8) | ? | — | 121 | 524 | 403 |
| uVar29 | (register, 0x4050, 8) | ? | — | 121 | 524 | 403 |
| uVar29 | (register, 0x4050, 8) | ? | — | 19 | 524 | 505 |
| fVar20 | (unique, 0x10000dec, 4) | ? | — | 344 | 1185 | 841 |
| UVar19 | (unique, 0x10000da8, 4) | ? | — | 1175 | 1180 | 5 |
| fVar18 | (unique, 0x10000da4, 4) | ? | — | 343 | 1174 | 831 |
| iVar17 | (unique, 0x10000d32, 2) | ? | — | 1156 | 1169 | 13 |
| iVar24 | (unique, 0x10000e68, 2) | ? | — | 1204 | 1217 | 13 |
| UVar23 | (unique, 0x10000e66, 2) | ? | — | 1203 | 1216 | 13 |
| UVar22 | (unique, 0x10000e64, 2) | ? | — | 356 | 1202 | 846 |
| fVar21 | (unique, 0x10000df0, 4) | ? | — | 1186 | 1191 | 5 |
| UVar12 | (unique, 0x10000c70, 4) | ? | — | 1126 | 1131 | 5 |
| uVar11 | (unique, 0x10000bcb, 1) | ? | — | 1097 | 1120 | 23 |
| uVar11 | (unique, 0x10000f43, 1) | ? | — | 1242 | 1265 | 23 |
| IVar10 | (unique, 0x10000bca, 1) | ? | — | 1096 | 1119 | 23 |
| IVar10 | (unique, 0x10000f42, 1) | ? | — | 1241 | 1264 | 23 |
| IVar9 | (unique, 0x10000bc9, 1) | ? | — | 1095 | 1118 | 23 |
| IVar9 | (unique, 0x10000f41, 1) | ? | — | 1240 | 1263 | 23 |
| iVar16 | (unique, 0x10000d30, 2) | ? | — | 1155 | 1168 | 13 |
| UVar15 | (unique, 0x10000d2e, 2) | ? | — | 1154 | 1167 | 13 |
| UVar14 | (unique, 0x10000d2c, 2) | ? | — | 377 | 1153 | 776 |
| fVar13 | (unique, 0x10000cb8, 4) | ? | — | 1137 | 1142 | 5 |
| IVar4 | (unique, 0x10000bc4, 1) | ? | — | 340 | 1090 | 750 |
| IVar4 | (unique, 0x10000f3c, 1) | ? | — | 379 | 1235 | 856 |
| paCVar3 | (unique, 0x100004f4, 8) | ? | — | 866 | 1298 | 432 |
| paCVar3 | (unique, 0x1000053c, 8) | ? | — | 875 | 1316 | 441 |
| paCVar3 | (unique, 0x100005b4, 8) | ? | — | 890 | 1334 | 444 |
| paCVar3 | (unique, 0x100005fc, 8) | ? | — | 899 | 1352 | 453 |
| paCVar3 | (unique, 0x10000644, 8) | ? | — | 908 | 1369 | 461 |
| paCVar3 | (unique, 0x100006d4, 8) | ? | — | 926 | 1387 | 461 |
| paCVar3 | (unique, 0x10000704, 8) | ? | — | 932 | 1405 | 473 |
| paCVar3 | (unique, 0x10000794, 8) | ? | — | 950 | 1423 | 473 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 443 | 1068 | 625 |
| pCVar2 | (unique, 0x10000fcc, 8) | ? | — | 443 | 1268 | 825 |
| pCVar2 | (unique, 0x10000fd4, 8) | ? | — | 443 | 1269 | 826 |
| paCVar1 | (unique, 0x24100, 8) | ? | — | 812 | 1360 | 548 |
| IVar8 | (unique, 0x10000bc8, 1) | ? | — | 1094 | 1117 | 23 |
| IVar8 | (unique, 0x10000f40, 1) | ? | — | 1239 | 1262 | 23 |
| iVar7 | (unique, 0x10000bc7, 1) | ? | — | 1093 | 1116 | 23 |
| iVar7 | (unique, 0x10000f3f, 1) | ? | — | 1238 | 1261 | 23 |
| iVar6 | (unique, 0x10000bc6, 1) | ? | — | 1092 | 1115 | 23 |
| iVar6 | (unique, 0x10000f3e, 1) | ? | — | 1237 | 1260 | 23 |
| IVar5 | (unique, 0x10000bc5, 1) | ? | — | 1091 | 1114 | 23 |
| IVar5 | (unique, 0x10000f3d, 1) | ? | — | 1236 | 1259 | 23 |
| uVar44 | (register, 0x5060, 8) | ? | — | 374 | 380 | 6 |
| pVeh | (register, 0x4000, 8) | ? | — | 327 | 807 | 480 |
| uVar43 | (register, 0x5048, 8) | ? | — | 361 | 367 | 6 |
| uVar43 | (register, 0x5068, 8) | ? | — | 370 | 376 | 6 |
| uVar42 | (register, 0x5044, 4) | ? | — | 1073 | 1278 | 205 |
| uVar41 | (register, 0x5040, 4) | ? | — | 1072 | 1276 | 204 |
| uVar36 | (register, 0x5000, 8) | ? | — | 335 | 341 | 6 |
| uVar36 | (register, 0x5028, 8) | ? | — | 349 | 355 | 6 |
| fVar35 | (unique, 0x10000c6c, 4) | ? | — | 364 | 1125 | 761 |
| fVar35 | (register, 0x5000, 4) | ? | — | 112 | 680 | 568 |
| fVar35 | (register, 0x5000, 4) | ? | — | 11 | 667 | 656 |
| fVar35 | (register, 0x5000, 4) | ? | — | 667 | 668 | 1 |
| fVar35 | (register, 0x5000, 4) | ? | — | 668 | 1280 | 612 |
| pCVar34 | (register, 0x4078, 8) | ? | — | 48 | 809 | 761 |
| iVar33 | (unique, 0x10000fdc, 4) | ? | — | 684 | 1270 | 586 |
| iVar33 | (unique, 0x10000fe0, 4) | ? | — | 684 | 1271 | 587 |
| iVar33 | (unique, 0x10000fe4, 4) | ? | — | 684 | 1272 | 588 |
| iVar33 | (register, 0x4060, 4) | ? | — | 145 | 1274 | 1129 |
| uVar40 | (register, 0x5024, 4) | ? | — | 1064 | 1279 | 215 |
| uVar39 | (register, 0x5020, 8) | ? | — | 347 | 353 | 6 |
| uVar39 | (register, 0x5040, 8) | ? | — | 362 | 368 | 6 |
| fVar38 | (unique, 0x10000cb4, 4) | ? | — | 365 | 1136 | 771 |
| fVar38 | (register, 0x5020, 4) | ? | — | 95 | 680 | 585 |
| uVar37 | (register, 0x5020, 4) | ? | — | 1063 | 1277 | 214 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVeh | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar28 | (unique, 0x34700, 4) | 0x4da954 | INT_EQUAL@0x4da958, MULTIEQUAL@0x4da984 |
| uVar28 | (unique, 0x3b200, 4) | 0x4da94c | INT_ADD@0x4da954, MULTIEQUAL@0x4da954 |
| uVar28 | (register, 0x4050, 4) | 0x4da984 | CAST@0x4da984 |
| lVar27 | (register, 0x4048, 8) | 0x4da920 | PTRADD@0x4da92c, PTRADD@0x4da930, PTRADD@0x4da934, PTRADD@0x4da938, PTRADD@0x4da960, PT... |
| iVar32 | (register, 0x4060, 4) | 0x4da894 | COPY@0x4da8a0, COPY@0x4da8d4 |
| pCVar31 | (register, 0x4070, 8) | 0x4da894 | PTRSUB@0x4da894, PTRSUB@0x4da8a8, PTRSUB@0x4da8a8, PTRADD@0x4da8e0 |
| uVar30 | (unique, 0x3c500, 4) | 0x4da944 | COPY@0x4da94c |
| uVar29 | (register, 0x4050, 8) | 0x4da894 | SUBPIECE@0x4da8d4, INT_ADD@0x4da8d8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4da8b4 | PTRSUB@0x4da8b8, PTRSUB@0x4da8b8 |
| fVar35 | (register, 0x5000, 4) | 0x4da894 | FLOAT_LESSEQUAL@0x4da8cc, CALLOTHER@0x4da8d0, MULTIEQUAL@0x4da8d8 |
| fVar35 | (register, 0x5000, 4) | 0x4da8d8 | MULTIEQUAL@0x4da894 |
| iVar33 | (register, 0x4060, 4) | 0x4da8d8 | COPY@0x4da8e4, INT_SLESS@0x4da8e8, INT_SEXT@0x4da8f0 |

### SSA Def-Use Graph

Nodes: 91 | Edges: 277

## Decompiler AST

Nodes: 1303 | Edges: 1302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4da860 | — |
| block_1 | BlockNode | B1 | 0x4da874 | — |
| block_2 | BlockNode | B2 | 0x4da894 | — |
| block_3 | BlockNode | B3 | 0x4da8a4 | — |
| block_4 | BlockNode | B4 | 0x4da8b4 | — |
| block_5 | BlockNode | B5 | 0x4da8b4 | — |
| block_6 | BlockNode | B6 | 0x4da8d4 | — |
| block_7 | BlockNode | B7 | 0x4da8d8 | — |
| block_8 | BlockNode | B8 | 0x4da8e8 | — |
| block_9 | BlockNode | B9 | 0x4da8ec | — |
| block_10 | BlockNode | B10 | 0x4da91c | — |
| block_11 | BlockNode | B11 | 0x4da904 | — |
| block_12 | BlockNode | B12 | 0x4da920 | — |
| block_13 | BlockNode | B13 | 0x4da944 | — |
| block_14 | BlockNode | B14 | 0x4da944 | — |
| block_15 | BlockNode | B15 | 0x4da94c | — |
| block_16 | BlockNode | B16 | 0x4da94c | — |
| block_17 | BlockNode | B17 | 0x4da954 | — |
| block_18 | BlockNode | B18 | 0x4da954 | — |
| block_19 | BlockNode | B19 | 0x4da960 | — |
| block_20 | BlockNode | B20 | 0x4da984 | — |
| block_21 | BlockNode | B21 | 0x4da918 | — |
| stmt_0 | StmtNode | assignment | 0x4da868 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xa85560, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4da870 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xa85560, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x4da870 | 2 |
| expr_5 | ExprNode | None (ram, 0x4da918, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4da878 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (const, 0x47c34ff3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4da880 | 4 |
| expr_9 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4da884 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4da888 | 6 |
| expr_13 | ExprNode | (unique, 0x10000304, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4da888 | 7 |
| expr_15 | ExprNode | (unique, 0x100007b4, 8) (unique, 0x10000304, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4da888 | 8 |
| expr_17 | ExprNode | (unique, 0x10000a4c, 8) (unique, 0x100007b4, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4da888 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a4c, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4da88c | 10 |
| expr_21 | ExprNode | (register, 0x4060, 4) (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4da890 | 11 |
| expr_23 | ExprNode | (unique, 0x10000fe8, 4) (register, 0x4060, 4) | — | — |
| stmt_24 | StmtNode | load | 0x4da894 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4da894 | 13 |
| expr_27 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4da894 | 14 |
| expr_29 | ExprNode | (register, 0x4070, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4da894 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4da894 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 4) (unique, 0x10000fe8, 4), (unique, 0x10000fec, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4da894 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4070, 8), (const, 0x50, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4da898 | 18 |
| expr_37 | ExprNode | (unique, 0x78c00, 4) (register, 0x4078, 4), (const, 0x21, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4da898 | 19 |
| expr_39 | ExprNode | (register, 0x4078, 4) (unique, 0x4a100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4da8a0 | 20 |
| expr_41 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x3, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4da8a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x4da8d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4da8a0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000fdc, 4) (register, 0x4060, 4) | — | — |
| stmt_46 | StmtNode | load | 0x4da8a4 | 23 |
| expr_47 | ExprNode | (register, 0x4078, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4da8a4 | 24 |
| expr_49 | ExprNode | (unique, 0x1000031c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4da8a4 | 25 |
| expr_51 | ExprNode | (unique, 0x100007cc, 8) (unique, 0x1000031c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4da8a4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000a5c, 8) (unique, 0x100007cc, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4da8a4 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a5c, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4da8a8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000b04, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4da8a8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000b0c, 8) (register, 0x4070, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4da8a8 | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000b04, 8) | — | — |
| stmt_62 | StmtNode | load | 0x4da8a8 | 31 |
| expr_63 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000b0c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4da8ac | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4078, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4da8b0 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4078, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x4da8b4 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4da8b4 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fcc, 8), (unique, 0x10000fd4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4da8b4 | 36 |
| expr_73 | ExprNode | (unique, 0x10000fcc, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4da8b4 | 37 |
| expr_75 | ExprNode | (unique, 0x10000fd4, 8) (unique, 0x10000ff0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4da8b4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000ff0, 8) (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4da8b8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000b14, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4da8b8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000b1c, 8) (unique, 0x10000b14, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4da8b8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000b24, 8) (unique, 0x10000b1c, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4da8b8 | 42 |
| expr_85 | ExprNode | (unique, 0x10000b2c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x4da8b8 | 43 |
| expr_87 | ExprNode | (unique, 0x10000b34, 8) (unique, 0x10000b2c, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4da8b8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000b3c, 8) (unique, 0x10000b34, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x4da8b8 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000b24, 8) | — | — |
| stmt_92 | StmtNode | load | 0x4da8b8 | 46 |
| expr_93 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x10000b3c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4da8bc | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (unique, 0x10000ff8, 4), (unique, 0x10000ffc, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4da8bc | 48 |
| expr_97 | ExprNode | (register, 0x5024, 4) (unique, 0x10001000, 4), (unique, 0x10001004, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4da8bc | 49 |
| expr_99 | ExprNode | (unique, 0x10000ff8, 4) (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4da8bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000ffc, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4da8bc | 51 |
| expr_103 | ExprNode | (unique, 0x10001000, 4) (register, 0x5044, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4da8bc | 52 |
| expr_105 | ExprNode | (unique, 0x10001004, 4) (register, 0x5024, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4da8c0 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4da8c0 | 54 |
| expr_109 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4da8c4 | 55 |
| expr_111 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4da8c8 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4da8cc | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | call | 0x4da8d0 | 58 |
| expr_117 | ExprNode | (unique, 0x10001008, 4) (const, 0xa9, 4), (register, 0x5020, 4), (register, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x4da8d0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (unique, 0x10001008, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x4da8d4 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x4da8d4 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4da8d4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000fe0, 4) (register, 0x4050, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4da8d4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000fe4, 4) (register, 0x4060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4da8d8 | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4da8d8 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x4da8d8 | 66 |
| expr_133 | ExprNode | (register, 0x4060, 4) (unique, 0x10000fdc, 4), (unique, 0x10000fe0, 4), (uniq... | — | — |
| stmt_134 | StmtNode | assignment | 0x4da8dc | 67 |
| expr_135 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x4da8e0 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x4070, 8), (const, 0x1, 8), (const, 0xf4, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x4da8e4 | 69 |
| expr_139 | ExprNode | None (ram, 0x4da894, 1), (register, 0x105, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x4da8e4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000fec, 4) (register, 0x4060, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4da8e8 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (register, 0x4060, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x4da8e8 | 72 |
| expr_145 | ExprNode | None (ram, 0x4da918, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x4da8f0 | 73 |
| expr_147 | ExprNode | (unique, 0x6db00, 8) (register, 0x4060, 4) | — | — |
| stmt_148 | StmtNode | load | 0x4da8f4 | 74 |
| expr_149 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x4da8f4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x4da8f4 | 76 |
| expr_153 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_154 | StmtNode | assignment | 0x4da8f4 | 77 |
| expr_155 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046c, 8), (const, 0x50, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4da8f8 | 78 |
| expr_157 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x11, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4da8f8 | 79 |
| expr_159 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x4da900 | 80 |
| expr_161 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x1d, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x4da900 | 81 |
| expr_163 | ExprNode | None (ram, 0x4da91c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x4da908 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (unique, 0x7bb00, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x4da908 | 83 |
| expr_167 | ExprNode | (unique, 0x7bb00, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4da910 | 84 |
| expr_169 | ExprNode | (unique, 0xda00, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4da910 | 85 |
| expr_171 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c4, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_172 | StmtNode | load | 0x4da910 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000100c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4da910 | 87 |
| expr_175 | ExprNode | (unique, 0x100000c4, 8) (const, 0x0, 8), (const, 0x840990, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4da910 | 88 |
| expr_177 | ExprNode | (unique, 0x1000100c, 8) (unique, 0xe300, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x4da914 | 89 |
| expr_179 | ExprNode | None (ram, 0x4da920, 1) | — | — |
| stmt_180 | StmtNode | return | 0x4da918 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x4da918 | 91 |
| expr_183 | ExprNode | (ram, 0xa85560, 4) (ram, 0xa85560, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4da91c | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x4da920 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4da92c | 94 |
| expr_189 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4da92c | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000dc, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_192 | StmtNode | load | 0x4da930 | 96 |
| expr_193 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4da930 | 97 |
| expr_195 | ExprNode | (unique, 0x100001c4, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4da930 | 98 |
| expr_197 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100001c4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_198 | StmtNode | assignment | 0x4da930 | 99 |
| expr_199 | ExprNode | (unique, 0x10000484, 8) (unique, 0x1000047c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4da930 | 100 |
| expr_201 | ExprNode | (unique, 0x100007ec, 8) (unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_202 | StmtNode | assignment | 0x4da930 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100007ec, 8), (const, 0x12, 8) | — | — |
| stmt_204 | StmtNode | load | 0x4da934 | 102 |
| expr_205 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4da934 | 103 |
| expr_207 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4da934 | 104 |
| expr_209 | ExprNode | (unique, 0x10000494, 8) (unique, 0x10000104, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_210 | StmtNode | assignment | 0x4da934 | 105 |
| expr_211 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x4da934 | 106 |
| expr_213 | ExprNode | (unique, 0xbe00, 8) (unique, 0x1000049c, 8), (const, 0x12, 8) | — | — |
| stmt_214 | StmtNode | load | 0x4da938 | 107 |
| expr_215 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x4da938 | 108 |
| expr_217 | ExprNode | (unique, 0x100002a4, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x4da938 | 109 |
| expr_219 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100002a4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_220 | StmtNode | assignment | 0x4da938 | 110 |
| expr_221 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4da938 | 111 |
| expr_223 | ExprNode | (unique, 0x10000804, 8) (unique, 0x100004b4, 8), (const, 0x2, 8), (const, 0x4... | — | — |
| stmt_224 | StmtNode | assignment | 0x4da938 | 112 |
| expr_225 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000804, 8), (const, 0x12, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4da93c | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x4da944 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x4da944 | 115 |
| expr_231 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4da944 | 116 |
| expr_233 | ExprNode | (unique, 0x3c500, 4) (register, 0x4058, 4), (unique, 0x3c500, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4da944 | 117 |
| expr_235 | ExprNode | (register, 0x4058, 4) (const, 0x2, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4da944 | 118 |
| expr_237 | ExprNode | (unique, 0x100000c0, 1) (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x4da948 | 119 |
| expr_239 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_240 | StmtNode | branch | 0x4da94c | 120 |
| expr_241 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x4da94c | 121 |
| expr_243 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000fc4, 4), (unique, 0x10000fc8, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4da94c | 122 |
| expr_245 | ExprNode | (register, 0x4050, 4) (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4da94c | 123 |
| expr_247 | ExprNode | (unique, 0x10000fc4, 4) (register, 0x4050, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4da94c | 124 |
| expr_249 | ExprNode | (unique, 0x10000fc8, 4) (unique, 0x3c500, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4da950 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x4da954 | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4da954 | 127 |
| expr_255 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4da954 | 128 |
| expr_257 | ExprNode | (unique, 0x34700, 4) (unique, 0x3b200, 4), (unique, 0x34700, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4da958 | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x34700, 4), (const, 0x3, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x4da95c | 130 |
| expr_261 | ExprNode | None (ram, 0x4da984, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x4da960 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x100010a4, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4da960 | 132 |
| expr_265 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10001014, 8) | — | — |
| stmt_266 | StmtNode | load | 0x4da960 | 133 |
| expr_267 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x1000101c, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4da960 | 134 |
| expr_269 | ExprNode | (unique, 0x100001f4, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4da960 | 135 |
| expr_271 | ExprNode | (unique, 0x10000214, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4da960 | 136 |
| expr_273 | ExprNode | (unique, 0x10000234, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x4da960 | 137 |
| expr_275 | ExprNode | (unique, 0x10000254, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x4da960 | 138 |
| expr_277 | ExprNode | (unique, 0x100004c4, 8) (unique, 0x100001f4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_278 | StmtNode | assignment | 0x4da960 | 139 |
| expr_279 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x100004c4, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x4da960 | 140 |
| expr_281 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x10000234, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_282 | StmtNode | assignment | 0x4da960 | 141 |
| expr_283 | ExprNode | (unique, 0x100004e4, 8) (unique, 0x100004dc, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4da960 | 142 |
| expr_285 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x10000254, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_286 | StmtNode | assignment | 0x4da960 | 143 |
| expr_287 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x10000214, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_288 | StmtNode | assignment | 0x4da960 | 144 |
| expr_289 | ExprNode | (unique, 0x10000514, 8) (unique, 0x1000050c, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x4da960 | 145 |
| expr_291 | ExprNode | (unique, 0x10000814, 8) (unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_292 | StmtNode | assignment | 0x4da960 | 146 |
| expr_293 | ExprNode | (unique, 0x1000081c, 8) (unique, 0x10000814, 8), (const, 0x14, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4da960 | 147 |
| expr_295 | ExprNode | (unique, 0x1000082c, 8) (unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_296 | StmtNode | assignment | 0x4da960 | 148 |
| expr_297 | ExprNode | (unique, 0x10000834, 8) (unique, 0x1000082c, 8), (const, 0x14, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4da960 | 149 |
| expr_299 | ExprNode | (unique, 0x10000854, 8) (unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_300 | StmtNode | assignment | 0x4da960 | 150 |
| expr_301 | ExprNode | (unique, 0x1000085c, 8) (unique, 0x10000854, 8), (const, 0x14, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x4da960 | 151 |
| expr_303 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000081c, 8), (const, 0x6, 8), (const, 0x2, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4da960 | 152 |
| expr_305 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x10000834, 8), (const, 0xe, 8), (const, 0x2, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4da960 | 153 |
| expr_307 | ExprNode | (unique, 0x10000029, 8) (unique, 0x1000085c, 8), (const, 0xa, 8), (const, 0x2... | — | — |
| stmt_308 | StmtNode | assignment | 0x4da960 | 154 |
| expr_309 | ExprNode | (unique, 0x1000102c, 8) (unique, 0x10001024, 8), (const, 0x40, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4da960 | 155 |
| expr_311 | ExprNode | (unique, 0x10000b4c, 8) (unique, 0x10000b44, 8), (const, 0x38, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x4da960 | 156 |
| expr_313 | ExprNode | (unique, 0x1000103c, 8) (unique, 0x10001034, 8), (const, 0x40, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4da960 | 157 |
| expr_315 | ExprNode | (unique, 0x10000b5c, 8) (unique, 0x10000b54, 8), (const, 0x39, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4da960 | 158 |
| expr_317 | ExprNode | (unique, 0x1000104c, 8) (unique, 0x10001044, 8), (const, 0x40, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x4da960 | 159 |
| expr_319 | ExprNode | (unique, 0x10000b6c, 8) (unique, 0x10000b64, 8), (const, 0x3a, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4da960 | 160 |
| expr_321 | ExprNode | (unique, 0x1000105c, 8) (unique, 0x10001054, 8), (const, 0x40, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x4da960 | 161 |
| expr_323 | ExprNode | (unique, 0x10000b7c, 8) (unique, 0x10000b74, 8), (const, 0x3b, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4da960 | 162 |
| expr_325 | ExprNode | (unique, 0x1000106c, 8) (unique, 0x10001064, 8), (const, 0x40, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4da960 | 163 |
| expr_327 | ExprNode | (unique, 0x10000b8c, 8) (unique, 0x10000b84, 8), (const, 0x3c, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4da960 | 164 |
| expr_329 | ExprNode | (unique, 0x1000107c, 8) (unique, 0x10001074, 8), (const, 0x40, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x4da960 | 165 |
| expr_331 | ExprNode | (unique, 0x10000b9c, 8) (unique, 0x10000b94, 8), (const, 0x3d, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x4da960 | 166 |
| expr_333 | ExprNode | (unique, 0x1000108c, 8) (unique, 0x10001084, 8), (const, 0x40, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x4da960 | 167 |
| expr_335 | ExprNode | (unique, 0x10000bac, 8) (unique, 0x10000ba4, 8), (const, 0x3e, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4da960 | 168 |
| expr_337 | ExprNode | (unique, 0x1000109c, 8) (unique, 0x10001094, 8), (const, 0x40, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4da960 | 169 |
| expr_339 | ExprNode | (unique, 0x10000bbc, 8) (unique, 0x10000bb4, 8), (const, 0x3f, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4da960 | 170 |
| expr_341 | ExprNode | (unique, 0x10000bc4, 1) (const, 0x1b1, 4), (unique, 0x10000b4c, 8) | — | — |
| stmt_342 | StmtNode | load | 0x4da960 | 171 |
| expr_343 | ExprNode | (unique, 0x10000bc5, 1) (const, 0x1b1, 4), (unique, 0x10000b5c, 8) | — | — |
| stmt_344 | StmtNode | load | 0x4da960 | 172 |
| expr_345 | ExprNode | (unique, 0x10000bc6, 1) (const, 0x1b1, 4), (unique, 0x10000b6c, 8) | — | — |
| stmt_346 | StmtNode | load | 0x4da960 | 173 |
| expr_347 | ExprNode | (unique, 0x10000bc7, 1) (const, 0x1b1, 4), (unique, 0x10000b7c, 8) | — | — |
| stmt_348 | StmtNode | load | 0x4da960 | 174 |
| expr_349 | ExprNode | (unique, 0x10000bc8, 1) (const, 0x1b1, 4), (unique, 0x10000b8c, 8) | — | — |
| stmt_350 | StmtNode | load | 0x4da960 | 175 |
| expr_351 | ExprNode | (unique, 0x10000bc9, 1) (const, 0x1b1, 4), (unique, 0x10000b9c, 8) | — | — |
| stmt_352 | StmtNode | load | 0x4da960 | 176 |
| expr_353 | ExprNode | (unique, 0x10000bca, 1) (const, 0x1b1, 4), (unique, 0x10000bac, 8) | — | — |
| stmt_354 | StmtNode | load | 0x4da960 | 177 |
| expr_355 | ExprNode | (unique, 0x10000bcb, 1) (const, 0x1b1, 4), (unique, 0x10000bbc, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4da960 | 178 |
| expr_357 | ExprNode | (unique, 0x10001014, 8) (unique, 0x10000029, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x4da960 | 179 |
| expr_359 | ExprNode | (unique, 0x1000101c, 8) (unique, 0xef00, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x4da960 | 180 |
| expr_361 | ExprNode | (unique, 0x10001024, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4da960 | 181 |
| expr_363 | ExprNode | (unique, 0x10000b44, 8) (unique, 0x1000102c, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4da960 | 182 |
| expr_365 | ExprNode | (unique, 0x10001034, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4da960 | 183 |
| expr_367 | ExprNode | (unique, 0x10000b54, 8) (unique, 0x1000103c, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x4da960 | 184 |
| expr_369 | ExprNode | (unique, 0x10001044, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4da960 | 185 |
| expr_371 | ExprNode | (unique, 0x10000b64, 8) (unique, 0x1000104c, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4da960 | 186 |
| expr_373 | ExprNode | (unique, 0x10001054, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x4da960 | 187 |
| expr_375 | ExprNode | (unique, 0x10000b74, 8) (unique, 0x1000105c, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4da960 | 188 |
| expr_377 | ExprNode | (unique, 0x10001064, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4da960 | 189 |
| expr_379 | ExprNode | (unique, 0x10000b84, 8) (unique, 0x1000106c, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x4da960 | 190 |
| expr_381 | ExprNode | (unique, 0x10001074, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4da960 | 191 |
| expr_383 | ExprNode | (unique, 0x10000b94, 8) (unique, 0x1000107c, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4da960 | 192 |
| expr_385 | ExprNode | (unique, 0x10001084, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x4da960 | 193 |
| expr_387 | ExprNode | (unique, 0x10000ba4, 8) (unique, 0x1000108c, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4da960 | 194 |
| expr_389 | ExprNode | (unique, 0x10001094, 8) (unique, 0x100004f4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4da960 | 195 |
| expr_391 | ExprNode | (unique, 0x10000bb4, 8) (unique, 0x1000109c, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4da960 | 196 |
| expr_393 | ExprNode | (unique, 0x100010a4, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_394 | StmtNode | load | 0x4da964 | 197 |
| expr_395 | ExprNode | (register, 0x5068, 8) (const, 0x1b1, 4), (unique, 0x100010ec, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x4da964 | 198 |
| expr_397 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x4da964 | 199 |
| expr_399 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4da964 | 200 |
| expr_401 | ExprNode | (unique, 0x100001a4, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x4da964 | 201 |
| expr_403 | ExprNode | (unique, 0x100001d4, 8) (const, 0x0, 8), (const, 0xa855b8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4da964 | 202 |
| expr_405 | ExprNode | (unique, 0x10000524, 8) (unique, 0x10000164, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x4da964 | 203 |
| expr_407 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x100001a4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_408 | StmtNode | assignment | 0x4da964 | 204 |
| expr_409 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000184, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_410 | StmtNode | assignment | 0x4da964 | 205 |
| expr_411 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x100001d4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_412 | StmtNode | assignment | 0x4da964 | 206 |
| expr_413 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000056c, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4da964 | 207 |
| expr_415 | ExprNode | (unique, 0x10000894, 8) (unique, 0x10000574, 8), (const, 0x1, 8), (const, 0x4... | — | — |
| stmt_416 | StmtNode | assignment | 0x4da964 | 208 |
| expr_417 | ExprNode | (unique, 0x1000089c, 8) (unique, 0x10000894, 8), (const, 0x14, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4da964 | 209 |
| expr_419 | ExprNode | (unique, 0x10000069, 8) (unique, 0x1000089c, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_420 | StmtNode | assignment | 0x4da964 | 210 |
| expr_421 | ExprNode | (unique, 0x100010b4, 8) (unique, 0x100010ac, 8), (const, 0x40, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x4da964 | 211 |
| expr_423 | ExprNode | (unique, 0x10000c54, 8) (unique, 0x10000c4c, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x4da964 | 212 |
| expr_425 | ExprNode | (unique, 0x100010c4, 8) (unique, 0x100010bc, 8), (const, 0x40, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4da964 | 213 |
| expr_427 | ExprNode | (unique, 0x10000c64, 8) (unique, 0x10000c5c, 8), (const, 0xc, 8) | — | — |
| stmt_428 | StmtNode | load | 0x4da964 | 214 |
| expr_429 | ExprNode | (unique, 0x10000c6c, 4) (const, 0x1b1, 4), (unique, 0x10000c54, 8) | — | — |
| stmt_430 | StmtNode | load | 0x4da964 | 215 |
| expr_431 | ExprNode | (unique, 0x10000c70, 4) (const, 0x1b1, 4), (unique, 0x10000c64, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4da964 | 216 |
| expr_433 | ExprNode | (unique, 0x100010d4, 8) (unique, 0x100010cc, 8), (const, 0x40, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4da964 | 217 |
| expr_435 | ExprNode | (unique, 0x10000c9c, 8) (unique, 0x10000c94, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x4da964 | 218 |
| expr_437 | ExprNode | (unique, 0x100010e4, 8) (unique, 0x100010dc, 8), (const, 0x40, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4da964 | 219 |
| expr_439 | ExprNode | (unique, 0x10000cac, 8) (unique, 0x10000ca4, 8), (const, 0x4, 8) | — | — |
| stmt_440 | StmtNode | load | 0x4da964 | 220 |
| expr_441 | ExprNode | (unique, 0x10000cb4, 4) (const, 0x1b1, 4), (unique, 0x10000c9c, 8) | — | — |
| stmt_442 | StmtNode | load | 0x4da964 | 221 |
| expr_443 | ExprNode | (unique, 0x10000cb8, 4) (const, 0x1b1, 4), (unique, 0x10000cac, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x4da964 | 222 |
| expr_445 | ExprNode | (unique, 0x100010fc, 8) (unique, 0x100010f4, 8), (const, 0x40, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x4da964 | 223 |
| expr_447 | ExprNode | (unique, 0x10000ce4, 8) (unique, 0x10000cdc, 8), (const, 0x10, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4da964 | 224 |
| expr_449 | ExprNode | (unique, 0x1000110c, 8) (unique, 0x10001104, 8), (const, 0x40, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4da964 | 225 |
| expr_451 | ExprNode | (unique, 0x10000cf4, 8) (unique, 0x10000cec, 8), (const, 0x12, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4da964 | 226 |
| expr_453 | ExprNode | (unique, 0x1000111c, 8) (unique, 0x10001114, 8), (const, 0x40, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4da964 | 227 |
| expr_455 | ExprNode | (unique, 0x10000d04, 8) (unique, 0x10000cfc, 8), (const, 0x14, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x4da964 | 228 |
| expr_457 | ExprNode | (unique, 0x10000d0c, 8) (unique, 0x10000d04, 8), (const, 0x0, 8), (const, 0x2... | — | — |
| stmt_458 | StmtNode | assignment | 0x4da964 | 229 |
| expr_459 | ExprNode | (unique, 0x1000112c, 8) (unique, 0x10001124, 8), (const, 0x40, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x4da964 | 230 |
| expr_461 | ExprNode | (unique, 0x10000d1c, 8) (unique, 0x10000d14, 8), (const, 0x14, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4da964 | 231 |
| expr_463 | ExprNode | (unique, 0x10000d24, 8) (unique, 0x10000d1c, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_464 | StmtNode | load | 0x4da964 | 232 |
| expr_465 | ExprNode | (unique, 0x10000d2c, 2) (const, 0x1b1, 4), (unique, 0x10000ce4, 8) | — | — |
| stmt_466 | StmtNode | load | 0x4da964 | 233 |
| expr_467 | ExprNode | (unique, 0x10000d2e, 2) (const, 0x1b1, 4), (unique, 0x10000cf4, 8) | — | — |
| stmt_468 | StmtNode | load | 0x4da964 | 234 |
| expr_469 | ExprNode | (unique, 0x10000d30, 2) (const, 0x1b1, 4), (unique, 0x10000d0c, 8) | — | — |
| stmt_470 | StmtNode | load | 0x4da964 | 235 |
| expr_471 | ExprNode | (unique, 0x10000d32, 2) (const, 0x1b1, 4), (unique, 0x10000d24, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x4da964 | 236 |
| expr_473 | ExprNode | (unique, 0x100010ac, 8) (unique, 0x10000554, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x4da964 | 237 |
| expr_475 | ExprNode | (unique, 0x10000c4c, 8) (unique, 0x100010b4, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x4da964 | 238 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4da868 | (register, 0x4048, 8) = int_zext((ram, 0xa85560, 4)) | (register, 0x4048, 8) | (ram, 0xa85560, 4) | inferred |
| 1 | 0x4da870 | (unique, 0x31500, 1) = int_notequal((ram, 0xa85560, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa85560, 4), (const, 0x0, 4) | inferred |
| 2 | 0x4da870 | if ((unique, 0x31500, 1)) goto (ram, 0x4da918, 1) |  | (ram, 0x4da918, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x4da878 | (register, 0x5000, 4) = copy((const, 0x47c34ff3, 4)) | (register, 0x5000, 4) | (const, 0x47c34ff3, 4) | inferred |
| 4 | 0x4da880 | (register, 0x4058, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (register, 0x4058, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 5 | 0x4da884 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x4da888 | (unique, 0x10000304, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4da888 | (unique, 0x100007b4, 8) = ptrsub((unique, 0x10000304, 8), (const, 0x0, 8)) | (unique, 0x100007b4, 8) | (unique, 0x10000304, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4da888 | (unique, 0x10000a4c, 8) = ptrsub((unique, 0x100007b4, 8), (const, 0x0, 8)) | (unique, 0x10000a4c, 8) | (unique, 0x100007b4, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4da888 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a4c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a4c, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4da88c | (register, 0x4060, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4060, 4) | (const, 0xffffffff, 4) | inferred |
| 11 | 0x4da890 | (unique, 0x10000fe8, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000fe8, 4) | (register, 0x4060, 4) | inferred |
| 12 | 0x4da894 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x4da894 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4da894 | (register, 0x4070, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4070, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x4da894 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 16 | 0x4da894 | (register, 0x4060, 4) = phi((unique, 0x10000fe8, 4), (unique, 0x10000fec, 4)) | (register, 0x4060, 4) | (unique, 0x10000fe8, 4), (unique, 0x10000fec, 4) | inferred |
| 17 | 0x4da894 | (unique, 0xbc00, 8) = ptrsub((register, 0x4070, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (register, 0x4070, 8), (const, 0x50, 8) | inferred |
| 18 | 0x4da898 | (unique, 0x78c00, 4) = (register, 0x4078, 4) - (const, 0x21, 4) | (unique, 0x78c00, 4) | (register, 0x4078, 4), (const, 0x21, 4) | exact |
| 19 | 0x4da898 | (register, 0x4078, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4078, 4) | (unique, 0x4a100, 1) | inferred |
| 20 | 0x4da8a0 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3, 4) | inferred |
| 21 | 0x4da8a0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4da8d8, 1) |  | (ram, 0x4da8d8, 1), (unique, 0x1d00, 1) | inferred |
| 22 | 0x4da8a0 | (unique, 0x10000fdc, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000fdc, 4) | (register, 0x4060, 4) | inferred |
| 23 | 0x4da8a4 | (register, 0x4078, 8) = *((const, 0x1b1, 4)) | (register, 0x4078, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x4da8a4 | (unique, 0x1000031c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4da8a4 | (unique, 0x100007cc, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x0, 8)) | (unique, 0x100007cc, 8) | (unique, 0x1000031c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4da8a4 | (unique, 0x10000a5c, 8) = ptrsub((unique, 0x100007cc, 8), (const, 0x0, 8)) | (unique, 0x10000a5c, 8) | (unique, 0x100007cc, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4da8a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a5c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a5c, 8), (const, 0x18, 8) | inferred |
| 28 | 0x4da8a8 | (unique, 0x10000b04, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000b04, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4da8a8 | (unique, 0x10000b0c, 8) = ptrsub((register, 0x4070, 8), (const, 0x4, 8)) | (unique, 0x10000b0c, 8) | (register, 0x4070, 8), (const, 0x4, 8) | inferred |
| 30 | 0x4da8a8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000b04, 8) | exact |
| 31 | 0x4da8a8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000b0c, 8) | exact |
| 32 | 0x4da8ac | (unique, 0x23700, 8) = ptrsub((register, 0x4078, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4078, 8), (const, 0x30, 8) | inferred |
| 33 | 0x4da8b0 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4da8b4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4da8b4 | (unique, 0x3b500, 8) = phi((unique, 0x10000fcc, 8), (unique, 0x10000fd4, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fcc, 8), (unique, 0x10000fd4, 8) | inferred |
| 36 | 0x4da8b4 | (unique, 0x10000fcc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fcc, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x4da8b4 | (unique, 0x10000fd4, 8) = copy((unique, 0x10000ff0, 8)) | (unique, 0x10000fd4, 8) | (unique, 0x10000ff0, 8) | inferred |
| 38 | 0x4da8b4 | (unique, 0x10000ff0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x23700, 8) | inferred |
| 39 | 0x4da8b8 | (unique, 0x10000b14, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b14, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4da8b8 | (unique, 0x10000b1c, 8) = ptrsub((unique, 0x10000b14, 8), (const, 0x0, 8)) | (unique, 0x10000b1c, 8) | (unique, 0x10000b14, 8), (const, 0x0, 8) | inferred |
| 41 | 0x4da8b8 | (unique, 0x10000b24, 8) = ptrsub((unique, 0x10000b1c, 8), (const, 0x0, 8)) | (unique, 0x10000b24, 8) | (unique, 0x10000b1c, 8), (const, 0x0, 8) | inferred |
| 42 | 0x4da8b8 | (unique, 0x10000b2c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x4da8b8 | (unique, 0x10000b34, 8) = ptrsub((unique, 0x10000b2c, 8), (const, 0x0, 8)) | (unique, 0x10000b34, 8) | (unique, 0x10000b2c, 8), (const, 0x0, 8) | inferred |
| 44 | 0x4da8b8 | (unique, 0x10000b3c, 8) = ptrsub((unique, 0x10000b34, 8), (const, 0x4, 8)) | (unique, 0x10000b3c, 8) | (unique, 0x10000b34, 8), (const, 0x4, 8) | inferred |
| 45 | 0x4da8b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000b24, 8) | exact |
| 46 | 0x4da8b8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x10000b3c, 8) | exact |
| 47 | 0x4da8bc | (register, 0x5020, 4) = float_sub((unique, 0x10000ff8, 4), (unique, 0x10000ffc, 4)) | (register, 0x5020, 4) | (unique, 0x10000ff8, 4), (unique, 0x10000ffc, 4) | inferred |
| 48 | 0x4da8bc | (register, 0x5024, 4) = float_sub((unique, 0x10001000, 4), (unique, 0x10001004, 4)) | (register, 0x5024, 4) | (unique, 0x10001000, 4), (unique, 0x10001004, 4) | inferred |
| 49 | 0x4da8bc | (unique, 0x10000ff8, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000ff8, 4) | (register, 0x5040, 4) | inferred |
| 50 | 0x4da8bc | (unique, 0x10000ffc, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000ffc, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x4da8bc | (unique, 0x10001000, 4) = cast((register, 0x5044, 4)) | (unique, 0x10001000, 4) | (register, 0x5044, 4) | inferred |
| 52 | 0x4da8bc | (unique, 0x10001004, 4) = cast((register, 0x5024, 4)) | (unique, 0x10001004, 4) | (register, 0x5024, 4) | inferred |
| 53 | 0x4da8c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 54 | 0x4da8c0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 55 | 0x4da8c4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 56 | 0x4da8c8 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 57 | 0x4da8cc | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x4da8d0 | (unique, 0x10001008, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x10001008, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 59 | 0x4da8d0 | (register, 0x5000, 4) = cast((unique, 0x10001008, 4)) | (register, 0x5000, 4) | (unique, 0x10001008, 4) | inferred |
| 60 | 0x4da8d4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 61 | 0x4da8d4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 62 | 0x4da8d4 | (unique, 0x10000fe0, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000fe0, 4) | (register, 0x4050, 4) | inferred |
| 63 | 0x4da8d4 | (unique, 0x10000fe4, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000fe4, 4) | (register, 0x4060, 4) | inferred |
| 64 | 0x4da8d8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 65 | 0x4da8d8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 66 | 0x4da8d8 | (register, 0x4060, 4) = phi((unique, 0x10000fdc, 4), (unique, 0x10000fe0, 4), (unique, 0x10000fe4, 4)) | (register, 0x4060, 4) | (unique, 0x10000fdc, 4), (unique, 0x10000fe0, 4), (unique, 0x10000f... | inferred |
| 67 | 0x4da8dc | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 68 | 0x4da8e0 | (unique, 0x23700, 8) = ptradd((register, 0x4070, 8), (const, 0x1, 8), (const, 0xf4, 8)) | (unique, 0x23700, 8) | (register, 0x4070, 8), (const, 0x1, 8), (const, 0xf4, 8) | inferred |
| 69 | 0x4da8e4 | if ((register, 0x105, 1)) goto (ram, 0x4da894, 1) |  | (ram, 0x4da894, 1), (register, 0x105, 1) | inferred |
| 70 | 0x4da8e4 | (unique, 0x10000fec, 4) = copy((register, 0x4060, 4)) | (unique, 0x10000fec, 4) | (register, 0x4060, 4) | inferred |
| 71 | 0x4da8e8 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (register, 0x4060, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (register, 0x4060, 4) | inferred |
| 72 | 0x4da8e8 | if ((unique, 0x30c00, 1)) goto (ram, 0x4da918, 1) |  | (ram, 0x4da918, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x4da8f0 | (unique, 0x6db00, 8) = int_sext((register, 0x4060, 4)) | (unique, 0x6db00, 8) | (register, 0x4060, 4) | inferred |
| 74 | 0x4da8f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x4da8f4 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 76 | 0x4da8f4 | (unique, 0x1000046c, 8) = ptradd((unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0xf4, 8)) | (unique, 0x1000046c, 8) | (unique, 0x100000cc, 8), (unique, 0x6db00, 8), (const, 0xf4, 8) | inferred |
| 77 | 0x4da8f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046c, 8), (const, 0x50, 8) | inferred |
| 78 | 0x4da8f8 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x11, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x11, 4) | exact |
| 79 | 0x4da8f8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 80 | 0x4da900 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x1d, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x1d, 4) | inferred |
| 81 | 0x4da900 | if ((unique, 0x1d00, 1)) goto (ram, 0x4da91c, 1) |  | (ram, 0x4da91c, 1), (unique, 0x1d00, 1) | inferred |
| 82 | 0x4da908 | (register, 0x4048, 8) = int_sext((unique, 0x7bb00, 1)) | (register, 0x4048, 8) | (unique, 0x7bb00, 1) | inferred |
| 83 | 0x4da908 | (unique, 0x7bb00, 1) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x7bb00, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 84 | 0x4da910 | (unique, 0xda00, 8) = int_mult((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 85 | 0x4da910 | (unique, 0xe300, 8) = ptradd((unique, 0x100000c4, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c4, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 86 | 0x4da910 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000100c, 8) | exact |
| 87 | 0x4da910 | (unique, 0x100000c4, 8) = ptrsub((const, 0x0, 8), (const, 0x840990, 8)) | (unique, 0x100000c4, 8) | (const, 0x0, 8), (const, 0x840990, 8) | inferred |
| 88 | 0x4da910 | (unique, 0x1000100c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000100c, 8) | (unique, 0xe300, 8) | inferred |
| 89 | 0x4da914 | branch((ram, 0x4da920, 1)) |  | (ram, 0x4da920, 1) | inferred |
| 90 | 0x4da918 | return  |  | (const, 0x0, 8) | inferred |
| 91 | 0x4da918 | (ram, 0xa85560, 4) = copy((ram, 0xa85560, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4) | inferred |
| 92 | 0x4da91c | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x4da920 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 94 | 0x4da92c | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 95 | 0x4da92c | (unique, 0x24100, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x24100, 8) | (unique, 0x100000dc, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 96 | 0x4da930 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 97 | 0x4da930 | (unique, 0x100001c4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100001c4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 98 | 0x4da930 | (unique, 0x1000047c, 8) = ptradd((unique, 0x100001c4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100001c4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 99 | 0x4da930 | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000047c, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000047c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x4da930 | (unique, 0x100007ec, 8) = ptradd((unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x100007ec, 8) | (unique, 0x10000484, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 101 | 0x4da930 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100007ec, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x100007ec, 8), (const, 0x12, 8) | inferred |
| 102 | 0x4da934 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 103 | 0x4da934 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 104 | 0x4da934 | (unique, 0x10000494, 8) = ptradd((unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x10000494, 8) | (unique, 0x10000104, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 105 | 0x4da934 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 106 | 0x4da934 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000049c, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000049c, 8), (const, 0x12, 8) | inferred |
| 107 | 0x4da938 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 108 | 0x4da938 | (unique, 0x100002a4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100002a4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 109 | 0x4da938 | (unique, 0x100004ac, 8) = ptradd((unique, 0x100002a4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100002a4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 110 | 0x4da938 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x0, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x0, 8) | inferred |
| 111 | 0x4da938 | (unique, 0x10000804, 8) = ptradd((unique, 0x100004b4, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x10000804, 8) | (unique, 0x100004b4, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 112 | 0x4da938 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x12, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000804, 8), (const, 0x12, 8) | inferred |
| 113 | 0x4da93c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 114 | 0x4da944 | if ((unique, 0x100000c0, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100000c0, 1) | inferred |
| 115 | 0x4da944 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 116 | 0x4da944 | (unique, 0x3c500, 4) = phi((register, 0x4058, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4058, 4), (unique, 0x3c500, 4) | inferred |
| 117 | 0x4da944 | (register, 0x4058, 4) = copy((const, 0x2, 4)) | (register, 0x4058, 4) | (const, 0x2, 4) | inferred |
| 118 | 0x4da944 | (unique, 0x100000c0, 1) = bool_negate((register, 0x108, 1)) | (unique, 0x100000c0, 1) | (register, 0x108, 1) | inferred |
| 119 | 0x4da948 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 120 | 0x4da94c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 121 | 0x4da94c | (unique, 0x3b200, 4) = phi((unique, 0x10000fc4, 4), (unique, 0x10000fc8, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000fc4, 4), (unique, 0x10000fc8, 4) | inferred |
| 122 | 0x4da94c | (register, 0x4050, 4) = int_zext((register, 0x108, 1)) | (register, 0x4050, 4) | (register, 0x108, 1) | inferred |
| 123 | 0x4da94c | (unique, 0x10000fc4, 4) = copy((register, 0x4050, 4)) | (unique, 0x10000fc4, 4) | (register, 0x4050, 4) | inferred |
| 124 | 0x4da94c | (unique, 0x10000fc8, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x10000fc8, 4) | (unique, 0x3c500, 4) | inferred |
| 125 | 0x4da950 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 126 | 0x4da954 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x4da954 | (unique, 0x34700, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 128 | 0x4da954 | (unique, 0x34700, 4) = phi((unique, 0x3b200, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (unique, 0x3b200, 4), (unique, 0x34700, 4) | inferred |
| 129 | 0x4da958 | (register, 0x108, 1) = int_equal((unique, 0x34700, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (unique, 0x34700, 4), (const, 0x3, 4) | inferred |
| 130 | 0x4da95c | if ((register, 0x108, 1)) goto (ram, 0x4da984, 1) |  | (ram, 0x4da984, 1), (register, 0x108, 1) | inferred |
| 131 | 0x4da960 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x100010a4, 8) | exact |
| 132 | 0x4da960 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10001014, 8) | exact |
| 133 | 0x4da960 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000101c, 8) | exact |
| 134 | 0x4da960 | (unique, 0x100001f4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100001f4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 135 | 0x4da960 | (unique, 0x10000214, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000214, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 136 | 0x4da960 | (unique, 0x10000234, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000234, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 137 | 0x4da960 | (unique, 0x10000254, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000254, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 138 | 0x4da960 | (unique, 0x100004c4, 8) = ptradd((unique, 0x100001f4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100004c4, 8) | (unique, 0x100001f4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 139 | 0x4da960 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100004c4, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100004c4, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4da960 | (unique, 0x100004dc, 8) = ptradd((unique, 0x10000234, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000234, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 141 | 0x4da960 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4da960 | (unique, 0x100004f4, 8) = ptradd((unique, 0x10000254, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000254, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 143 | 0x4da960 | (unique, 0x1000050c, 8) = ptradd((unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000050c, 8) | (unique, 0x10000214, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 144 | 0x4da960 | (unique, 0x10000514, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4da960 | (unique, 0x10000814, 8) = ptradd((unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000814, 8) | (unique, 0x100004cc, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 146 | 0x4da960 | (unique, 0x1000081c, 8) = ptrsub((unique, 0x10000814, 8), (const, 0x14, 8)) | (unique, 0x1000081c, 8) | (unique, 0x10000814, 8), (const, 0x14, 8) | inferred |
| 147 | 0x4da960 | (unique, 0x1000082c, 8) = ptradd((unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x1000082c, 8) | (unique, 0x100004e4, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 148 | 0x4da960 | (unique, 0x10000834, 8) = ptrsub((unique, 0x1000082c, 8), (const, 0x14, 8)) | (unique, 0x10000834, 8) | (unique, 0x1000082c, 8), (const, 0x14, 8) | inferred |
| 149 | 0x4da960 | (unique, 0x10000854, 8) = ptradd((unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000854, 8) | (unique, 0x10000514, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 150 | 0x4da960 | (unique, 0x1000085c, 8) = ptrsub((unique, 0x10000854, 8), (const, 0x14, 8)) | (unique, 0x1000085c, 8) | (unique, 0x10000854, 8), (const, 0x14, 8) | inferred |
| 151 | 0x4da960 | (unique, 0xef00, 8) = ptradd((unique, 0x1000081c, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (unique, 0x1000081c, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 152 | 0x4da960 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x10000834, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x10000834, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 153 | 0x4da960 | (unique, 0x10000029, 8) = ptradd((unique, 0x1000085c, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x10000029, 8) | (unique, 0x1000085c, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 154 | 0x4da960 | (unique, 0x1000102c, 8) = (unique, 0x10001024, 8) + (const, 0x40, 8) | (unique, 0x1000102c, 8) | (unique, 0x10001024, 8), (const, 0x40, 8) | exact |
| 155 | 0x4da960 | (unique, 0x10000b4c, 8) = ptrsub((unique, 0x10000b44, 8), (const, 0x38, 8)) | (unique, 0x10000b4c, 8) | (unique, 0x10000b44, 8), (const, 0x38, 8) | inferred |
| 156 | 0x4da960 | (unique, 0x1000103c, 8) = (unique, 0x10001034, 8) + (const, 0x40, 8) | (unique, 0x1000103c, 8) | (unique, 0x10001034, 8), (const, 0x40, 8) | exact |
| 157 | 0x4da960 | (unique, 0x10000b5c, 8) = ptrsub((unique, 0x10000b54, 8), (const, 0x39, 8)) | (unique, 0x10000b5c, 8) | (unique, 0x10000b54, 8), (const, 0x39, 8) | inferred |
| 158 | 0x4da960 | (unique, 0x1000104c, 8) = (unique, 0x10001044, 8) + (const, 0x40, 8) | (unique, 0x1000104c, 8) | (unique, 0x10001044, 8), (const, 0x40, 8) | exact |
| 159 | 0x4da960 | (unique, 0x10000b6c, 8) = ptrsub((unique, 0x10000b64, 8), (const, 0x3a, 8)) | (unique, 0x10000b6c, 8) | (unique, 0x10000b64, 8), (const, 0x3a, 8) | inferred |
| 160 | 0x4da960 | (unique, 0x1000105c, 8) = (unique, 0x10001054, 8) + (const, 0x40, 8) | (unique, 0x1000105c, 8) | (unique, 0x10001054, 8), (const, 0x40, 8) | exact |
| 161 | 0x4da960 | (unique, 0x10000b7c, 8) = ptrsub((unique, 0x10000b74, 8), (const, 0x3b, 8)) | (unique, 0x10000b7c, 8) | (unique, 0x10000b74, 8), (const, 0x3b, 8) | inferred |
| 162 | 0x4da960 | (unique, 0x1000106c, 8) = (unique, 0x10001064, 8) + (const, 0x40, 8) | (unique, 0x1000106c, 8) | (unique, 0x10001064, 8), (const, 0x40, 8) | exact |
| 163 | 0x4da960 | (unique, 0x10000b8c, 8) = ptrsub((unique, 0x10000b84, 8), (const, 0x3c, 8)) | (unique, 0x10000b8c, 8) | (unique, 0x10000b84, 8), (const, 0x3c, 8) | inferred |
| 164 | 0x4da960 | (unique, 0x1000107c, 8) = (unique, 0x10001074, 8) + (const, 0x40, 8) | (unique, 0x1000107c, 8) | (unique, 0x10001074, 8), (const, 0x40, 8) | exact |
| 165 | 0x4da960 | (unique, 0x10000b9c, 8) = ptrsub((unique, 0x10000b94, 8), (const, 0x3d, 8)) | (unique, 0x10000b9c, 8) | (unique, 0x10000b94, 8), (const, 0x3d, 8) | inferred |
| 166 | 0x4da960 | (unique, 0x1000108c, 8) = (unique, 0x10001084, 8) + (const, 0x40, 8) | (unique, 0x1000108c, 8) | (unique, 0x10001084, 8), (const, 0x40, 8) | exact |
| 167 | 0x4da960 | (unique, 0x10000bac, 8) = ptrsub((unique, 0x10000ba4, 8), (const, 0x3e, 8)) | (unique, 0x10000bac, 8) | (unique, 0x10000ba4, 8), (const, 0x3e, 8) | inferred |
| 168 | 0x4da960 | (unique, 0x1000109c, 8) = (unique, 0x10001094, 8) + (const, 0x40, 8) | (unique, 0x1000109c, 8) | (unique, 0x10001094, 8), (const, 0x40, 8) | exact |
| 169 | 0x4da960 | (unique, 0x10000bbc, 8) = ptrsub((unique, 0x10000bb4, 8), (const, 0x3f, 8)) | (unique, 0x10000bbc, 8) | (unique, 0x10000bb4, 8), (const, 0x3f, 8) | inferred |
| 170 | 0x4da960 | (unique, 0x10000bc4, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000bc4, 1) | (const, 0x1b1, 4), (unique, 0x10000b4c, 8) | exact |
| 171 | 0x4da960 | (unique, 0x10000bc5, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000bc5, 1) | (const, 0x1b1, 4), (unique, 0x10000b5c, 8) | exact |
| 172 | 0x4da960 | (unique, 0x10000bc6, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000bc6, 1) | (const, 0x1b1, 4), (unique, 0x10000b6c, 8) | exact |
| 173 | 0x4da960 | (unique, 0x10000bc7, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000bc7, 1) | (const, 0x1b1, 4), (unique, 0x10000b7c, 8) | exact |
| 174 | 0x4da960 | (unique, 0x10000bc8, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000bc8, 1) | (const, 0x1b1, 4), (unique, 0x10000b8c, 8) | exact |
| 175 | 0x4da960 | (unique, 0x10000bc9, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000bc9, 1) | (const, 0x1b1, 4), (unique, 0x10000b9c, 8) | exact |
| 176 | 0x4da960 | (unique, 0x10000bca, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000bca, 1) | (const, 0x1b1, 4), (unique, 0x10000bac, 8) | exact |
| 177 | 0x4da960 | (unique, 0x10000bcb, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000bcb, 1) | (const, 0x1b1, 4), (unique, 0x10000bbc, 8) | exact |
| 178 | 0x4da960 | (unique, 0x10001014, 8) = cast((unique, 0x10000029, 8)) | (unique, 0x10001014, 8) | (unique, 0x10000029, 8) | inferred |
| 179 | 0x4da960 | (unique, 0x1000101c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000101c, 8) | (unique, 0xef00, 8) | inferred |
| 180 | 0x4da960 | (unique, 0x10001024, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001024, 8) | (unique, 0x100004f4, 8) | inferred |
| 181 | 0x4da960 | (unique, 0x10000b44, 8) = cast((unique, 0x1000102c, 8)) | (unique, 0x10000b44, 8) | (unique, 0x1000102c, 8) | inferred |
| 182 | 0x4da960 | (unique, 0x10001034, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001034, 8) | (unique, 0x100004f4, 8) | inferred |
| 183 | 0x4da960 | (unique, 0x10000b54, 8) = cast((unique, 0x1000103c, 8)) | (unique, 0x10000b54, 8) | (unique, 0x1000103c, 8) | inferred |
| 184 | 0x4da960 | (unique, 0x10001044, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001044, 8) | (unique, 0x100004f4, 8) | inferred |
| 185 | 0x4da960 | (unique, 0x10000b64, 8) = cast((unique, 0x1000104c, 8)) | (unique, 0x10000b64, 8) | (unique, 0x1000104c, 8) | inferred |
| 186 | 0x4da960 | (unique, 0x10001054, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001054, 8) | (unique, 0x100004f4, 8) | inferred |
| 187 | 0x4da960 | (unique, 0x10000b74, 8) = cast((unique, 0x1000105c, 8)) | (unique, 0x10000b74, 8) | (unique, 0x1000105c, 8) | inferred |
| 188 | 0x4da960 | (unique, 0x10001064, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001064, 8) | (unique, 0x100004f4, 8) | inferred |
| 189 | 0x4da960 | (unique, 0x10000b84, 8) = cast((unique, 0x1000106c, 8)) | (unique, 0x10000b84, 8) | (unique, 0x1000106c, 8) | inferred |
| 190 | 0x4da960 | (unique, 0x10001074, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001074, 8) | (unique, 0x100004f4, 8) | inferred |
| 191 | 0x4da960 | (unique, 0x10000b94, 8) = cast((unique, 0x1000107c, 8)) | (unique, 0x10000b94, 8) | (unique, 0x1000107c, 8) | inferred |
| 192 | 0x4da960 | (unique, 0x10001084, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001084, 8) | (unique, 0x100004f4, 8) | inferred |
| 193 | 0x4da960 | (unique, 0x10000ba4, 8) = cast((unique, 0x1000108c, 8)) | (unique, 0x10000ba4, 8) | (unique, 0x1000108c, 8) | inferred |
| 194 | 0x4da960 | (unique, 0x10001094, 8) = cast((unique, 0x100004f4, 8)) | (unique, 0x10001094, 8) | (unique, 0x100004f4, 8) | inferred |
| 195 | 0x4da960 | (unique, 0x10000bb4, 8) = cast((unique, 0x1000109c, 8)) | (unique, 0x10000bb4, 8) | (unique, 0x1000109c, 8) | inferred |
| 196 | 0x4da960 | (unique, 0x100010a4, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x100010a4, 8) | (unique, 0x1a1f00, 8) | inferred |
| 197 | 0x4da964 | (register, 0x5068, 8) = *((const, 0x1b1, 4)) | (register, 0x5068, 8) | (const, 0x1b1, 4), (unique, 0x100010ec, 8) | exact |
| 198 | 0x4da964 | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 199 | 0x4da964 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 200 | 0x4da964 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 201 | 0x4da964 | (unique, 0x100001d4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100001d4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 202 | 0x4da964 | (unique, 0x10000524, 8) = ptradd((unique, 0x10000164, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x10000524, 8) | (unique, 0x10000164, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 203 | 0x4da964 | (unique, 0x1000053c, 8) = ptradd((unique, 0x100001a4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000053c, 8) | (unique, 0x100001a4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 204 | 0x4da964 | (unique, 0x10000554, 8) = ptradd((unique, 0x10000184, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000184, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 205 | 0x4da964 | (unique, 0x1000056c, 8) = ptradd((unique, 0x100001d4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000056c, 8) | (unique, 0x100001d4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 206 | 0x4da964 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 207 | 0x4da964 | (unique, 0x10000894, 8) = ptradd((unique, 0x10000574, 8), (const, 0x1, 8), (const, 0x40, 8)) | (unique, 0x10000894, 8) | (unique, 0x10000574, 8), (const, 0x1, 8), (const, 0x40, 8) | inferred |
| 208 | 0x4da964 | (unique, 0x1000089c, 8) = ptrsub((unique, 0x10000894, 8), (const, 0x14, 8)) | (unique, 0x1000089c, 8) | (unique, 0x10000894, 8), (const, 0x14, 8) | inferred |
| 209 | 0x4da964 | (unique, 0x10000069, 8) = ptradd((unique, 0x1000089c, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000069, 8) | (unique, 0x1000089c, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 210 | 0x4da964 | (unique, 0x100010b4, 8) = (unique, 0x100010ac, 8) + (const, 0x40, 8) | (unique, 0x100010b4, 8) | (unique, 0x100010ac, 8), (const, 0x40, 8) | exact |
| 211 | 0x4da964 | (unique, 0x10000c54, 8) = ptrsub((unique, 0x10000c4c, 8), (const, 0x8, 8)) | (unique, 0x10000c54, 8) | (unique, 0x10000c4c, 8), (const, 0x8, 8) | inferred |
| 212 | 0x4da964 | (unique, 0x100010c4, 8) = (unique, 0x100010bc, 8) + (const, 0x40, 8) | (unique, 0x100010c4, 8) | (unique, 0x100010bc, 8), (const, 0x40, 8) | exact |
| 213 | 0x4da964 | (unique, 0x10000c64, 8) = ptrsub((unique, 0x10000c5c, 8), (const, 0xc, 8)) | (unique, 0x10000c64, 8) | (unique, 0x10000c5c, 8), (const, 0xc, 8) | inferred |
| 214 | 0x4da964 | (unique, 0x10000c6c, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c6c, 4) | (const, 0x1b1, 4), (unique, 0x10000c54, 8) | exact |
| 215 | 0x4da964 | (unique, 0x10000c70, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000c70, 4) | (const, 0x1b1, 4), (unique, 0x10000c64, 8) | exact |
| 216 | 0x4da964 | (unique, 0x100010d4, 8) = (unique, 0x100010cc, 8) + (const, 0x40, 8) | (unique, 0x100010d4, 8) | (unique, 0x100010cc, 8), (const, 0x40, 8) | exact |
| 217 | 0x4da964 | (unique, 0x10000c9c, 8) = ptrsub((unique, 0x10000c94, 8), (const, 0x0, 8)) | (unique, 0x10000c9c, 8) | (unique, 0x10000c94, 8), (const, 0x0, 8) | inferred |
| 218 | 0x4da964 | (unique, 0x100010e4, 8) = (unique, 0x100010dc, 8) + (const, 0x40, 8) | (unique, 0x100010e4, 8) | (unique, 0x100010dc, 8), (const, 0x40, 8) | exact |
| 219 | 0x4da964 | (unique, 0x10000cac, 8) = ptrsub((unique, 0x10000ca4, 8), (const, 0x4, 8)) | (unique, 0x10000cac, 8) | (unique, 0x10000ca4, 8), (const, 0x4, 8) | inferred |
| 220 | 0x4da964 | (unique, 0x10000cb4, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000cb4, 4) | (const, 0x1b1, 4), (unique, 0x10000c9c, 8) | exact |
| 221 | 0x4da964 | (unique, 0x10000cb8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000cb8, 4) | (const, 0x1b1, 4), (unique, 0x10000cac, 8) | exact |
| 222 | 0x4da964 | (unique, 0x100010fc, 8) = (unique, 0x100010f4, 8) + (const, 0x40, 8) | (unique, 0x100010fc, 8) | (unique, 0x100010f4, 8), (const, 0x40, 8) | exact |
| 223 | 0x4da964 | (unique, 0x10000ce4, 8) = ptrsub((unique, 0x10000cdc, 8), (const, 0x10, 8)) | (unique, 0x10000ce4, 8) | (unique, 0x10000cdc, 8), (const, 0x10, 8) | inferred |
| 224 | 0x4da964 | (unique, 0x1000110c, 8) = (unique, 0x10001104, 8) + (const, 0x40, 8) | (unique, 0x1000110c, 8) | (unique, 0x10001104, 8), (const, 0x40, 8) | exact |
| 225 | 0x4da964 | (unique, 0x10000cf4, 8) = ptrsub((unique, 0x10000cec, 8), (const, 0x12, 8)) | (unique, 0x10000cf4, 8) | (unique, 0x10000cec, 8), (const, 0x12, 8) | inferred |
| 226 | 0x4da964 | (unique, 0x1000111c, 8) = (unique, 0x10001114, 8) + (const, 0x40, 8) | (unique, 0x1000111c, 8) | (unique, 0x10001114, 8), (const, 0x40, 8) | exact |
| 227 | 0x4da964 | (unique, 0x10000d04, 8) = ptrsub((unique, 0x10000cfc, 8), (const, 0x14, 8)) | (unique, 0x10000d04, 8) | (unique, 0x10000cfc, 8), (const, 0x14, 8) | inferred |
| 228 | 0x4da964 | (unique, 0x10000d0c, 8) = ptradd((unique, 0x10000d04, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000d0c, 8) | (unique, 0x10000d04, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 229 | 0x4da964 | (unique, 0x1000112c, 8) = (unique, 0x10001124, 8) + (const, 0x40, 8) | (unique, 0x1000112c, 8) | (unique, 0x10001124, 8), (const, 0x40, 8) | exact |
| 230 | 0x4da964 | (unique, 0x10000d1c, 8) = ptrsub((unique, 0x10000d14, 8), (const, 0x14, 8)) | (unique, 0x10000d1c, 8) | (unique, 0x10000d14, 8), (const, 0x14, 8) | inferred |
| 231 | 0x4da964 | (unique, 0x10000d24, 8) = ptradd((unique, 0x10000d1c, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000d24, 8) | (unique, 0x10000d1c, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 232 | 0x4da964 | (unique, 0x10000d2c, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d2c, 2) | (const, 0x1b1, 4), (unique, 0x10000ce4, 8) | exact |
| 233 | 0x4da964 | (unique, 0x10000d2e, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d2e, 2) | (const, 0x1b1, 4), (unique, 0x10000cf4, 8) | exact |
| 234 | 0x4da964 | (unique, 0x10000d30, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d30, 2) | (const, 0x1b1, 4), (unique, 0x10000d0c, 8) | exact |
| 235 | 0x4da964 | (unique, 0x10000d32, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000d32, 2) | (const, 0x1b1, 4), (unique, 0x10000d24, 8) | exact |
| 236 | 0x4da964 | (unique, 0x100010ac, 8) = cast((unique, 0x10000554, 8)) | (unique, 0x100010ac, 8) | (unique, 0x10000554, 8) | inferred |
| 237 | 0x4da964 | (unique, 0x10000c4c, 8) = cast((unique, 0x100010b4, 8)) | (unique, 0x10000c4c, 8) | (unique, 0x100010b4, 8) | inferred |
| 238 | 0x4da964 | (unique, 0x100010bc, 8) = cast((unique, 0x10000554, 8)) | (unique, 0x100010bc, 8) | (unique, 0x10000554, 8) | inferred |
| 239 | 0x4da964 | (unique, 0x10000c5c, 8) = cast((unique, 0x100010c4, 8)) | (unique, 0x10000c5c, 8) | (unique, 0x100010c4, 8) | inferred |
| 240 | 0x4da964 | (unique, 0x100010cc, 8) = cast((unique, 0x10000524, 8)) | (unique, 0x100010cc, 8) | (unique, 0x10000524, 8) | inferred |
| 241 | 0x4da964 | (unique, 0x10000c94, 8) = cast((unique, 0x100010d4, 8)) | (unique, 0x10000c94, 8) | (unique, 0x100010d4, 8) | inferred |
| 242 | 0x4da964 | (unique, 0x100010dc, 8) = cast((unique, 0x10000524, 8)) | (unique, 0x100010dc, 8) | (unique, 0x10000524, 8) | inferred |
| 243 | 0x4da964 | (unique, 0x10000ca4, 8) = cast((unique, 0x100010e4, 8)) | (unique, 0x10000ca4, 8) | (unique, 0x100010e4, 8) | inferred |
| 244 | 0x4da964 | (unique, 0x100010ec, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x100010ec, 8) | (unique, 0x10000069, 8) | inferred |
| 245 | 0x4da964 | (unique, 0x100010f4, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0x100010f4, 8) | (unique, 0x1000053c, 8) | inferred |
| 246 | 0x4da964 | (unique, 0x10000cdc, 8) = cast((unique, 0x100010fc, 8)) | (unique, 0x10000cdc, 8) | (unique, 0x100010fc, 8) | inferred |
| 247 | 0x4da964 | (unique, 0x10001104, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0x10001104, 8) | (unique, 0x1000053c, 8) | inferred |
| 248 | 0x4da964 | (unique, 0x10000cec, 8) = cast((unique, 0x1000110c, 8)) | (unique, 0x10000cec, 8) | (unique, 0x1000110c, 8) | inferred |
| 249 | 0x4da964 | (unique, 0x10001114, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0x10001114, 8) | (unique, 0x1000053c, 8) | inferred |
| 250 | 0x4da964 | (unique, 0x10000cfc, 8) = cast((unique, 0x1000111c, 8)) | (unique, 0x10000cfc, 8) | (unique, 0x1000111c, 8) | inferred |
| 251 | 0x4da964 | (unique, 0x10001124, 8) = cast((unique, 0x1000053c, 8)) | (unique, 0x10001124, 8) | (unique, 0x1000053c, 8) | inferred |
| 252 | 0x4da964 | (unique, 0x10000d14, 8) = cast((unique, 0x1000112c, 8)) | (unique, 0x10000d14, 8) | (unique, 0x1000112c, 8) | inferred |
| 253 | 0x4da968 | (register, 0x4050, 4) = copy((const, 0x2, 4)) | (register, 0x4050, 4) | (const, 0x2, 4) | inferred |
| 254 | 0x4da96c | *((unique, 0x10000bd4, 8)) = (unique, 0x10000bc4, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bd4, 8), (unique, 0x10000bc4, 1) | exact |
| 255 | 0x4da96c | *((unique, 0x100011c4, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x100011c4, 8), (register, 0x5000, 8) | exact |
| 256 | 0x4da96c | *((unique, 0x10001134, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10001134, 8), (register, 0x5028, 8) | exact |
| 257 | 0x4da96c | *((unique, 0x1000113c, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (unique, 0x1000113c, 8), (register, 0x5020, 8) | exact |
| 258 | 0x4da96c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x154, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x154, 4) | inferred |
| 259 | 0x4da96c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x155, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x155, 4) | inferred |
| 260 | 0x4da96c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x160, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x160, 4) | inferred |
| 261 | 0x4da96c | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x161, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x161, 4) | inferred |
| 262 | 0x4da96c | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 263 | 0x4da96c | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 264 | 0x4da96c | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 265 | 0x4da96c | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 266 | 0x4da96c | (unique, 0x10000584, 8) = ptradd((unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x10000584, 8) | (unique, 0x10000124, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 267 | 0x4da96c | (unique, 0x1000058c, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (unique, 0x10000584, 8), (const, 0x0, 8) | inferred |
| 268 | 0x4da96c | (unique, 0x1000059c, 8) = ptradd((unique, 0x10000144, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000144, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 269 | 0x4da96c | (unique, 0x100005a4, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 270 | 0x4da96c | (unique, 0x100005b4, 8) = ptradd((unique, 0x10000154, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100005b4, 8) | (unique, 0x10000154, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 271 | 0x4da96c | (unique, 0x100005cc, 8) = ptradd((unique, 0x10000134, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100005cc, 8) | (unique, 0x10000134, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 272 | 0x4da96c | (unique, 0x100005d4, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x100005cc, 8), (const, 0x0, 8) | inferred |
| 273 | 0x4da96c | (unique, 0x100008ac, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x14, 8)) | (unique, 0x100008ac, 8) | (unique, 0x1000058c, 8), (const, 0x14, 8) | inferred |
| 274 | 0x4da96c | (unique, 0x100008bc, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x14, 8)) | (unique, 0x100008bc, 8) | (unique, 0x100005a4, 8), (const, 0x14, 8) | inferred |
| 275 | 0x4da96c | (unique, 0x100008d4, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x14, 8)) | (unique, 0x100008d4, 8) | (unique, 0x100005d4, 8), (const, 0x14, 8) | inferred |
| 276 | 0x4da96c | (unique, 0xef00, 8) = ptradd((unique, 0x100008ac, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (unique, 0x100008ac, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 277 | 0x4da96c | (unique, 0x282300, 8) = ptradd((unique, 0x100008bc, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x282300, 8) | (unique, 0x100008bc, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 278 | 0x4da96c | (unique, 0x10000039, 8) = ptradd((unique, 0x100008d4, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x10000039, 8) | (unique, 0x100008d4, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 279 | 0x4da96c | (unique, 0x1000114c, 8) = (unique, 0x10001144, 8) + (const, 0x0, 8) | (unique, 0x1000114c, 8) | (unique, 0x10001144, 8), (const, 0x0, 8) | exact |
| 280 | 0x4da96c | (unique, 0x10000bd4, 8) = ptrsub((unique, 0x10000bcc, 8), (const, 0x38, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x10000bcc, 8), (const, 0x38, 8) | inferred |
| 281 | 0x4da96c | (unique, 0x1000115c, 8) = (unique, 0x10001154, 8) + (const, 0x0, 8) | (unique, 0x1000115c, 8) | (unique, 0x10001154, 8), (const, 0x0, 8) | exact |
| 282 | 0x4da96c | (unique, 0x10000be4, 8) = ptrsub((unique, 0x10000bdc, 8), (const, 0x39, 8)) | (unique, 0x10000be4, 8) | (unique, 0x10000bdc, 8), (const, 0x39, 8) | inferred |
| 283 | 0x4da96c | (unique, 0x1000116c, 8) = (unique, 0x10001164, 8) + (const, 0x0, 8) | (unique, 0x1000116c, 8) | (unique, 0x10001164, 8), (const, 0x0, 8) | exact |
| 284 | 0x4da96c | (unique, 0x10000bf4, 8) = ptrsub((unique, 0x10000bec, 8), (const, 0x3a, 8)) | (unique, 0x10000bf4, 8) | (unique, 0x10000bec, 8), (const, 0x3a, 8) | inferred |
| 285 | 0x4da96c | (unique, 0x1000117c, 8) = (unique, 0x10001174, 8) + (const, 0x0, 8) | (unique, 0x1000117c, 8) | (unique, 0x10001174, 8), (const, 0x0, 8) | exact |
| 286 | 0x4da96c | (unique, 0x10000c04, 8) = ptrsub((unique, 0x10000bfc, 8), (const, 0x3b, 8)) | (unique, 0x10000c04, 8) | (unique, 0x10000bfc, 8), (const, 0x3b, 8) | inferred |
| 287 | 0x4da96c | (unique, 0x1000118c, 8) = (unique, 0x10001184, 8) + (const, 0x0, 8) | (unique, 0x1000118c, 8) | (unique, 0x10001184, 8), (const, 0x0, 8) | exact |
| 288 | 0x4da96c | (unique, 0x10000c14, 8) = ptrsub((unique, 0x10000c0c, 8), (const, 0x3c, 8)) | (unique, 0x10000c14, 8) | (unique, 0x10000c0c, 8), (const, 0x3c, 8) | inferred |
| 289 | 0x4da96c | (unique, 0x1000119c, 8) = (unique, 0x10001194, 8) + (const, 0x0, 8) | (unique, 0x1000119c, 8) | (unique, 0x10001194, 8), (const, 0x0, 8) | exact |
| 290 | 0x4da96c | (unique, 0x10000c24, 8) = ptrsub((unique, 0x10000c1c, 8), (const, 0x3d, 8)) | (unique, 0x10000c24, 8) | (unique, 0x10000c1c, 8), (const, 0x3d, 8) | inferred |
| 291 | 0x4da96c | (unique, 0x100011ac, 8) = (unique, 0x100011a4, 8) + (const, 0x0, 8) | (unique, 0x100011ac, 8) | (unique, 0x100011a4, 8), (const, 0x0, 8) | exact |
| 292 | 0x4da96c | (unique, 0x10000c34, 8) = ptrsub((unique, 0x10000c2c, 8), (const, 0x3e, 8)) | (unique, 0x10000c34, 8) | (unique, 0x10000c2c, 8), (const, 0x3e, 8) | inferred |
| 293 | 0x4da96c | (unique, 0x100011bc, 8) = (unique, 0x100011b4, 8) + (const, 0x0, 8) | (unique, 0x100011bc, 8) | (unique, 0x100011b4, 8), (const, 0x0, 8) | exact |
| 294 | 0x4da96c | (unique, 0x10000c44, 8) = ptrsub((unique, 0x10000c3c, 8), (const, 0x3f, 8)) | (unique, 0x10000c44, 8) | (unique, 0x10000c3c, 8), (const, 0x3f, 8) | inferred |
| 295 | 0x4da96c | *((unique, 0x10000be4, 8)) = (unique, 0x10000bc5, 1) |  | (const, 0x1b1, 4), (unique, 0x10000be4, 8), (unique, 0x10000bc5, 1) | exact |
| 296 | 0x4da96c | *((unique, 0x10000bf4, 8)) = (unique, 0x10000bc6, 1) |  | (const, 0x1b1, 4), (unique, 0x10000bf4, 8), (unique, 0x10000bc6, 1) | exact |
| 297 | 0x4da96c | *((unique, 0x10000c04, 8)) = (unique, 0x10000bc7, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c04, 8), (unique, 0x10000bc7, 1) | exact |
| 298 | 0x4da96c | *((unique, 0x10000c14, 8)) = (unique, 0x10000bc8, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c14, 8), (unique, 0x10000bc8, 1) | exact |
| 299 | 0x4da96c | *((unique, 0x10000c24, 8)) = (unique, 0x10000bc9, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c24, 8), (unique, 0x10000bc9, 1) | exact |
| 300 | 0x4da96c | *((unique, 0x10000c34, 8)) = (unique, 0x10000bca, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c34, 8), (unique, 0x10000bca, 1) | exact |
| 301 | 0x4da96c | *((unique, 0x10000c44, 8)) = (unique, 0x10000bcb, 1) |  | (const, 0x1b1, 4), (unique, 0x10000c44, 8), (unique, 0x10000bcb, 1) | exact |
| 302 | 0x4da96c | (unique, 0x10001134, 8) = cast((unique, 0x10000039, 8)) | (unique, 0x10001134, 8) | (unique, 0x10000039, 8) | inferred |
| 303 | 0x4da96c | (unique, 0x1000113c, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000113c, 8) | (unique, 0xef00, 8) | inferred |
| 304 | 0x4da96c | (unique, 0x10001144, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x10001144, 8) | (unique, 0x100005b4, 8) | inferred |
| 305 | 0x4da96c | (unique, 0x10000bcc, 8) = cast((unique, 0x1000114c, 8)) | (unique, 0x10000bcc, 8) | (unique, 0x1000114c, 8) | inferred |
| 306 | 0x4da96c | (unique, 0x10001154, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x10001154, 8) | (unique, 0x100005b4, 8) | inferred |
| 307 | 0x4da96c | (unique, 0x10000bdc, 8) = cast((unique, 0x1000115c, 8)) | (unique, 0x10000bdc, 8) | (unique, 0x1000115c, 8) | inferred |
| 308 | 0x4da96c | (unique, 0x10001164, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x10001164, 8) | (unique, 0x100005b4, 8) | inferred |
| 309 | 0x4da96c | (unique, 0x10000bec, 8) = cast((unique, 0x1000116c, 8)) | (unique, 0x10000bec, 8) | (unique, 0x1000116c, 8) | inferred |
| 310 | 0x4da96c | (unique, 0x10001174, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x10001174, 8) | (unique, 0x100005b4, 8) | inferred |
| 311 | 0x4da96c | (unique, 0x10000bfc, 8) = cast((unique, 0x1000117c, 8)) | (unique, 0x10000bfc, 8) | (unique, 0x1000117c, 8) | inferred |
| 312 | 0x4da96c | (unique, 0x10001184, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x10001184, 8) | (unique, 0x100005b4, 8) | inferred |
| 313 | 0x4da96c | (unique, 0x10000c0c, 8) = cast((unique, 0x1000118c, 8)) | (unique, 0x10000c0c, 8) | (unique, 0x1000118c, 8) | inferred |
| 314 | 0x4da96c | (unique, 0x10001194, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x10001194, 8) | (unique, 0x100005b4, 8) | inferred |
| 315 | 0x4da96c | (unique, 0x10000c1c, 8) = cast((unique, 0x1000119c, 8)) | (unique, 0x10000c1c, 8) | (unique, 0x1000119c, 8) | inferred |
| 316 | 0x4da96c | (unique, 0x100011a4, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x100011a4, 8) | (unique, 0x100005b4, 8) | inferred |
| 317 | 0x4da96c | (unique, 0x10000c2c, 8) = cast((unique, 0x100011ac, 8)) | (unique, 0x10000c2c, 8) | (unique, 0x100011ac, 8) | inferred |
| 318 | 0x4da96c | (unique, 0x100011b4, 8) = cast((unique, 0x100005b4, 8)) | (unique, 0x100011b4, 8) | (unique, 0x100005b4, 8) | inferred |
| 319 | 0x4da96c | (unique, 0x10000c3c, 8) = cast((unique, 0x100011bc, 8)) | (unique, 0x10000c3c, 8) | (unique, 0x100011bc, 8) | inferred |
| 320 | 0x4da96c | (unique, 0x100011c4, 8) = cast((unique, 0x282300, 8)) | (unique, 0x100011c4, 8) | (unique, 0x282300, 8) | inferred |
| 321 | 0x4da970 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x1000120c, 8) | exact |
| 322 | 0x4da970 | (unique, 0x10000274, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000274, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 323 | 0x4da970 | (unique, 0x10000284, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000284, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 324 | 0x4da970 | (unique, 0x10000294, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000294, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 325 | 0x4da970 | (unique, 0x100002b4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100002b4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 326 | 0x4da970 | (unique, 0x100005e4, 8) = ptradd((unique, 0x10000274, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100005e4, 8) | (unique, 0x10000274, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 327 | 0x4da970 | (unique, 0x100005fc, 8) = ptradd((unique, 0x10000294, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100005fc, 8) | (unique, 0x10000294, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 328 | 0x4da970 | (unique, 0x10000614, 8) = ptradd((unique, 0x10000284, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x10000614, 8) | (unique, 0x10000284, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 329 | 0x4da970 | (unique, 0x1000062c, 8) = ptradd((unique, 0x100002b4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000062c, 8) | (unique, 0x100002b4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 330 | 0x4da970 | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000062c, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000062c, 8), (const, 0x0, 8) | inferred |
| 331 | 0x4da970 | (unique, 0x1000090c, 8) = ptradd((unique, 0x10000634, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x1000090c, 8) | (unique, 0x10000634, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 332 | 0x4da970 | (unique, 0x10000914, 8) = ptrsub((unique, 0x1000090c, 8), (const, 0x14, 8)) | (unique, 0x10000914, 8) | (unique, 0x1000090c, 8), (const, 0x14, 8) | inferred |
| 333 | 0x4da970 | (unique, 0x10000031, 8) = ptradd((unique, 0x10000914, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000031, 8) | (unique, 0x10000914, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 334 | 0x4da970 | (unique, 0x100011d4, 8) = (unique, 0x100011cc, 8) + (const, 0x80, 8) | (unique, 0x100011d4, 8) | (unique, 0x100011cc, 8), (const, 0x80, 8) | exact |
| 335 | 0x4da970 | (unique, 0x10000d8c, 8) = ptrsub((unique, 0x10000d84, 8), (const, 0x8, 8)) | (unique, 0x10000d8c, 8) | (unique, 0x10000d84, 8), (const, 0x8, 8) | inferred |
| 336 | 0x4da970 | (unique, 0x100011e4, 8) = (unique, 0x100011dc, 8) + (const, 0x80, 8) | (unique, 0x100011e4, 8) | (unique, 0x100011dc, 8), (const, 0x80, 8) | exact |
| 337 | 0x4da970 | (unique, 0x10000d9c, 8) = ptrsub((unique, 0x10000d94, 8), (const, 0xc, 8)) | (unique, 0x10000d9c, 8) | (unique, 0x10000d94, 8), (const, 0xc, 8) | inferred |
| 338 | 0x4da970 | (unique, 0x10000da4, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000da4, 4) | (const, 0x1b1, 4), (unique, 0x10000d8c, 8) | exact |
| 339 | 0x4da970 | (unique, 0x10000da8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000da8, 4) | (const, 0x1b1, 4), (unique, 0x10000d9c, 8) | exact |
| 340 | 0x4da970 | (unique, 0x100011f4, 8) = (unique, 0x100011ec, 8) + (const, 0x80, 8) | (unique, 0x100011f4, 8) | (unique, 0x100011ec, 8), (const, 0x80, 8) | exact |
| 341 | 0x4da970 | (unique, 0x10000dd4, 8) = ptrsub((unique, 0x10000dcc, 8), (const, 0x0, 8)) | (unique, 0x10000dd4, 8) | (unique, 0x10000dcc, 8), (const, 0x0, 8) | inferred |
| 342 | 0x4da970 | (unique, 0x10001204, 8) = (unique, 0x100011fc, 8) + (const, 0x80, 8) | (unique, 0x10001204, 8) | (unique, 0x100011fc, 8), (const, 0x80, 8) | exact |
| 343 | 0x4da970 | (unique, 0x10000de4, 8) = ptrsub((unique, 0x10000ddc, 8), (const, 0x4, 8)) | (unique, 0x10000de4, 8) | (unique, 0x10000ddc, 8), (const, 0x4, 8) | inferred |
| 344 | 0x4da970 | (unique, 0x10000dec, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000dec, 4) | (const, 0x1b1, 4), (unique, 0x10000dd4, 8) | exact |
| 345 | 0x4da970 | (unique, 0x10000df0, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000df0, 4) | (const, 0x1b1, 4), (unique, 0x10000de4, 8) | exact |
| 346 | 0x4da970 | (unique, 0x1000121c, 8) = (unique, 0x10001214, 8) + (const, 0x80, 8) | (unique, 0x1000121c, 8) | (unique, 0x10001214, 8), (const, 0x80, 8) | exact |
| 347 | 0x4da970 | (unique, 0x10000e1c, 8) = ptrsub((unique, 0x10000e14, 8), (const, 0x10, 8)) | (unique, 0x10000e1c, 8) | (unique, 0x10000e14, 8), (const, 0x10, 8) | inferred |
| 348 | 0x4da970 | (unique, 0x1000122c, 8) = (unique, 0x10001224, 8) + (const, 0x80, 8) | (unique, 0x1000122c, 8) | (unique, 0x10001224, 8), (const, 0x80, 8) | exact |
| 349 | 0x4da970 | (unique, 0x10000e2c, 8) = ptrsub((unique, 0x10000e24, 8), (const, 0x12, 8)) | (unique, 0x10000e2c, 8) | (unique, 0x10000e24, 8), (const, 0x12, 8) | inferred |
| 350 | 0x4da970 | (unique, 0x1000123c, 8) = (unique, 0x10001234, 8) + (const, 0x80, 8) | (unique, 0x1000123c, 8) | (unique, 0x10001234, 8), (const, 0x80, 8) | exact |
| 351 | 0x4da970 | (unique, 0x10000e3c, 8) = ptrsub((unique, 0x10000e34, 8), (const, 0x14, 8)) | (unique, 0x10000e3c, 8) | (unique, 0x10000e34, 8), (const, 0x14, 8) | inferred |
| 352 | 0x4da970 | (unique, 0x10000e44, 8) = ptradd((unique, 0x10000e3c, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000e44, 8) | (unique, 0x10000e3c, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 353 | 0x4da970 | (unique, 0x1000124c, 8) = (unique, 0x10001244, 8) + (const, 0x80, 8) | (unique, 0x1000124c, 8) | (unique, 0x10001244, 8), (const, 0x80, 8) | exact |
| 354 | 0x4da970 | (unique, 0x10000e54, 8) = ptrsub((unique, 0x10000e4c, 8), (const, 0x14, 8)) | (unique, 0x10000e54, 8) | (unique, 0x10000e4c, 8), (const, 0x14, 8) | inferred |
| 355 | 0x4da970 | (unique, 0x10000e5c, 8) = ptradd((unique, 0x10000e54, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000e5c, 8) | (unique, 0x10000e54, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 356 | 0x4da970 | (unique, 0x10000e64, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000e64, 2) | (const, 0x1b1, 4), (unique, 0x10000e1c, 8) | exact |
| 357 | 0x4da970 | (unique, 0x10000e66, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000e66, 2) | (const, 0x1b1, 4), (unique, 0x10000e2c, 8) | exact |
| 358 | 0x4da970 | (unique, 0x10000e68, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000e68, 2) | (const, 0x1b1, 4), (unique, 0x10000e44, 8) | exact |
| 359 | 0x4da970 | (unique, 0x10000e6a, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000e6a, 2) | (const, 0x1b1, 4), (unique, 0x10000e5c, 8) | exact |
| 360 | 0x4da970 | (unique, 0x100011cc, 8) = cast((unique, 0x10000614, 8)) | (unique, 0x100011cc, 8) | (unique, 0x10000614, 8) | inferred |
| 361 | 0x4da970 | (unique, 0x10000d84, 8) = cast((unique, 0x100011d4, 8)) | (unique, 0x10000d84, 8) | (unique, 0x100011d4, 8) | inferred |
| 362 | 0x4da970 | (unique, 0x100011dc, 8) = cast((unique, 0x10000614, 8)) | (unique, 0x100011dc, 8) | (unique, 0x10000614, 8) | inferred |
| 363 | 0x4da970 | (unique, 0x10000d94, 8) = cast((unique, 0x100011e4, 8)) | (unique, 0x10000d94, 8) | (unique, 0x100011e4, 8) | inferred |
| 364 | 0x4da970 | (unique, 0x100011ec, 8) = cast((unique, 0x100005e4, 8)) | (unique, 0x100011ec, 8) | (unique, 0x100005e4, 8) | inferred |
| 365 | 0x4da970 | (unique, 0x10000dcc, 8) = cast((unique, 0x100011f4, 8)) | (unique, 0x10000dcc, 8) | (unique, 0x100011f4, 8) | inferred |
| 366 | 0x4da970 | (unique, 0x100011fc, 8) = cast((unique, 0x100005e4, 8)) | (unique, 0x100011fc, 8) | (unique, 0x100005e4, 8) | inferred |
| 367 | 0x4da970 | (unique, 0x10000ddc, 8) = cast((unique, 0x10001204, 8)) | (unique, 0x10000ddc, 8) | (unique, 0x10001204, 8) | inferred |
| 368 | 0x4da970 | (unique, 0x1000120c, 8) = cast((unique, 0x10000031, 8)) | (unique, 0x1000120c, 8) | (unique, 0x10000031, 8) | inferred |
| 369 | 0x4da970 | (unique, 0x10001214, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0x10001214, 8) | (unique, 0x100005fc, 8) | inferred |
| 370 | 0x4da970 | (unique, 0x10000e14, 8) = cast((unique, 0x1000121c, 8)) | (unique, 0x10000e14, 8) | (unique, 0x1000121c, 8) | inferred |
| 371 | 0x4da970 | (unique, 0x10001224, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0x10001224, 8) | (unique, 0x100005fc, 8) | inferred |
| 372 | 0x4da970 | (unique, 0x10000e24, 8) = cast((unique, 0x1000122c, 8)) | (unique, 0x10000e24, 8) | (unique, 0x1000122c, 8) | inferred |
| 373 | 0x4da970 | (unique, 0x10001234, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0x10001234, 8) | (unique, 0x100005fc, 8) | inferred |
| 374 | 0x4da970 | (unique, 0x10000e34, 8) = cast((unique, 0x1000123c, 8)) | (unique, 0x10000e34, 8) | (unique, 0x1000123c, 8) | inferred |
| 375 | 0x4da970 | (unique, 0x10001244, 8) = cast((unique, 0x100005fc, 8)) | (unique, 0x10001244, 8) | (unique, 0x100005fc, 8) | inferred |
| 376 | 0x4da970 | (unique, 0x10000e4c, 8) = cast((unique, 0x1000124c, 8)) | (unique, 0x10000e4c, 8) | (unique, 0x1000124c, 8) | inferred |
| 377 | 0x4da974 | *((unique, 0x10000c7c, 8)) = (unique, 0x10000c6c, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c7c, 8), (unique, 0x10000c6c, 4) | exact |
| 378 | 0x4da974 | *((unique, 0x10000cc4, 8)) = (unique, 0x10000cb4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cc4, 8), (unique, 0x10000cb4, 4) | exact |
| 379 | 0x4da974 | *((unique, 0x10001294, 8)) = (register, 0x5068, 8) |  | (const, 0x1b1, 4), (unique, 0x10001294, 8), (register, 0x5068, 8) | exact |
| 380 | 0x4da974 | *((unique, 0x10000d3c, 8)) = (unique, 0x10000d2c, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d3c, 8), (unique, 0x10000d2c, 2) | exact |
| 381 | 0x4da974 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x16c, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x16c, 4) | inferred |
| 382 | 0x4da974 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x16d, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x16d, 4) | inferred |
| 383 | 0x4da974 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x178, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x178, 4) | inferred |
| 384 | 0x4da974 | (ram, 0xa85560, 4) = indirect((ram, 0xa85560, 4), (const, 0x179, 4)) | (ram, 0xa85560, 4) | (ram, 0xa85560, 4), (const, 0x179, 4) | inferred |
| 385 | 0x4da974 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 386 | 0x4da974 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 387 | 0x4da974 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 388 | 0x4da974 | (unique, 0x10000644, 8) = ptradd((unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x10000644, 8) | (unique, 0x100000f4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 389 | 0x4da974 | (unique, 0x1000065c, 8) = ptradd((unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000065c, 8) | (unique, 0x100000e4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 390 | 0x4da974 | (unique, 0x10000674, 8) = ptradd((unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x10000674, 8) | (unique, 0x10000114, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 391 | 0x4da974 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x10000674, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x10000674, 8), (const, 0x0, 8) | inferred |
| 392 | 0x4da974 | (unique, 0x1000093c, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x14, 8)) | (unique, 0x1000093c, 8) | (unique, 0x1000067c, 8), (const, 0x14, 8) | inferred |
| 393 | 0x4da974 | (unique, 0x10000079, 8) = ptradd((unique, 0x1000093c, 8), (const, 0x2, 8), (const, 0x2, 8)) | (unique, 0x10000079, 8) | (unique, 0x1000093c, 8), (const, 0x2, 8), (const, 0x2, 8) | inferred |
| 394 | 0x4da974 | (unique, 0x1000125c, 8) = (unique, 0x10001254, 8) + (const, 0x0, 8) | (unique, 0x1000125c, 8) | (unique, 0x10001254, 8), (const, 0x0, 8) | exact |
| 395 | 0x4da974 | (unique, 0x10000c7c, 8) = ptrsub((unique, 0x10000c74, 8), (const, 0x8, 8)) | (unique, 0x10000c7c, 8) | (unique, 0x10000c74, 8), (const, 0x8, 8) | inferred |
| 396 | 0x4da974 | (unique, 0x1000126c, 8) = (unique, 0x10001264, 8) + (const, 0x0, 8) | (unique, 0x1000126c, 8) | (unique, 0x10001264, 8), (const, 0x0, 8) | exact |
| 397 | 0x4da974 | (unique, 0x10000c8c, 8) = ptrsub((unique, 0x10000c84, 8), (const, 0xc, 8)) | (unique, 0x10000c8c, 8) | (unique, 0x10000c84, 8), (const, 0xc, 8) | inferred |
| 398 | 0x4da974 | *((unique, 0x10000c8c, 8)) = (unique, 0x10000c70, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c8c, 8), (unique, 0x10000c70, 4) | exact |
| 399 | 0x4da974 | (unique, 0x1000127c, 8) = (unique, 0x10001274, 8) + (const, 0x0, 8) | (unique, 0x1000127c, 8) | (unique, 0x10001274, 8), (const, 0x0, 8) | exact |
| 400 | 0x4da974 | (unique, 0x10000cc4, 8) = ptrsub((unique, 0x10000cbc, 8), (const, 0x0, 8)) | (unique, 0x10000cc4, 8) | (unique, 0x10000cbc, 8), (const, 0x0, 8) | inferred |
| 401 | 0x4da974 | (unique, 0x1000128c, 8) = (unique, 0x10001284, 8) + (const, 0x0, 8) | (unique, 0x1000128c, 8) | (unique, 0x10001284, 8), (const, 0x0, 8) | exact |
| 402 | 0x4da974 | (unique, 0x10000cd4, 8) = ptrsub((unique, 0x10000ccc, 8), (const, 0x4, 8)) | (unique, 0x10000cd4, 8) | (unique, 0x10000ccc, 8), (const, 0x4, 8) | inferred |
| 403 | 0x4da974 | *((unique, 0x10000cd4, 8)) = (unique, 0x10000cb8, 4) |  | (const, 0x1b1, 4), (unique, 0x10000cd4, 8), (unique, 0x10000cb8, 4) | exact |
| 404 | 0x4da974 | (unique, 0x100012a4, 8) = (unique, 0x1000129c, 8) + (const, 0x0, 8) | (unique, 0x100012a4, 8) | (unique, 0x1000129c, 8), (const, 0x0, 8) | exact |
| 405 | 0x4da974 | (unique, 0x10000d3c, 8) = ptrsub((unique, 0x10000d34, 8), (const, 0x10, 8)) | (unique, 0x10000d3c, 8) | (unique, 0x10000d34, 8), (const, 0x10, 8) | inferred |
| 406 | 0x4da974 | (unique, 0x100012b4, 8) = (unique, 0x100012ac, 8) + (const, 0x0, 8) | (unique, 0x100012b4, 8) | (unique, 0x100012ac, 8), (const, 0x0, 8) | exact |
| 407 | 0x4da974 | (unique, 0x10000d4c, 8) = ptrsub((unique, 0x10000d44, 8), (const, 0x12, 8)) | (unique, 0x10000d4c, 8) | (unique, 0x10000d44, 8), (const, 0x12, 8) | inferred |
| 408 | 0x4da974 | (unique, 0x100012c4, 8) = (unique, 0x100012bc, 8) + (const, 0x0, 8) | (unique, 0x100012c4, 8) | (unique, 0x100012bc, 8), (const, 0x0, 8) | exact |
| 409 | 0x4da974 | (unique, 0x10000d5c, 8) = ptrsub((unique, 0x10000d54, 8), (const, 0x14, 8)) | (unique, 0x10000d5c, 8) | (unique, 0x10000d54, 8), (const, 0x14, 8) | inferred |
| 410 | 0x4da974 | (unique, 0x10000d64, 8) = ptradd((unique, 0x10000d5c, 8), (const, 0x0, 8), (const, 0x2, 8)) | (unique, 0x10000d64, 8) | (unique, 0x10000d5c, 8), (const, 0x0, 8), (const, 0x2, 8) | inferred |
| 411 | 0x4da974 | (unique, 0x100012d4, 8) = (unique, 0x100012cc, 8) + (const, 0x0, 8) | (unique, 0x100012d4, 8) | (unique, 0x100012cc, 8), (const, 0x0, 8) | exact |
| 412 | 0x4da974 | (unique, 0x10000d74, 8) = ptrsub((unique, 0x10000d6c, 8), (const, 0x14, 8)) | (unique, 0x10000d74, 8) | (unique, 0x10000d6c, 8), (const, 0x14, 8) | inferred |
| 413 | 0x4da974 | (unique, 0x10000d7c, 8) = ptradd((unique, 0x10000d74, 8), (const, 0x1, 8), (const, 0x2, 8)) | (unique, 0x10000d7c, 8) | (unique, 0x10000d74, 8), (const, 0x1, 8), (const, 0x2, 8) | inferred |
| 414 | 0x4da974 | *((unique, 0x10000d4c, 8)) = (unique, 0x10000d2e, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d4c, 8), (unique, 0x10000d2e, 2) | exact |
| 415 | 0x4da974 | *((unique, 0x10000d64, 8)) = (unique, 0x10000d30, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d64, 8), (unique, 0x10000d30, 2) | exact |
| 416 | 0x4da974 | *((unique, 0x10000d7c, 8)) = (unique, 0x10000d32, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d7c, 8), (unique, 0x10000d32, 2) | exact |
| 417 | 0x4da974 | (unique, 0x10001254, 8) = cast((unique, 0x1000065c, 8)) | (unique, 0x10001254, 8) | (unique, 0x1000065c, 8) | inferred |
| 418 | 0x4da974 | (unique, 0x10000c74, 8) = cast((unique, 0x1000125c, 8)) | (unique, 0x10000c74, 8) | (unique, 0x1000125c, 8) | inferred |
| 419 | 0x4da974 | (unique, 0x10001264, 8) = cast((unique, 0x1000065c, 8)) | (unique, 0x10001264, 8) | (unique, 0x1000065c, 8) | inferred |
| 420 | 0x4da974 | (unique, 0x10000c84, 8) = cast((unique, 0x1000126c, 8)) | (unique, 0x10000c84, 8) | (unique, 0x1000126c, 8) | inferred |
| 421 | 0x4da974 | (unique, 0x10001274, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001274, 8) | (unique, 0x24100, 8) | inferred |
| 422 | 0x4da974 | (unique, 0x10000cbc, 8) = cast((unique, 0x1000127c, 8)) | (unique, 0x10000cbc, 8) | (unique, 0x1000127c, 8) | inferred |
| 423 | 0x4da974 | (unique, 0x10001284, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10001284, 8) | (unique, 0x24100, 8) | inferred |
| 424 | 0x4da974 | (unique, 0x10000ccc, 8) = cast((unique, 0x1000128c, 8)) | (unique, 0x10000ccc, 8) | (unique, 0x1000128c, 8) | inferred |
| 425 | 0x4da974 | (unique, 0x10001294, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10001294, 8) | (unique, 0x10000079, 8) | inferred |
| 426 | 0x4da974 | (unique, 0x1000129c, 8) = cast((unique, 0x10000644, 8)) | (unique, 0x1000129c, 8) | (unique, 0x10000644, 8) | inferred |
| 427 | 0x4da974 | (unique, 0x10000d34, 8) = cast((unique, 0x100012a4, 8)) | (unique, 0x10000d34, 8) | (unique, 0x100012a4, 8) | inferred |
| 428 | 0x4da974 | (unique, 0x100012ac, 8) = cast((unique, 0x10000644, 8)) | (unique, 0x100012ac, 8) | (unique, 0x10000644, 8) | inferred |
| 429 | 0x4da974 | (unique, 0x10000d44, 8) = cast((unique, 0x100012b4, 8)) | (unique, 0x10000d44, 8) | (unique, 0x100012b4, 8) | inferred |
| 430 | 0x4da974 | (unique, 0x100012bc, 8) = cast((unique, 0x10000644, 8)) | (unique, 0x100012bc, 8) | (unique, 0x10000644, 8) | inferred |
| 431 | 0x4da974 | (unique, 0x10000d54, 8) = cast((unique, 0x100012c4, 8)) | (unique, 0x10000d54, 8) | (unique, 0x100012c4, 8) | inferred |
| 432 | 0x4da974 | (unique, 0x100012cc, 8) = cast((unique, 0x10000644, 8)) | (unique, 0x100012cc, 8) | (unique, 0x10000644, 8) | inferred |
| 433 | 0x4da974 | (unique, 0x10000d6c, 8) = cast((unique, 0x100012d4, 8)) | (unique, 0x10000d6c, 8) | (unique, 0x100012d4, 8) | inferred |
| 434 | 0x4da978 | (register, 0x5048, 8) = *((const, 0x1b1, 4)) | (register, 0x5048, 8) | (const, 0x1b1, 4), (unique, 0x100012dc, 8) | exact |
| 435 | 0x4da978 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x100012e4, 8) | exact |
| 436 | 0x4da978 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x1000136c, 8) | exact |
| 437 | 0x4da978 | (unique, 0x100002c4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100002c4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 438 | 0x4da978 | (unique, 0x100002d4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100002d4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 439 | 0x4da978 | (unique, 0x100002e4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100002e4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 440 | 0x4da978 | (unique, 0x100002f4, 8) = ptrsub((const, 0x0, 8), (const, 0xa855b8, 8)) | (unique, 0x100002f4, 8) | (const, 0x0, 8), (const, 0xa855b8, 8) | inferred |
| 441 | 0x4da978 | (unique, 0x1000068c, 8) = ptradd((unique, 0x100002c4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x1000068c, 8) | (unique, 0x100002c4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 442 | 0x4da978 | (unique, 0x10000694, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000068c, 8), (const, 0x0, 8) | inferred |
| 443 | 0x4da978 | (unique, 0x100006a4, 8) = ptradd((unique, 0x100002e4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100006a4, 8) | (unique, 0x100002e4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 444 | 0x4da978 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x100006a4, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x100006a4, 8), (const, 0x0, 8) | inferred |
| 445 | 0x4da978 | (unique, 0x100006bc, 8) = ptradd((unique, 0x100002d4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100002d4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 446 | 0x4da978 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0x100006bc, 8), (const, 0x0, 8) | inferred |
| 447 | 0x4da978 | (unique, 0x100006d4, 8) = ptradd((unique, 0x100002f4, 8), (register, 0x4048, 8), (const, 0x100, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100002f4, 8), (register, 0x4048, 8), (const, 0x100, 8) | inferred |
| 448 | 0x4da978 | (unique, 0x1000094c, 8) = ptradd((unique, 0x10000694, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x1000094c, 8) | (unique, 0x10000694, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 449 | 0x4da978 | (unique, 0x10000954, 8) = ptrsub((unique, 0x1000094c, 8), (const, 0x14, 8)) | (unique, 0x10000954, 8) | (unique, 0x1000094c, 8), (const, 0x14, 8) | inferred |
| 450 | 0x4da978 | (unique, 0x10000964, 8) = ptradd((unique, 0x100006ac, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x10000964, 8) | (unique, 0x100006ac, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 451 | 0x4da978 | (unique, 0x1000096c, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x14, 8)) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8), (const, 0x14, 8) | inferred |
| 452 | 0x4da978 | (unique, 0x1000097c, 8) = ptradd((unique, 0x100006c4, 8), (const, 0x2, 8), (const, 0x40, 8)) | (unique, 0x1000097c, 8) | (unique, 0x100006c4, 8), (const, 0x2, 8), (const, 0x40, 8) | inferred |
| 453 | 0x4da978 | (unique, 0x10000984, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x14, 8)) | (unique, 0x10000984, 8) | (unique, 0x1000097c, 8), (const, 0x14, 8) | inferred |
| 454 | 0x4da978 | (unique, 0xef00, 8) = ptradd((unique, 0x10000954, 8), (const, 0x6, 8), (const, 0x2, 8)) | (unique, 0xef00, 8) | (unique, 0x10000954, 8), (const, 0x6, 8), (const, 0x2, 8) | inferred |
| 455 | 0x4da978 | (unique, 0x1a1f00, 8) = ptradd((unique, 0x1000096c, 8), (const, 0xe, 8), (const, 0x2, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x1000096c, 8), (const, 0xe, 8), (const, 0x2, 8) | inferred |
| 456 | 0x4da978 | (unique, 0x10000051, 8) = ptradd((unique, 0x10000984, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000984, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 457 | 0x4da978 | (unique, 0x100012f4, 8) = (unique, 0x100012ec, 8) + (const, 0x80, 8) | (unique, 0x100012f4, 8) | (unique, 0x100012ec, 8), (const, 0x80, 8) | exact |
| 458 | 0x4da978 | (unique, 0x10000ec4, 8) = ptrsub((unique, 0x10000ebc, 8), (const, 0x38, 8)) | (unique, 0x10000ec4, 8) | (unique, 0x10000ebc, 8), (const, 0x38, 8) | inferred |
| 459 | 0x4da978 | (unique, 0x10001304, 8) = (unique, 0x100012fc, 8) + (const, 0x80, 8) | (unique, 0x10001304, 8) | (unique, 0x100012fc, 8), (const, 0x80, 8) | exact |
| 460 | 0x4da978 | (unique, 0x10000ed4, 8) = ptrsub((unique, 0x10000ecc, 8), (const, 0x39, 8)) | (unique, 0x10000ed4, 8) | (unique, 0x10000ecc, 8), (const, 0x39, 8) | inferred |
| 461 | 0x4da978 | (unique, 0x10001314, 8) = (unique, 0x1000130c, 8) + (const, 0x80, 8) | (unique, 0x10001314, 8) | (unique, 0x1000130c, 8), (const, 0x80, 8) | exact |
| 462 | 0x4da978 | (unique, 0x10000ee4, 8) = ptrsub((unique, 0x10000edc, 8), (const, 0x3a, 8)) | (unique, 0x10000ee4, 8) | (unique, 0x10000edc, 8), (const, 0x3a, 8) | inferred |
| 463 | 0x4da978 | (unique, 0x10001324, 8) = (unique, 0x1000131c, 8) + (const, 0x80, 8) | (unique, 0x10001324, 8) | (unique, 0x1000131c, 8), (const, 0x80, 8) | exact |
| 464 | 0x4da978 | (unique, 0x10000ef4, 8) = ptrsub((unique, 0x10000eec, 8), (const, 0x3b, 8)) | (unique, 0x10000ef4, 8) | (unique, 0x10000eec, 8), (const, 0x3b, 8) | inferred |
| 465 | 0x4da978 | (unique, 0x10001334, 8) = (unique, 0x1000132c, 8) + (const, 0x80, 8) | (unique, 0x10001334, 8) | (unique, 0x1000132c, 8), (const, 0x80, 8) | exact |
| 466 | 0x4da978 | (unique, 0x10000f04, 8) = ptrsub((unique, 0x10000efc, 8), (const, 0x3c, 8)) | (unique, 0x10000f04, 8) | (unique, 0x10000efc, 8), (const, 0x3c, 8) | inferred |
| 467 | 0x4da978 | (unique, 0x10001344, 8) = (unique, 0x1000133c, 8) + (const, 0x80, 8) | (unique, 0x10001344, 8) | (unique, 0x1000133c, 8), (const, 0x80, 8) | exact |
| 468 | 0x4da978 | (unique, 0x10000f14, 8) = ptrsub((unique, 0x10000f0c, 8), (const, 0x3d, 8)) | (unique, 0x10000f14, 8) | (unique, 0x10000f0c, 8), (const, 0x3d, 8) | inferred |
| 469 | 0x4da978 | (unique, 0x10001354, 8) = (unique, 0x1000134c, 8) + (const, 0x80, 8) | (unique, 0x10001354, 8) | (unique, 0x1000134c, 8), (const, 0x80, 8) | exact |
| 470 | 0x4da978 | (unique, 0x10000f24, 8) = ptrsub((unique, 0x10000f1c, 8), (const, 0x3e, 8)) | (unique, 0x10000f24, 8) | (unique, 0x10000f1c, 8), (const, 0x3e, 8) | inferred |
| 471 | 0x4da978 | (unique, 0x10001364, 8) = (unique, 0x1000135c, 8) + (const, 0x80, 8) | (unique, 0x10001364, 8) | (unique, 0x1000135c, 8), (const, 0x80, 8) | exact |
| 472 | 0x4da978 | (unique, 0x10000f34, 8) = ptrsub((unique, 0x10000f2c, 8), (const, 0x3f, 8)) | (unique, 0x10000f34, 8) | (unique, 0x10000f2c, 8), (const, 0x3f, 8) | inferred |
| 473 | 0x4da978 | (unique, 0x10000f3c, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000f3c, 1) | (const, 0x1b1, 4), (unique, 0x10000ec4, 8) | exact |
| 474 | 0x4da978 | (unique, 0x10000f3d, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000f3d, 1) | (const, 0x1b1, 4), (unique, 0x10000ed4, 8) | exact |
| 475 | 0x4da978 | (unique, 0x10000f3e, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000f3e, 1) | (const, 0x1b1, 4), (unique, 0x10000ee4, 8) | exact |
| 476 | 0x4da978 | (unique, 0x10000f3f, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000f3f, 1) | (const, 0x1b1, 4), (unique, 0x10000ef4, 8) | exact |
| 477 | 0x4da978 | (unique, 0x10000f40, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000f40, 1) | (const, 0x1b1, 4), (unique, 0x10000f04, 8) | exact |
| 478 | 0x4da978 | (unique, 0x10000f41, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000f41, 1) | (const, 0x1b1, 4), (unique, 0x10000f14, 8) | exact |
| 479 | 0x4da978 | (unique, 0x10000f42, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000f42, 1) | (const, 0x1b1, 4), (unique, 0x10000f24, 8) | exact |
| 480 | 0x4da978 | (unique, 0x10000f43, 1) = *((const, 0x1b1, 4)) | (unique, 0x10000f43, 1) | (const, 0x1b1, 4), (unique, 0x10000f34, 8) | exact |
| 481 | 0x4da978 | (unique, 0x100012dc, 8) = cast((unique, 0x10000051, 8)) | (unique, 0x100012dc, 8) | (unique, 0x10000051, 8) | inferred |
| 482 | 0x4da978 | (unique, 0x100012e4, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100012e4, 8) | (unique, 0xef00, 8) | inferred |
| 483 | 0x4da978 | (unique, 0x100012ec, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x100012ec, 8) | (unique, 0x100006d4, 8) | inferred |
| 484 | 0x4da978 | (unique, 0x10000ebc, 8) = cast((unique, 0x100012f4, 8)) | (unique, 0x10000ebc, 8) | (unique, 0x100012f4, 8) | inferred |
| 485 | 0x4da978 | (unique, 0x100012fc, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x100012fc, 8) | (unique, 0x100006d4, 8) | inferred |
| 486 | 0x4da978 | (unique, 0x10000ecc, 8) = cast((unique, 0x10001304, 8)) | (unique, 0x10000ecc, 8) | (unique, 0x10001304, 8) | inferred |
| 487 | 0x4da978 | (unique, 0x1000130c, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x1000130c, 8) | (unique, 0x100006d4, 8) | inferred |
| 488 | 0x4da978 | (unique, 0x10000edc, 8) = cast((unique, 0x10001314, 8)) | (unique, 0x10000edc, 8) | (unique, 0x10001314, 8) | inferred |
| 489 | 0x4da978 | (unique, 0x1000131c, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x1000131c, 8) | (unique, 0x100006d4, 8) | inferred |
| 490 | 0x4da978 | (unique, 0x10000eec, 8) = cast((unique, 0x10001324, 8)) | (unique, 0x10000eec, 8) | (unique, 0x10001324, 8) | inferred |
| 491 | 0x4da978 | (unique, 0x1000132c, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x1000132c, 8) | (unique, 0x100006d4, 8) | inferred |
| 492 | 0x4da978 | (unique, 0x10000efc, 8) = cast((unique, 0x10001334, 8)) | (unique, 0x10000efc, 8) | (unique, 0x10001334, 8) | inferred |
| 493 | 0x4da978 | (unique, 0x1000133c, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x1000133c, 8) | (unique, 0x100006d4, 8) | inferred |
| 494 | 0x4da978 | (unique, 0x10000f0c, 8) = cast((unique, 0x10001344, 8)) | (unique, 0x10000f0c, 8) | (unique, 0x10001344, 8) | inferred |
| 495 | 0x4da978 | (unique, 0x1000134c, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x1000134c, 8) | (unique, 0x100006d4, 8) | inferred |
| 496 | 0x4da978 | (unique, 0x10000f1c, 8) = cast((unique, 0x10001354, 8)) | (unique, 0x10000f1c, 8) | (unique, 0x10001354, 8) | inferred |
| 497 | 0x4da978 | (unique, 0x1000135c, 8) = cast((unique, 0x100006d4, 8)) | (unique, 0x1000135c, 8) | (unique, 0x100006d4, 8) | inferred |
| 498 | 0x4da978 | (unique, 0x10000f2c, 8) = cast((unique, 0x10001364, 8)) | (unique, 0x10000f2c, 8) | (unique, 0x10001364, 8) | inferred |
| 499 | 0x4da978 | (unique, 0x1000136c, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x1000136c, 8) | (unique, 0x1a1f00, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x4da860\n0x4da870"]
    BB1["Block 1\n0x4da874\n0x4da890"]
    BB2["Block 2\n0x4da894\n0x4da8a0"]
    BB3["Block 3\n0x4da8a4\n0x4da8b4"]
    BB4["Block 4\n0x4da8b4\n0x4da8b4"]
    BB5["Block 5\n0x4da8b4\n0x4da8d4"]
    BB6["Block 6\n0x4da8d4\n0x4da8d4"]
    BB7["Block 7\n0x4da8d8\n0x4da8e4"]
    BB8["Block 8\n0x4da8e8\n0x4da8e8"]
    BB9["Block 9\n0x4da8ec\n0x4da900"]
    BB10["Block 10\n0x4da91c\n0x4da91c"]
    BB11["Block 11\n0x4da904\n0x4da914"]
    BB12["Block 12\n0x4da920\n0x4da944"]
    BB13["Block 13\n0x4da944\n0x4da944"]
    BB14["Block 14\n0x4da944\n0x4da94c"]
    BB15["Block 15\n0x4da94c\n0x4da94c"]
    BB16["Block 16\n0x4da94c\n0x4da954"]
    BB17["Block 17\n0x4da954\n0x4da954"]
    BB18["Block 18\n0x4da954\n0x4da95c"]
    BB19["Block 19\n0x4da960\n0x4da980"]
    BB20["Block 20\n0x4da984\n0x4da990"]
    BB21["Block 21\n0x4da918\n0x4da918"]
    BB0 -->|"branch false"| BB21
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
    BB8 -->|"branch false"| BB21
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4da860 | 0x4da870 | 0 | 2 |
| 1 | 0x4da874 | 0x4da890 | 1 | 1 |
| 2 | 0x4da894 | 0x4da8a0 | 2 | 2 |
| 3 | 0x4da8a4 | 0x4da8b4 | 1 | 2 |
| 4 | 0x4da8b4 | 0x4da8b4 | 1 | 1 |
| 5 | 0x4da8b4 | 0x4da8d4 | 2 | 2 |
| 6 | 0x4da8d4 | 0x4da8d4 | 1 | 1 |
| 7 | 0x4da8d8 | 0x4da8e4 | 3 | 2 |
| 8 | 0x4da8e8 | 0x4da8e8 | 1 | 2 |
| 9 | 0x4da8ec | 0x4da900 | 1 | 2 |
| 10 | 0x4da91c | 0x4da91c | 1 | 1 |
| 11 | 0x4da904 | 0x4da914 | 1 | 1 |
| 12 | 0x4da920 | 0x4da944 | 2 | 2 |
| 13 | 0x4da944 | 0x4da944 | 1 | 1 |
| 14 | 0x4da944 | 0x4da94c | 2 | 2 |
| 15 | 0x4da94c | 0x4da94c | 1 | 1 |
| 16 | 0x4da94c | 0x4da954 | 2 | 2 |
| 17 | 0x4da954 | 0x4da954 | 1 | 1 |
| 18 | 0x4da954 | 0x4da95c | 2 | 2 |
| 19 | 0x4da960 | 0x4da980 | 1 | 1 |
| 20 | 0x4da984 | 0x4da990 | 2 | 0 |
| 21 | 0x4da918 | 0x4da918 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4da860\n0x4da873"]
    BB1["Block 1\n0x4da874\n0x4da893"]
    BB2["Block 2\n0x4da894\n0x4da8a3"]
    BB3["Block 3\n0x4da8a4\n0x4da8d7"]
    BB4["Block 4\n0x4da8d8\n0x4da8e7"]
    BB5["Block 5\n0x4da8e8\n0x4da8eb"]
    BB6["Block 6\n0x4da8ec\n0x4da903"]
    BB7["Block 7\n0x4da904\n0x4da917"]
    BB8["Block 8\n0x4da918\n0x4da91b"]
    BB9["Block 9\n0x4da91c\n0x4da91f"]
    BB10["Block 10\n0x4da920\n0x4da95f"]
    BB11["Block 11\n0x4da960\n0x4da983"]
    BB12["Block 12\n0x4da984\n0x4da993"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4da860 | 0x4da873 | 5 |
| 1 | 0x4da874 | 0x4da893 | 8 |
| 2 | 0x4da894 | 0x4da8a3 | 4 |
| 3 | 0x4da8a4 | 0x4da8d7 | 13 |
| 4 | 0x4da8d8 | 0x4da8e7 | 4 |
| 5 | 0x4da8e8 | 0x4da8eb | 1 |
| 6 | 0x4da8ec | 0x4da903 | 6 |
| 7 | 0x4da904 | 0x4da917 | 5 |
| 8 | 0x4da918 | 0x4da91b | 1 |
| 9 | 0x4da91c | 0x4da91f | 1 |
| 10 | 0x4da920 | 0x4da95f | 16 |
| 11 | 0x4da960 | 0x4da983 | 9 |
| 12 | 0x4da984 | 0x4da993 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 5 | 6 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 18 | 19 |
| 18 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVeh | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000bd4, 8) |
| global_write | addr: (unique, 0x100011c4, 8) |
| global_write | addr: (unique, 0x10001134, 8) |
| global_write | addr: (unique, 0x1000113c, 8) |
| global_write | addr: (unique, 0x10000be4, 8) |
| global_write | addr: (unique, 0x10000bf4, 8) |
| global_write | addr: (unique, 0x10000c04, 8) |
| global_write | addr: (unique, 0x10000c14, 8) |
| global_write | addr: (unique, 0x10000c24, 8) |
| global_write | addr: (unique, 0x10000c34, 8) |
| global_write | addr: (unique, 0x10000c44, 8) |
| global_write | addr: (unique, 0x10000c7c, 8) |
| global_write | addr: (unique, 0x10000cc4, 8) |
| global_write | addr: (unique, 0x10001294, 8) |
| global_write | addr: (unique, 0x10000d3c, 8) |
| global_write | addr: (unique, 0x10000c8c, 8) |
| global_write | addr: (unique, 0x10000cd4, 8) |
| global_write | addr: (unique, 0x10000d4c, 8) |
| global_write | addr: (unique, 0x10000d64, 8) |
| global_write | addr: (unique, 0x10000d7c, 8) |
| global_write | addr: (unique, 0x10000db4, 8) |
| global_write | addr: (unique, 0x10000dfc, 8) |
| global_write | addr: (unique, 0x100013b4, 8) |
| global_write | addr: (unique, 0x10000e74, 8) |
| global_write | addr: (unique, 0x10000dc4, 8) |
| global_write | addr: (unique, 0x10000e0c, 8) |
| global_write | addr: (unique, 0x10000e84, 8) |
| global_write | addr: (unique, 0x10000e9c, 8) |

## Call Graph

```mermaid
flowchart LR
    StoreCarInNearestImpoundingGarage["StoreCarInNearestImpoundingGarage"]
    StoreCarInNearestImpoundingGarage_caller["StoreCarInNearestImpoundingGarage"]
    StoreCarInNearestImpoundingGarage_caller --> StoreCarInNearestImpoundingGarage
    None_callee[""]
    StoreCarInNearestImpoundingGarage -->|"call"| None_callee
    StoreCar_callee["StoreCar"]
    StoreCarInNearestImpoundingGarage -->|"call"| StoreCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StoreCarInNearestImpoundingGarage` | `CGarages` | `0x31d6e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4da8d0` | No | No |  |
| `StoreCar` | `CStoredCar` | `0x4d9914` | `0x4da990` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fc20` | — | — | DATA | No | Yes |
| `0x31d6ec` | CGarages::StoreCarInNearestImpoundingGarage | CGarages | COMPUTED_CALL | Yes | Yes |
| `0x872100` | — | — | INDIRECTION | No | Yes |
| `0x8b6460` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CGarages::StoreCarInNearestImpoundingGarage | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

