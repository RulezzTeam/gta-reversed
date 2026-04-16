# Function: `ClearCarsFromArea`

> **Qualified Name:** `CWorld::ClearCarsFromArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611348` |
| **Signature** | `void ClearCarsFromArea(CWorld * this, float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 136 |
| **Body Range** | `0x611348` .. `0x611567` |

## Function Metadata

**Comment:**

World.cpp:5008
DWARF DIE: adca9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x611348
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearCarsFromArea(CWorld * this, float MinX, float MinY, float MinZ, float MaxX, float MaxY, float MaxZ)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: CanBeDeleted @ 0x32ccb0 | CVehicle
 * CALLEE: RemovePed @ 0x321190 | CPopulation
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: RemovePassenger @ 0x318ee0 | CVehicle
 * CALLEE: IsThisVehicleInteresting @ 0x3252e0 | CCarCtrl
 * CALLEE: StoreCarInNearestImpoundingGarage @ 0x31d6e0 | CGarages
 * CALLEE: RemoveFromInterestingVehicleList @ 0x319a90 | CCarCtrl
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * TYPE: uint8 * | uint8
 * TYPE: uint | uint
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: ulong | ulong
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 * TYPE: StorageType * | StorageType
 * TYPE: long | long
 * TYPE: CWorld * | CWorld
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:5008
   DWARF DIE: adca9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void __thiscall
CWorld::ClearCarsFromArea
          (CWorld *this,float MinX,float MinY,float MinZ,float MaxX,float MaxY,float MaxZ)

{
  uint8 *puVar1;
  uint uVar2;
  CVehiclePool *pCVar3;
  Bool8 BVar4;
  UInt8 UVar5;
  CPlayerPed *pCVar6;
  ulong uVar7;
  CVehicle *this_00;
  CPed *pPed;
  ulong uVar8;
  StorageType *pauVar9;
  long lVar10;
  
                    /* Unresolved local var: CVehiclePool * pVehPool@[???]
                       Unresolved local var: int32 nPoolSize@[???]
                       Unresolved local var: int32 loop@[???]
                       Unresolved local var: CVector vecPos@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar3 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
  uVar2 = CPools::ms_pVehiclePool->m_nSize;
  if (0 < (int)uVar2) {
    uVar8 = 0;
    do {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar3->m_aFlags[uVar8]) {
        pauVar9 = pCVar3->m_aStorage;
        this_00 = (CVehicle *)(pauVar9 + uVar8);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
        if ((this_00 != (CVehicle *)0x0) &&
           ((pCVar6 = FindPlayerPed(-1),
            (CVehicle *)(pCVar6->super_CPed).m_pEntityStandingOn != this_00 ||
            (*(int *)(pauVar9[uVar8] + 0x734) != 5)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar1 = pauVar9[uVar8] + 8;
          if (*(long *)(pauVar9[uVar8] + 0x18) != 0) {
            puVar1 = (uint8 *)(*(long *)(pauVar9[uVar8] + 0x18) + 0x30);
          }
          if (((((MinX <= *(float *)puVar1) && (*(float *)puVar1 <= MaxX)) &&
               (MinY <= *(float *)(puVar1 + 4))) &&
              ((*(float *)(puVar1 + 4) <= MaxY && (MinZ <= *(float *)(puVar1 + 8))))) &&
             ((*(float *)(puVar1 + 8) <= MaxZ &&
              (((pauVar9[uVar8][0x568] >> 3 & 1) == 0 &&
               (BVar4 = CVehicle::CanBeDeleted(this_00), BVar4 != '\0')))))) {
            if (*(CPed **)(pauVar9[uVar8] + 0x5a0) != (CPed *)0x0) {
              puVar1 = pauVar9[uVar8] + 0x5a0;
              CPopulation::RemovePed(*(CPed **)(pauVar9[uVar8] + 0x5a0));
              if (*(CEntity **)puVar1 != (CEntity *)0x0) {
                CEntity::CleanUpOldReference(*(CEntity **)puVar1,(CEntity **)puVar1);
              }
              *(CEntity **)puVar1 = (CEntity *)0x0;
            }
            uVar7 = (ulong)pauVar9[uVar8][0x5ec];
            if (pauVar9[uVar8][0x5ec] != 0) {
              lVar10 = 0;
              do {
                pPed = *(CPed **)(pauVar9[uVar8] + lVar10 * 8 + 0x5a8);
                if (pPed != (CPed *)0x0) {
                    /* Begin: lexical_block_5_0
                       Unresolved local var: CPed * pTempPed@[???] */
                  CVehicle::RemovePassenger(this_00,pPed);
                  CPopulation::RemovePed(pPed);
                  uVar7 = (ulong)pauVar9[uVar8][0x5ec];
                }
                lVar10 = lVar10 + 1;
              } while (lVar10 < (long)uVar7);
            }
            UVar5 = CCarCtrl::IsThisVehicleInteresting(this_00);
            if (UVar5 != '\0') {
              CGarages::StoreCarInNearestImpoundingGarage(this_00);
            }
            CCarCtrl::RemoveFromInterestingVehicleList(this_00);
                    /* Begin: inline void Remove(CEntity * pEntity) */
            (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[4])
                      (this_00);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
            if ((byte)((pauVar9[uVar8][0x5a] & 7) - 2) < 3) {
              CPhysical::RemoveFromMovingList((CPhysical *)this_00);
            }
            (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
                      (this_00);
          }
        }
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 != uVar2);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x611348` | **COPY** | `(unique, 0x1000032a, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x611394` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x611394` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x611394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x61139c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000342, 4)` | Signed integer less-than (<) |
| 5 | `0x61139c` | **CBRANCH** | `` | `(ram, 0x611540, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x61139c` | **CAST** | `(unique, 0x10000342, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 7 | `0x6113a0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x6113a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6113a8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x6113a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x6113a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6113ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x6113ac` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x6113b0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000346, 1)` | Signed integer less-than (<) |
| 15 | `0x6113b0` | **CBRANCH** | `` | `(ram, 0x611534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6113b0` | **CAST** | `(unique, 0x10000346, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 17 | `0x6113b4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 18 | `0x6113b4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x1000032a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6113bc` | **PTRADD** | `(unique, 0x10000347, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x6113bc` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000347, 8)` | Type cast without changing bit representation |
| 21 | `0x6113c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x6113c0` | **CBRANCH** | `` | `(ram, 0x611534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x6113c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 24 | `0x6113c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6113cc` | **LOAD** | `(unique, 0x1000034f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6113cc` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6113cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012a, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6113cc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000034f, 8)` | Type cast without changing bit representation |
| 29 | `0x6113d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Integer inequality comparison (!=) |
| 30 | `0x6113d4` | **CBRANCH** | `` | `(ram, 0x6113e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6113dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 32 | `0x6113dc` | **PTRADD** | `(unique, 0x10000172, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x6113dc` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6113dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000017a, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x6113dc` | **CAST** | `(unique, 0x10000357, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 36 | `0x6113e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 37 | `0x6113e4` | **CBRANCH** | `` | `(ram, 0x611534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6113ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 39 | `0x6113ec` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6113ec` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6113ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x6113ec` | **CAST** | `(unique, 0x1000035f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 43 | `0x6113f0` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x6113f0` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6113f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x6113f4` | **INT_ADD** | `(unique, 0x10000367, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 47 | `0x6113f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000367, 8)` | Type cast without changing bit representation |
| 48 | `0x6113f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 49 | `0x6113fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6113fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000332, 8), (unique, 0x1000033a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6113fc` | **COPY** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 52 | `0x6113fc` | **COPY** | `(unique, 0x1000033a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 53 | `0x611400` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8)` | Load value from memory address |
| 54 | `0x611400` | **CAST** | `(unique, 0x1000036f, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 55 | `0x611404` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 56 | `0x611408` | **CBRANCH** | `` | `(ram, 0x611534, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 57 | `0x611410` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 58 | `0x611410` | **CBRANCH** | `` | `(ram, 0x611534, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 59 | `0x611414` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000377, 8)` | Load value from memory address |
| 60 | `0x611414` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x611414` | **CAST** | `(unique, 0x10000377, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 62 | `0x611418` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 63 | `0x61141c` | **CBRANCH** | `` | `(ram, 0x611534, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 64 | `0x611424` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 65 | `0x611424` | **CBRANCH** | `` | `(ram, 0x611534, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 66 | `0x611428` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 67 | `0x611428` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x611428` | **CAST** | `(unique, 0x1000037f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 69 | `0x61142c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 70 | `0x611430` | **CBRANCH** | `` | `(ram, 0x611534, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x611438` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 72 | `0x611438` | **CBRANCH** | `` | `(ram, 0x611534, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 73 | `0x611440` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x611440` | **PTRADD** | `(unique, 0x100001e2, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x611440` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x611440` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ea, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x611444` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ec, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 78 | `0x611444` | **CBRANCH** | `` | `(ram, 0x611534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 79 | `0x611444` | **INT_RIGHT** | `(unique, 0x100000eb, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 80 | `0x611444` | **INT_AND** | `(unique, 0x100000ec, 1)` | `(unique, 0x100000eb, 1), (const, 0x1, 1)` | Bitwise AND |
| 81 | `0x61144c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ccb0, 8), (register, 0x4098, 8)` | Direct function call |
| 82 | `0x61144c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x611454` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 84 | `0x611454` | **CBRANCH** | `` | `(ram, 0x611534, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 85 | `0x61145c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000387, 8)` | Load value from memory address |
| 86 | `0x61145c` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x61145c` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x61145c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x61145c` | **CAST** | `(unique, 0x10000387, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 90 | `0x611460` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 91 | `0x611460` | **CBRANCH** | `` | `(ram, 0x611480, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 92 | `0x611464` | **PTRADD** | `(unique, 0x10000232, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x611464` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x611464` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000023a, 8), (const, 0x5a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x611468` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x4000, 8)` | Direct function call |
| 96 | `0x611468` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61146c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 98 | `0x61146c` | **CAST** | `(unique, 0x1000038f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 99 | `0x611470` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x611470` | **CBRANCH** | `` | `(ram, 0x61147c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x611478` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000397, 8)` | Direct function call |
| 102 | `0x611478` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x611478` | **CAST** | `(unique, 0x10000397, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x61147c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 8)` | Store value to memory address |
| 105 | `0x61147c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x61147c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x61147c` | **CAST** | `(unique, 0x1000039f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 108 | `0x611484` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x611488` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x611488` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 111 | `0x611488` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x611488` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x611488` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000272, 8), (const, 0x5ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x61148c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 115 | `0x61148c` | **CBRANCH** | `` | `(ram, 0x6114d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x611490` | **PTRADD** | `(unique, 0x10000282, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x611490` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x611490` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000028a, 8), (const, 0x5ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x611498` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 120 | `0x6114a0` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40d0, 8), (const, 0x8, 8)` | Integer multiplication |
| 121 | `0x6114a0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8)` | Load value from memory address |
| 122 | `0x6114a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6114a0` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6114a0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6114a0` | **INT_ADD** | `(unique, 0x100002aa, 8)` | `(unique, 0xda00, 8), (const, 0x5a8, 8)` | Integer addition |
| 126 | `0x6114a0` | **PTRADD** | `(unique, 0x100002b2, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6114a0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6114a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002ba, 8), (unique, 0x100002aa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6114a0` | **CAST** | `(unique, 0x100003a7, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 130 | `0x6114a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x6114a4` | **CBRANCH** | `` | `(ram, 0x6114c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6114b0` | **CALL** | `` | `(ram, 0x318ee0, 8), (register, 0x4098, 8), (register, 0x40a0, 8)` | Direct function call |
| 133 | `0x6114b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6114b8` | **CALL** | `` | `(ram, 0x321190, 8), (register, 0x40a0, 8)` | Direct function call |
| 135 | `0x6114b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6114bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 137 | `0x6114bc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x6114c0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8)` | Integer addition |
| 139 | `0x6114c0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x6114c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x6114cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100003af, 8)` | Signed integer less-than (<) |
| 142 | `0x6114cc` | **CBRANCH** | `` | `(ram, 0x6114a0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6114cc` | **CAST** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 144 | `0x6114d0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x6114d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3252e0, 8), (register, 0x4098, 8)` | Direct function call |
| 146 | `0x6114d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6114dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 148 | `0x6114dc` | **CBRANCH** | `` | `(ram, 0x6114e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 149 | `0x6114e4` | **CALL** | `` | `(ram, 0x31d6e0, 8), (register, 0x4098, 8)` | Direct function call |
| 150 | `0x6114e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6114e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x6114ec` | **CALL** | `` | `(ram, 0x319a90, 8), (register, 0x4098, 8)` | Direct function call |
| 153 | `0x6114ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6114f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030a, 8)` | Load value from memory address |
| 155 | `0x6114f0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6114f0` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6114f0` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6114f0` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6114f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x6114f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6114fc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 162 | `0x6114fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x611504` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 164 | `0x611504` | **PTRADD** | `(unique, 0x100002da, 8)` | `(register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x611504` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x611504` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e2, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x611508` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 168 | `0x61150c` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 169 | `0x611518` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100003b7, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 170 | `0x611518` | **CBRANCH** | `` | `(ram, 0x611524, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 171 | `0x611518` | **CAST** | `(unique, 0x100003b7, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 172 | `0x611520` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x100003b8, 8)` | Direct function call |
| 173 | `0x611520` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x611520` | **CAST** | `(unique, 0x100003b8, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 175 | `0x611524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 176 | `0x611524` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x611524` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x611524` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x611524` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x611524` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x10000302, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x61152c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x61152c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x611530` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 184 | `0x611530` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x611534` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 186 | `0x611534` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x611538` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Integer inequality comparison (!=) |
| 188 | `0x61153c` | **CBRANCH** | `` | `(ram, 0x6113a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x611540` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x611564` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 191 | `0x611564` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_MULT | Integer multiplication |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0x23700, 8) | ? | — | 2559 | 2604 | 45 |
| puVar1 | (unique, 0x3b500, 8) | ? | — | 700 | 2598 | 1898 |
| puVar1 | (unique, 0x10000332, 8) | ? | — | 700 | 2589 | 1889 |
| puVar1 | (unique, 0x1000033a, 8) | ? | — | 700 | 2590 | 1890 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 79 | 2591 | 2512 |
| pCVar3 | (unique, 0x1000032a, 8) | ? | — | 2522 | 2588 | 66 |
| BVar4 | (register, 0x4000, 1) | ? | — | 298 | 301 | 3 |
| UVar5 | (register, 0x4000, 1) | ? | — | 391 | 394 | 3 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 116 | 2524 | 2408 |
| uVar7 | (register, 0x4040, 8) | ? | — | 1044 | 2606 | 1562 |
| uVar7 | (register, 0x4040, 8) | ? | — | 1044 | 1046 | 2 |
| uVar7 | (register, 0x4040, 8) | ? | — | 368 | 1044 | 676 |
| uVar7 | (register, 0x4040, 8) | ? | — | 332 | 1046 | 714 |
| this_00 | (register, 0x4098, 8) | ? | — | 112 | 2608 | 2496 |
| pPed | (register, 0x40a0, 8) | ? | — | 356 | 365 | 9 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 448 | 1110 | 662 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 100 | 2578 | 2478 |
| uVar8 | (register, 0x40b8, 8) | ? | — | 93 | 1110 | 1017 |
| pauVar9 | (register, 0x40c8, 8) | ? | — | 109 | 2578 | 2469 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 372 | 1116 | 744 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 354 | 1116 | 762 |
| lVar10 | (register, 0x40d0, 8) | ? | — | 344 | 1116 | 772 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| MinX | (register, 0x5000, 4) | ? | — | 2010 | 2010 | 0 |
| MinZ | (register, 0x5040, 4) | ? | — | 2036 | 2036 | 0 |
| MinY | (register, 0x5020, 4) | ? | — | 2023 | 2023 | 0 |
| MaxY | (register, 0x5080, 4) | ? | — | 248 | 248 | 0 |
| MaxX | (register, 0x5060, 4) | ? | — | 212 | 212 | 0 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 284 | 284 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CWorld * | 1 |
| MinX | float | 1 |
| MinZ | float | 1 |
| MinY | float | 1 |
| MaxY | float | 1 |
| MaxX | float | 1 |
| MaxZ | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar1 | (unique, 0x3b500, 8) | 0x6113fc | CAST@0x611400, PTRADD@0x611414, PTRADD@0x611428 |
| uVar7 | (register, 0x4040, 8) | 0x6114c0 | MULTIEQUAL@0x6114a0, CAST@0x6114cc |
| uVar7 | (register, 0x4040, 8) | 0x6114a0 | MULTIEQUAL@0x6114c0 |
| uVar8 | (register, 0x40b8, 8) | 0x6113a8 | PTRADD@0x6113ac, PTRADD@0x6113bc, PTRADD@0x6113dc, PTRADD@0x6113ec, PTRADD@0x6113f0, PT... |
| lVar10 | (register, 0x40d0, 8) | 0x6114a0 | INT_MULT@0x6114a0, INT_ADD@0x6114c0 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 95

## Decompiler AST

Nodes: 417 | Edges: 416

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x611348 | — |
| block_1 | BlockNode | B1 | 0x6113a0 | — |
| block_2 | BlockNode | B2 | 0x6113a8 | — |
| block_3 | BlockNode | B3 | 0x6113b4 | — |
| block_4 | BlockNode | B4 | 0x6113c4 | — |
| block_5 | BlockNode | B5 | 0x6113d8 | — |
| block_6 | BlockNode | B6 | 0x6113e8 | — |
| block_7 | BlockNode | B7 | 0x6113fc | — |
| block_8 | BlockNode | B8 | 0x6113fc | — |
| block_9 | BlockNode | B9 | 0x61140c | — |
| block_10 | BlockNode | B10 | 0x611414 | — |
| block_11 | BlockNode | B11 | 0x611420 | — |
| block_12 | BlockNode | B12 | 0x611428 | — |
| block_13 | BlockNode | B13 | 0x611434 | — |
| block_14 | BlockNode | B14 | 0x61143c | — |
| block_15 | BlockNode | B15 | 0x611448 | — |
| block_16 | BlockNode | B16 | 0x611458 | — |
| block_17 | BlockNode | B17 | 0x611464 | — |
| block_18 | BlockNode | B18 | 0x611474 | — |
| block_19 | BlockNode | B19 | 0x61147c | — |
| block_20 | BlockNode | B20 | 0x611484 | — |
| block_21 | BlockNode | B21 | 0x611490 | — |
| block_22 | BlockNode | B22 | 0x6114a0 | — |
| block_23 | BlockNode | B23 | 0x6114a8 | — |
| block_24 | BlockNode | B24 | 0x6114c0 | — |
| block_25 | BlockNode | B25 | 0x6114d0 | — |
| block_26 | BlockNode | B26 | 0x6114e0 | — |
| block_27 | BlockNode | B27 | 0x6114e8 | — |
| block_28 | BlockNode | B28 | 0x61151c | — |
| block_29 | BlockNode | B29 | 0x611524 | — |
| block_30 | BlockNode | B30 | 0x611534 | — |
| block_31 | BlockNode | B31 | 0x611540 | — |
| stmt_0 | StmtNode | assignment | 0x611348 | 0 |
| expr_1 | ExprNode | (unique, 0x1000032a, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x611394 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x611394 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x611394 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x61139c | 4 |
| expr_9 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000342, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x61139c | 5 |
| expr_11 | ExprNode | None (ram, 0x611540, 1), (unique, 0x2400, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x61139c | 6 |
| expr_13 | ExprNode | (unique, 0x10000342, 4) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6113a0 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x6113a8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6113a8 | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6113a8 | 10 |
| expr_21 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6113a8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032a, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6113ac | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_26 | StmtNode | load | 0x6113ac | 13 |
| expr_27 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6113b0 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000346, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x6113b0 | 15 |
| expr_31 | ExprNode | None (ram, 0x611534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6113b0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000346, 1) (unique, 0x4b700, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6113b4 | 17 |
| expr_35 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6113b4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000032a, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6113bc | 19 |
| expr_39 | ExprNode | (unique, 0x10000347, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_40 | StmtNode | assignment | 0x6113bc | 20 |
| expr_41 | ExprNode | (register, 0x4098, 8) (unique, 0x10000347, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6113c0 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x6113c0 | 22 |
| expr_45 | ExprNode | None (ram, 0x611534, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x6113c8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6113c8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x74, 4) | — | — |
| stmt_50 | StmtNode | load | 0x6113cc | 25 |
| expr_51 | ExprNode | (unique, 0x1000034f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6113cc | 26 |
| expr_53 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6113cc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012a, 8), (const, 0x6f8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6113cc | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (unique, 0x1000034f, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6113d0 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6113d4 | 30 |
| expr_61 | ExprNode | None (ram, 0x6113e8, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x6113dc | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000357, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6113dc | 32 |
| expr_65 | ExprNode | (unique, 0x10000172, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_66 | StmtNode | assignment | 0x6113dc | 33 |
| expr_67 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6113dc | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017a, 8), (const, 0x734, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6113dc | 35 |
| expr_71 | ExprNode | (unique, 0x10000357, 8) (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6113e0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x6113e4 | 37 |
| expr_75 | ExprNode | None (ram, 0x611534, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6113ec | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6113ec | 39 |
| expr_79 | ExprNode | (unique, 0x100001aa, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x6113ec | 40 |
| expr_81 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6113ec | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8), (const, 0x18, 8), (const, 0x1, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6113ec | 42 |
| expr_85 | ExprNode | (unique, 0x1000035f, 8) (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6113f0 | 43 |
| expr_87 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x6113f0 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6113f0 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ca, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6113f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000367, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6113f4 | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000367, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6113f8 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x6113fc | 49 |
| expr_99 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x6113fc | 50 |
| expr_101 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6113fc | 51 |
| expr_103 | ExprNode | (unique, 0x10000332, 8) (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6113fc | 52 |
| expr_105 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | load | 0x611400 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000036f, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x611400 | 54 |
| expr_109 | ExprNode | (unique, 0x1000036f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x611404 | 55 |
| expr_111 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x611408 | 56 |
| expr_113 | ExprNode | None (ram, 0x611534, 1), (register, 0x100, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x611410 | 57 |
| expr_115 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x611410 | 58 |
| expr_117 | ExprNode | None (ram, 0x611534, 1), (unique, 0x2800, 1) | — | — |
| stmt_118 | StmtNode | load | 0x611414 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000377, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x611414 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x611414 | 61 |
| expr_123 | ExprNode | (unique, 0x10000377, 8) (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x611418 | 62 |
| expr_125 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x61141c | 63 |
| expr_127 | ExprNode | None (ram, 0x611534, 1), (register, 0x100, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x611424 | 64 |
| expr_129 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x611424 | 65 |
| expr_131 | ExprNode | None (ram, 0x611534, 1), (unique, 0x2800, 1) | — | — |
| stmt_132 | StmtNode | load | 0x611428 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000037f, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x611428 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x611428 | 68 |
| expr_137 | ExprNode | (unique, 0x1000037f, 8) (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x61142c | 69 |
| expr_139 | ExprNode | (register, 0x100, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x611430 | 70 |
| expr_141 | ExprNode | None (ram, 0x611534, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x611438 | 71 |
| expr_143 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x50a0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x611438 | 72 |
| expr_145 | ExprNode | None (ram, 0x611534, 1), (unique, 0x2800, 1) | — | — |
| stmt_146 | StmtNode | load | 0x611440 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x611440 | 74 |
| expr_149 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_150 | StmtNode | assignment | 0x611440 | 75 |
| expr_151 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x611440 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ea, 8), (const, 0x568, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x611444 | 77 |
| expr_155 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ec, 1), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x611444 | 78 |
| expr_157 | ExprNode | None (ram, 0x611534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x611444 | 79 |
| expr_159 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x611444 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x100000eb, 1), (const, 0x1, 1) | — | — |
| stmt_162 | StmtNode | call | 0x61144c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 1) (ram, 0x32ccb0, 8), (register, 0x4098, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x61144c | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x12a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x611454 | 83 |
| expr_167 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x611454 | 84 |
| expr_169 | ExprNode | None (ram, 0x611534, 1), (unique, 0x31500, 1) | — | — |
| stmt_170 | StmtNode | load | 0x61145c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000387, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x61145c | 86 |
| expr_173 | ExprNode | (unique, 0x1000021a, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x61145c | 87 |
| expr_175 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x61145c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x5a0, 8), (const, 0x1, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x61145c | 89 |
| expr_179 | ExprNode | (unique, 0x10000387, 8) (unique, 0xc200, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x611460 | 90 |
| expr_181 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x611460 | 91 |
| expr_183 | ExprNode | None (ram, 0x611480, 1), (unique, 0x31600, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x611464 | 92 |
| expr_185 | ExprNode | (unique, 0x10000232, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_186 | StmtNode | assignment | 0x611464 | 93 |
| expr_187 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x611464 | 94 |
| expr_189 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023a, 8), (const, 0x5a0, 8), (const, 0x1, 8) | — | — |
| stmt_190 | StmtNode | call | 0x611468 | 95 |
| expr_191 | ExprNode | None (ram, 0x321190, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x611468 | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x13d, 4) | — | — |
| stmt_194 | StmtNode | load | 0x61146c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000038f, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x61146c | 98 |
| expr_197 | ExprNode | (unique, 0x1000038f, 8) (unique, 0x23700, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x611470 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x611470 | 100 |
| expr_201 | ExprNode | None (ram, 0x61147c, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | call | 0x611478 | 101 |
| expr_203 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000397, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x611478 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x144, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x611478 | 103 |
| expr_207 | ExprNode | (unique, 0x10000397, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | store | 0x61147c | 104 |
| expr_209 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x61147c | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x147, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x61147c | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x61147c | 107 |
| expr_215 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x611484 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_218 | StmtNode | load | 0x611488 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x611488 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x611488 | 111 |
| expr_223 | ExprNode | (unique, 0x1000026a, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_224 | StmtNode | assignment | 0x611488 | 112 |
| expr_225 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x611488 | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000272, 8), (const, 0x5ec, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x61148c | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x61148c | 115 |
| expr_231 | ExprNode | None (ram, 0x6114d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x611490 | 116 |
| expr_233 | ExprNode | (unique, 0x10000282, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_234 | StmtNode | assignment | 0x611490 | 117 |
| expr_235 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x10000282, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x611490 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000028a, 8), (const, 0x5ec, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x611498 | 119 |
| expr_239 | ExprNode | (register, 0x40d0, 8) (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6114a0 | 120 |
| expr_241 | ExprNode | (unique, 0xda00, 8) (register, 0x40d0, 8), (const, 0x8, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6114a0 | 121 |
| expr_243 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100003a7, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6114a0 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6114a0 | 123 |
| expr_247 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6114a0 | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6114a0 | 125 |
| expr_251 | ExprNode | (unique, 0x100002aa, 8) (unique, 0xda00, 8), (const, 0x5a8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6114a0 | 126 |
| expr_253 | ExprNode | (unique, 0x100002b2, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_254 | StmtNode | assignment | 0x6114a0 | 127 |
| expr_255 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002b2, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6114a0 | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002ba, 8), (unique, 0x100002aa, 8), (const,... | — | — |
| stmt_258 | StmtNode | assignment | 0x6114a0 | 129 |
| expr_259 | ExprNode | (unique, 0x100003a7, 8) (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6114a4 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6114a4 | 131 |
| expr_263 | ExprNode | None (ram, 0x6114c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | call | 0x6114b0 | 132 |
| expr_265 | ExprNode | None (ram, 0x318ee0, 8), (register, 0x4098, 8), (register, 0x40a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6114b0 | 133 |
| expr_267 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x16a, 4) | — | — |
| stmt_268 | StmtNode | call | 0x6114b8 | 134 |
| expr_269 | ExprNode | None (ram, 0x321190, 8), (register, 0x40a0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6114b8 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x16d, 4) | — | — |
| stmt_272 | StmtNode | load | 0x6114bc | 136 |
| expr_273 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6114bc | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x6114c0 | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x1, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6114c0 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6114c0 | 140 |
| expr_281 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6114cc | 141 |
| expr_283 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100003af, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x6114cc | 142 |
| expr_285 | ExprNode | None (ram, 0x6114a0, 1), (unique, 0x2400, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x6114cc | 143 |
| expr_287 | ExprNode | (unique, 0x100003af, 8) (register, 0x4040, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6114d0 | 144 |
| expr_289 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_290 | StmtNode | call | 0x6114d4 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 1) (ram, 0x3252e0, 8), (register, 0x4098, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6114d4 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x187, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6114dc | 147 |
| expr_295 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x6114dc | 148 |
| expr_297 | ExprNode | None (ram, 0x6114e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_298 | StmtNode | call | 0x6114e4 | 149 |
| expr_299 | ExprNode | None (ram, 0x31d6e0, 8), (register, 0x4098, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6114e4 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x18e, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6114e8 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_304 | StmtNode | call | 0x6114ec | 152 |
| expr_305 | ExprNode | None (ram, 0x319a90, 8), (register, 0x4098, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6114ec | 153 |
| expr_307 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x191, 4) | — | — |
| stmt_308 | StmtNode | load | 0x6114f0 | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000030a, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6114f0 | 155 |
| expr_311 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6114f0 | 156 |
| expr_313 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6114f0 | 157 |
| expr_315 | ExprNode | (unique, 0x100002fa, 8) (unique, 0x100002ca, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6114f0 | 158 |
| expr_317 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x6114f8 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6114f8 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | call | 0x6114fc | 161 |
| expr_323 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6114fc | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x199, 4) | — | — |
| stmt_326 | StmtNode | load | 0x611504 | 163 |
| expr_327 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x611504 | 164 |
| expr_329 | ExprNode | (unique, 0x100002da, 8) (register, 0x40c8, 8), (register, 0x40b8, 8), (const,... | — | — |
| stmt_330 | StmtNode | assignment | 0x611504 | 165 |
| expr_331 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002da, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x611504 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e2, 8), (const, 0x5a, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x611508 | 167 |
| expr_335 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x7, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x61150c | 168 |
| expr_337 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x611518 | 169 |
| expr_339 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100003b7, 1), (const, 0x3, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x611518 | 170 |
| expr_341 | ExprNode | None (ram, 0x611524, 1), (unique, 0x1d00, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x611518 | 171 |
| expr_343 | ExprNode | (unique, 0x100003b7, 1) (unique, 0x78c00, 1) | — | — |
| stmt_344 | StmtNode | call | 0x611520 | 172 |
| expr_345 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x100003b8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x611520 | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1b4, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x611520 | 174 |
| expr_349 | ExprNode | (unique, 0x100003b8, 8) (register, 0x4098, 8) | — | — |
| stmt_350 | StmtNode | load | 0x611524 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x611524 | 176 |
| expr_353 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x611524 | 177 |
| expr_355 | ExprNode | (unique, 0x10000152, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x611524 | 178 |
| expr_357 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x611524 | 179 |
| expr_359 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x611524 | 180 |
| expr_361 | ExprNode | (unique, 0x10000312, 8) (unique, 0x10000302, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | load | 0x61152c | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x61152c | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | call | 0x611530 | 183 |
| expr_367 | ExprNode | None (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x611530 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x1bc, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x611534 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x611534 | 186 |
| expr_373 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)... | — | — |
| stmt_374 | StmtNode | assignment | 0x611538 | 187 |
| expr_375 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x61153c | 188 |
| expr_377 | ExprNode | None (ram, 0x6113a8, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x611540 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_380 | StmtNode | return | 0x611564 | 190 |
| expr_381 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x611564 | 191 |
| expr_383 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x611348 | (unique, 0x1000032a, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x1000032a, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x611394 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x611394 | (register, 0x40b0, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b0, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x611394 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x61139c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000342, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000342, 4) | inferred |
| 5 | 0x61139c | if ((unique, 0x2400, 1)) goto (ram, 0x611540, 1) |  | (ram, 0x611540, 1), (unique, 0x2400, 1) | inferred |
| 6 | 0x61139c | (unique, 0x10000342, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000342, 4) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x6113a0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x6113a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6113a8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x6113a8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 11 | 0x6113a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6113ac | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 13 | 0x6113ac | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x6113b0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000346, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000346, 1) | inferred |
| 15 | 0x6113b0 | if ((unique, 0x30c00, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x6113b0 | (unique, 0x10000346, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000346, 1) | (unique, 0x4b700, 1) | inferred |
| 17 | 0x6113b4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 18 | 0x6113b4 | (unique, 0x10000122, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x1000032a, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6113bc | (unique, 0x10000347, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x10000347, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 20 | 0x6113bc | (register, 0x4098, 8) = cast((unique, 0x10000347, 8)) | (register, 0x4098, 8) | (unique, 0x10000347, 8) | inferred |
| 21 | 0x6113c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6113c0 | if ((unique, 0x31600, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x6113c8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 24 | 0x6113c8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x74, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x74, 4) | inferred |
| 25 | 0x6113cc | (unique, 0x1000034f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000034f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6113cc | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x6113cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012a, 8), (const, 0x6f8, 8) | inferred |
| 28 | 0x6113cc | (register, 0x4040, 8) = cast((unique, 0x1000034f, 8)) | (register, 0x4040, 8) | (unique, 0x1000034f, 8) | inferred |
| 29 | 0x6113d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 30 | 0x6113d4 | if ((register, 0x108, 1)) goto (ram, 0x6113e8, 1) |  | (ram, 0x6113e8, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6113dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 32 | 0x6113dc | (unique, 0x10000172, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x10000172, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 33 | 0x6113dc | (unique, 0x1000017a, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 34 | 0x6113dc | (unique, 0xc000, 8) = ptradd((unique, 0x1000017a, 8), (const, 0x734, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017a, 8), (const, 0x734, 8), (const, 0x1, 8) | inferred |
| 35 | 0x6113dc | (unique, 0x10000357, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000357, 8) | (unique, 0xc000, 8) | inferred |
| 36 | 0x6113e0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 37 | 0x6113e4 | if ((register, 0x108, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (register, 0x108, 1) | inferred |
| 38 | 0x6113ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 39 | 0x6113ec | (unique, 0x100001aa, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x100001aa, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 40 | 0x6113ec | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6113ec | (unique, 0xc200, 8) = ptradd((unique, 0x100001b2, 8), (const, 0x18, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8), (const, 0x18, 8), (const, 0x1, 8) | inferred |
| 42 | 0x6113ec | (unique, 0x1000035f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000035f, 8) | (unique, 0xc200, 8) | inferred |
| 43 | 0x6113f0 | (unique, 0x100001c2, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x100001c2, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 44 | 0x6113f0 | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6113f0 | (unique, 0x23700, 8) = ptradd((unique, 0x100001ca, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 46 | 0x6113f4 | (unique, 0x10000367, 8) = (register, 0x4048, 8) + (const, 0x30, 8) | (unique, 0x10000367, 8) | (register, 0x4048, 8), (const, 0x30, 8) | exact |
| 47 | 0x6113f4 | (unique, 0x23700, 8) = cast((unique, 0x10000367, 8)) | (unique, 0x23700, 8) | (unique, 0x10000367, 8) | inferred |
| 48 | 0x6113f8 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 49 | 0x6113fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 50 | 0x6113fc | (unique, 0x3b500, 8) = phi((unique, 0x10000332, 8), (unique, 0x1000033a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | inferred |
| 51 | 0x6113fc | (unique, 0x10000332, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 52 | 0x6113fc | (unique, 0x1000033a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000033a, 8) | (unique, 0x23700, 8) | inferred |
| 53 | 0x611400 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000036f, 8) | exact |
| 54 | 0x611400 | (unique, 0x1000036f, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000036f, 8) | (unique, 0x3b500, 8) | inferred |
| 55 | 0x611404 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 56 | 0x611408 | if ((register, 0x100, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (register, 0x100, 1) | inferred |
| 57 | 0x611410 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 58 | 0x611410 | if ((unique, 0x2800, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (unique, 0x2800, 1) | inferred |
| 59 | 0x611414 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000377, 8) | exact |
| 60 | 0x611414 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 61 | 0x611414 | (unique, 0x10000377, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000377, 8) | (unique, 0xc000, 8) | inferred |
| 62 | 0x611418 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 63 | 0x61141c | if ((register, 0x100, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (register, 0x100, 1) | inferred |
| 64 | 0x611424 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 65 | 0x611424 | if ((unique, 0x2800, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (unique, 0x2800, 1) | inferred |
| 66 | 0x611428 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000037f, 8) | exact |
| 67 | 0x611428 | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 68 | 0x611428 | (unique, 0x1000037f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000037f, 8) | (unique, 0xc000, 8) | inferred |
| 69 | 0x61142c | (register, 0x100, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 70 | 0x611430 | if ((register, 0x100, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (register, 0x100, 1) | inferred |
| 71 | 0x611438 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50a0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x50a0, 4) | inferred |
| 72 | 0x611438 | if ((unique, 0x2800, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (unique, 0x2800, 1) | inferred |
| 73 | 0x611440 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x611440 | (unique, 0x100001e2, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x100001e2, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 75 | 0x611440 | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 76 | 0x611440 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001ea, 8), (const, 0x568, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ea, 8), (const, 0x568, 8), (const, 0x1, 8) | inferred |
| 77 | 0x611444 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ec, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ec, 1), (const, 0x0, 1) | inferred |
| 78 | 0x611444 | if ((unique, 0x30c00, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (unique, 0x30c00, 1) | inferred |
| 79 | 0x611444 | (unique, 0x100000eb, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100000eb, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 80 | 0x611444 | (unique, 0x100000ec, 1) = int_and((unique, 0x100000eb, 1), (const, 0x1, 1)) | (unique, 0x100000ec, 1) | (unique, 0x100000eb, 1), (const, 0x1, 1) | inferred |
| 81 | 0x61144c | (register, 0x4000, 1) = (ram, 0x32ccb0, 8)((register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x32ccb0, 8), (register, 0x4098, 8) | inferred |
| 82 | 0x61144c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x12a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x12a, 4) | inferred |
| 83 | 0x611454 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 84 | 0x611454 | if ((unique, 0x31500, 1)) goto (ram, 0x611534, 1) |  | (ram, 0x611534, 1), (unique, 0x31500, 1) | inferred |
| 85 | 0x61145c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000387, 8) | exact |
| 86 | 0x61145c | (unique, 0x1000021a, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x1000021a, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 87 | 0x61145c | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 88 | 0x61145c | (unique, 0xc200, 8) = ptradd((unique, 0x10000222, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 89 | 0x61145c | (unique, 0x10000387, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000387, 8) | (unique, 0xc200, 8) | inferred |
| 90 | 0x611460 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x611460 | if ((unique, 0x31600, 1)) goto (ram, 0x611480, 1) |  | (ram, 0x611480, 1), (unique, 0x31600, 1) | inferred |
| 92 | 0x611464 | (unique, 0x10000232, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x10000232, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 93 | 0x611464 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 94 | 0x611464 | (unique, 0x23700, 8) = ptradd((unique, 0x1000023a, 8), (const, 0x5a0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023a, 8), (const, 0x5a0, 8), (const, 0x1, 8) | inferred |
| 95 | 0x611468 | (ram, 0x321190, 8)((register, 0x4000, 8)) |  | (ram, 0x321190, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x611468 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x13d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x13d, 4) | inferred |
| 97 | 0x61146c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 98 | 0x61146c | (unique, 0x1000038f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000038f, 8) | (unique, 0x23700, 8) | inferred |
| 99 | 0x611470 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x611470 | if ((unique, 0x31600, 1)) goto (ram, 0x61147c, 1) |  | (ram, 0x61147c, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x611478 | (ram, 0x32e120, 8)((register, 0x4000, 8), (unique, 0x10000397, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (unique, 0x10000397, 8) | inferred |
| 102 | 0x611478 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x144, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x144, 4) | inferred |
| 103 | 0x611478 | (unique, 0x10000397, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000397, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x61147c | *((unique, 0x1000039f, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000039f, 8), (const, 0x0, 8) | exact |
| 105 | 0x61147c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x147, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x147, 4) | inferred |
| 106 | 0x61147c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 107 | 0x61147c | (unique, 0x1000039f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000039f, 8) | (unique, 0x23700, 8) | inferred |
| 108 | 0x611484 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 109 | 0x611488 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x611488 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 111 | 0x611488 | (unique, 0x1000026a, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x1000026a, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 112 | 0x611488 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 113 | 0x611488 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000272, 8), (const, 0x5ec, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000272, 8), (const, 0x5ec, 8), (const, 0x1, 8) | inferred |
| 114 | 0x61148c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 115 | 0x61148c | if ((unique, 0x31500, 1)) goto (ram, 0x6114d0, 1) |  | (ram, 0x6114d0, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x611490 | (unique, 0x10000282, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x10000282, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 117 | 0x611490 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (unique, 0x10000282, 8), (const, 0x0, 8) | inferred |
| 118 | 0x611490 | (unique, 0x23700, 8) = ptradd((unique, 0x1000028a, 8), (const, 0x5ec, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x1000028a, 8), (const, 0x5ec, 8), (const, 0x1, 8) | inferred |
| 119 | 0x611498 | (register, 0x40d0, 8) = copy((const, 0x0, 8)) | (register, 0x40d0, 8) | (const, 0x0, 8) | inferred |
| 120 | 0x6114a0 | (unique, 0xda00, 8) = int_mult((register, 0x40d0, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40d0, 8), (const, 0x8, 8) | inferred |
| 121 | 0x6114a0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100003a7, 8) | exact |
| 122 | 0x6114a0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 123 | 0x6114a0 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 124 | 0x6114a0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 125 | 0x6114a0 | (unique, 0x100002aa, 8) = (unique, 0xda00, 8) + (const, 0x5a8, 8) | (unique, 0x100002aa, 8) | (unique, 0xda00, 8), (const, 0x5a8, 8) | exact |
| 126 | 0x6114a0 | (unique, 0x100002b2, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x100002b2, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 127 | 0x6114a0 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002b2, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002b2, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6114a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100002ba, 8), (unique, 0x100002aa, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002ba, 8), (unique, 0x100002aa, 8), (const, 0x1, 8) | inferred |
| 129 | 0x6114a0 | (unique, 0x100003a7, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100003a7, 8) | (unique, 0xe300, 8) | inferred |
| 130 | 0x6114a4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6114a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6114c0, 1) |  | (ram, 0x6114c0, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x6114b0 | (ram, 0x318ee0, 8)((register, 0x4098, 8), (register, 0x40a0, 8)) |  | (ram, 0x318ee0, 8), (register, 0x4098, 8), (register, 0x40a0, 8) | inferred |
| 133 | 0x6114b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16a, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16a, 4) | inferred |
| 134 | 0x6114b8 | (ram, 0x321190, 8)((register, 0x40a0, 8)) |  | (ram, 0x321190, 8), (register, 0x40a0, 8) | inferred |
| 135 | 0x6114b8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x16d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x16d, 4) | inferred |
| 136 | 0x6114bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 137 | 0x6114bc | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x6114c0 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x1, 8) | exact |
| 139 | 0x6114c0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 140 | 0x6114c0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 141 | 0x6114cc | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100003af, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100003af, 8) | inferred |
| 142 | 0x6114cc | if ((unique, 0x2400, 1)) goto (ram, 0x6114a0, 1) |  | (ram, 0x6114a0, 1), (unique, 0x2400, 1) | inferred |
| 143 | 0x6114cc | (unique, 0x100003af, 8) = cast((register, 0x4040, 8)) | (unique, 0x100003af, 8) | (register, 0x4040, 8) | inferred |
| 144 | 0x6114d0 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 145 | 0x6114d4 | (register, 0x4000, 1) = (ram, 0x3252e0, 8)((register, 0x4098, 8)) | (register, 0x4000, 1) | (ram, 0x3252e0, 8), (register, 0x4098, 8) | inferred |
| 146 | 0x6114d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x187, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x187, 4) | inferred |
| 147 | 0x6114dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 148 | 0x6114dc | if ((unique, 0x31500, 1)) goto (ram, 0x6114e8, 1) |  | (ram, 0x6114e8, 1), (unique, 0x31500, 1) | inferred |
| 149 | 0x6114e4 | (ram, 0x31d6e0, 8)((register, 0x4098, 8)) |  | (ram, 0x31d6e0, 8), (register, 0x4098, 8) | inferred |
| 150 | 0x6114e4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x18e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x18e, 4) | inferred |
| 151 | 0x6114e8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 152 | 0x6114ec | (ram, 0x319a90, 8)((register, 0x4098, 8)) |  | (ram, 0x319a90, 8), (register, 0x4098, 8) | inferred |
| 153 | 0x6114ec | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x191, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x191, 4) | inferred |
| 154 | 0x6114f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030a, 8) | exact |
| 155 | 0x6114f0 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 156 | 0x6114f0 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100002ca, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6114f0 | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002ca, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6114f0 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6114f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x6114f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 161 | 0x6114fc | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 162 | 0x6114fc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x199, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x199, 4) | inferred |
| 163 | 0x611504 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 164 | 0x611504 | (unique, 0x100002da, 8) = ptradd((register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8)) | (unique, 0x100002da, 8) | (register, 0x40c8, 8), (register, 0x40b8, 8), (const, 0xc68, 8) | inferred |
| 165 | 0x611504 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002da, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002da, 8), (const, 0x0, 8) | inferred |
| 166 | 0x611504 | (unique, 0xbc00, 8) = ptradd((unique, 0x100002e2, 8), (const, 0x5a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e2, 8), (const, 0x5a, 8), (const, 0x1, 8) | inferred |
| 167 | 0x611508 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x7, 1) | inferred |
| 168 | 0x61150c | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 169 | 0x611518 | (unique, 0x1d00, 1) = int_less((unique, 0x100003b7, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100003b7, 1), (const, 0x3, 1) | inferred |
| 170 | 0x611518 | if ((unique, 0x1d00, 1)) goto (ram, 0x611524, 1) |  | (ram, 0x611524, 1), (unique, 0x1d00, 1) | inferred |
| 171 | 0x611518 | (unique, 0x100003b7, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100003b7, 1) | (unique, 0x78c00, 1) | inferred |
| 172 | 0x611520 | (ram, 0x31def0, 8)((unique, 0x100003b8, 8)) |  | (ram, 0x31def0, 8), (unique, 0x100003b8, 8) | inferred |
| 173 | 0x611520 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1b4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1b4, 4) | inferred |
| 174 | 0x611520 | (unique, 0x100003b8, 8) = cast((register, 0x4098, 8)) | (unique, 0x100003b8, 8) | (register, 0x4098, 8) | inferred |
| 175 | 0x611524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 176 | 0x611524 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 177 | 0x611524 | (unique, 0x10000152, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 178 | 0x611524 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 179 | 0x611524 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 180 | 0x611524 | (unique, 0x10000312, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x10000302, 8), (const, 0x0, 8) | inferred |
| 181 | 0x61152c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x61152c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 183 | 0x611530 | (register, 0x4040, 8)((register, 0x4098, 8)) |  | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 184 | 0x611530 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x1bc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x1bc, 4) | inferred |
| 185 | 0x611534 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 186 | 0x611534 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 187 | 0x611538 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 188 | 0x61153c | if ((register, 0x108, 1)) goto (ram, 0x6113a8, 1) |  | (ram, 0x6113a8, 1), (register, 0x108, 1) | inferred |
| 189 | 0x611540 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 190 | 0x611564 | return  |  | (const, 0x0, 8) | inferred |
| 191 | 0x611564 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x611348\n0x61139c"]
    BB1["Block 1\n0x6113a0\n0x6113a4"]
    BB2["Block 2\n0x6113a8\n0x6113b0"]
    BB3["Block 3\n0x6113b4\n0x6113c0"]
    BB4["Block 4\n0x6113c4\n0x6113d4"]
    BB5["Block 5\n0x6113d8\n0x6113e4"]
    BB6["Block 6\n0x6113e8\n0x6113fc"]
    BB7["Block 7\n0x6113fc\n0x6113fc"]
    BB8["Block 8\n0x6113fc\n0x611408"]
    BB9["Block 9\n0x61140c\n0x611410"]
    BB10["Block 10\n0x611414\n0x61141c"]
    BB11["Block 11\n0x611420\n0x611424"]
    BB12["Block 12\n0x611428\n0x611430"]
    BB13["Block 13\n0x611434\n0x611438"]
    BB14["Block 14\n0x61143c\n0x611444"]
    BB15["Block 15\n0x611448\n0x611454"]
    BB16["Block 16\n0x611458\n0x611460"]
    BB17["Block 17\n0x611464\n0x611470"]
    BB18["Block 18\n0x611474\n0x611478"]
    BB19["Block 19\n0x61147c\n0x61147c"]
    BB20["Block 20\n0x611484\n0x61148c"]
    BB21["Block 21\n0x611490\n0x61149c"]
    BB22["Block 22\n0x6114a0\n0x6114a4"]
    BB23["Block 23\n0x6114a8\n0x6114bc"]
    BB24["Block 24\n0x6114c0\n0x6114cc"]
    BB25["Block 25\n0x6114d0\n0x6114dc"]
    BB26["Block 26\n0x6114e0\n0x6114e4"]
    BB27["Block 27\n0x6114e8\n0x611518"]
    BB28["Block 28\n0x61151c\n0x611520"]
    BB29["Block 29\n0x611524\n0x611530"]
    BB30["Block 30\n0x611534\n0x61153c"]
    BB31["Block 31\n0x611540\n0x611564"]
    BB0 -->|"branch false"| BB31
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB30
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB30
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB30
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB30
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB30
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB30
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB30
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB30
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB30
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB30
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611348 | 0x61139c | 0 | 2 |
| 1 | 0x6113a0 | 0x6113a4 | 1 | 1 |
| 2 | 0x6113a8 | 0x6113b0 | 2 | 2 |
| 3 | 0x6113b4 | 0x6113c0 | 1 | 2 |
| 4 | 0x6113c4 | 0x6113d4 | 1 | 2 |
| 5 | 0x6113d8 | 0x6113e4 | 1 | 2 |
| 6 | 0x6113e8 | 0x6113fc | 2 | 2 |
| 7 | 0x6113fc | 0x6113fc | 1 | 1 |
| 8 | 0x6113fc | 0x611408 | 2 | 2 |
| 9 | 0x61140c | 0x611410 | 1 | 2 |
| 10 | 0x611414 | 0x61141c | 1 | 2 |
| 11 | 0x611420 | 0x611424 | 1 | 2 |
| 12 | 0x611428 | 0x611430 | 1 | 2 |
| 13 | 0x611434 | 0x611438 | 1 | 2 |
| 14 | 0x61143c | 0x611444 | 1 | 2 |
| 15 | 0x611448 | 0x611454 | 1 | 2 |
| 16 | 0x611458 | 0x611460 | 1 | 2 |
| 17 | 0x611464 | 0x611470 | 1 | 2 |
| 18 | 0x611474 | 0x611478 | 1 | 1 |
| 19 | 0x61147c | 0x61147c | 2 | 1 |
| 20 | 0x611484 | 0x61148c | 2 | 2 |
| 21 | 0x611490 | 0x61149c | 1 | 1 |
| 22 | 0x6114a0 | 0x6114a4 | 2 | 2 |
| 23 | 0x6114a8 | 0x6114bc | 1 | 1 |
| 24 | 0x6114c0 | 0x6114cc | 2 | 2 |
| 25 | 0x6114d0 | 0x6114dc | 2 | 2 |
| 26 | 0x6114e0 | 0x6114e4 | 1 | 1 |
| 27 | 0x6114e8 | 0x611518 | 2 | 2 |
| 28 | 0x61151c | 0x611520 | 1 | 1 |
| 29 | 0x611524 | 0x611530 | 2 | 1 |
| 30 | 0x611534 | 0x61153c | 12 | 2 |
| 31 | 0x611540 | 0x611564 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x611348\n0x61139f"]
    BB1["Block 1\n0x6113a0\n0x6113a7"]
    BB2["Block 2\n0x6113a8\n0x6113b3"]
    BB3["Block 3\n0x6113b4\n0x6113c3"]
    BB4["Block 4\n0x6113c4\n0x6113d7"]
    BB5["Block 5\n0x6113d8\n0x6113e7"]
    BB6["Block 6\n0x6113e8\n0x61140b"]
    BB7["Block 7\n0x61140c\n0x611413"]
    BB8["Block 8\n0x611414\n0x61141f"]
    BB9["Block 9\n0x611420\n0x611427"]
    BB10["Block 10\n0x611428\n0x611433"]
    BB11["Block 11\n0x611434\n0x61143b"]
    BB12["Block 12\n0x61143c\n0x611447"]
    BB13["Block 13\n0x611448\n0x611457"]
    BB14["Block 14\n0x611458\n0x611463"]
    BB15["Block 15\n0x611464\n0x611473"]
    BB16["Block 16\n0x611474\n0x61147b"]
    BB17["Block 17\n0x61147c\n0x61147f"]
    BB18["Block 18\n0x611480\n0x61148f"]
    BB19["Block 19\n0x611490\n0x61149f"]
    BB20["Block 20\n0x6114a0\n0x6114a7"]
    BB21["Block 21\n0x6114a8\n0x6114bf"]
    BB22["Block 22\n0x6114c0\n0x6114cf"]
    BB23["Block 23\n0x6114d0\n0x6114df"]
    BB24["Block 24\n0x6114e0\n0x6114e7"]
    BB25["Block 25\n0x6114e8\n0x61151b"]
    BB26["Block 26\n0x61151c\n0x611523"]
    BB27["Block 27\n0x611524\n0x611533"]
    BB28["Block 28\n0x611534\n0x61153f"]
    BB29["Block 29\n0x611540\n0x611567"]
    BB0 -->|"CONDITIONAL JUMP"| BB29
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB28
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB28
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB28
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB28
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB28
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB28
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB28
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB28
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB23
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB20
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB2
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x611348 | 0x61139f | 22 |
| 1 | 0x6113a0 | 0x6113a7 | 2 |
| 2 | 0x6113a8 | 0x6113b3 | 3 |
| 3 | 0x6113b4 | 0x6113c3 | 4 |
| 4 | 0x6113c4 | 0x6113d7 | 5 |
| 5 | 0x6113d8 | 0x6113e7 | 4 |
| 6 | 0x6113e8 | 0x61140b | 9 |
| 7 | 0x61140c | 0x611413 | 2 |
| 8 | 0x611414 | 0x61141f | 3 |
| 9 | 0x611420 | 0x611427 | 2 |
| 10 | 0x611428 | 0x611433 | 3 |
| 11 | 0x611434 | 0x61143b | 2 |
| 12 | 0x61143c | 0x611447 | 3 |
| 13 | 0x611448 | 0x611457 | 4 |
| 14 | 0x611458 | 0x611463 | 3 |
| 15 | 0x611464 | 0x611473 | 4 |
| 16 | 0x611474 | 0x61147b | 2 |
| 17 | 0x61147c | 0x61147f | 1 |
| 18 | 0x611480 | 0x61148f | 4 |
| 19 | 0x611490 | 0x61149f | 4 |
| 20 | 0x6114a0 | 0x6114a7 | 2 |
| 21 | 0x6114a8 | 0x6114bf | 6 |
| 22 | 0x6114c0 | 0x6114cf | 4 |
| 23 | 0x6114d0 | 0x6114df | 4 |
| 24 | 0x6114e0 | 0x6114e7 | 2 |
| 25 | 0x6114e8 | 0x61151b | 13 |
| 26 | 0x61151c | 0x611523 | 2 |
| 27 | 0x611524 | 0x611533 | 4 |
| 28 | 0x611534 | 0x61153f | 3 |
| 29 | 0x611540 | 0x611567 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 16 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CWorld * |
| parameter | MinX | float |
| parameter | MinZ | float |
| parameter | MinY | float |
| parameter | MaxY | float |
| parameter | MaxX | float |
| parameter | MaxZ | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x32ccb0, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000039f, 8) |
| call_arg | callee: (ram, 0x318ee0, 8) |
| call_arg | callee: (ram, 0x321190, 8) |
| call_arg | callee: (ram, 0x3252e0, 8) |
| call_arg | callee: (ram, 0x31d6e0, 8) |
| call_arg | callee: (ram, 0x319a90, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearCarsFromArea["ClearCarsFromArea"]
    ClearCarsFromArea_caller["ClearCarsFromArea"]
    ClearCarsFromArea_caller --> ClearCarsFromArea
    FindPlayerPed_callee["FindPlayerPed"]
    ClearCarsFromArea -->|"call"| FindPlayerPed_callee
    CanBeDeleted_callee["CanBeDeleted"]
    ClearCarsFromArea -->|"call"| CanBeDeleted_callee
    RemovePed_callee["RemovePed"]
    ClearCarsFromArea -->|"call"| RemovePed_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ClearCarsFromArea -->|"call"| CleanUpOldReference_callee
    RemovePassenger_callee["RemovePassenger"]
    ClearCarsFromArea -->|"call"| RemovePassenger_callee
    RemovePed_callee["RemovePed"]
    ClearCarsFromArea -->|"call"| RemovePed_callee
    IsThisVehicleInteresting_callee["IsThisVehicleInteresting"]
    ClearCarsFromArea -->|"call"| IsThisVehicleInteresting_callee
    StoreCarInNearestImpoundingGarage_callee["StoreCarInNearestImpoundingGarage"]
    ClearCarsFromArea -->|"call"| StoreCarInNearestImpoundingGarage_callee
    RemoveFromInterestingVehicleList_callee["RemoveFromInterestingVehicleList"]
    ClearCarsFromArea -->|"call"| RemoveFromInterestingVehicleList_callee
    None_callee[""]
    ClearCarsFromArea --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ClearCarsFromArea -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ClearCarsFromArea --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearCarsFromArea` | `CWorld` | `0x32ab10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x6113c8` | No | Yes | FindPlayerPed |
| `CanBeDeleted` | `CVehicle` | `0x32ccb0` | `0x61144c` | No | Yes | CanBeDeleted |
| `RemovePed` | `CPopulation` | `0x321190` | `0x611468` | No | Yes | RemovePed |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x611478` | No | Yes | CleanUpOldReference |
| `RemovePassenger` | `CVehicle` | `0x318ee0` | `0x6114b0` | No | Yes | RemovePassenger |
| `RemovePed` | `CPopulation` | `0x321190` | `0x6114b8` | No | Yes | RemovePed |
| `IsThisVehicleInteresting` | `CCarCtrl` | `0x3252e0` | `0x6114d4` | No | Yes | IsThisVehicleInteresting |
| `StoreCarInNearestImpoundingGarage` | `CGarages` | `0x31d6e0` | `0x6114e4` | No | Yes | StoreCarInNearestImpoundingGarage |
| `RemoveFromInterestingVehicleList` | `CCarCtrl` | `0x319a90` | `0x6114ec` | No | Yes | RemoveFromInterestingVehicleList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6114fc` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x611520` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x611530` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946638` | — | — | DATA | No | Yes |
| `0x32ab1c` | CWorld::ClearCarsFromArea | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879dc8` | — | — | INDIRECTION | No | Yes |
| `0x8d5bf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff70` | — | CWorld::ClearCarsFromArea | CWorld | WRITE | Yes | Yes |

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

