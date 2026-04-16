# Function: `FillBoatList`

> **Qualified Name:** `CBoat::FillBoatList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78ebf4` |
| **Signature** | `void FillBoatList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 148 |
| **Body Range** | `0x78ebf4` .. `0x78ee43` |

## Function Metadata

**Comment:**

boat.cpp:1536
DWARF DIE: 1113729
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78ebf4
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void FillBoatList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float | float
 * TYPE: CVehiclePool * | CVehiclePool
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CBoat * | CBoat
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint8 * | uint8
 * TYPE: StorageType * | StorageType
 * TYPE: short | short
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1536
   DWARF DIE: 1113729
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBoat::FillBoatList(void)

{
  CBoat *pCVar1;
  int iVar2;
  uint8 *puVar3;
  CSimpleTransform *pCVar4;
  int iVar5;
  CVehiclePool *pCVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  int iVar9;
  short sVar10;
  long lVar11;
  long lVar12;
  StorageType *pauVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
                    /* Unresolved local var: int16 nBoats@[???]
                       Unresolved local var: float fCamForwardY@[???]
                       Unresolved local var: float fCamForwardX@[???]
                       Unresolved local var: float fCamX@[???]
                       Unresolved local var: float fCamY@[???]
                       Unresolved local var: float fCamForwardMag@[???]
                       Unresolved local var: CVehiclePool * VehPool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: float fBoatCamDistSqr@[???]
                       Unresolved local var: float fBoatOffsetY@[???]
                       Unresolved local var: float fBoatOffsetX@[???]
                       Unresolved local var: float fBoatCamDotProd@[???]
                       Unresolved local var: CVehicle * pVehicle@[???] */
  pCVar6 = CPools::ms_pVehiclePool;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  apFrameWakeGeneratingBoats[1] = (CBoat *)0x0;
  apFrameWakeGeneratingBoats[0] = (CBoat *)0x0;
  apFrameWakeGeneratingBoats[3] = (CBoat *)0x0;
  apFrameWakeGeneratingBoats[2] = (CBoat *)0x0;
  pCVar4 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar4 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  fVar16 = (pCVar4->m_translate).super_RwV3d.x;
  fVar17 = (pCVar4->m_translate).super_RwV3d.y;
  fVar18 = SQRT(TheCamera.m_cameraMatrix.yy * TheCamera.m_cameraMatrix.yy +
                TheCamera.m_cameraMatrix.xy * TheCamera.m_cameraMatrix.xy);
  fVar15 = TheCamera.m_cameraMatrix.xy;
  fVar14 = TheCamera.m_cameraMatrix.yy;
  if (0.0 < fVar18) {
    fVar15 = TheCamera.m_cameraMatrix.xy / fVar18;
    fVar14 = TheCamera.m_cameraMatrix.yy / fVar18;
  }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetSize(CPool<CVehicle,_CPlane> * this) */
  iVar9 = CPools::ms_pVehiclePool->m_nSize;
  if (iVar9 != 0) {
    lVar11 = (long)iVar9;
    sVar10 = 0;
    lVar12 = lVar11 * 0xc68;
    do {
      lVar11 = lVar11 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (-1 < (char)pCVar6->m_aFlags[lVar11]) {
        pauVar13 = pCVar6->m_aStorage;
        pCVar1 = (CBoat *)(pauVar13[-1] + lVar12);
        if (((pCVar1 != (CBoat *)0x0) && ((pCVar1->super_CVehicle).m_baseVehicleType == 5)) &&
           (*(short *)(pauVar13[-1] + lVar12 + 0x83c) != 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar3 = pauVar13[-1] + lVar12 + 8;
          if (*(long *)(pauVar13[-1] + lVar12 + 0x18) != 0) {
            puVar3 = (uint8 *)(*(long *)(pauVar13[-1] + lVar12 + 0x18) + 0x30);
          }
          fVar19 = *(float *)(puVar3 + 4) - fVar17;
          fVar18 = *(float *)puVar3 - fVar16;
          fVar20 = fVar14 * fVar19 + fVar18 * fVar15;
          if (((fVar20 <= 100.0) && (-15.0 <= fVar20)) &&
             (fVar18 = fVar19 * fVar19 + fVar18 * fVar18, fVar18 <= 6400.0)) {
            if (sVar10 < 4) {
              apFrameWakeGeneratingBoats[sVar10] = pCVar1;
              sVar10 = sVar10 + 1;
            }
            else {
                    /* Begin: lexical_block_7
                       Unresolved local var: int16 nClosestBoat@[???]
                       Unresolved local var: float fClosestBoatDistSqr@[???]
                       Unresolved local var: float fTestBoatOffsetY@[???]
                       Unresolved local var: float fTestBoatOffsetX@[???]
                       Unresolved local var: float fBoatDistSqr@[???]
                       Begin: lexical_block_7_0 - Disjoint
                       Unresolved local var: int16 j@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar7 = (apFrameWakeGeneratingBoats[0]->super_CVehicle).super_CPhysical.super_CEntity
                       .super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
              pCVar8 = (apFrameWakeGeneratingBoats[1]->super_CVehicle).super_CPhysical.super_CEntity
                       .super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CMatrix * this) */
              pCVar4 = &(apFrameWakeGeneratingBoats[0]->super_CVehicle).super_CPhysical.
                        super_CEntity.super_CPlaceable.m_transform;
              if (pCVar7 != (CMatrix *)0x0) {
                pCVar4 = (CSimpleTransform *)&pCVar7->tx;
              }
              fVar20 = (pCVar4->m_translate).super_RwV3d.y - fVar17;
              fVar19 = (pCVar4->m_translate).super_RwV3d.x - fVar16;
              fVar19 = fVar20 * fVar20 + fVar19 * fVar19;
              iVar5 = -(uint)(999999.9 <= fVar19);
              if (999999.9 <= fVar19) {
                fVar19 = 999999.9;
              }
              pCVar4 = &(apFrameWakeGeneratingBoats[1]->super_CVehicle).super_CPhysical.
                        super_CEntity.super_CPlaceable.m_transform;
              if (pCVar8 != (CMatrix *)0x0) {
                pCVar4 = (CSimpleTransform *)&pCVar8->tx;
              }
              pCVar7 = (apFrameWakeGeneratingBoats[2]->super_CVehicle).super_CPhysical.super_CEntity
                       .super_CPlaceable.m_pMat;
              fVar21 = (pCVar4->m_translate).super_RwV3d.y - fVar17;
              fVar20 = (pCVar4->m_translate).super_RwV3d.x - fVar16;
              fVar20 = fVar21 * fVar21 + fVar20 * fVar20;
              if (fVar20 < fVar19) {
                iVar5 = 1;
              }
              pCVar4 = &(apFrameWakeGeneratingBoats[2]->super_CVehicle).super_CPhysical.
                        super_CEntity.super_CPlaceable.m_transform;
              if (pCVar7 != (CMatrix *)0x0) {
                pCVar4 = (CSimpleTransform *)&pCVar7->tx;
              }
              pCVar7 = (apFrameWakeGeneratingBoats[3]->super_CVehicle).super_CPhysical.super_CEntity
                       .super_CPlaceable.m_pMat;
              fVar19 = (float)NEON_fminnm(fVar20,fVar19);
              fVar20 = (pCVar4->m_translate).super_RwV3d.x - fVar16;
              fVar21 = (pCVar4->m_translate).super_RwV3d.y - fVar17;
              fVar20 = fVar21 * fVar21 + fVar20 * fVar20;
              iVar2 = 2;
              if (fVar19 <= fVar20) {
                iVar2 = iVar5;
              }
              pCVar4 = &(apFrameWakeGeneratingBoats[3]->super_CVehicle).super_CPhysical.
                        super_CEntity.super_CPlaceable.m_transform;
              if (pCVar7 != (CMatrix *)0x0) {
                pCVar4 = (CSimpleTransform *)&pCVar7->tx;
              }
              fVar20 = (float)NEON_fminnm(fVar20,fVar19);
              fVar19 = (pCVar4->m_translate).super_RwV3d.x - fVar16;
              fVar21 = (pCVar4->m_translate).super_RwV3d.y - fVar17;
              fVar19 = fVar21 * fVar21 + fVar19 * fVar19;
              iVar5 = 3;
              if (fVar20 <= fVar19) {
                iVar5 = iVar2;
              }
              if (iVar5 != -1) {
                if (fVar20 <= fVar19) {
                  fVar19 = fVar20;
                }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
                if ((fVar18 < fVar19) || (pauVar13[-1][lVar12 + 0x5a] < 8)) {
                  apFrameWakeGeneratingBoats[(short)iVar5] = pCVar1;
                }
              }
            }
          }
        }
      }
      iVar9 = iVar9 + -1;
      lVar12 = lVar12 + -0xc68;
    } while (iVar9 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78ebf4` | **COPY** | `(unique, 0x100005b3, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1 | `0x78ec08` | **COPY** | `(ram, 0xda26e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x78ec08` | **COPY** | `(ram, 0xda26e0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x78ec08` | **COPY** | `(ram, 0xda26f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x78ec08` | **COPY** | `(ram, 0xda26f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x78ec18` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x78ec18` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x78ec18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x78ec1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x78ec20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x78ec24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x78ec24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000061b, 8), (unique, 0x10000623, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x78ec24` | **COPY** | `(unique, 0x1000061b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x78ec24` | **COPY** | `(unique, 0x10000623, 8)` | `(unique, 0x10000653, 8)` | Direct copy/assignment of a value |
| 14 | `0x78ec24` | **CAST** | `(unique, 0x10000653, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 15 | `0x78ec28` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | Floating-point multiplication |
| 16 | `0x78ec2c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 17 | `0x78ec2c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 18 | `0x78ec2c` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78ec2c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78ec2c` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x78ec2c` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x78ec2c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x10000403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78ec2c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000040b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78ec30` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | Floating-point multiplication |
| 25 | `0x78ec30` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 26 | `0x78ec34` | **FLOAT_SQRT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Floating-point square root |
| 27 | `0x78ec3c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5080, 4)` | Floating-point less-than |
| 28 | `0x78ec3c` | **CBRANCH** | `` | `(ram, 0x78ec48, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x78ec3c` | **COPY** | `(unique, 0x1000062b, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 30 | `0x78ec3c` | **COPY** | `(unique, 0x1000063f, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 31 | `0x78ec40` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(ram, 0xcbb250, 4), (register, 0x5080, 4)` | Floating-point division |
| 32 | `0x78ec44` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcbb254, 4), (register, 0x5080, 4)` | Floating-point division |
| 33 | `0x78ec48` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x1000062b, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x78ec48` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000063f, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x78ec54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 36 | `0x78ec54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x78ec58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 38 | `0x78ec58` | **CBRANCH** | `` | `(ram, 0x78ee40, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 39 | `0x78ec70` | **COPY** | `(register, 0x50c0, 4)` | `(const, 0x497423fe, 4)` | Direct copy/assignment of a value |
| 40 | `0x78ec74` | **INT_SEXT** | `(register, 0x4068, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 41 | `0x78ec7c` | **INT_ADD** | `(register, 0x4060, 8)` | `(unique, 0x1000009b, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 42 | `0x78ec80` | **INT_MULT** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xc68, 8)` | Integer multiplication |
| 43 | `0x78ec84` | **COPY** | `(register, 0x4058, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 44 | `0x78ec88` | **INT_ADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0xfffffffffffff398, 8)` | Integer addition |
| 45 | `0x78ec94` | **COPY** | `(register, 0x4078, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 46 | `0x78ec94` | **COPY** | `(unique, 0x10000643, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 47 | `0x78ec98` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x78ec98` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x78ec98` | **MULTIEQUAL** | `(unique, 0x1000009b, 8)` | `(register, 0x4068, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x78ec98` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x10000643, 8), (unique, 0x1000064b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x78ec98` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x78ec98` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x78ec98` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x78ec98` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x78ec98` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x78ec98` | **MULTIEQUAL** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8), (ram, 0xda26e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x78ec98` | **MULTIEQUAL** | `(ram, 0xda26e8, 8)` | `(ram, 0xda26e8, 8), (ram, 0xda26e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x78ec98` | **MULTIEQUAL** | `(ram, 0xda26f0, 8)` | `(ram, 0xda26f0, 8), (ram, 0xda26f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x78ec98` | **MULTIEQUAL** | `(ram, 0xda26f8, 8)` | `(ram, 0xda26f8, 8), (ram, 0xda26f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x78ec98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x78ec9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4080, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x78ec9c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x78eca0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000065b, 1)` | Signed integer less-than (<) |
| 64 | `0x78eca0` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 65 | `0x78eca0` | **CAST** | `(unique, 0x1000065b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 66 | `0x78eca4` | **LOAD** | `(register, 0x4088, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011b, 8)` | Load value from memory address |
| 67 | `0x78eca4` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x78eca8` | **PTRADD** | `(unique, 0x1000025b, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x78eca8` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78eca8` | **PTRADD** | `(unique, 0x1000065c, 8)` | `(unique, 0x10000263, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x78eca8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000065c, 8)` | Type cast without changing bit representation |
| 72 | `0x78ecac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x78ecac` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x78ecb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x78ecb0` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x78ecb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000273, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x78ecb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 78 | `0x78ecb8` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x78ecc0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 80 | `0x78ecc0` | **INT_ADD** | `(unique, 0x1000029b, 8)` | `(register, 0x4068, 8), (const, 0x83c, 8)` | Integer addition |
| 81 | `0x78ecc0` | **PTRADD** | `(unique, 0x100002a3, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x78ecc0` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78ecc0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100002ab, 8), (unique, 0x1000029b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x78ecc0` | **CAST** | `(unique, 0x10000664, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 85 | `0x78ecc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 86 | `0x78ecc4` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 87 | `0x78ecc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066c, 8)` | Load value from memory address |
| 88 | `0x78ecc8` | **INT_ADD** | `(unique, 0x100002bb, 8)` | `(register, 0x4068, 8), (const, 0x18, 8)` | Integer addition |
| 89 | `0x78ecc8` | **PTRADD** | `(unique, 0x100002c3, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x78ecc8` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x78ecc8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002cb, 8), (unique, 0x100002bb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x78ecc8` | **CAST** | `(unique, 0x1000066c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 93 | `0x78eccc` | **INT_ADD** | `(unique, 0x100002db, 8)` | `(register, 0x4068, 8), (const, 0x8, 8)` | Integer addition |
| 94 | `0x78eccc` | **PTRADD** | `(unique, 0x100002e3, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x78eccc` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x78eccc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002eb, 8), (unique, 0x100002db, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x78ecd0` | **INT_ADD** | `(unique, 0x10000674, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Integer addition |
| 98 | `0x78ecd0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000674, 8)` | Type cast without changing bit representation |
| 99 | `0x78ecd4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 100 | `0x78ecd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 101 | `0x78ecd8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000060b, 8), (unique, 0x10000613, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x78ecd8` | **COPY** | `(unique, 0x1000060b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 103 | `0x78ecd8` | **COPY** | `(unique, 0x10000613, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 104 | `0x78ecdc` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1000067c, 8)` | Load value from memory address |
| 105 | `0x78ecdc` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 106 | `0x78ecdc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 107 | `0x78ecdc` | **CAST** | `(unique, 0x1000067c, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 108 | `0x78ecdc` | **CAST** | `(unique, 0x10000684, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 109 | `0x78ece0` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 110 | `0x78ece4` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 111 | `0x78ece8` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5000, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 112 | `0x78ecec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 113 | `0x78ecec` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 114 | `0x78ecf4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5240, 4), (const, 0x42c80000, 4)` | Floating-point less-than-or-equal |
| 115 | `0x78ecf4` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 116 | `0x78ecf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc1700000, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 117 | `0x78ecfc` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x78ed00` | **FLOAT_MULT** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 119 | `0x78ed04` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 120 | `0x78ed04` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 121 | `0x78ed0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5200, 4), (const, 0x45c80000, 4)` | Floating-point less-than-or-equal |
| 122 | `0x78ed0c` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 123 | `0x78ed18` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x4058, 2), (const, 0x4, 2)` | Signed integer less-than (<) |
| 124 | `0x78ed18` | **CBRANCH** | `` | `(ram, 0x78ed2c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 125 | `0x78ed1c` | **INT_SEXT** | `(register, 0x4088, 8)` | `(register, 0x4058, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x78ed20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 127 | `0x78ed20` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x78ed20` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x78ed20` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x78ed20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x78ed20` | **INDIRECT** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x78ed20` | **INDIRECT** | `(ram, 0xda26e8, 8)` | `(ram, 0xda26e8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x78ed20` | **INDIRECT** | `(ram, 0xda26f0, 8)` | `(ram, 0xda26f0, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x78ed20` | **INDIRECT** | `(ram, 0xda26f8, 8)` | `(ram, 0xda26f8, 8), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x78ed20` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(const, 0x0, 8), (const, 0xda26e0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x78ed20` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000db, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x78ed24` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4058, 2), (const, 0x1, 2)` | Integer addition |
| 138 | `0x78ed28` | **BRANCH** | `` | `(ram, 0x78ee30, 1)` | Unconditional jump to target address |
| 139 | `0x78ed30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x78ed30` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(ram, 0xda26e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x78ed30` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x10000133, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x78ed30` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x78ed30` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x78ed30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x78ed34` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(ram, 0xda26e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x78ed34` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x78ed34` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x78ed34` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0x10000433, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x78ed34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000503, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x78ed38` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x78ed38` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(ram, 0xda26e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x78ed38` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x78ed38` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0x1000031b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x78ed38` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x78ed38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000513, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x78ed3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x78ed40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x78ed44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x78ed44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005fb, 8), (unique, 0x10000603, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x78ed44` | **COPY** | `(unique, 0x100005fb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x78ed44` | **COPY** | `(unique, 0x10000603, 8)` | `(unique, 0x1000068c, 8)` | Direct copy/assignment of a value |
| 162 | `0x78ed44` | **CAST** | `(unique, 0x1000068c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x78ed48` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x10000453, 8)` | Load value from memory address |
| 164 | `0x78ed48` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 165 | `0x78ed48` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x78ed48` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x78ed48` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x1000016b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x78ed48` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000173, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x78ed48` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x78ed48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000333, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x78ed4c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(ram, 0xda26e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x78ed4c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x78ed4c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x10000343, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x78ed4c` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x78ed4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000523, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x78ed50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x78ed54` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 178 | `0x78ed58` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(register, 0x5220, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 179 | `0x78ed5c` | **FLOAT_MULT** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 180 | `0x78ed60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 181 | `0x78ed60` | **FLOAT_ADD** | `(register, 0x5220, 4)` | `(register, 0x5240, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 182 | `0x78ed64` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x497423fe, 4), (register, 0x5220, 4)` | Floating-point less-than-or-equal |
| 183 | `0x78ed68` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(register, 0x100, 1)` | Zero-extend integer to a larger bit-width |
| 184 | `0x78ed68` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 185 | `0x78ed6c` | **CBRANCH** | `` | `(ram, 0x78ed70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 186 | `0x78ed6c` | **COPY** | `(unique, 0x10000637, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 187 | `0x78ed6c` | **COPY** | `(unique, 0x1000063b, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 188 | `0x78ed70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x78ed70` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x10000637, 4), (unique, 0x1000063b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x78ed74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 191 | `0x78ed74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005eb, 8), (unique, 0x100005f3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x78ed74` | **COPY** | `(unique, 0x100005eb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 193 | `0x78ed74` | **COPY** | `(unique, 0x100005f3, 8)` | `(unique, 0x10000694, 8)` | Direct copy/assignment of a value |
| 194 | `0x78ed74` | **CAST** | `(unique, 0x10000694, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 195 | `0x78ed7c` | **LOAD** | `(register, 0x5240, 4)` | `(const, 0x1b1, 4), (unique, 0x10000473, 8)` | Load value from memory address |
| 196 | `0x78ed7c` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 197 | `0x78ed7c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x78ed7c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x78ed7c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x78ed7c` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x78ed7c` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000353, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x78ed7c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000035b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x78ed80` | **LOAD** | `(register, 0x4090, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 204 | `0x78ed80` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(ram, 0xda26f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x78ed80` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x78ed80` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x78ed80` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(unique, 0x10000483, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x78ed80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000533, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x78ed84` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 210 | `0x78ed88` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5240, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 211 | `0x78ed8c` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 212 | `0x78ed90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 213 | `0x78ed90` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x78ed94` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5240, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 215 | `0x78ed98` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(ram, 0xda26f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x78ed98` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x100001c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x78ed98` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x78ed98` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x78ed98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000543, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x78ed9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 221 | `0x78ed9c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 222 | `0x78ed9c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3be00, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x78eda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4090, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x78eda4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4090, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x78eda8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x78eda8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005db, 8), (unique, 0x100005e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x78eda8` | **COPY** | `(unique, 0x100005db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 228 | `0x78eda8` | **COPY** | `(unique, 0x100005e3, 8)` | `(unique, 0x1000069c, 8)` | Direct copy/assignment of a value |
| 229 | `0x78eda8` | **CAST** | `(unique, 0x1000069c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 230 | `0x78edac` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8)` | Load value from memory address |
| 231 | `0x78edac` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x78edac` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x78edac` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x78edac` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x78edac` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x78edac` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x78edac` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000393, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x78edb0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 239 | `0x78edb0` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(ram, 0xda26f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x78edb0` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x78edb0` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x78edb0` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x78edb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000553, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x78edb4` | **CALLOTHER** | `(unique, 0x100006a4, 4)` | `(const, 0xa9, 4), (register, 0x5240, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 245 | `0x78edb4` | **CAST** | `(register, 0x5220, 4)` | `(unique, 0x100006a4, 4)` | Type cast without changing bit representation |
| 246 | `0x78edb8` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(ram, 0xda26f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x78edb8` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x78edb8` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x78edb8` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x78edb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000563, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x78edbc` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 252 | `0x78edc0` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 253 | `0x78edc4` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 254 | `0x78edc8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 255 | `0x78edc8` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 256 | `0x78edcc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 257 | `0x78edd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x78edd4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 259 | `0x78edd4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005c3, 4), (unique, 0x100005c7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x78edd4` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 261 | `0x78edd4` | **COPY** | `(unique, 0x100005c3, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 262 | `0x78edd4` | **COPY** | `(unique, 0x100005c7, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 263 | `0x78edd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 264 | `0x78eddc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x78eddc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005cb, 8), (unique, 0x100005d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x78eddc` | **COPY** | `(unique, 0x100005cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 267 | `0x78eddc` | **COPY** | `(unique, 0x100005d3, 8)` | `(unique, 0x100006a8, 8)` | Direct copy/assignment of a value |
| 268 | `0x78eddc` | **CAST** | `(unique, 0x100006a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x78ede0` | **LOAD** | `(register, 0x5260, 4)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 270 | `0x78ede0` | **LOAD** | `(register, 0x5280, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 271 | `0x78ede0` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x78ede0` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x78ede0` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(unique, 0x1000021b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x78ede0` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x78ede0` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x78ede0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x78ede4` | **CALLOTHER** | `(unique, 0x100006b0, 4)` | `(const, 0xa9, 4), (register, 0x5240, 4), (register, 0x5220, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 278 | `0x78ede4` | **CAST** | `(register, 0x5220, 4)` | `(unique, 0x100006b0, 4)` | Type cast without changing bit representation |
| 279 | `0x78ede8` | **FLOAT_SUB** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 280 | `0x78edec` | **FLOAT_SUB** | `(register, 0x5260, 4)` | `(register, 0x5280, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 281 | `0x78edf0` | **FLOAT_MULT** | `(register, 0x5260, 4)` | `(register, 0x5260, 4), (register, 0x5260, 4)` | Floating-point multiplication |
| 282 | `0x78edf4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5240, 4), (register, 0x5240, 4)` | Floating-point multiplication |
| 283 | `0x78edf4` | **FLOAT_ADD** | `(register, 0x5240, 4)` | `(register, 0x5260, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 284 | `0x78edf8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 285 | `0x78edfc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 286 | `0x78edfc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100005bb, 4), (unique, 0x100005bf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x78edfc` | **COPY** | `(unique, 0x100005bb, 4)` | `(register, 0x4078, 4)` | Direct copy/assignment of a value |
| 288 | `0x78edfc` | **COPY** | `(unique, 0x100005bf, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 289 | `0x78ee00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 290 | `0x78ee04` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x78ee08` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5220, 4), (register, 0x5240, 4)` | Floating-point less-than-or-equal |
| 292 | `0x78ee0c` | **CBRANCH** | `` | `(ram, 0x78ee10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 293 | `0x78ee0c` | **COPY** | `(unique, 0x1000062f, 4)` | `(register, 0x5240, 4)` | Direct copy/assignment of a value |
| 294 | `0x78ee0c` | **COPY** | `(unique, 0x10000633, 4)` | `(register, 0x5220, 4)` | Direct copy/assignment of a value |
| 295 | `0x78ee10` | **MULTIEQUAL** | `(register, 0x5220, 4)` | `(unique, 0x1000062f, 4), (unique, 0x10000633, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x78ee10` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5200, 4), (register, 0x5220, 4)` | Floating-point less-than |
| 297 | `0x78ee14` | **CBRANCH** | `` | `(ram, 0x78ee28, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x78ee1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 299 | `0x78ee1c` | **INT_ADD** | `(unique, 0x100003e3, 8)` | `(register, 0x4068, 8), (const, 0x5a, 8)` | Integer addition |
| 300 | `0x78ee1c` | **PTRADD** | `(unique, 0x100003eb, 8)` | `(register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x78ee1c` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x78ee1c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f3, 8), (unique, 0x100003e3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x78ee24` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 304 | `0x78ee24` | **CBRANCH** | `` | `(ram, 0x78ee30, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 305 | `0x78ee28` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 306 | `0x78ee28` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x78ee2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 308 | `0x78ee2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x78ee2c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x78ee2c` | **INDIRECT** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x78ee2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x78ee2c` | **INDIRECT** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x78ee2c` | **INDIRECT** | `(ram, 0xda26e8, 8)` | `(ram, 0xda26e8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x78ee2c` | **INDIRECT** | `(ram, 0xda26f0, 8)` | `(ram, 0xda26f0, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78ee2c` | **INDIRECT** | `(ram, 0xda26f8, 8)` | `(ram, 0xda26f8, 8), (const, 0x302, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x78ee2c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(const, 0x0, 8), (const, 0xda26e0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x78ee2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e3, 8), (register, 0x4088, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x78ee30` | **MULTIEQUAL** | `(register, 0x4058, 2)` | `(register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x78ee30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x78ee30` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x78ee30` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x78ee30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x78ee30` | **MULTIEQUAL** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x78ee30` | **MULTIEQUAL** | `(ram, 0xda26e8, 8)` | `(ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x78ee30` | **MULTIEQUAL** | `(ram, 0xda26f0, 8)` | `(ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x78ee30` | **MULTIEQUAL** | `(ram, 0xda26f8, 8)` | `(ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x78ee34` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4050, 4), (const, 0xffffffff, 4)` | Integer addition |
| 328 | `0x78ee3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 329 | `0x78ee3c` | **CBRANCH** | `` | `(ram, 0x78ec98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 330 | `0x78ee3c` | **COPY** | `(unique, 0x1000064b, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 331 | `0x78ee40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 332 | `0x78ee40` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 333 | `0x78ee40` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x78ee40` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 335 | `0x78ee40` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x78ee40` | **COPY** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4)` | Direct copy/assignment of a value |
| 337 | `0x78ee40` | **MULTIEQUAL** | `(ram, 0xcbb254, 4)` | `(ram, 0xcbb254, 4), (ram, 0xcbb254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x78ee40` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 339 | `0x78ee40` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x78ee40` | **COPY** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8)` | Direct copy/assignment of a value |
| 341 | `0x78ee40` | **MULTIEQUAL** | `(ram, 0xda26e0, 8)` | `(ram, 0xda26e0, 8), (ram, 0xda26e0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x78ee40` | **COPY** | `(ram, 0xda26e8, 8)` | `(ram, 0xda26e8, 8)` | Direct copy/assignment of a value |
| 343 | `0x78ee40` | **MULTIEQUAL** | `(ram, 0xda26e8, 8)` | `(ram, 0xda26e8, 8), (ram, 0xda26e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x78ee40` | **COPY** | `(ram, 0xda26f0, 8)` | `(ram, 0xda26f0, 8)` | Direct copy/assignment of a value |
| 345 | `0x78ee40` | **MULTIEQUAL** | `(ram, 0xda26f0, 8)` | `(ram, 0xda26f0, 8), (ram, 0xda26f0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x78ee40` | **COPY** | `(ram, 0xda26f8, 8)` | `(ram, 0xda26f8, 8)` | Direct copy/assignment of a value |
| 347 | `0x78ee40` | **MULTIEQUAL** | `(ram, 0xda26f8, 8)` | `(ram, 0xda26f8, 8), (ram, 0xda26f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| LOAD | Load value from memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_DIV | Floating-point division |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar21 | (register, 0x5260, 4) | ? | — | 503 | 513 | 10 |
| fVar21 | (register, 0x5260, 4) | ? | — | 593 | 598 | 5 |
| fVar21 | (register, 0x5260, 4) | ? | — | 661 | 666 | 5 |
| fVar18 | (register, 0x5080, 4) | ? | — | 76 | 102 | 26 |
| fVar18 | (register, 0x5200, 4) | ? | — | 252 | 299 | 47 |
| fVar18 | (register, 0x5200, 4) | ? | — | 300 | 1324 | 1024 |
| fVar17 | (register, 0x5060, 4) | ? | — | 69 | 661 | 592 |
| fVar20 | (register, 0x5220, 4) | ? | — | 1316 | 1631 | 315 |
| fVar20 | (register, 0x5240, 4) | ? | — | 263 | 1282 | 1019 |
| fVar20 | (register, 0x5240, 4) | ? | — | 420 | 430 | 10 |
| fVar20 | (register, 0x5240, 4) | ? | — | 508 | 518 | 10 |
| fVar20 | (register, 0x5240, 4) | ? | — | 519 | 1303 | 784 |
| fVar20 | (register, 0x5240, 4) | ? | — | 588 | 603 | 15 |
| fVar20 | (register, 0x5240, 4) | ? | — | 604 | 1309 | 705 |
| fVar19 | (unique, 0x1000062f, 4) | ? | — | 1176 | 1611 | 435 |
| fVar19 | (unique, 0x10000633, 4) | ? | — | 1176 | 1612 | 436 |
| fVar19 | (unique, 0x10000637, 4) | ? | — | 1178 | 1613 | 435 |
| fVar19 | (unique, 0x1000063b, 4) | ? | — | 1178 | 1614 | 436 |
| fVar19 | (register, 0x5220, 4) | ? | — | 247 | 294 | 47 |
| fVar19 | (register, 0x5220, 4) | ? | — | 580 | 1303 | 723 |
| fVar19 | (register, 0x5220, 4) | ? | — | 436 | 1613 | 1177 |
| fVar19 | (register, 0x5220, 4) | ? | — | 425 | 435 | 10 |
| fVar19 | (register, 0x5220, 4) | ? | — | 655 | 1629 | 974 |
| fVar19 | (register, 0x5220, 4) | ? | — | 1176 | 1324 | 148 |
| fVar19 | (register, 0x5240, 4) | ? | — | 672 | 1611 | 939 |
| fVar19 | (register, 0x5240, 4) | ? | — | 656 | 671 | 15 |
| pCVar6 | (unique, 0x100005b3, 8) | ? | — | 1445 | 1593 | 148 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 695 | 967 | 272 |
| iVar5 | (unique, 0x3be00, 4) | ? | — | 454 | 935 | 481 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 935 | 1597 | 662 |
| iVar5 | (unique, 0x3c500, 4) | ? | — | 543 | 935 | 392 |
| iVar5 | (unique, 0x100005bb, 4) | ? | — | 912 | 1594 | 682 |
| iVar5 | (unique, 0x100005bf, 4) | ? | — | 912 | 1595 | 683 |
| pCVar8 | (register, 0x4010, 8) | ? | — | 372 | 1461 | 1089 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 579 | 1477 | 898 |
| pCVar7 | (register, 0x4008, 8) | ? | — | 363 | 1455 | 1092 |
| pCVar7 | (register, 0x4090, 8) | ? | — | 502 | 1469 | 967 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 914 | 1595 | 681 |
| iVar2 | (unique, 0x100005c3, 4) | ? | — | 914 | 1596 | 682 |
| iVar2 | (unique, 0x100005c7, 4) | ? | — | 914 | 1597 | 683 |
| pCVar1 | (unique, 0x24100, 8) | ? | — | 176 | 1620 | 1444 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 925 | 1484 | 559 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 921 | 1457 | 536 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 920 | 1463 | 543 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 919 | 1471 | 552 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 917 | 1479 | 562 |
| pCVar4 | (unique, 0x100005cb, 8) | ? | — | 917 | 1598 | 681 |
| pCVar4 | (unique, 0x100005d3, 8) | ? | — | 917 | 1599 | 682 |
| pCVar4 | (unique, 0x100005db, 8) | ? | — | 919 | 1600 | 681 |
| pCVar4 | (unique, 0x100005e3, 8) | ? | — | 919 | 1601 | 682 |
| pCVar4 | (unique, 0x100005eb, 8) | ? | — | 920 | 1602 | 682 |
| pCVar4 | (unique, 0x100005f3, 8) | ? | — | 920 | 1603 | 683 |
| pCVar4 | (unique, 0x100005fb, 8) | ? | — | 921 | 1604 | 683 |
| pCVar4 | (unique, 0x10000603, 8) | ? | — | 921 | 1605 | 684 |
| pCVar4 | (unique, 0x1000061b, 8) | ? | — | 925 | 1608 | 683 |
| pCVar4 | (unique, 0x10000623, 8) | ? | — | 925 | 1609 | 684 |
| puVar3 | (unique, 0x3b500, 8) | ? | — | 922 | 1624 | 702 |
| puVar3 | (unique, 0x1000060b, 8) | ? | — | 922 | 1606 | 684 |
| puVar3 | (unique, 0x10000613, 8) | ? | — | 922 | 1607 | 685 |
| fVar14 | (unique, 0x1000063f, 4) | ? | — | 1248 | 1615 | 367 |
| fVar14 | (register, 0x5000, 4) | ? | — | 257 | 1248 | 991 |
| fVar14 | (register, 0x5000, 4) | ? | — | 102 | 1248 | 1146 |
| pauVar13 | (register, 0x4088, 8) | ? | — | 168 | 1536 | 1368 |
| fVar16 | (register, 0x5040, 4) | ? | — | 63 | 656 | 593 |
| fVar15 | (unique, 0x1000062b, 4) | ? | — | 1136 | 1610 | 474 |
| fVar15 | (register, 0x5020, 4) | ? | — | 262 | 1136 | 874 |
| fVar15 | (register, 0x5020, 4) | ? | — | 97 | 1136 | 1039 |
| sVar10 | (unique, 0x22f00, 2) | ? | — | 1357 | 1358 | 1 |
| sVar10 | (register, 0x4058, 2) | ? | — | 330 | 1358 | 1028 |
| sVar10 | (register, 0x4058, 2) | ? | — | 1356 | 1359 | 3 |
| sVar10 | (register, 0x4058, 2) | ? | — | 1356 | 1358 | 2 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 113 | 1261 | 1148 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 349 | 1261 | 912 |
| iVar9 | (register, 0x4050, 4) | ? | — | 349 | 1261 | 912 |
| lVar12 | (unique, 0x10000643, 8) | ? | — | 1333 | 1616 | 283 |
| lVar12 | (unique, 0x1000064b, 8) | ? | — | 1333 | 1617 | 284 |
| lVar12 | (register, 0x4068, 8) | ? | — | 144 | 1535 | 1391 |
| lVar11 | (unique, 0x1000009b, 8) | ? | — | 140 | 1332 | 1192 |
| lVar11 | (register, 0x4060, 8) | ? | — | 140 | 1332 | 1192 |
| lVar11 | (register, 0x4068, 8) | ? | — | 138 | 1332 | 1194 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar19 | (register, 0x5220, 4) | 0x78ed70 | FLOAT_LESS@0x78ed94, CALLOTHER@0x78edb4 |
| fVar19 | (register, 0x5220, 4) | 0x78ee10 | FLOAT_LESS@0x78ee10 |
| iVar5 | (unique, 0x3b200, 4) | 0x78edfc | INT_NOTEQUAL@0x78ee00, SUBPIECE@0x78ee28 |
| iVar5 | (unique, 0x3c500, 4) | 0x78ed9c | COPY@0x78edd4 |
| iVar2 | (unique, 0x3b200, 4) | 0x78edd4 | COPY@0x78edfc |
| pCVar4 | (unique, 0x3b500, 8) | 0x78ec24 | PTRSUB@0x78ec2c, PTRSUB@0x78ec2c |
| pCVar4 | (unique, 0x3b500, 8) | 0x78ed44 | PTRSUB@0x78ed48, PTRSUB@0x78ed48 |
| pCVar4 | (unique, 0x3b500, 8) | 0x78ed74 | PTRSUB@0x78ed7c, PTRSUB@0x78ed7c |
| pCVar4 | (unique, 0x3b500, 8) | 0x78eda8 | PTRSUB@0x78edac, PTRSUB@0x78edac |
| pCVar4 | (unique, 0x3b500, 8) | 0x78eddc | PTRSUB@0x78ede0, PTRSUB@0x78ede0 |
| puVar3 | (unique, 0x3b500, 8) | 0x78ecd8 | CAST@0x78ecdc, PTRADD@0x78ecdc |
| fVar14 | (register, 0x5000, 4) | 0x78ec48 | FLOAT_MULT@0x78ece8 |
| fVar15 | (register, 0x5020, 4) | 0x78ec48 | FLOAT_MULT@0x78ecec |
| sVar10 | (register, 0x4058, 2) | 0x78ec98 | INT_SLESS@0x78ed18, INT_SEXT@0x78ed1c, INT_ADD@0x78ed24, MULTIEQUAL@0x78ee30, MULTIEQUA... |
| sVar10 | (register, 0x4058, 2) | 0x78ee30 | MULTIEQUAL@0x78ec98 |
| iVar9 | (register, 0x4050, 4) | 0x78ec98 | INT_ADD@0x78ee34 |
| lVar12 | (register, 0x4068, 8) | 0x78ec98 | INT_ADD@0x78ec88, PTRADD@0x78eca8, INT_ADD@0x78ecc0, INT_ADD@0x78ecc8, INT_ADD@0x78eccc... |
| lVar11 | (unique, 0x1000009b, 8) | 0x78ec98 | INT_ADD@0x78ec7c |

### SSA Def-Use Graph

Nodes: 80 | Edges: 234

## Decompiler AST

Nodes: 738 | Edges: 737

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78ebf4 | — |
| block_1 | BlockNode | B1 | 0x78ec24 | — |
| block_2 | BlockNode | B2 | 0x78ec24 | — |
| block_3 | BlockNode | B3 | 0x78ec40 | — |
| block_4 | BlockNode | B4 | 0x78ec48 | — |
| block_5 | BlockNode | B5 | 0x78ec5c | — |
| block_6 | BlockNode | B6 | 0x78ec98 | — |
| block_7 | BlockNode | B7 | 0x78eca4 | — |
| block_8 | BlockNode | B8 | 0x78ecb0 | — |
| block_9 | BlockNode | B9 | 0x78ecbc | — |
| block_10 | BlockNode | B10 | 0x78ecc8 | — |
| block_11 | BlockNode | B11 | 0x78ecd8 | — |
| block_12 | BlockNode | B12 | 0x78ecd8 | — |
| block_13 | BlockNode | B13 | 0x78ecf8 | — |
| block_14 | BlockNode | B14 | 0x78ed00 | — |
| block_15 | BlockNode | B15 | 0x78ed10 | — |
| block_16 | BlockNode | B16 | 0x78ed2c | — |
| block_17 | BlockNode | B17 | 0x78ed44 | — |
| block_18 | BlockNode | B18 | 0x78ed44 | — |
| block_19 | BlockNode | B19 | 0x78ed6c | — |
| block_20 | BlockNode | B20 | 0x78ed70 | — |
| block_21 | BlockNode | B21 | 0x78ed74 | — |
| block_22 | BlockNode | B22 | 0x78ed74 | — |
| block_23 | BlockNode | B23 | 0x78ed9c | — |
| block_24 | BlockNode | B24 | 0x78ed9c | — |
| block_25 | BlockNode | B25 | 0x78eda8 | — |
| block_26 | BlockNode | B26 | 0x78eda8 | — |
| block_27 | BlockNode | B27 | 0x78edd4 | — |
| block_28 | BlockNode | B28 | 0x78edd4 | — |
| block_29 | BlockNode | B29 | 0x78eddc | — |
| block_30 | BlockNode | B30 | 0x78eddc | — |
| block_31 | BlockNode | B31 | 0x78edfc | — |
| block_32 | BlockNode | B32 | 0x78edfc | — |
| block_33 | BlockNode | B33 | 0x78ee08 | — |
| block_34 | BlockNode | B34 | 0x78ee0c | — |
| block_35 | BlockNode | B35 | 0x78ee10 | — |
| block_36 | BlockNode | B36 | 0x78ee18 | — |
| block_37 | BlockNode | B37 | 0x78ee28 | — |
| block_38 | BlockNode | B38 | 0x78ed1c | — |
| block_39 | BlockNode | B39 | 0x78ee30 | — |
| block_40 | BlockNode | B40 | 0x78ee40 | — |
| stmt_0 | StmtNode | assignment | 0x78ebf4 | 0 |
| expr_1 | ExprNode | (unique, 0x100005b3, 8) (ram, 0xcc3bc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78ec08 | 1 |
| expr_3 | ExprNode | (ram, 0xda26e8, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78ec08 | 2 |
| expr_5 | ExprNode | (ram, 0xda26e0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78ec08 | 3 |
| expr_7 | ExprNode | (ram, 0xda26f8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78ec08 | 4 |
| expr_9 | ExprNode | (ram, 0xda26f0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x78ec18 | 5 |
| expr_11 | ExprNode | (unique, 0x100000d3, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x78ec18 | 6 |
| expr_13 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x78ec18 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000eb, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x78ec1c | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x78ec20 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x78ec24 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x78ec24 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000061b, 8), (unique, 0x10000623, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78ec24 | 12 |
| expr_25 | ExprNode | (unique, 0x1000061b, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78ec24 | 13 |
| expr_27 | ExprNode | (unique, 0x10000623, 8) (unique, 0x10000653, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78ec24 | 14 |
| expr_29 | ExprNode | (unique, 0x10000653, 8) (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x78ec28 | 15 |
| expr_31 | ExprNode | (register, 0x5080, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_32 | StmtNode | load | 0x78ec2c | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004e3, 8) | — | — |
| stmt_34 | StmtNode | load | 0x78ec2c | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78ec2c | 18 |
| expr_37 | ExprNode | (unique, 0x10000243, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78ec2c | 19 |
| expr_39 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78ec2c | 20 |
| expr_41 | ExprNode | (unique, 0x10000403, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78ec2c | 21 |
| expr_43 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78ec2c | 22 |
| expr_45 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x10000403, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78ec2c | 23 |
| expr_47 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000040b, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78ec30 | 24 |
| expr_49 | ExprNode | (unique, 0x176400, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x78ec30 | 25 |
| expr_51 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x78ec34 | 26 |
| expr_53 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x78ec3c | 27 |
| expr_55 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x78ec3c | 28 |
| expr_57 | ExprNode | None (ram, 0x78ec48, 1), (unique, 0x2b00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x78ec3c | 29 |
| expr_59 | ExprNode | (unique, 0x1000062b, 4) (ram, 0xcbb250, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x78ec3c | 30 |
| expr_61 | ExprNode | (unique, 0x1000063f, 4) (ram, 0xcbb254, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x78ec40 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (ram, 0xcbb250, 4), (register, 0x5080, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x78ec44 | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (ram, 0xcbb254, 4), (register, 0x5080, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x78ec48 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x1000062b, 4), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78ec48 | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (unique, 0x1000063f, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | load | 0x78ec54 | 35 |
| expr_71 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x78ec54 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc0, 8), (const, 0x10, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x78ec58 | 37 |
| expr_75 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x78ec58 | 38 |
| expr_77 | ExprNode | None (ram, 0x78ee40, 1), (unique, 0x31500, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x78ec70 | 39 |
| expr_79 | ExprNode | (register, 0x50c0, 4) (const, 0x497423fe, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78ec74 | 40 |
| expr_81 | ExprNode | (register, 0x4068, 8) (unique, 0x48f00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78ec7c | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (unique, 0x1000009b, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78ec80 | 42 |
| expr_85 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xc68, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78ec84 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 2) (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x78ec88 | 44 |
| expr_89 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0xfffffffffffff398, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x78ec94 | 45 |
| expr_91 | ExprNode | (register, 0x4078, 4) (const, 0x3, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x78ec94 | 46 |
| expr_93 | ExprNode | (unique, 0x10000643, 8) (register, 0x4068, 8) | — | — |
| stmt_94 | StmtNode | load | 0x78ec98 | 47 |
| expr_95 | ExprNode | (register, 0x4080, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78ec98 | 48 |
| expr_97 | ExprNode | (register, 0x4050, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x78ec98 | 49 |
| expr_99 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4068, 8), (register, 0x4060, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78ec98 | 50 |
| expr_101 | ExprNode | (register, 0x4068, 8) (unique, 0x10000643, 8), (unique, 0x1000064b, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78ec98 | 51 |
| expr_103 | ExprNode | (register, 0x4058, 2) (register, 0x4058, 2), (register, 0x4058, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x78ec98 | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x78ec98 | 53 |
| expr_107 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78ec98 | 54 |
| expr_109 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78ec98 | 55 |
| expr_111 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x78ec98 | 56 |
| expr_113 | ExprNode | (ram, 0xda26e0, 8) (ram, 0xda26e0, 8), (ram, 0xda26e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78ec98 | 57 |
| expr_115 | ExprNode | (ram, 0xda26e8, 8) (ram, 0xda26e8, 8), (ram, 0xda26e8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78ec98 | 58 |
| expr_117 | ExprNode | (ram, 0xda26f0, 8) (ram, 0xda26f0, 8), (ram, 0xda26f0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x78ec98 | 59 |
| expr_119 | ExprNode | (ram, 0xda26f8, 8) (ram, 0xda26f8, 8), (ram, 0xda26f8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x78ec98 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005b3, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x78ec9c | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (register, 0x4080, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_124 | StmtNode | load | 0x78ec9c | 62 |
| expr_125 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78eca0 | 63 |
| expr_127 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000065b, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x78eca0 | 64 |
| expr_129 | ExprNode | None (ram, 0x78ee30, 1), (unique, 0x30c00, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x78eca0 | 65 |
| expr_131 | ExprNode | (unique, 0x1000065b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_132 | StmtNode | load | 0x78eca4 | 66 |
| expr_133 | ExprNode | (register, 0x4088, 8) (const, 0x1b1, 4), (unique, 0x1000011b, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78eca4 | 67 |
| expr_135 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x100005b3, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78eca8 | 68 |
| expr_137 | ExprNode | (unique, 0x1000025b, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_138 | StmtNode | assignment | 0x78eca8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000263, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78eca8 | 70 |
| expr_141 | ExprNode | (unique, 0x1000065c, 8) (unique, 0x10000263, 8), (register, 0x4068, 8), (cons... | — | — |
| stmt_142 | StmtNode | assignment | 0x78eca8 | 71 |
| expr_143 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000065c, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78ecac | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x78ecac | 73 |
| expr_147 | ExprNode | None (ram, 0x78ee30, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x78ecb0 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78ecb0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000273, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x78ecb0 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000273, 8), (const, 0x734, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78ecb4 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x78ecb8 | 78 |
| expr_157 | ExprNode | None (ram, 0x78ee30, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x78ecc0 | 79 |
| expr_159 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000664, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x78ecc0 | 80 |
| expr_161 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4068, 8), (const, 0x83c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x78ecc0 | 81 |
| expr_163 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_164 | StmtNode | assignment | 0x78ecc0 | 82 |
| expr_165 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78ecc0 | 83 |
| expr_167 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002ab, 8), (unique, 0x1000029b, 8), (const,... | — | — |
| stmt_168 | StmtNode | assignment | 0x78ecc0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000664, 8) (unique, 0xbe00, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x78ecc4 | 85 |
| expr_171 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_172 | StmtNode | branch | 0x78ecc4 | 86 |
| expr_173 | ExprNode | None (ram, 0x78ee30, 1), (unique, 0x31500, 1) | — | — |
| stmt_174 | StmtNode | load | 0x78ecc8 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000066c, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78ecc8 | 88 |
| expr_177 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4068, 8), (const, 0x18, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78ecc8 | 89 |
| expr_179 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_180 | StmtNode | assignment | 0x78ecc8 | 90 |
| expr_181 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x78ecc8 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cb, 8), (unique, 0x100002bb, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x78ecc8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000066c, 8) (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78eccc | 93 |
| expr_187 | ExprNode | (unique, 0x100002db, 8) (register, 0x4068, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x78eccc | 94 |
| expr_189 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4088, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_190 | StmtNode | assignment | 0x78eccc | 95 |
| expr_191 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78eccc | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002eb, 8), (unique, 0x100002db, 8), (const... | — | — |
| stmt_194 | StmtNode | assignment | 0x78ecd0 | 97 |
| expr_195 | ExprNode | (unique, 0x10000674, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x78ecd0 | 98 |
| expr_197 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000674, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78ecd4 | 99 |
| expr_199 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x78ecd8 | 100 |
| expr_201 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x78ecd8 | 101 |
| expr_203 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000060b, 8), (unique, 0x10000613, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x78ecd8 | 102 |
| expr_205 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x23700, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x78ecd8 | 103 |
| expr_207 | ExprNode | (unique, 0x10000613, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | load | 0x78ecdc | 104 |
| expr_209 | ExprNode | (register, 0x5200, 4) (const, 0x1b1, 4), (unique, 0x1000067c, 8) | — | — |
| stmt_210 | StmtNode | load | 0x78ecdc | 105 |
| expr_211 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000684, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x78ecdc | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78ecdc | 107 |
| expr_215 | ExprNode | (unique, 0x1000067c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x78ecdc | 108 |
| expr_217 | ExprNode | (unique, 0x10000684, 8) (unique, 0x1a2300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78ece0 | 109 |
| expr_219 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5060, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x78ece4 | 110 |
| expr_221 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (register, 0x5040, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x78ece8 | 111 |
| expr_223 | ExprNode | (register, 0x5240, 4) (register, 0x5000, 4), (register, 0x5220, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x78ecec | 112 |
| expr_225 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x78ecec | 113 |
| expr_227 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x78ecf4 | 114 |
| expr_229 | ExprNode | (unique, 0x2800, 1) (register, 0x5240, 4), (const, 0x42c80000, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x78ecf4 | 115 |
| expr_231 | ExprNode | None (ram, 0x78ee30, 1), (unique, 0x2800, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x78ecf8 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (const, 0xc1700000, 4), (register, 0x5240, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x78ecfc | 117 |
| expr_235 | ExprNode | None (ram, 0x78ee30, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x78ed00 | 118 |
| expr_237 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x78ed04 | 119 |
| expr_239 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5200, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x78ed04 | 120 |
| expr_241 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (unique, 0x176400, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78ed0c | 121 |
| expr_243 | ExprNode | (unique, 0x2800, 1) (register, 0x5200, 4), (const, 0x45c80000, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x78ed0c | 122 |
| expr_245 | ExprNode | None (ram, 0x78ee30, 1), (unique, 0x2800, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x78ed18 | 123 |
| expr_247 | ExprNode | (unique, 0x2200, 1) (register, 0x4058, 2), (const, 0x4, 2) | — | — |
| stmt_248 | StmtNode | branch | 0x78ed18 | 124 |
| expr_249 | ExprNode | None (ram, 0x78ed2c, 1), (unique, 0x2200, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x78ed1c | 125 |
| expr_251 | ExprNode | (register, 0x4088, 8) (register, 0x4058, 2) | — | — |
| stmt_252 | StmtNode | store | 0x78ed20 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x78ed20 | 127 |
| expr_255 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x153, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x78ed20 | 128 |
| expr_257 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x153, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x78ed20 | 129 |
| expr_259 | ExprNode | (ram, 0xcbb254, 4) (ram, 0xcbb254, 4), (const, 0x153, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x78ed20 | 130 |
| expr_261 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x153, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x78ed20 | 131 |
| expr_263 | ExprNode | (ram, 0xda26e0, 8) (ram, 0xda26e0, 8), (const, 0x153, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x78ed20 | 132 |
| expr_265 | ExprNode | (ram, 0xda26e8, 8) (ram, 0xda26e8, 8), (const, 0x153, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x78ed20 | 133 |
| expr_267 | ExprNode | (ram, 0xda26f0, 8) (ram, 0xda26f0, 8), (const, 0x153, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x78ed20 | 134 |
| expr_269 | ExprNode | (ram, 0xda26f8, 8) (ram, 0xda26f8, 8), (const, 0x153, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x78ed20 | 135 |
| expr_271 | ExprNode | (unique, 0x100000db, 8) (const, 0x0, 8), (const, 0xda26e0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x78ed20 | 136 |
| expr_273 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000db, 8), (register, 0x4088, 8), (const, 0... | — | — |
| stmt_274 | StmtNode | assignment | 0x78ed24 | 137 |
| expr_275 | ExprNode | (unique, 0x22f00, 2) (register, 0x4058, 2), (const, 0x1, 2) | — | — |
| stmt_276 | StmtNode | branch | 0x78ed28 | 138 |
| expr_277 | ExprNode | None (ram, 0x78ee30, 1) | — | — |
| stmt_278 | StmtNode | load | 0x78ed30 | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78ed30 | 140 |
| expr_281 | ExprNode | (unique, 0x10000133, 8) (ram, 0xda26e0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78ed30 | 141 |
| expr_283 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x10000133, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x78ed30 | 142 |
| expr_285 | ExprNode | (unique, 0x10000423, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x78ed30 | 143 |
| expr_287 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x10000423, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x78ed30 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004f3, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x78ed34 | 145 |
| expr_291 | ExprNode | (unique, 0x10000143, 8) (ram, 0xda26e0, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x78ed34 | 146 |
| expr_293 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x78ed34 | 147 |
| expr_295 | ExprNode | (unique, 0x10000433, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x78ed34 | 148 |
| expr_297 | ExprNode | (unique, 0x10000503, 8) (unique, 0x10000433, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x78ed34 | 149 |
| expr_299 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000503, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | load | 0x78ed38 | 150 |
| expr_301 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x78ed38 | 151 |
| expr_303 | ExprNode | (unique, 0x10000153, 8) (ram, 0xda26e8, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x78ed38 | 152 |
| expr_305 | ExprNode | (unique, 0x1000031b, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x78ed38 | 153 |
| expr_307 | ExprNode | (unique, 0x10000443, 8) (unique, 0x1000031b, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x78ed38 | 154 |
| expr_309 | ExprNode | (unique, 0x10000513, 8) (unique, 0x10000443, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x78ed38 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000513, 8), (const, 0x18, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x78ed3c | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x78ed40 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x30, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x78ed44 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x78ed44 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005fb, 8), (unique, 0x10000603, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x78ed44 | 160 |
| expr_321 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x78ed44 | 161 |
| expr_323 | ExprNode | (unique, 0x10000603, 8) (unique, 0x1000068c, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x78ed44 | 162 |
| expr_325 | ExprNode | (unique, 0x1000068c, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x78ed48 | 163 |
| expr_327 | ExprNode | (register, 0x5220, 4) (const, 0x1b1, 4), (unique, 0x10000453, 8) | — | — |
| stmt_328 | StmtNode | load | 0x78ed48 | 164 |
| expr_329 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x78ed48 | 165 |
| expr_331 | ExprNode | (unique, 0x1000016b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x78ed48 | 166 |
| expr_333 | ExprNode | (unique, 0x10000173, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x78ed48 | 167 |
| expr_335 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x1000016b, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x78ed48 | 168 |
| expr_337 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000173, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x78ed48 | 169 |
| expr_339 | ExprNode | (unique, 0x10000453, 8) (unique, 0x1000032b, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78ed48 | 170 |
| expr_341 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000333, 8), (const, 0x4, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x78ed4c | 171 |
| expr_343 | ExprNode | (unique, 0x10000183, 8) (ram, 0xda26e8, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x78ed4c | 172 |
| expr_345 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x78ed4c | 173 |
| expr_347 | ExprNode | (unique, 0x10000463, 8) (unique, 0x10000343, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x78ed4c | 174 |
| expr_349 | ExprNode | (unique, 0x10000523, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x78ed4c | 175 |
| expr_351 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000523, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x78ed50 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x78ed54 | 177 |
| expr_355 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5060, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x78ed58 | 178 |
| expr_357 | ExprNode | (register, 0x5220, 4) (register, 0x5220, 4), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x78ed5c | 179 |
| expr_359 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x78ed60 | 180 |
| expr_361 | ExprNode | (unique, 0x176400, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x78ed60 | 181 |
| expr_363 | ExprNode | (register, 0x5220, 4) (register, 0x5240, 4), (unique, 0x176400, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x78ed64 | 182 |
| expr_365 | ExprNode | (register, 0x100, 1) (const, 0x497423fe, 4), (register, 0x5220, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x78ed68 | 183 |
| expr_367 | ExprNode | (unique, 0x3bb00, 4) (register, 0x100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x78ed68 | 184 |
| expr_369 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x78ed6c | 185 |
| expr_371 | ExprNode | None (ram, 0x78ed70, 1), (register, 0x100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x78ed6c | 186 |
| expr_373 | ExprNode | (unique, 0x10000637, 4) (register, 0x5220, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x78ed6c | 187 |
| expr_375 | ExprNode | (unique, 0x1000063b, 4) (register, 0x50c0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x78ed70 | 188 |
| expr_377 | ExprNode | (register, 0x108, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x78ed70 | 189 |
| expr_379 | ExprNode | (register, 0x5220, 4) (unique, 0x10000637, 4), (unique, 0x1000063b, 4) | — | — |
| stmt_380 | StmtNode | branch | 0x78ed74 | 190 |
| expr_381 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x78ed74 | 191 |
| expr_383 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005eb, 8), (unique, 0x100005f3, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x78ed74 | 192 |
| expr_385 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x78ed74 | 193 |
| expr_387 | ExprNode | (unique, 0x100005f3, 8) (unique, 0x10000694, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x78ed74 | 194 |
| expr_389 | ExprNode | (unique, 0x10000694, 8) (unique, 0x23700, 8) | — | — |
| stmt_390 | StmtNode | load | 0x78ed7c | 195 |
| expr_391 | ExprNode | (register, 0x5240, 4) (const, 0x1b1, 4), (unique, 0x10000473, 8) | — | — |
| stmt_392 | StmtNode | load | 0x78ed7c | 196 |
| expr_393 | ExprNode | (register, 0x5260, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x78ed7c | 197 |
| expr_395 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x78ed7c | 198 |
| expr_397 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x78ed7c | 199 |
| expr_399 | ExprNode | (unique, 0x10000353, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x78ed7c | 200 |
| expr_401 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x78ed7c | 201 |
| expr_403 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000353, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x78ed7c | 202 |
| expr_405 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000035b, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x78ed80 | 203 |
| expr_407 | ExprNode | (register, 0x4090, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x78ed80 | 204 |
| expr_409 | ExprNode | (unique, 0x100001b3, 8) (ram, 0xda26f0, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x78ed80 | 205 |
| expr_411 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x78ed80 | 206 |
| expr_413 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x78ed80 | 207 |
| expr_415 | ExprNode | (unique, 0x10000533, 8) (unique, 0x10000483, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x78ed80 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000533, 8), (const, 0x18, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x78ed84 | 209 |
| expr_419 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5060, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x78ed88 | 210 |
| expr_421 | ExprNode | (register, 0x5240, 4) (register, 0x5240, 4), (register, 0x5040, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x78ed8c | 211 |
| expr_423 | ExprNode | (register, 0x5260, 4) (register, 0x5260, 4), (register, 0x5260, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x78ed90 | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5240, 4), (register, 0x5240, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x78ed90 | 213 |
| expr_427 | ExprNode | (register, 0x5240, 4) (register, 0x5260, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x78ed94 | 214 |
| expr_429 | ExprNode | (register, 0x100, 1) (register, 0x5240, 4), (register, 0x5220, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x78ed98 | 215 |
| expr_431 | ExprNode | (unique, 0x100001c3, 8) (ram, 0xda26f0, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x78ed98 | 216 |
| expr_433 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x100001c3, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x78ed98 | 217 |
| expr_435 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000037b, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x78ed98 | 218 |
| expr_437 | ExprNode | (unique, 0x10000543, 8) (unique, 0x10000493, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x78ed98 | 219 |
| expr_439 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000543, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x78ed9c | 220 |
| expr_441 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x78ed9c | 221 |
| expr_443 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x78ed9c | 222 |
| expr_445 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3be00, 4), (unique, 0x3c500, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x78eda0 | 223 |
| expr_447 | ExprNode | (register, 0x108, 1) (register, 0x4090, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x78eda4 | 224 |
| expr_449 | ExprNode | (unique, 0x23700, 8) (register, 0x4090, 8), (const, 0x30, 8) | — | — |
| stmt_450 | StmtNode | branch | 0x78eda8 | 225 |
| expr_451 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x78eda8 | 226 |
| expr_453 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005db, 8), (unique, 0x100005e3, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x78eda8 | 227 |
| expr_455 | ExprNode | (unique, 0x100005db, 8) (unique, 0x23700, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x78eda8 | 228 |
| expr_457 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x1000069c, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78ebf4 | (unique, 0x100005b3, 8) = copy((ram, 0xcc3bc0, 8)) | (unique, 0x100005b3, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 1 | 0x78ec08 | (ram, 0xda26e8, 8) = copy((const, 0x0, 8)) | (ram, 0xda26e8, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x78ec08 | (ram, 0xda26e0, 8) = copy((const, 0x0, 8)) | (ram, 0xda26e0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x78ec08 | (ram, 0xda26f8, 8) = copy((const, 0x0, 8)) | (ram, 0xda26f8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x78ec08 | (ram, 0xda26f0, 8) = copy((const, 0x0, 8)) | (ram, 0xda26f0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x78ec18 | (unique, 0x100000d3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000d3, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 6 | 0x78ec18 | (unique, 0x100000eb, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 7 | 0x78ec18 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000eb, 8), (const, 0x8, 8) | inferred |
| 8 | 0x78ec1c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 9 | 0x78ec20 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 10 | 0x78ec24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x78ec24 | (unique, 0x3b500, 8) = phi((unique, 0x1000061b, 8), (unique, 0x10000623, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000061b, 8), (unique, 0x10000623, 8) | inferred |
| 12 | 0x78ec24 | (unique, 0x1000061b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000061b, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x78ec24 | (unique, 0x10000623, 8) = copy((unique, 0x10000653, 8)) | (unique, 0x10000623, 8) | (unique, 0x10000653, 8) | inferred |
| 14 | 0x78ec24 | (unique, 0x10000653, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000653, 8) | (unique, 0x23700, 8) | inferred |
| 15 | 0x78ec28 | (register, 0x5080, 4) = float_mult((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (register, 0x5080, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 16 | 0x78ec2c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 17 | 0x78ec2c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 18 | 0x78ec2c | (unique, 0x10000243, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000243, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78ec2c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 20 | 0x78ec2c | (unique, 0x10000403, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 21 | 0x78ec2c | (unique, 0x1000040b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 22 | 0x78ec2c | (unique, 0x100004e3, 8) = ptrsub((unique, 0x10000403, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (unique, 0x10000403, 8), (const, 0x0, 8) | inferred |
| 23 | 0x78ec2c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000040b, 8), (const, 0x4, 8) | inferred |
| 24 | 0x78ec30 | (unique, 0x176400, 4) = float_mult((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (unique, 0x176400, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 25 | 0x78ec30 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 26 | 0x78ec34 | (register, 0x5080, 4) = float_sqrt((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 27 | 0x78ec3c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5080, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5080, 4) | inferred |
| 28 | 0x78ec3c | if ((unique, 0x2b00, 1)) goto (ram, 0x78ec48, 1) |  | (ram, 0x78ec48, 1), (unique, 0x2b00, 1) | inferred |
| 29 | 0x78ec3c | (unique, 0x1000062b, 4) = copy((ram, 0xcbb250, 4)) | (unique, 0x1000062b, 4) | (ram, 0xcbb250, 4) | inferred |
| 30 | 0x78ec3c | (unique, 0x1000063f, 4) = copy((ram, 0xcbb254, 4)) | (unique, 0x1000063f, 4) | (ram, 0xcbb254, 4) | inferred |
| 31 | 0x78ec40 | (register, 0x5020, 4) = float_div((ram, 0xcbb250, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (ram, 0xcbb250, 4), (register, 0x5080, 4) | inferred |
| 32 | 0x78ec44 | (register, 0x5000, 4) = float_div((ram, 0xcbb254, 4), (register, 0x5080, 4)) | (register, 0x5000, 4) | (ram, 0xcbb254, 4), (register, 0x5080, 4) | inferred |
| 33 | 0x78ec48 | (register, 0x5020, 4) = phi((unique, 0x1000062b, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (unique, 0x1000062b, 4), (register, 0x5020, 4) | inferred |
| 34 | 0x78ec48 | (register, 0x5000, 4) = phi((unique, 0x1000063f, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x1000063f, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x78ec54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 36 | 0x78ec54 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc0, 8), (const, 0x10, 8) | inferred |
| 37 | 0x78ec58 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 38 | 0x78ec58 | if ((unique, 0x31500, 1)) goto (ram, 0x78ee40, 1) |  | (ram, 0x78ee40, 1), (unique, 0x31500, 1) | inferred |
| 39 | 0x78ec70 | (register, 0x50c0, 4) = copy((const, 0x497423fe, 4)) | (register, 0x50c0, 4) | (const, 0x497423fe, 4) | inferred |
| 40 | 0x78ec74 | (register, 0x4068, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4068, 8) | (unique, 0x48f00, 4) | inferred |
| 41 | 0x78ec7c | (register, 0x4060, 8) = (unique, 0x1000009b, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (unique, 0x1000009b, 8), (const, 0xffffffffffffffff, 8) | exact |
| 42 | 0x78ec80 | (register, 0x4068, 8) = int_mult((register, 0x4068, 8), (const, 0xc68, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xc68, 8) | inferred |
| 43 | 0x78ec84 | (register, 0x4058, 2) = copy((const, 0x0, 2)) | (register, 0x4058, 2) | (const, 0x0, 2) | inferred |
| 44 | 0x78ec88 | (register, 0x4068, 8) = (register, 0x4068, 8) + (const, 0xfffffffffffff398, 8) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0xfffffffffffff398, 8) | exact |
| 45 | 0x78ec94 | (register, 0x4078, 4) = copy((const, 0x3, 4)) | (register, 0x4078, 4) | (const, 0x3, 4) | inferred |
| 46 | 0x78ec94 | (unique, 0x10000643, 8) = copy((register, 0x4068, 8)) | (unique, 0x10000643, 8) | (register, 0x4068, 8) | inferred |
| 47 | 0x78ec98 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x78ec98 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 49 | 0x78ec98 | (unique, 0x1000009b, 8) = phi((register, 0x4068, 8), (register, 0x4060, 8)) | (unique, 0x1000009b, 8) | (register, 0x4068, 8), (register, 0x4060, 8) | inferred |
| 50 | 0x78ec98 | (register, 0x4068, 8) = phi((unique, 0x10000643, 8), (unique, 0x1000064b, 8)) | (register, 0x4068, 8) | (unique, 0x10000643, 8), (unique, 0x1000064b, 8) | inferred |
| 51 | 0x78ec98 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (register, 0x4058, 2) | inferred |
| 52 | 0x78ec98 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 53 | 0x78ec98 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 54 | 0x78ec98 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 55 | 0x78ec98 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 56 | 0x78ec98 | (ram, 0xda26e0, 8) = phi((ram, 0xda26e0, 8), (ram, 0xda26e0, 8)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8), (ram, 0xda26e0, 8) | inferred |
| 57 | 0x78ec98 | (ram, 0xda26e8, 8) = phi((ram, 0xda26e8, 8), (ram, 0xda26e8, 8)) | (ram, 0xda26e8, 8) | (ram, 0xda26e8, 8), (ram, 0xda26e8, 8) | inferred |
| 58 | 0x78ec98 | (ram, 0xda26f0, 8) = phi((ram, 0xda26f0, 8), (ram, 0xda26f0, 8)) | (ram, 0xda26f0, 8) | (ram, 0xda26f0, 8), (ram, 0xda26f0, 8) | inferred |
| 59 | 0x78ec98 | (ram, 0xda26f8, 8) = phi((ram, 0xda26f8, 8), (ram, 0xda26f8, 8)) | (ram, 0xda26f8, 8) | (ram, 0xda26f8, 8), (ram, 0xda26f8, 8) | inferred |
| 60 | 0x78ec98 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100005b3, 8), (const, 0x8, 8) | inferred |
| 61 | 0x78ec9c | (unique, 0xe300, 8) = ptradd((register, 0x4080, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4080, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 62 | 0x78ec9c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x78eca0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000065b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000065b, 1) | inferred |
| 64 | 0x78eca0 | if ((unique, 0x30c00, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (unique, 0x30c00, 1) | inferred |
| 65 | 0x78eca0 | (unique, 0x1000065b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000065b, 1) | (unique, 0x4b700, 1) | inferred |
| 66 | 0x78eca4 | (register, 0x4088, 8) = *((const, 0x1b1, 4)) | (register, 0x4088, 8) | (const, 0x1b1, 4), (unique, 0x1000011b, 8) | exact |
| 67 | 0x78eca4 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 68 | 0x78eca8 | (unique, 0x1000025b, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x1000025b, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 69 | 0x78eca8 | (unique, 0x10000263, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 70 | 0x78eca8 | (unique, 0x1000065c, 8) = ptradd((unique, 0x10000263, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0x1000065c, 8) | (unique, 0x10000263, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 71 | 0x78eca8 | (unique, 0x24100, 8) = cast((unique, 0x1000065c, 8)) | (unique, 0x24100, 8) | (unique, 0x1000065c, 8) | inferred |
| 72 | 0x78ecac | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 73 | 0x78ecac | if ((unique, 0x31600, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x78ecb0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x78ecb0 | (unique, 0x10000273, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 76 | 0x78ecb0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (unique, 0x10000273, 8), (const, 0x734, 8) | inferred |
| 77 | 0x78ecb4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 78 | 0x78ecb8 | if ((register, 0x108, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (register, 0x108, 1) | inferred |
| 79 | 0x78ecc0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000664, 8) | exact |
| 80 | 0x78ecc0 | (unique, 0x1000029b, 8) = (register, 0x4068, 8) + (const, 0x83c, 8) | (unique, 0x1000029b, 8) | (register, 0x4068, 8), (const, 0x83c, 8) | exact |
| 81 | 0x78ecc0 | (unique, 0x100002a3, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100002a3, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 82 | 0x78ecc0 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 83 | 0x78ecc0 | (unique, 0xbe00, 8) = ptradd((unique, 0x100002ab, 8), (unique, 0x1000029b, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002ab, 8), (unique, 0x1000029b, 8), (const, 0x1, 8) | inferred |
| 84 | 0x78ecc0 | (unique, 0x10000664, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000664, 8) | (unique, 0xbe00, 8) | inferred |
| 85 | 0x78ecc4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 86 | 0x78ecc4 | if ((unique, 0x31500, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (unique, 0x31500, 1) | inferred |
| 87 | 0x78ecc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000066c, 8) | exact |
| 88 | 0x78ecc8 | (unique, 0x100002bb, 8) = (register, 0x4068, 8) + (const, 0x18, 8) | (unique, 0x100002bb, 8) | (register, 0x4068, 8), (const, 0x18, 8) | exact |
| 89 | 0x78ecc8 | (unique, 0x100002c3, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100002c3, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 90 | 0x78ecc8 | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 91 | 0x78ecc8 | (unique, 0xc200, 8) = ptradd((unique, 0x100002cb, 8), (unique, 0x100002bb, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cb, 8), (unique, 0x100002bb, 8), (const, 0x1, 8) | inferred |
| 92 | 0x78ecc8 | (unique, 0x1000066c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000066c, 8) | (unique, 0xc200, 8) | inferred |
| 93 | 0x78eccc | (unique, 0x100002db, 8) = (register, 0x4068, 8) + (const, 0x8, 8) | (unique, 0x100002db, 8) | (register, 0x4068, 8), (const, 0x8, 8) | exact |
| 94 | 0x78eccc | (unique, 0x100002e3, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100002e3, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 95 | 0x78eccc | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 96 | 0x78eccc | (unique, 0x23700, 8) = ptradd((unique, 0x100002eb, 8), (unique, 0x100002db, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100002eb, 8), (unique, 0x100002db, 8), (const, 0x1, 8) | inferred |
| 97 | 0x78ecd0 | (unique, 0x10000674, 8) = (register, 0x4000, 8) + (const, 0x30, 8) | (unique, 0x10000674, 8) | (register, 0x4000, 8), (const, 0x30, 8) | exact |
| 98 | 0x78ecd0 | (unique, 0x23700, 8) = cast((unique, 0x10000674, 8)) | (unique, 0x23700, 8) | (unique, 0x10000674, 8) | inferred |
| 99 | 0x78ecd4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x78ecd8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 101 | 0x78ecd8 | (unique, 0x3b500, 8) = phi((unique, 0x1000060b, 8), (unique, 0x10000613, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000060b, 8), (unique, 0x10000613, 8) | inferred |
| 102 | 0x78ecd8 | (unique, 0x1000060b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000060b, 8) | (unique, 0x23700, 8) | inferred |
| 103 | 0x78ecd8 | (unique, 0x10000613, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000613, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x78ecdc | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x1000067c, 8) | exact |
| 105 | 0x78ecdc | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000684, 8) | exact |
| 106 | 0x78ecdc | (unique, 0x1a2300, 8) = ptradd((unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x1a2300, 8) | (unique, 0x3b500, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 107 | 0x78ecdc | (unique, 0x1000067c, 8) = cast((unique, 0x3b500, 8)) | (unique, 0x1000067c, 8) | (unique, 0x3b500, 8) | inferred |
| 108 | 0x78ecdc | (unique, 0x10000684, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000684, 8) | (unique, 0x1a2300, 8) | inferred |
| 109 | 0x78ece0 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5060, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5060, 4) | inferred |
| 110 | 0x78ece4 | (register, 0x5200, 4) = float_sub((register, 0x5200, 4), (register, 0x5040, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5040, 4) | inferred |
| 111 | 0x78ece8 | (register, 0x5240, 4) = float_mult((register, 0x5000, 4), (register, 0x5220, 4)) | (register, 0x5240, 4) | (register, 0x5000, 4), (register, 0x5220, 4) | inferred |
| 112 | 0x78ecec | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 113 | 0x78ecec | (register, 0x5240, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 114 | 0x78ecf4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5240, 4), (const, 0x42c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5240, 4), (const, 0x42c80000, 4) | inferred |
| 115 | 0x78ecf4 | if ((unique, 0x2800, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (unique, 0x2800, 1) | inferred |
| 116 | 0x78ecf8 | (register, 0x100, 1) = float_lessequal((const, 0xc1700000, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (const, 0xc1700000, 4), (register, 0x5240, 4) | inferred |
| 117 | 0x78ecfc | if ((register, 0x100, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (register, 0x100, 1) | inferred |
| 118 | 0x78ed00 | (register, 0x5220, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 119 | 0x78ed04 | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5200, 4) | inferred |
| 120 | 0x78ed04 | (register, 0x5200, 4) = float_add((register, 0x5220, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (unique, 0x176400, 4) | inferred |
| 121 | 0x78ed0c | (unique, 0x2800, 1) = float_lessequal((register, 0x5200, 4), (const, 0x45c80000, 4)) | (unique, 0x2800, 1) | (register, 0x5200, 4), (const, 0x45c80000, 4) | inferred |
| 122 | 0x78ed0c | if ((unique, 0x2800, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (unique, 0x2800, 1) | inferred |
| 123 | 0x78ed18 | (unique, 0x2200, 1) = int_sless((register, 0x4058, 2), (const, 0x4, 2)) | (unique, 0x2200, 1) | (register, 0x4058, 2), (const, 0x4, 2) | inferred |
| 124 | 0x78ed18 | if ((unique, 0x2200, 1)) goto (ram, 0x78ed2c, 1) |  | (ram, 0x78ed2c, 1), (unique, 0x2200, 1) | inferred |
| 125 | 0x78ed1c | (register, 0x4088, 8) = int_sext((register, 0x4058, 2)) | (register, 0x4088, 8) | (register, 0x4058, 2) | inferred |
| 126 | 0x78ed20 | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 127 | 0x78ed20 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x153, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x153, 4) | inferred |
| 128 | 0x78ed20 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x153, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x153, 4) | inferred |
| 129 | 0x78ed20 | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x153, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x153, 4) | inferred |
| 130 | 0x78ed20 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x153, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x153, 4) | inferred |
| 131 | 0x78ed20 | (ram, 0xda26e0, 8) = indirect((ram, 0xda26e0, 8), (const, 0x153, 4)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8), (const, 0x153, 4) | inferred |
| 132 | 0x78ed20 | (ram, 0xda26e8, 8) = indirect((ram, 0xda26e8, 8), (const, 0x153, 4)) | (ram, 0xda26e8, 8) | (ram, 0xda26e8, 8), (const, 0x153, 4) | inferred |
| 133 | 0x78ed20 | (ram, 0xda26f0, 8) = indirect((ram, 0xda26f0, 8), (const, 0x153, 4)) | (ram, 0xda26f0, 8) | (ram, 0xda26f0, 8), (const, 0x153, 4) | inferred |
| 134 | 0x78ed20 | (ram, 0xda26f8, 8) = indirect((ram, 0xda26f8, 8), (const, 0x153, 4)) | (ram, 0xda26f8, 8) | (ram, 0xda26f8, 8), (const, 0x153, 4) | inferred |
| 135 | 0x78ed20 | (unique, 0x100000db, 8) = ptrsub((const, 0x0, 8), (const, 0xda26e0, 8)) | (unique, 0x100000db, 8) | (const, 0x0, 8), (const, 0xda26e0, 8) | inferred |
| 136 | 0x78ed20 | (unique, 0xe300, 8) = ptradd((unique, 0x100000db, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000db, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 137 | 0x78ed24 | (unique, 0x22f00, 2) = (register, 0x4058, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x4058, 2), (const, 0x1, 2) | exact |
| 138 | 0x78ed28 | branch((ram, 0x78ee30, 1)) |  | (ram, 0x78ee30, 1) | inferred |
| 139 | 0x78ed30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x78ed30 | (unique, 0x10000133, 8) = ptrsub((ram, 0xda26e0, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (ram, 0xda26e0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x78ed30 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x10000133, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x10000133, 8), (const, 0x0, 8) | inferred |
| 142 | 0x78ed30 | (unique, 0x10000423, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 143 | 0x78ed30 | (unique, 0x100004f3, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 144 | 0x78ed30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f3, 8), (const, 0x18, 8) | inferred |
| 145 | 0x78ed34 | (unique, 0x10000143, 8) = ptrsub((ram, 0xda26e0, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (ram, 0xda26e0, 8), (const, 0x0, 8) | inferred |
| 146 | 0x78ed34 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 147 | 0x78ed34 | (unique, 0x10000433, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 148 | 0x78ed34 | (unique, 0x10000503, 8) = ptrsub((unique, 0x10000433, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0x10000433, 8), (const, 0x0, 8) | inferred |
| 149 | 0x78ed34 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000503, 8), (const, 0x8, 8) | inferred |
| 150 | 0x78ed38 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x78ed38 | (unique, 0x10000153, 8) = ptrsub((ram, 0xda26e8, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (ram, 0xda26e8, 8), (const, 0x0, 8) | inferred |
| 152 | 0x78ed38 | (unique, 0x1000031b, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 153 | 0x78ed38 | (unique, 0x10000443, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0x1000031b, 8), (const, 0x0, 8) | inferred |
| 154 | 0x78ed38 | (unique, 0x10000513, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 155 | 0x78ed38 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000513, 8), (const, 0x18, 8) | inferred |
| 156 | 0x78ed3c | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 157 | 0x78ed40 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 158 | 0x78ed44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x78ed44 | (unique, 0x3b500, 8) = phi((unique, 0x100005fb, 8), (unique, 0x10000603, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005fb, 8), (unique, 0x10000603, 8) | inferred |
| 160 | 0x78ed44 | (unique, 0x100005fb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005fb, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x78ed44 | (unique, 0x10000603, 8) = copy((unique, 0x1000068c, 8)) | (unique, 0x10000603, 8) | (unique, 0x1000068c, 8) | inferred |
| 162 | 0x78ed44 | (unique, 0x1000068c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068c, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x78ed48 | (register, 0x5220, 4) = *((const, 0x1b1, 4)) | (register, 0x5220, 4) | (const, 0x1b1, 4), (unique, 0x10000453, 8) | exact |
| 164 | 0x78ed48 | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 165 | 0x78ed48 | (unique, 0x1000016b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 166 | 0x78ed48 | (unique, 0x10000173, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 167 | 0x78ed48 | (unique, 0x1000032b, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x1000016b, 8), (const, 0x0, 8) | inferred |
| 168 | 0x78ed48 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000173, 8), (const, 0x0, 8) | inferred |
| 169 | 0x78ed48 | (unique, 0x10000453, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 170 | 0x78ed48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000333, 8), (const, 0x4, 8) | inferred |
| 171 | 0x78ed4c | (unique, 0x10000183, 8) = ptrsub((ram, 0xda26e8, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (ram, 0xda26e8, 8), (const, 0x0, 8) | inferred |
| 172 | 0x78ed4c | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 173 | 0x78ed4c | (unique, 0x10000463, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000343, 8), (const, 0x0, 8) | inferred |
| 174 | 0x78ed4c | (unique, 0x10000523, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 175 | 0x78ed4c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000523, 8), (const, 0x8, 8) | inferred |
| 176 | 0x78ed50 | (unique, 0x23700, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 177 | 0x78ed54 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5060, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5060, 4) | inferred |
| 178 | 0x78ed58 | (register, 0x5220, 4) = float_sub((register, 0x5220, 4), (register, 0x5040, 4)) | (register, 0x5220, 4) | (register, 0x5220, 4), (register, 0x5040, 4) | inferred |
| 179 | 0x78ed5c | (register, 0x5240, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 180 | 0x78ed60 | (unique, 0x176400, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 181 | 0x78ed60 | (register, 0x5220, 4) = float_add((register, 0x5240, 4), (unique, 0x176400, 4)) | (register, 0x5220, 4) | (register, 0x5240, 4), (unique, 0x176400, 4) | inferred |
| 182 | 0x78ed64 | (register, 0x100, 1) = float_lessequal((const, 0x497423fe, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (const, 0x497423fe, 4), (register, 0x5220, 4) | inferred |
| 183 | 0x78ed68 | (unique, 0x3bb00, 4) = int_zext((register, 0x100, 1)) | (unique, 0x3bb00, 4) | (register, 0x100, 1) | inferred |
| 184 | 0x78ed68 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 185 | 0x78ed6c | if ((register, 0x100, 1)) goto (ram, 0x78ed70, 1) |  | (ram, 0x78ed70, 1), (register, 0x100, 1) | inferred |
| 186 | 0x78ed6c | (unique, 0x10000637, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000637, 4) | (register, 0x5220, 4) | inferred |
| 187 | 0x78ed6c | (unique, 0x1000063b, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000063b, 4) | (register, 0x50c0, 4) | inferred |
| 188 | 0x78ed70 | (register, 0x108, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 189 | 0x78ed70 | (register, 0x5220, 4) = phi((unique, 0x10000637, 4), (unique, 0x1000063b, 4)) | (register, 0x5220, 4) | (unique, 0x10000637, 4), (unique, 0x1000063b, 4) | inferred |
| 190 | 0x78ed74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 191 | 0x78ed74 | (unique, 0x3b500, 8) = phi((unique, 0x100005eb, 8), (unique, 0x100005f3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005eb, 8), (unique, 0x100005f3, 8) | inferred |
| 192 | 0x78ed74 | (unique, 0x100005eb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005eb, 8) | (unique, 0x23700, 8) | inferred |
| 193 | 0x78ed74 | (unique, 0x100005f3, 8) = copy((unique, 0x10000694, 8)) | (unique, 0x100005f3, 8) | (unique, 0x10000694, 8) | inferred |
| 194 | 0x78ed74 | (unique, 0x10000694, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000694, 8) | (unique, 0x23700, 8) | inferred |
| 195 | 0x78ed7c | (register, 0x5240, 4) = *((const, 0x1b1, 4)) | (register, 0x5240, 4) | (const, 0x1b1, 4), (unique, 0x10000473, 8) | exact |
| 196 | 0x78ed7c | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 197 | 0x78ed7c | (unique, 0x1000019b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 198 | 0x78ed7c | (unique, 0x100001a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 199 | 0x78ed7c | (unique, 0x10000353, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x10000353, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 200 | 0x78ed7c | (unique, 0x1000035b, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 201 | 0x78ed7c | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000353, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000353, 8), (const, 0x0, 8) | inferred |
| 202 | 0x78ed7c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000035b, 8), (const, 0x4, 8) | inferred |
| 203 | 0x78ed80 | (register, 0x4090, 8) = *((const, 0x1b1, 4)) | (register, 0x4090, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 204 | 0x78ed80 | (unique, 0x100001b3, 8) = ptrsub((ram, 0xda26f0, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (ram, 0xda26f0, 8), (const, 0x0, 8) | inferred |
| 205 | 0x78ed80 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 206 | 0x78ed80 | (unique, 0x10000483, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 207 | 0x78ed80 | (unique, 0x10000533, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (unique, 0x10000483, 8), (const, 0x0, 8) | inferred |
| 208 | 0x78ed80 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000533, 8), (const, 0x18, 8) | inferred |
| 209 | 0x78ed84 | (register, 0x5260, 4) = float_sub((register, 0x5260, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5060, 4) | inferred |
| 210 | 0x78ed88 | (register, 0x5240, 4) = float_sub((register, 0x5240, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5240, 4), (register, 0x5040, 4) | inferred |
| 211 | 0x78ed8c | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 212 | 0x78ed90 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 213 | 0x78ed90 | (register, 0x5240, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x78ed94 | (register, 0x100, 1) = float_less((register, 0x5240, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 215 | 0x78ed98 | (unique, 0x100001c3, 8) = ptrsub((ram, 0xda26f0, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (ram, 0xda26f0, 8), (const, 0x0, 8) | inferred |
| 216 | 0x78ed98 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x100001c3, 8), (const, 0x0, 8) | inferred |
| 217 | 0x78ed98 | (unique, 0x10000493, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 218 | 0x78ed98 | (unique, 0x10000543, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 219 | 0x78ed98 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000543, 8), (const, 0x8, 8) | inferred |
| 220 | 0x78ed9c | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 221 | 0x78ed9c | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 222 | 0x78ed9c | (unique, 0x3c500, 4) = phi((unique, 0x3be00, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3be00, 4), (unique, 0x3c500, 4) | inferred |
| 223 | 0x78eda0 | (register, 0x108, 1) = int_notequal((register, 0x4090, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4090, 8), (const, 0x0, 8) | inferred |
| 224 | 0x78eda4 | (unique, 0x23700, 8) = ptrsub((register, 0x4090, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4090, 8), (const, 0x30, 8) | inferred |
| 225 | 0x78eda8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 226 | 0x78eda8 | (unique, 0x3b500, 8) = phi((unique, 0x100005db, 8), (unique, 0x100005e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005db, 8), (unique, 0x100005e3, 8) | inferred |
| 227 | 0x78eda8 | (unique, 0x100005db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005db, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x78eda8 | (unique, 0x100005e3, 8) = copy((unique, 0x1000069c, 8)) | (unique, 0x100005e3, 8) | (unique, 0x1000069c, 8) | inferred |
| 229 | 0x78eda8 | (unique, 0x1000069c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000069c, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x78edac | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x100004a3, 8) | exact |
| 231 | 0x78edac | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x78edac | (unique, 0x100001db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x78edac | (unique, 0x100001e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 234 | 0x78edac | (unique, 0x1000038b, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 235 | 0x78edac | (unique, 0x10000393, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 236 | 0x78edac | (unique, 0x100004a3, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 237 | 0x78edac | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000393, 8), (const, 0x4, 8) | inferred |
| 238 | 0x78edb0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 239 | 0x78edb0 | (unique, 0x100001f3, 8) = ptrsub((ram, 0xda26f8, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (ram, 0xda26f8, 8), (const, 0x0, 8) | inferred |
| 240 | 0x78edb0 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 241 | 0x78edb0 | (unique, 0x100004b3, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x100004b3, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 242 | 0x78edb0 | (unique, 0x10000553, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 243 | 0x78edb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000553, 8), (const, 0x18, 8) | inferred |
| 244 | 0x78edb4 | (unique, 0x100006a4, 4) = (const, 0xa9, 4)((register, 0x5240, 4), (register, 0x5220, 4)) | (unique, 0x100006a4, 4) | (const, 0xa9, 4), (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 245 | 0x78edb4 | (register, 0x5220, 4) = cast((unique, 0x100006a4, 4)) | (register, 0x5220, 4) | (unique, 0x100006a4, 4) | inferred |
| 246 | 0x78edb8 | (unique, 0x10000203, 8) = ptrsub((ram, 0xda26f8, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (ram, 0xda26f8, 8), (const, 0x0, 8) | inferred |
| 247 | 0x78edb8 | (unique, 0x100003b3, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 248 | 0x78edb8 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 249 | 0x78edb8 | (unique, 0x10000563, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 250 | 0x78edb8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000563, 8), (const, 0x8, 8) | inferred |
| 251 | 0x78edbc | (register, 0x5240, 4) = float_sub((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 252 | 0x78edc0 | (register, 0x5260, 4) = float_sub((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 253 | 0x78edc4 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 254 | 0x78edc8 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 255 | 0x78edc8 | (register, 0x5240, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 256 | 0x78edcc | (register, 0x100, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 257 | 0x78edd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 258 | 0x78edd4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 259 | 0x78edd4 | (unique, 0x3b200, 4) = phi((unique, 0x100005c3, 4), (unique, 0x100005c7, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005c3, 4), (unique, 0x100005c7, 4) | inferred |
| 260 | 0x78edd4 | (register, 0x4070, 4) = copy((const, 0x2, 4)) | (register, 0x4070, 4) | (const, 0x2, 4) | inferred |
| 261 | 0x78edd4 | (unique, 0x100005c3, 4) = copy((register, 0x4070, 4)) | (unique, 0x100005c3, 4) | (register, 0x4070, 4) | inferred |
| 262 | 0x78edd4 | (unique, 0x100005c7, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x100005c7, 4) | (unique, 0x3c500, 4) | inferred |
| 263 | 0x78edd8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x78eddc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 265 | 0x78eddc | (unique, 0x3b500, 8) = phi((unique, 0x100005cb, 8), (unique, 0x100005d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005cb, 8), (unique, 0x100005d3, 8) | inferred |
| 266 | 0x78eddc | (unique, 0x100005cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005cb, 8) | (unique, 0x23700, 8) | inferred |
| 267 | 0x78eddc | (unique, 0x100005d3, 8) = copy((unique, 0x100006a8, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100006a8, 8) | inferred |
| 268 | 0x78eddc | (unique, 0x100006a8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100006a8, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x78ede0 | (register, 0x5260, 4) = *((const, 0x1b1, 4)) | (register, 0x5260, 4) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 270 | 0x78ede0 | (register, 0x5280, 4) = *((const, 0x1b1, 4)) | (register, 0x5280, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 271 | 0x78ede0 | (unique, 0x1000021b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 272 | 0x78ede0 | (unique, 0x10000223, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 273 | 0x78ede0 | (unique, 0x100003c3, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (unique, 0x1000021b, 8), (const, 0x0, 8) | inferred |
| 274 | 0x78ede0 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 275 | 0x78ede0 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 276 | 0x78ede0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003cb, 8), (const, 0x4, 8) | inferred |
| 277 | 0x78ede4 | (unique, 0x100006b0, 4) = (const, 0xa9, 4)((register, 0x5240, 4), (register, 0x5220, 4)) | (unique, 0x100006b0, 4) | (const, 0xa9, 4), (register, 0x5240, 4), (register, 0x5220, 4) | inferred |
| 278 | 0x78ede4 | (register, 0x5220, 4) = cast((unique, 0x100006b0, 4)) | (register, 0x5220, 4) | (unique, 0x100006b0, 4) | inferred |
| 279 | 0x78ede8 | (register, 0x5240, 4) = float_sub((register, 0x5260, 4), (register, 0x5040, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (register, 0x5040, 4) | inferred |
| 280 | 0x78edec | (register, 0x5260, 4) = float_sub((register, 0x5280, 4), (register, 0x5060, 4)) | (register, 0x5260, 4) | (register, 0x5280, 4), (register, 0x5060, 4) | inferred |
| 281 | 0x78edf0 | (register, 0x5260, 4) = float_mult((register, 0x5260, 4), (register, 0x5260, 4)) | (register, 0x5260, 4) | (register, 0x5260, 4), (register, 0x5260, 4) | inferred |
| 282 | 0x78edf4 | (unique, 0x176400, 4) = float_mult((register, 0x5240, 4), (register, 0x5240, 4)) | (unique, 0x176400, 4) | (register, 0x5240, 4), (register, 0x5240, 4) | inferred |
| 283 | 0x78edf4 | (register, 0x5240, 4) = float_add((register, 0x5260, 4), (unique, 0x176400, 4)) | (register, 0x5240, 4) | (register, 0x5260, 4), (unique, 0x176400, 4) | inferred |
| 284 | 0x78edf8 | (register, 0x100, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 285 | 0x78edfc | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 286 | 0x78edfc | (unique, 0x3b200, 4) = phi((unique, 0x100005bb, 4), (unique, 0x100005bf, 4)) | (unique, 0x3b200, 4) | (unique, 0x100005bb, 4), (unique, 0x100005bf, 4) | inferred |
| 287 | 0x78edfc | (unique, 0x100005bb, 4) = copy((register, 0x4078, 4)) | (unique, 0x100005bb, 4) | (register, 0x4078, 4) | inferred |
| 288 | 0x78edfc | (unique, 0x100005bf, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100005bf, 4) | (unique, 0x3b200, 4) | inferred |
| 289 | 0x78ee00 | (register, 0x108, 1) = int_notequal((unique, 0x3b200, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x3b200, 4), (const, 0xffffffff, 4) | inferred |
| 290 | 0x78ee04 | if ((register, 0x108, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (register, 0x108, 1) | inferred |
| 291 | 0x78ee08 | (register, 0x100, 1) = float_lessequal((register, 0x5220, 4), (register, 0x5240, 4)) | (register, 0x100, 1) | (register, 0x5220, 4), (register, 0x5240, 4) | inferred |
| 292 | 0x78ee0c | if ((register, 0x100, 1)) goto (ram, 0x78ee10, 1) |  | (ram, 0x78ee10, 1), (register, 0x100, 1) | inferred |
| 293 | 0x78ee0c | (unique, 0x1000062f, 4) = copy((register, 0x5240, 4)) | (unique, 0x1000062f, 4) | (register, 0x5240, 4) | inferred |
| 294 | 0x78ee0c | (unique, 0x10000633, 4) = copy((register, 0x5220, 4)) | (unique, 0x10000633, 4) | (register, 0x5220, 4) | inferred |
| 295 | 0x78ee10 | (register, 0x5220, 4) = phi((unique, 0x1000062f, 4), (unique, 0x10000633, 4)) | (register, 0x5220, 4) | (unique, 0x1000062f, 4), (unique, 0x10000633, 4) | inferred |
| 296 | 0x78ee10 | (register, 0x100, 1) = float_less((register, 0x5200, 4), (register, 0x5220, 4)) | (register, 0x100, 1) | (register, 0x5200, 4), (register, 0x5220, 4) | inferred |
| 297 | 0x78ee14 | if ((register, 0x100, 1)) goto (ram, 0x78ee28, 1) |  | (ram, 0x78ee28, 1), (register, 0x100, 1) | inferred |
| 298 | 0x78ee1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 299 | 0x78ee1c | (unique, 0x100003e3, 8) = (register, 0x4068, 8) + (const, 0x5a, 8) | (unique, 0x100003e3, 8) | (register, 0x4068, 8), (const, 0x5a, 8) | exact |
| 300 | 0x78ee1c | (unique, 0x100003eb, 8) = ptradd((register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc68, 8)) | (unique, 0x100003eb, 8) | (register, 0x4088, 8), (const, 0xffffffffffffffff, 8), (const, 0xc6... | inferred |
| 301 | 0x78ee1c | (unique, 0x100003f3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 302 | 0x78ee1c | (unique, 0xbc00, 8) = ptradd((unique, 0x100003f3, 8), (unique, 0x100003e3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f3, 8), (unique, 0x100003e3, 8), (const, 0x1, 8) | inferred |
| 303 | 0x78ee24 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x8, 1) | inferred |
| 304 | 0x78ee24 | if ((unique, 0x1d00, 1)) goto (ram, 0x78ee30, 1) |  | (ram, 0x78ee30, 1), (unique, 0x1d00, 1) | inferred |
| 305 | 0x78ee28 | (register, 0x4088, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4088, 8) | (unique, 0x7c400, 2) | inferred |
| 306 | 0x78ee28 | (unique, 0x7c400, 2) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 307 | 0x78ee2c | *((unique, 0xe300, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24100, 8) | exact |
| 308 | 0x78ee2c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x302, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x302, 4) | inferred |
| 309 | 0x78ee2c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x302, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x302, 4) | inferred |
| 310 | 0x78ee2c | (ram, 0xcbb254, 4) = indirect((ram, 0xcbb254, 4), (const, 0x302, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (const, 0x302, 4) | inferred |
| 311 | 0x78ee2c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x302, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x302, 4) | inferred |
| 312 | 0x78ee2c | (ram, 0xda26e0, 8) = indirect((ram, 0xda26e0, 8), (const, 0x302, 4)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8), (const, 0x302, 4) | inferred |
| 313 | 0x78ee2c | (ram, 0xda26e8, 8) = indirect((ram, 0xda26e8, 8), (const, 0x302, 4)) | (ram, 0xda26e8, 8) | (ram, 0xda26e8, 8), (const, 0x302, 4) | inferred |
| 314 | 0x78ee2c | (ram, 0xda26f0, 8) = indirect((ram, 0xda26f0, 8), (const, 0x302, 4)) | (ram, 0xda26f0, 8) | (ram, 0xda26f0, 8), (const, 0x302, 4) | inferred |
| 315 | 0x78ee2c | (ram, 0xda26f8, 8) = indirect((ram, 0xda26f8, 8), (const, 0x302, 4)) | (ram, 0xda26f8, 8) | (ram, 0xda26f8, 8), (const, 0x302, 4) | inferred |
| 316 | 0x78ee2c | (unique, 0x100000e3, 8) = ptrsub((const, 0x0, 8), (const, 0xda26e0, 8)) | (unique, 0x100000e3, 8) | (const, 0x0, 8), (const, 0xda26e0, 8) | inferred |
| 317 | 0x78ee2c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e3, 8), (register, 0x4088, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e3, 8), (register, 0x4088, 8), (const, 0x8, 8) | inferred |
| 318 | 0x78ee30 | (register, 0x4058, 2) = phi((register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2), (unique, 0x22f00, 2), (register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2)) | (register, 0x4058, 2) | (register, 0x4058, 2), (register, 0x4058, 2), (register, 0x4058, 2)... | inferred |
| 319 | 0x78ee30 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0... | inferred |
| 320 | 0x78ee30 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0... | inferred |
| 321 | 0x78ee30 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0xcbb254, 4), (ram, 0... | inferred |
| 322 | 0x78ee30 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0... | inferred |
| 323 | 0x78ee30 | (ram, 0xda26e0, 8) = phi((ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0xda26e0, 8), (ram, 0... | inferred |
| 324 | 0x78ee30 | (ram, 0xda26e8, 8) = phi((ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8)) | (ram, 0xda26e8, 8) | (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0xda26e8, 8), (ram, 0... | inferred |
| 325 | 0x78ee30 | (ram, 0xda26f0, 8) = phi((ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8)) | (ram, 0xda26f0, 8) | (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0xda26f0, 8), (ram, 0... | inferred |
| 326 | 0x78ee30 | (ram, 0xda26f8, 8) = phi((ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8)) | (ram, 0xda26f8, 8) | (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0xda26f8, 8), (ram, 0... | inferred |
| 327 | 0x78ee34 | (unique, 0x78c00, 4) = (register, 0x4050, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4050, 4), (const, 0xffffffff, 4) | exact |
| 328 | 0x78ee3c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 329 | 0x78ee3c | if ((unique, 0x31300, 1)) goto (ram, 0x78ec98, 1) |  | (ram, 0x78ec98, 1), (unique, 0x31300, 1) | inferred |
| 330 | 0x78ee3c | (unique, 0x1000064b, 8) = copy((register, 0x4068, 8)) | (unique, 0x1000064b, 8) | (register, 0x4068, 8) | inferred |
| 331 | 0x78ee40 | return  |  | (const, 0x0, 8) | inferred |
| 332 | 0x78ee40 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 333 | 0x78ee40 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 334 | 0x78ee40 | (ram, 0xcbb250, 4) = copy((ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4) | inferred |
| 335 | 0x78ee40 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 336 | 0x78ee40 | (ram, 0xcbb254, 4) = copy((ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4) | inferred |
| 337 | 0x78ee40 | (ram, 0xcbb254, 4) = phi((ram, 0xcbb254, 4), (ram, 0xcbb254, 4)) | (ram, 0xcbb254, 4) | (ram, 0xcbb254, 4), (ram, 0xcbb254, 4) | inferred |
| 338 | 0x78ee40 | (ram, 0xcc3bc0, 8) = copy((ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8) | inferred |
| 339 | 0x78ee40 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 340 | 0x78ee40 | (ram, 0xda26e0, 8) = copy((ram, 0xda26e0, 8)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8) | inferred |
| 341 | 0x78ee40 | (ram, 0xda26e0, 8) = phi((ram, 0xda26e0, 8), (ram, 0xda26e0, 8)) | (ram, 0xda26e0, 8) | (ram, 0xda26e0, 8), (ram, 0xda26e0, 8) | inferred |
| 342 | 0x78ee40 | (ram, 0xda26e8, 8) = copy((ram, 0xda26e8, 8)) | (ram, 0xda26e8, 8) | (ram, 0xda26e8, 8) | inferred |
| 343 | 0x78ee40 | (ram, 0xda26e8, 8) = phi((ram, 0xda26e8, 8), (ram, 0xda26e8, 8)) | (ram, 0xda26e8, 8) | (ram, 0xda26e8, 8), (ram, 0xda26e8, 8) | inferred |
| 344 | 0x78ee40 | (ram, 0xda26f0, 8) = copy((ram, 0xda26f0, 8)) | (ram, 0xda26f0, 8) | (ram, 0xda26f0, 8) | inferred |
| 345 | 0x78ee40 | (ram, 0xda26f0, 8) = phi((ram, 0xda26f0, 8), (ram, 0xda26f0, 8)) | (ram, 0xda26f0, 8) | (ram, 0xda26f0, 8), (ram, 0xda26f0, 8) | inferred |
| 346 | 0x78ee40 | (ram, 0xda26f8, 8) = copy((ram, 0xda26f8, 8)) | (ram, 0xda26f8, 8) | (ram, 0xda26f8, 8) | inferred |
| 347 | 0x78ee40 | (ram, 0xda26f8, 8) = phi((ram, 0xda26f8, 8), (ram, 0xda26f8, 8)) | (ram, 0xda26f8, 8) | (ram, 0xda26f8, 8), (ram, 0xda26f8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 41 | **Edges:** 65

```mermaid
flowchart TD
    BB0["Block 0\n0x78ebf4\n0x78ec24"]
    BB1["Block 1\n0x78ec24\n0x78ec24"]
    BB2["Block 2\n0x78ec24\n0x78ec3c"]
    BB3["Block 3\n0x78ec40\n0x78ec44"]
    BB4["Block 4\n0x78ec48\n0x78ec58"]
    BB5["Block 5\n0x78ec5c\n0x78ec94"]
    BB6["Block 6\n0x78ec98\n0x78eca0"]
    BB7["Block 7\n0x78eca4\n0x78ecac"]
    BB8["Block 8\n0x78ecb0\n0x78ecb8"]
    BB9["Block 9\n0x78ecbc\n0x78ecc4"]
    BB10["Block 10\n0x78ecc8\n0x78ecd8"]
    BB11["Block 11\n0x78ecd8\n0x78ecd8"]
    BB12["Block 12\n0x78ecd8\n0x78ecf4"]
    BB13["Block 13\n0x78ecf8\n0x78ecfc"]
    BB14["Block 14\n0x78ed00\n0x78ed0c"]
    BB15["Block 15\n0x78ed10\n0x78ed18"]
    BB16["Block 16\n0x78ed2c\n0x78ed44"]
    BB17["Block 17\n0x78ed44\n0x78ed44"]
    BB18["Block 18\n0x78ed44\n0x78ed6c"]
    BB19["Block 19\n0x78ed6c\n0x78ed6c"]
    BB20["Block 20\n0x78ed70\n0x78ed74"]
    BB21["Block 21\n0x78ed74\n0x78ed74"]
    BB22["Block 22\n0x78ed74\n0x78ed9c"]
    BB23["Block 23\n0x78ed9c\n0x78ed9c"]
    BB24["Block 24\n0x78ed9c\n0x78eda8"]
    BB25["Block 25\n0x78eda8\n0x78eda8"]
    BB26["Block 26\n0x78eda8\n0x78edd4"]
    BB27["Block 27\n0x78edd4\n0x78edd4"]
    BB28["Block 28\n0x78edd4\n0x78eddc"]
    BB29["Block 29\n0x78eddc\n0x78eddc"]
    BB30["Block 30\n0x78eddc\n0x78edfc"]
    BB31["Block 31\n0x78edfc\n0x78edfc"]
    BB32["Block 32\n0x78edfc\n0x78ee04"]
    BB33["Block 33\n0x78ee08\n0x78ee0c"]
    BB34["Block 34\n0x78ee0c\n0x78ee0c"]
    BB35["Block 35\n0x78ee10\n0x78ee14"]
    BB36["Block 36\n0x78ee18\n0x78ee24"]
    BB37["Block 37\n0x78ee28\n0x78ee2c"]
    BB38["Block 38\n0x78ed1c\n0x78ed28"]
    BB39["Block 39\n0x78ee30\n0x78ee3c"]
    BB40["Block 40\n0x78ee40\n0x78ee40"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB40
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB39
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB39
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB39
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB39
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB39
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB39
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB39
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB38
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78ebf4 | 0x78ec24 | 0 | 2 |
| 1 | 0x78ec24 | 0x78ec24 | 1 | 1 |
| 2 | 0x78ec24 | 0x78ec3c | 2 | 2 |
| 3 | 0x78ec40 | 0x78ec44 | 1 | 1 |
| 4 | 0x78ec48 | 0x78ec58 | 2 | 2 |
| 5 | 0x78ec5c | 0x78ec94 | 1 | 1 |
| 6 | 0x78ec98 | 0x78eca0 | 2 | 2 |
| 7 | 0x78eca4 | 0x78ecac | 1 | 2 |
| 8 | 0x78ecb0 | 0x78ecb8 | 1 | 2 |
| 9 | 0x78ecbc | 0x78ecc4 | 1 | 2 |
| 10 | 0x78ecc8 | 0x78ecd8 | 1 | 2 |
| 11 | 0x78ecd8 | 0x78ecd8 | 1 | 1 |
| 12 | 0x78ecd8 | 0x78ecf4 | 2 | 2 |
| 13 | 0x78ecf8 | 0x78ecfc | 1 | 2 |
| 14 | 0x78ed00 | 0x78ed0c | 1 | 2 |
| 15 | 0x78ed10 | 0x78ed18 | 1 | 2 |
| 16 | 0x78ed2c | 0x78ed44 | 1 | 2 |
| 17 | 0x78ed44 | 0x78ed44 | 1 | 1 |
| 18 | 0x78ed44 | 0x78ed6c | 2 | 2 |
| 19 | 0x78ed6c | 0x78ed6c | 1 | 1 |
| 20 | 0x78ed70 | 0x78ed74 | 2 | 2 |
| 21 | 0x78ed74 | 0x78ed74 | 1 | 1 |
| 22 | 0x78ed74 | 0x78ed9c | 2 | 2 |
| 23 | 0x78ed9c | 0x78ed9c | 1 | 1 |
| 24 | 0x78ed9c | 0x78eda8 | 2 | 2 |
| 25 | 0x78eda8 | 0x78eda8 | 1 | 1 |
| 26 | 0x78eda8 | 0x78edd4 | 2 | 2 |
| 27 | 0x78edd4 | 0x78edd4 | 1 | 1 |
| 28 | 0x78edd4 | 0x78eddc | 2 | 2 |
| 29 | 0x78eddc | 0x78eddc | 1 | 1 |
| 30 | 0x78eddc | 0x78edfc | 2 | 2 |
| 31 | 0x78edfc | 0x78edfc | 1 | 1 |
| 32 | 0x78edfc | 0x78ee04 | 2 | 2 |
| 33 | 0x78ee08 | 0x78ee0c | 1 | 2 |
| 34 | 0x78ee0c | 0x78ee0c | 1 | 1 |
| 35 | 0x78ee10 | 0x78ee14 | 2 | 2 |
| 36 | 0x78ee18 | 0x78ee24 | 1 | 2 |
| 37 | 0x78ee28 | 0x78ee2c | 2 | 1 |
| 38 | 0x78ed1c | 0x78ed28 | 1 | 1 |
| 39 | 0x78ee30 | 0x78ee3c | 11 | 2 |
| 40 | 0x78ee40 | 0x78ee40 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x78ebf4\n0x78ec3f"]
    BB1["Block 1\n0x78ec40\n0x78ec47"]
    BB2["Block 2\n0x78ec48\n0x78ec5b"]
    BB3["Block 3\n0x78ec5c\n0x78ec97"]
    BB4["Block 4\n0x78ec98\n0x78eca3"]
    BB5["Block 5\n0x78eca4\n0x78ecaf"]
    BB6["Block 6\n0x78ecb0\n0x78ecbb"]
    BB7["Block 7\n0x78ecbc\n0x78ecc7"]
    BB8["Block 8\n0x78ecc8\n0x78ecf7"]
    BB9["Block 9\n0x78ecf8\n0x78ecff"]
    BB10["Block 10\n0x78ed00\n0x78ed0f"]
    BB11["Block 11\n0x78ed10\n0x78ed1b"]
    BB12["Block 12\n0x78ed1c\n0x78ed2b"]
    BB13["Block 13\n0x78ed2c\n0x78ee07"]
    BB14["Block 14\n0x78ee08\n0x78ee17"]
    BB15["Block 15\n0x78ee18\n0x78ee27"]
    BB16["Block 16\n0x78ee28\n0x78ee2f"]
    BB17["Block 17\n0x78ee30\n0x78ee3f"]
    BB18["Block 18\n0x78ee40\n0x78ee43"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB17
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB17
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB17
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB17
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB17
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB17
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB17
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB4
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78ebf4 | 0x78ec3f | 19 |
| 1 | 0x78ec40 | 0x78ec47 | 2 |
| 2 | 0x78ec48 | 0x78ec5b | 5 |
| 3 | 0x78ec5c | 0x78ec97 | 15 |
| 4 | 0x78ec98 | 0x78eca3 | 3 |
| 5 | 0x78eca4 | 0x78ecaf | 3 |
| 6 | 0x78ecb0 | 0x78ecbb | 3 |
| 7 | 0x78ecbc | 0x78ecc7 | 3 |
| 8 | 0x78ecc8 | 0x78ecf7 | 12 |
| 9 | 0x78ecf8 | 0x78ecff | 2 |
| 10 | 0x78ed00 | 0x78ed0f | 4 |
| 11 | 0x78ed10 | 0x78ed1b | 3 |
| 12 | 0x78ed1c | 0x78ed2b | 4 |
| 13 | 0x78ed2c | 0x78ee07 | 55 |
| 14 | 0x78ee08 | 0x78ee17 | 4 |
| 15 | 0x78ee18 | 0x78ee27 | 4 |
| 16 | 0x78ee28 | 0x78ee2f | 2 |
| 17 | 0x78ee30 | 0x78ee3f | 4 |
| 18 | 0x78ee40 | 0x78ee43 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 18 | 19 |
| 18 | 20 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 15 | 38 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FillBoatList["FillBoatList"]
    FillBoatList_caller["FillBoatList"]
    FillBoatList_caller --> FillBoatList
    None_callee[""]
    FillBoatList -->|"call"| None_callee
    None_callee[""]
    FillBoatList -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FillBoatList` | `CBoat` | `0x330a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78edb4` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78ede4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9495f8` | — | — | DATA | No | Yes |
| `0x330a9c` | CBoat::FillBoatList | CBoat | COMPUTED_CALL | Yes | Yes |
| `0x884f28` | — | — | INDIRECTION | No | Yes |
| `0x9044a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CBoat::FillBoatList | CBoat | DATA | Yes | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
