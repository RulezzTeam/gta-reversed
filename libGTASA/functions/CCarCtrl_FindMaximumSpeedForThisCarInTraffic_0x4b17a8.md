# Function: `FindMaximumSpeedForThisCarInTraffic`

> **Qualified Name:** `CCarCtrl::FindMaximumSpeedForThisCarInTraffic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b17a8` |
| **Signature** | `float FindMaximumSpeedForThisCarInTraffic(CVehicle * pVehicle)` |
| **Return Type** | `float` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 164 |
| **Body Range** | `0x4b17a8` .. `0x4b1a37` |

## Function Metadata

**Comment:**

carctrl.cpp:3119
DWARF DIE: 4f4c78
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4b17a8
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: float FindMaximumSpeedForThisCarInTraffic(CVehicle * pVehicle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: SlowCarDownForCarsSectorList @ 0x4b1a38 | CCarCtrl
 * CALLEE: SlowCarDownForPedsSectorList @ 0x4b1b9c | CCarCtrl
 * CALLEE: SlowCarDownForObjectsSectorList @ 0x4b21d8 | CCarCtrl
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* carctrl.cpp:3119
   DWARF DIE: 4f4c78
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

float CCarCtrl::FindMaximumSpeedForThisCarInTraffic(CVehicle *pVehicle)

{
  bool bVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  CMatrix *pCVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float MaxX;
  float MaxY;
  float fVar13;
  float local_94;
  
                    /* Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: Int32 nRight@[???]
                       Unresolved local var: Int32 nTop@[???]
                       Unresolved local var: Int32 nBottom@[???]
                       Unresolved local var: Int32 LoopY@[???]
                       Unresolved local var: float MaxSpeed@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: Int32 nLeft@[???]
                       Unresolved local var: Int32 LoopX@[???] */
  bVar3 = (pVehicle->AutoPilot).DrivingMode;
  if ((bVar3 < 6) && ((1 << (ulong)(bVar3 & 0x1f) & 0x2cU) != 0)) {
    local_94 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
    local_94 = (pVehicle->AutoPilot).SpeedMultiplier * local_94;
  }
  else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
    pCVar2 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar6->tx;
    }
    fVar13 = (pCVar2->m_translate).super_RwV3d.x;
    fVar12 = (pCVar2->m_translate).super_RwV3d.y;
    MaxX = fVar13 + 14.0;
    MaxY = fVar12 + 14.0;
    iVar7 = (int)(MaxX / 50.0 + 60.0);
    fVar12 = fVar12 + -14.0;
    iVar9 = (int)(MaxY / 50.0 + 60.0);
    if (0x76 < iVar7) {
      iVar7 = 0x77;
    }
    uVar8 = (uint)(fVar12 / 50.0 + 60.0);
    if (0x76 < iVar9) {
      iVar9 = 0x77;
    }
    uVar8 = uVar8 & ((int)uVar8 >> 0x1f ^ 0xffffffffU);
    if (CWorld::ms_nCurrentScanCode == 0xffff) {
      CWorld::ClearScanCodes();
      CWorld::ms_nCurrentScanCode = 1;
    }
    else {
      CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
    }
    local_94 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
    local_94 = (pVehicle->AutoPilot).SpeedMultiplier * local_94;
    if ((int)uVar8 <= iVar9) {
      fVar13 = fVar13 + -14.0;
      uVar5 = (uint)(fVar13 / 50.0 + 60.0);
      uVar5 = uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU);
      do {
        if ((int)uVar5 <= iVar7) {
          uVar10 = uVar5 - 1;
          do {
                    /* Begin: lexical_block_2
                       Unresolved local var: CRepeatSector * rsector@[???] */
                    /* Begin: inline CRepeatSector * GetRepeatSector(int32 x, int32 y) */
            uVar10 = uVar10 + 1;
            uVar4 = uVar10 & 0xf | (uVar8 & 0xf) << 4;
            if ((pVehicle->AutoPilot).DrivingMode != '\x06') {
              fVar11 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
              SlowCarDownForCarsSectorList
                        ((CPtrList *)(CWorld::ms_aRepeatSectors + uVar4),pVehicle,fVar13,fVar12,MaxX
                         ,MaxY,&local_94,(pVehicle->AutoPilot).SpeedMultiplier * fVar11);
            }
            fVar11 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
            SlowCarDownForPedsSectorList
                      (&CWorld::ms_aRepeatSectors[uVar4].m_ptrListArray[1].super_CPtrList,pVehicle,
                       fVar13,fVar12,MaxX,MaxY,&local_94,
                       (pVehicle->AutoPilot).SpeedMultiplier * fVar11);
            fVar11 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
            SlowCarDownForObjectsSectorList
                      (&CWorld::ms_aRepeatSectors[uVar4].m_ptrListArray[2].super_CPtrList,pVehicle,
                       fVar13,fVar12,MaxX,MaxY,&local_94,
                       (pVehicle->AutoPilot).SpeedMultiplier * fVar11);
          } while ((int)uVar10 < iVar7);
        }
        bVar1 = (int)uVar8 < iVar9;
        uVar8 = uVar8 + 1;
      } while (bVar1);
    }
    bVar3 = (pVehicle->AutoPilot).DrivingMode;
    pVehicle->m_nVehicleFlags = (CVehicleFlags)((ulong)pVehicle->m_nVehicleFlags | 0x2000);
    if ((bVar3 | 4) != 4) {
      fVar12 = (float)NEON_ucvtf((uint)(pVehicle->AutoPilot).CruiseSpeed);
      local_94 = (local_94 + fVar12 * (pVehicle->AutoPilot).SpeedMultiplier) * 0.5;
    }
  }
  return local_94;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4b17d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x4b17d8` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4b17d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000092, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4b17e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Unsigned integer less-than (<) |
| 4 | `0x4b17e0` | **CBRANCH** | `` | `(ram, 0x4b1834, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4b17e8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x4b17e8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x4b17e8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 8 | `0x4b17e8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x4b17f0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2c, 4)` | Bitwise AND |
| 10 | `0x4b17f4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x4b17f4` | **CBRANCH** | `` | `(ram, 0x4b1834, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4b17f8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x4b17f8` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4b17f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a2, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4b17fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x4b17fc` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4b17fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4b1800` | **CALLOTHER** | `(unique, 0x100003aa, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 19 | `0x4b1800` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4b1800` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100003aa, 4)` | Type cast without changing bit representation |
| 21 | `0x4b1804` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 22 | `0x4b1808` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4b1808` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x4b1830` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 25 | `0x4b1830` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 26 | `0x4b1830` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 27 | `0x4b1834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4b1834` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4b1834` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4b1834` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4b1834` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4b1838` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4b1838` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4b1838` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x1000025a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4b1838` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4b1844` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x4b1848` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x4b184c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x4b184c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000332, 8), (unique, 0x1000033a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x4b184c` | **COPY** | `(unique, 0x10000332, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x4b184c` | **COPY** | `(unique, 0x1000033a, 8)` | `(unique, 0x1000034e, 8)` | Direct copy/assignment of a value |
| 42 | `0x4b184c` | **CAST** | `(unique, 0x1000034e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x4b1854` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000312, 8)` | Load value from memory address |
| 44 | `0x4b1854` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x4b1854` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x4b1854` | **PTRSUB** | `(unique, 0x100000f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4b1854` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x4b1854` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x100000f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x4b1854` | **PTRSUB** | `(unique, 0x10000312, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x4b1854` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x4b1868` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x51c0, 4), (const, 0x41600000, 4)` | Floating-point addition |
| 52 | `0x4b186c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (const, 0x41600000, 4)` | Floating-point addition |
| 53 | `0x4b1870` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point division |
| 54 | `0x4b1874` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 55 | `0x4b187c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 56 | `0x4b1880` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 57 | `0x4b1888` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (const, 0xc1600000, 4)` | Floating-point addition |
| 58 | `0x4b188c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 59 | `0x4b1890` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 60 | `0x4b1894` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 61 | `0x4b189c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 62 | `0x4b18a8` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 63 | `0x4b18a8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 64 | `0x4b18a8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 65 | `0x4b18a8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4b18b0` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 67 | `0x4b18b4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 68 | `0x4b18b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 69 | `0x4b18b4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 70 | `0x4b18b4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4b18b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 72 | `0x4b18bc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000356, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 73 | `0x4b18bc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 74 | `0x4b18bc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 75 | `0x4b18bc` | **CAST** | `(unique, 0x10000356, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 76 | `0x4b18c0` | **CBRANCH** | `` | `(ram, 0x4b18cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x4b18c4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 78 | `0x4b18c8` | **BRANCH** | `` | `(ram, 0x4b18d4, 1)` | Unconditional jump to target address |
| 79 | `0x4b18cc` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 80 | `0x4b18cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4b18d0` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 82 | `0x4b18d4` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x4b18d8` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x4b18d8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x4b18d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4b18dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 87 | `0x4b18dc` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4b18dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4b18e4` | **CALLOTHER** | `(unique, 0x1000035a, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 90 | `0x4b18e4` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x4b18e4` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000035a, 4)` | Type cast without changing bit representation |
| 92 | `0x4b18e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 93 | `0x4b18f0` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000035e, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 94 | `0x4b18f0` | **CBRANCH** | `` | `(ram, 0x4b19f4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 95 | `0x4b18f0` | **CAST** | `(unique, 0x1000035e, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 96 | `0x4b18f4` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x51c0, 4), (const, 0xc1600000, 4)` | Floating-point addition |
| 97 | `0x4b18f8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point division |
| 98 | `0x4b18fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 99 | `0x4b1900` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 100 | `0x4b1904` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000362, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 101 | `0x4b1904` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 102 | `0x4b1904` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4040, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 103 | `0x4b1904` | **CAST** | `(unique, 0x10000362, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 104 | `0x4b1908` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x2b900, 4), (const, 0x1, 4)` | Integer subtraction |
| 105 | `0x4b1918` | **COPY** | `(unique, 0x10000342, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 106 | `0x4b191c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x10000342, 4), (unique, 0x10000346, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x4b191c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x4b191c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x4b1920` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000366, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 110 | `0x4b1920` | **CBRANCH** | `` | `(ram, 0x4b19e8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 111 | `0x4b1920` | **CAST** | `(unique, 0x10000366, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 112 | `0x4b1928` | **INT_LEFT** | `(unique, 0x7f400, 4)` | `(unique, 0x10000060, 4), (const, 0x4, 4)` | Left bit shift |
| 113 | `0x4b1928` | **INT_AND** | `(unique, 0x10000060, 4)` | `(register, 0x40b0, 4), (const, 0xf, 4)` | Bitwise AND |
| 114 | `0x4b1928` | **COPY** | `(unique, 0x1000034a, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 115 | `0x4b192c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x4b192c` | **MULTIEQUAL** | `(register, 0x40e0, 4)` | `(unique, 0x1000034a, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x4b192c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4b192c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x4b192c` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x4b192c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000122, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x4b1930` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40e0, 4), (const, 0x1, 4)` | Integer addition |
| 122 | `0x4b1934` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xf, 4)` | Bitwise AND |
| 123 | `0x4b1938` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x24300, 4), (unique, 0x7f400, 4)` | Bitwise OR |
| 124 | `0x4b1938` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x4b1938` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 126 | `0x4b1938` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(unique, 0x5a100, 4)` | Zero-extend integer to a larger bit-width |
| 127 | `0x4b193c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 1)` | Integer inequality comparison (!=) |
| 128 | `0x4b1940` | **CBRANCH** | `` | `(ram, 0x4b1978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x4b1944` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x4b1944` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x4b1944` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000132, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x4b1948` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x4b1948` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x4b1948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x4b1950` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x4b1950` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000006a, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x4b1954` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x4b1958` | **CALLOTHER** | `(unique, 0x1000036a, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 139 | `0x4b1958` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 140 | `0x4b1958` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000036a, 4)` | Type cast without changing bit representation |
| 141 | `0x4b195c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 142 | `0x4b1974` | **CALL** | `` | `(ram, 0x4b1a38, 8), (unique, 0x1000036e, 8), (register, 0x4000, 8), (...` | Direct function call |
| 143 | `0x4b1974` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4b1974` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4b1974` | **CAST** | `(unique, 0x1000036e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 146 | `0x4b1978` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x4b1978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4b1978` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4b1978` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x4b1978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x4b197c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 152 | `0x4b197c` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x4b197c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000172, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4b1988` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4b1988` | **PTRADD** | `(unique, 0x10000202, 8)` | `(unique, 0x10000072, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x4b1988` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x4b1988` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000020a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x4b198c` | **CALLOTHER** | `(unique, 0x10000376, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 159 | `0x4b198c` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x4b198c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000376, 4)` | Type cast without changing bit representation |
| 161 | `0x4b1990` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 162 | `0x4b1994` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4b19ac` | **CALL** | `` | `(ram, 0x4b1b9c, 8), (unique, 0x1000037a, 8), (register, 0x4000, 8), (...` | Direct function call |
| 164 | `0x4b19ac` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4b19ac` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4b19ac` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 167 | `0x4b19b0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 168 | `0x4b19b0` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x4b19b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000192, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x4b19b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x4b19b4` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x4b19b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a2, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x4b19b8` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x4b19b8` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(unique, 0x10000082, 8), (register, 0x40c8, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x4b19b8` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4b19b8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000222, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4b19bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff6c, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x4b19c0` | **CALLOTHER** | `(unique, 0x10000382, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x4b19c0` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 180 | `0x4b19c0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000382, 4)` | Type cast without changing bit representation |
| 181 | `0x4b19c4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 182 | `0x4b19dc` | **CALL** | `` | `(ram, 0x4b21d8, 8), (unique, 0x10000386, 8), (register, 0x4000, 8), (...` | Direct function call |
| 183 | `0x4b19dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4b19dc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4b19dc` | **PTRSUB** | `(unique, 0x10000386, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 186 | `0x4b19e4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000038e, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 187 | `0x4b19e4` | **CBRANCH** | `` | `(ram, 0x4b192c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 188 | `0x4b19e4` | **CAST** | `(unique, 0x1000038e, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 189 | `0x4b19e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x4b19e8` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x4b19ec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 192 | `0x4b19f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000392, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 193 | `0x4b19f0` | **CBRANCH** | `` | `(ram, 0x4b191c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 194 | `0x4b19f0` | **COPY** | `(unique, 0x10000346, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 195 | `0x4b19f0` | **CAST** | `(unique, 0x10000392, 4)` | `(register, 0x40b0, 4)` | Type cast without changing bit representation |
| 196 | `0x4b19f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x4b19f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x4b19f4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x4b19f4` | **PTRSUB** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x4b19f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c2, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x4b19f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x4b19f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x4b19fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 204 | `0x4b1a00` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000396, 8), (const, 0x2000, 8)` | Bitwise OR |
| 205 | `0x4b1a00` | **CAST** | `(unique, 0x10000396, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 206 | `0x4b1a04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 207 | `0x4b1a08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039e, 8)` | Store value to memory address |
| 208 | `0x4b1a08` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4b1a08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x4b1a08` | **CAST** | `(unique, 0x1000039e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 211 | `0x4b1a0c` | **CBRANCH** | `` | `(ram, 0x4b1a18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 212 | `0x4b1a18` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 213 | `0x4b1a18` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x4b1a18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e2, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x4b1a20` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x4b1a20` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x4b1a20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f2, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4b1a24` | **CALLOTHER** | `(unique, 0x100003a6, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 219 | `0x4b1a24` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 220 | `0x4b1a24` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100003a6, 4)` | Type cast without changing bit representation |
| 221 | `0x4b1a28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 222 | `0x4b1a28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 223 | `0x4b1a30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 224 | `0x4b1a34` | **BRANCH** | `` | `(ram, 0x4b1808, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x2400, 1) | ? | — | 638 | 639 | 1 |
| local_94 | (register, 0x5000, 4) | ? | — | 1231 | 1908 | 677 |
| local_94 | (register, 0x5000, 4) | ? | — | 97 | 1908 | 1811 |
| local_94 | (register, 0x5000, 4) | ? | — | 695 | 1908 | 1213 |
| local_94 | (register, 0x5000, 4) | ? | — | 381 | 2055 | 1674 |
| local_94 | (register, 0x5000, 4) | ? | — | 97 | 2395 | 2298 |
| local_94 | (register, 0x5000, 4) | ? | — | 381 | 2380 | 1999 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2051 | 2055 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2048 | 2053 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2048 | 2053 | 5 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2049 | 2053 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2049 | 2050 | 1 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2050 | 2052 | 2 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 2051 | 2055 | 4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 689 | 2054 | 1365 |
| MaxY | (register, 0x5140, 4) | ? | — | 245 | 610 | 365 |
| fVar13 | (register, 0x5160, 4) | ? | — | 392 | 610 | 218 |
| fVar13 | (register, 0x51c0, 4) | ? | — | 211 | 392 | 181 |
| pVehicle | (register, 0x4000, 8) | ? | — | 514 | 2330 | 1816 |
| uVar10 | (unique, 0x22f00, 4) | ? | — | 454 | 2390 | 1936 |
| uVar10 | (unique, 0x1000034a, 4) | ? | — | 1991 | 2377 | 386 |
| uVar10 | (register, 0x40e0, 4) | ? | — | 454 | 1991 | 1537 |
| fVar11 | (register, 0x5000, 4) | ? | — | 495 | 2384 | 1889 |
| fVar11 | (register, 0x5000, 4) | ? | — | 537 | 2386 | 1849 |
| fVar11 | (register, 0x5000, 4) | ? | — | 591 | 2388 | 1797 |
| fVar12 | (register, 0x5020, 4) | ? | — | 217 | 275 | 58 |
| fVar12 | (register, 0x5020, 4) | ? | — | 688 | 2394 | 1706 |
| fVar12 | (register, 0x5120, 4) | ? | — | 275 | 610 | 335 |
| MaxX | (register, 0x5100, 4) | ? | — | 240 | 610 | 370 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 177 | 2296 | 2119 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 435 | 830 | 395 |
| iVar7 | (unique, 0x3b200, 4) | ? | — | 314 | 830 | 516 |
| iVar7 | (register, 0x4048, 4) | ? | — | 265 | 830 | 565 |
| uVar8 | (unique, 0x2b900, 4) | ? | — | 345 | 2381 | 2036 |
| uVar8 | (unique, 0x10000342, 4) | ? | — | 1963 | 2375 | 412 |
| uVar8 | (unique, 0x10000346, 4) | ? | — | 1963 | 2376 | 413 |
| uVar8 | (register, 0x4048, 4) | ? | — | 326 | 2379 | 2053 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 634 | 2391 | 1757 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 390 | 828 | 438 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 331 | 828 | 497 |
| iVar9 | (register, 0x4058, 4) | ? | — | 285 | 828 | 543 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 831 | 2298 | 1467 |
| pCVar2 | (unique, 0x10000332, 8) | ? | — | 831 | 2373 | 1542 |
| pCVar2 | (unique, 0x1000033a, 8) | ? | — | 831 | 2374 | 1543 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 59 | 1031 | 972 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 641 | 2267 | 1626 |
| uVar4 | (unique, 0x5a100, 4) | ? | — | 460 | 2372 | 1912 |
| uVar5 | (unique, 0x2b900, 4) | ? | — | 412 | 2383 | 1971 |
| uVar5 | (register, 0x4040, 4) | ? | — | 407 | 2382 | 1975 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pVehicle | CVehicle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| local_94 | float | (register, 0x5000, 4) |
| local_94 | float | (register, 0x5000, 4) |
| local_94 | float | (register, 0x5000, 4) |
| local_94 | float | (register, 0x5000, 4) |
| local_94 | float | (register, 0x5000, 4) |
| local_94 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |
| fVar11 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_94 | (register, 0x5000, 4) | 0x4b1808 | COPY@0x4b1830 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x4b191c | MULTIEQUAL@0x4b192c, MULTIEQUAL@0x4b19e8 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x4b192c | INDIRECT@0x4b1974, MULTIEQUAL@0x4b1978 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x4b1978 | INDIRECT@0x4b19ac |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x4b19e8 | MULTIEQUAL@0x4b191c, MULTIEQUAL@0x4b19f4 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x4b19f4 | FLOAT_ADD@0x4b1a28, MULTIEQUAL@0x4b1808 |
| uVar10 | (register, 0x40e0, 4) | 0x4b192c | INT_ADD@0x4b1930 |
| iVar7 | (unique, 0x3b200, 4) | 0x4b18a8 | INT_SLESSEQUAL@0x4b1920, INT_SLESS@0x4b19e4 |
| uVar8 | (register, 0x40b0, 4) | 0x4b191c | INT_AND@0x4b1928, INT_ADD@0x4b19ec, CAST@0x4b19f0 |
| iVar9 | (unique, 0x3b200, 4) | 0x4b18b4 | INT_SLESSEQUAL@0x4b18f0, INT_SLESS@0x4b19f0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4b184c | PTRSUB@0x4b1854, PTRSUB@0x4b1854 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 155

## Decompiler AST

Nodes: 474 | Edges: 473

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4b17a8 | — |
| block_1 | BlockNode | B1 | 0x4b17e4 | — |
| block_2 | BlockNode | B2 | 0x4b1834 | — |
| block_3 | BlockNode | B3 | 0x4b184c | — |
| block_4 | BlockNode | B4 | 0x4b184c | — |
| block_5 | BlockNode | B5 | 0x4b18a8 | — |
| block_6 | BlockNode | B6 | 0x4b18a8 | — |
| block_7 | BlockNode | B7 | 0x4b18b4 | — |
| block_8 | BlockNode | B8 | 0x4b18b4 | — |
| block_9 | BlockNode | B9 | 0x4b18cc | — |
| block_10 | BlockNode | B10 | 0x4b18c4 | — |
| block_11 | BlockNode | B11 | 0x4b18d4 | — |
| block_12 | BlockNode | B12 | 0x4b18f4 | — |
| block_13 | BlockNode | B13 | 0x4b191c | — |
| block_14 | BlockNode | B14 | 0x4b1924 | — |
| block_15 | BlockNode | B15 | 0x4b192c | — |
| block_16 | BlockNode | B16 | 0x4b1944 | — |
| block_17 | BlockNode | B17 | 0x4b1978 | — |
| block_18 | BlockNode | B18 | 0x4b19e8 | — |
| block_19 | BlockNode | B19 | 0x4b19f4 | — |
| block_20 | BlockNode | B20 | 0x4b1a18 | — |
| block_21 | BlockNode | B21 | 0x4b17f8 | — |
| block_22 | BlockNode | B22 | 0x4b1808 | — |
| stmt_0 | StmtNode | load | 0x4b17d8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4b17d8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4b17d8 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000092, 8), (const, 0x29, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4b17e0 | 3 |
| expr_7 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4b17e0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4b1834, 1), (unique, 0x1d00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4b17e8 | 5 |
| expr_11 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4b17e8 | 6 |
| expr_13 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4b17e8 | 7 |
| expr_15 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4b17e8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4b17f0 | 9 |
| expr_19 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2c, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4b17f4 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x4b17f4 | 11 |
| expr_23 | ExprNode | None (ram, 0x4b1834, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x4b17f8 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4b17f8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4b17f8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a2, 8), (const, 0x40, 8) | — | — |
| stmt_30 | StmtNode | load | 0x4b17fc | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4b17fc | 16 |
| expr_33 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4b17fc | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0x44, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4b1800 | 18 |
| expr_37 | ExprNode | (unique, 0x100003aa, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4b1800 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x4b1800 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (unique, 0x100003aa, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4b1804 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4b1808 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0... | — | — |
| stmt_46 | StmtNode | assignment | 0x4b1808 | 23 |
| expr_47 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_48 | StmtNode | return | 0x4b1830 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4b1830 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4b1830 | 26 |
| expr_53 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_54 | StmtNode | load | 0x4b1834 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4b1834 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4b1834 | 29 |
| expr_59 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4b1834 | 30 |
| expr_61 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4b1834 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f2, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4b1838 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4b1838 | 33 |
| expr_67 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4b1838 | 34 |
| expr_69 | ExprNode | (unique, 0x10000302, 8) (unique, 0x1000025a, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4b1838 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4b1844 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4b1848 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x4b184c | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x4b184c | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4b184c | 40 |
| expr_81 | ExprNode | (unique, 0x10000332, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4b184c | 41 |
| expr_83 | ExprNode | (unique, 0x1000033a, 8) (unique, 0x1000034e, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4b184c | 42 |
| expr_85 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x4b1854 | 43 |
| expr_87 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x10000312, 8) | — | — |
| stmt_88 | StmtNode | load | 0x4b1854 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4b1854 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4b1854 | 46 |
| expr_93 | ExprNode | (unique, 0x100000f2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4b1854 | 47 |
| expr_95 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x4b1854 | 48 |
| expr_97 | ExprNode | (unique, 0x10000272, 8) (unique, 0x100000f2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x4b1854 | 49 |
| expr_99 | ExprNode | (unique, 0x10000312, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x4b1854 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000272, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4b1868 | 51 |
| expr_103 | ExprNode | (register, 0x5100, 4) (register, 0x51c0, 4), (const, 0x41600000, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4b186c | 52 |
| expr_105 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (const, 0x41600000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4b1870 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x42480000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4b1874 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4b187c | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4b1880 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4b1888 | 57 |
| expr_115 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (const, 0xc1600000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4b188c | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4b1890 | 59 |
| expr_119 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4b1894 | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4b189c | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4b18a8 | 62 |
| expr_125 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x4b18a8 | 63 |
| expr_127 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4b18a8 | 64 |
| expr_129 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4b18a8 | 65 |
| expr_131 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4b18b0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4b18b4 | 67 |
| expr_135 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4058, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x4b18b4 | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4b18b4 | 69 |
| expr_139 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4b18b4 | 70 |
| expr_141 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4b18b8 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x4b18bc | 72 |
| expr_145 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000356, 4), (const, 0x1f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4b18bc | 73 |
| expr_147 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4b18bc | 74 |
| expr_149 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4b18bc | 75 |
| expr_151 | ExprNode | (unique, 0x10000356, 4) (register, 0x4048, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x4b18c0 | 76 |
| expr_153 | ExprNode | None (ram, 0x4b18cc, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x4b18c4 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_156 | StmtNode | branch | 0x4b18c8 | 78 |
| expr_157 | ExprNode | None (ram, 0x4b18d4, 1) | — | — |
| stmt_158 | StmtNode | call | 0x4b18cc | 79 |
| expr_159 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x4b18cc | 80 |
| expr_161 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2be, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4b18d0 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x4b18d4 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_166 | StmtNode | load | 0x4b18d8 | 83 |
| expr_167 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x4b18d8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x4b18d8 | 85 |
| expr_171 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8), (const, 0x40, 8) | — | — |
| stmt_172 | StmtNode | load | 0x4b18dc | 86 |
| expr_173 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4b18dc | 87 |
| expr_175 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4b18dc | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x44, 8) | — | — |
| stmt_178 | StmtNode | call | 0x4b18e4 | 89 |
| expr_179 | ExprNode | (unique, 0x1000035a, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4b18e4 | 90 |
| expr_181 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x4b18e4 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (unique, 0x1000035a, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4b18e8 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4b18f0 | 93 |
| expr_187 | ExprNode | (unique, 0x2800, 1) (unique, 0x1000035e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x4b18f0 | 94 |
| expr_189 | ExprNode | None (ram, 0x4b19f4, 1), (unique, 0x2800, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x4b18f0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000035e, 4) (unique, 0x2b900, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4b18f4 | 96 |
| expr_193 | ExprNode | (register, 0x5160, 4) (register, 0x51c0, 4), (const, 0xc1600000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4b18f8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x42480000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4b18fc | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4b1900 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4b1904 | 100 |
| expr_201 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000362, 4), (const, 0x1f, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4b1904 | 101 |
| expr_203 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4b1904 | 102 |
| expr_205 | ExprNode | (unique, 0x2b900, 4) (register, 0x4040, 4), (unique, 0x2b700, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4b1904 | 103 |
| expr_207 | ExprNode | (unique, 0x10000362, 4) (register, 0x4040, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4b1908 | 104 |
| expr_209 | ExprNode | (unique, 0x78c00, 4) (unique, 0x2b900, 4), (const, 0x1, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4b1918 | 105 |
| expr_211 | ExprNode | (unique, 0x10000342, 4) (unique, 0x2b900, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4b191c | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 4) (unique, 0x10000342, 4), (unique, 0x10000346, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4b191c | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_216 | StmtNode | assignment | 0x4b191c | 108 |
| expr_217 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x4b1920 | 109 |
| expr_219 | ExprNode | (unique, 0x2800, 1) (unique, 0x10000366, 4), (unique, 0x3b200, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x4b1920 | 110 |
| expr_221 | ExprNode | None (ram, 0x4b19e8, 1), (unique, 0x2800, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x4b1920 | 111 |
| expr_223 | ExprNode | (unique, 0x10000366, 4) (unique, 0x2b900, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4b1928 | 112 |
| expr_225 | ExprNode | (unique, 0x7f400, 4) (unique, 0x10000060, 4), (const, 0x4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4b1928 | 113 |
| expr_227 | ExprNode | (unique, 0x10000060, 4) (register, 0x40b0, 4), (const, 0xf, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4b1928 | 114 |
| expr_229 | ExprNode | (unique, 0x1000034a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_230 | StmtNode | load | 0x4b192c | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4b192c | 116 |
| expr_233 | ExprNode | (register, 0x40e0, 4) (unique, 0x1000034a, 4), (unique, 0x22f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4b192c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x4b192c | 118 |
| expr_237 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x4b192c | 119 |
| expr_239 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x4b192c | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000122, 8), (const, 0x29, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4b1930 | 121 |
| expr_243 | ExprNode | (unique, 0x22f00, 4) (register, 0x40e0, 4), (const, 0x1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4b1934 | 122 |
| expr_245 | ExprNode | (unique, 0x24300, 4) (unique, 0x22f00, 4), (const, 0xf, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4b1938 | 123 |
| expr_247 | ExprNode | (unique, 0x5a100, 4) (unique, 0x24300, 4), (unique, 0x7f400, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4b1938 | 124 |
| expr_249 | ExprNode | (register, 0x40c8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4b1938 | 125 |
| expr_251 | ExprNode | (register, 0x40c8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4b1938 | 126 |
| expr_253 | ExprNode | (register, 0x40c8, 8) (unique, 0x5a100, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4b193c | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6, 1) | — | — |
| stmt_256 | StmtNode | branch | 0x4b1940 | 128 |
| expr_257 | ExprNode | None (ram, 0x4b1978, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | load | 0x4b1944 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4b1944 | 130 |
| expr_261 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x4b1944 | 131 |
| expr_263 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000132, 8), (const, 0x40, 8) | — | — |
| stmt_264 | StmtNode | load | 0x4b1948 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4b1948 | 133 |
| expr_267 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4b1948 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x44, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x4b1950 | 135 |
| expr_271 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x4b1950 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (unique, 0x1000006a, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_274 | StmtNode | assignment | 0x4b1954 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_276 | StmtNode | call | 0x4b1958 | 138 |
| expr_277 | ExprNode | (unique, 0x1000036a, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4b1958 | 139 |
| expr_279 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4b1958 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (unique, 0x1000036a, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4b195c | 141 |
| expr_283 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_284 | StmtNode | call | 0x4b1974 | 142 |
| expr_285 | ExprNode | None (ram, 0x4b1a38, 8), (unique, 0x1000036e, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_286 | StmtNode | assignment | 0x4b1974 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x202, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4b1974 | 144 |
| expr_289 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x202, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4b1974 | 145 |
| expr_291 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | load | 0x4b1978 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4b1978 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_296 | StmtNode | assignment | 0x4b1978 | 148 |
| expr_297 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x4b1978 | 149 |
| expr_299 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x4b1978 | 150 |
| expr_301 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8), (const, 0x40, 8) | — | — |
| stmt_302 | StmtNode | load | 0x4b197c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x4b197c | 152 |
| expr_305 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4b197c | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000172, 8), (const, 0x44, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4b1988 | 154 |
| expr_309 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4b1988 | 155 |
| expr_311 | ExprNode | (unique, 0x10000202, 8) (unique, 0x10000072, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_312 | StmtNode | assignment | 0x4b1988 | 156 |
| expr_313 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4b1988 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000020a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | call | 0x4b198c | 158 |
| expr_317 | ExprNode | (unique, 0x10000376, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4b198c | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4b198c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (unique, 0x10000376, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4b1990 | 161 |
| expr_323 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4b1994 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_326 | StmtNode | call | 0x4b19ac | 163 |
| expr_327 | ExprNode | None (ram, 0x4b1b9c, 8), (unique, 0x1000037a, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_328 | StmtNode | assignment | 0x4b19ac | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x233, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4b19ac | 165 |
| expr_331 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x233, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4b19ac | 166 |
| expr_333 | ExprNode | (unique, 0x1000037a, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_334 | StmtNode | load | 0x4b19b0 | 167 |
| expr_335 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4b19b0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x4b19b0 | 169 |
| expr_339 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000192, 8), (const, 0x40, 8) | — | — |
| stmt_340 | StmtNode | load | 0x4b19b4 | 170 |
| expr_341 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x4b19b4 | 171 |
| expr_343 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4b19b4 | 172 |
| expr_345 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a2, 8), (const, 0x44, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x4b19b8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4b19b8 | 174 |
| expr_349 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x10000082, 8), (register, 0x40c8, 8), (cons... | — | — |
| stmt_350 | StmtNode | assignment | 0x4b19b8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4b19b8 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000222, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x4b19bc | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | — | — |
| stmt_356 | StmtNode | call | 0x4b19c0 | 178 |
| expr_357 | ExprNode | (unique, 0x10000382, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4b19c0 | 179 |
| expr_359 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x4b19c0 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (unique, 0x10000382, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4b19c4 | 181 |
| expr_363 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_364 | StmtNode | call | 0x4b19dc | 182 |
| expr_365 | ExprNode | None (ram, 0x4b21d8, 8), (unique, 0x10000386, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_366 | StmtNode | assignment | 0x4b19dc | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x262, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4b19dc | 184 |
| expr_369 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x262, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4b19dc | 185 |
| expr_371 | ExprNode | (unique, 0x10000386, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4b19e4 | 186 |
| expr_373 | ExprNode | (unique, 0x2400, 1) (unique, 0x1000038e, 4), (unique, 0x3b200, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x4b19e4 | 187 |
| expr_375 | ExprNode | None (ram, 0x4b192c, 1), (unique, 0x2400, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4b19e4 | 188 |
| expr_377 | ExprNode | (unique, 0x1000038e, 4) (unique, 0x22f00, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4b19e8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x4b19e8 | 190 |
| expr_381 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (ram, 0xd18350, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x4b19ec | 191 |
| expr_383 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4b19f0 | 192 |
| expr_385 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000392, 4), (unique, 0x3b200, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x4b19f0 | 193 |
| expr_387 | ExprNode | None (ram, 0x4b191c, 1), (unique, 0x2400, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x4b19f0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000346, 4) (unique, 0x22f00, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4b19f0 | 195 |
| expr_391 | ExprNode | (unique, 0x10000392, 4) (register, 0x40b0, 4) | — | — |
| stmt_392 | StmtNode | load | 0x4b19f4 | 196 |
| expr_393 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x4b19f4 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff6c, 4) (register, 0x5000, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x4b19f4 | 198 |
| expr_397 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (ram, 0xd18350, 2) | — | — |
| stmt_398 | StmtNode | assignment | 0x4b19f4 | 199 |
| expr_399 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x4b19f4 | 200 |
| expr_401 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c2, 8), (const, 0x29, 8) | — | — |
| stmt_402 | StmtNode | load | 0x4b19f8 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x4b19f8 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x4b19fc | 203 |
| expr_407 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x4, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x4b1a00 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (unique, 0x10000396, 8), (const, 0x2000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4b1a00 | 205 |
| expr_411 | ExprNode | (unique, 0x10000396, 8) (register, 0x4040, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4b1a04 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 1), (const, 0x4, 1) | — | — |
| stmt_414 | StmtNode | store | 0x4b1a08 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039e, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4b1a08 | 208 |
| expr_417 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x293, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4b1a08 | 209 |
| expr_419 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x4b1a08 | 210 |
| expr_421 | ExprNode | (unique, 0x1000039e, 8) (register, 0x4040, 8) | — | — |
| stmt_422 | StmtNode | branch | 0x4b1a0c | 211 |
| expr_423 | ExprNode | None (ram, 0x4b1a18, 1), (register, 0x108, 1) | — | — |
| stmt_424 | StmtNode | load | 0x4b1a18 | 212 |
| expr_425 | ExprNode | (register, 0x5020, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x4b1a18 | 213 |
| expr_427 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x4b1a18 | 214 |
| expr_429 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e2, 8), (const, 0x40, 8) | — | — |
| stmt_430 | StmtNode | load | 0x4b1a20 | 215 |
| expr_431 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4b1a20 | 216 |
| expr_433 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4000, 8), (const, 0x4c0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x4b1a20 | 217 |
| expr_435 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f2, 8), (const, 0x44, 8) | — | — |
| stmt_436 | StmtNode | call | 0x4b1a24 | 218 |
| expr_437 | ExprNode | (unique, 0x100003a6, 4) (const, 0x10a, 4), (register, 0x5020, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4b1a24 | 219 |
| expr_439 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x4b1a24 | 220 |
| expr_441 | ExprNode | (register, 0x5020, 4) (unique, 0x100003a6, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4b1a28 | 221 |
| expr_443 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4b1a28 | 222 |
| expr_445 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff6c, 4), (unique, 0x176400, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4b1a30 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_448 | StmtNode | branch | 0x4b1a34 | 224 |
| expr_449 | ExprNode | None (ram, 0x4b1808, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4b17d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x4b17d8 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 2 | 0x4b17d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000092, 8), (const, 0x29, 8) | inferred |
| 3 | 0x4b17e0 | (unique, 0x1d00, 1) = int_less((unique, 0x4a100, 1), (const, 0x6, 1)) | (unique, 0x1d00, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 4 | 0x4b17e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x4b1834, 1) |  | (ram, 0x4b1834, 1), (unique, 0x1d00, 1) | inferred |
| 5 | 0x4b17e8 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x4b17e8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 7 | 0x4b17e8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 8 | 0x4b17e8 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x4b17f0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2c, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2c, 4) | inferred |
| 10 | 0x4b17f4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 11 | 0x4b17f4 | if ((unique, 0x31500, 1)) goto (ram, 0x4b1834, 1) |  | (ram, 0x4b1834, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4b17f8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x4b17f8 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 14 | 0x4b17f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a2, 8), (const, 0x40, 8) | inferred |
| 15 | 0x4b17fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x4b17fc | (unique, 0x100000b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 17 | 0x4b17fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0x44, 8) | inferred |
| 18 | 0x4b1800 | (unique, 0x100003aa, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x100003aa, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 19 | 0x4b1800 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 20 | 0x4b1800 | (register, 0x5000, 4) = cast((unique, 0x100003aa, 4)) | (register, 0x5000, 4) | (unique, 0x100003aa, 4) | inferred |
| 21 | 0x4b1804 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x4b1808 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffff... | inferred |
| 23 | 0x4b1808 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 24 | 0x4b1830 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 25 | 0x4b1830 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 26 | 0x4b1830 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 27 | 0x4b1834 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4b1834 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 29 | 0x4b1834 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4b1834 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4b1834 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (const, 0x18, 8) | inferred |
| 32 | 0x4b1838 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x4b1838 | (unique, 0x1000025a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4b1838 | (unique, 0x10000302, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x1000025a, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4b1838 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 36 | 0x4b1844 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x4b1848 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 38 | 0x4b184c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x4b184c | (unique, 0x3b500, 8) = phi((unique, 0x10000332, 8), (unique, 0x1000033a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000332, 8), (unique, 0x1000033a, 8) | inferred |
| 40 | 0x4b184c | (unique, 0x10000332, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000332, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x4b184c | (unique, 0x1000033a, 8) = copy((unique, 0x1000034e, 8)) | (unique, 0x1000033a, 8) | (unique, 0x1000034e, 8) | inferred |
| 42 | 0x4b184c | (unique, 0x1000034e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000034e, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x4b1854 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x10000312, 8) | exact |
| 44 | 0x4b1854 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x4b1854 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x4b1854 | (unique, 0x100000f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x4b1854 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 48 | 0x4b1854 | (unique, 0x10000272, 8) = ptrsub((unique, 0x100000f2, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x100000f2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x4b1854 | (unique, 0x10000312, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000312, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 50 | 0x4b1854 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000272, 8), (const, 0x4, 8) | inferred |
| 51 | 0x4b1868 | (register, 0x5100, 4) = float_add((register, 0x51c0, 4), (const, 0x41600000, 4)) | (register, 0x5100, 4) | (register, 0x51c0, 4), (const, 0x41600000, 4) | inferred |
| 52 | 0x4b186c | (register, 0x5140, 4) = float_add((register, 0x5020, 4), (const, 0x41600000, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (const, 0x41600000, 4) | inferred |
| 53 | 0x4b1870 | (register, 0x5000, 4) = float_div((register, 0x5100, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 54 | 0x4b1874 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 55 | 0x4b187c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x4b1880 | (register, 0x5000, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 57 | 0x4b1888 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (const, 0xc1600000, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (const, 0xc1600000, 4) | inferred |
| 58 | 0x4b188c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 59 | 0x4b1890 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 60 | 0x4b1894 | (register, 0x5000, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 61 | 0x4b189c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 62 | 0x4b18a8 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 63 | 0x4b18a8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 64 | 0x4b18a8 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 65 | 0x4b18a8 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 66 | 0x4b18b0 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 67 | 0x4b18b4 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4058, 4) | inferred |
| 68 | 0x4b18b4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 69 | 0x4b18b4 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 70 | 0x4b18b4 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 71 | 0x4b18b8 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 72 | 0x4b18bc | (unique, 0x8100, 4) = int_sright((unique, 0x10000356, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000356, 4), (const, 0x1f, 4) | inferred |
| 73 | 0x4b18bc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 74 | 0x4b18bc | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 75 | 0x4b18bc | (unique, 0x10000356, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000356, 4) | (register, 0x4048, 4) | inferred |
| 76 | 0x4b18c0 | if ((register, 0x108, 1)) goto (ram, 0x4b18cc, 1) |  | (ram, 0x4b18cc, 1), (register, 0x108, 1) | inferred |
| 77 | 0x4b18c4 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 78 | 0x4b18c8 | branch((ram, 0x4b18d4, 1)) |  | (ram, 0x4b18d4, 1) | inferred |
| 79 | 0x4b18cc | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 80 | 0x4b18cc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2be, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2be, 4) | inferred |
| 81 | 0x4b18d0 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 82 | 0x4b18d4 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 83 | 0x4b18d8 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x4b18d8 | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 85 | 0x4b18d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8), (const, 0x40, 8) | inferred |
| 86 | 0x4b18dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 87 | 0x4b18dc | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 88 | 0x4b18dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x44, 8) | inferred |
| 89 | 0x4b18e4 | (unique, 0x1000035a, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000035a, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 90 | 0x4b18e4 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 91 | 0x4b18e4 | (register, 0x5000, 4) = cast((unique, 0x1000035a, 4)) | (register, 0x5000, 4) | (unique, 0x1000035a, 4) | inferred |
| 92 | 0x4b18e8 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x4b18f0 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000035e, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000035e, 4), (unique, 0x3b200, 4) | inferred |
| 94 | 0x4b18f0 | if ((unique, 0x2800, 1)) goto (ram, 0x4b19f4, 1) |  | (ram, 0x4b19f4, 1), (unique, 0x2800, 1) | inferred |
| 95 | 0x4b18f0 | (unique, 0x1000035e, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000035e, 4) | (unique, 0x2b900, 4) | inferred |
| 96 | 0x4b18f4 | (register, 0x5160, 4) = float_add((register, 0x51c0, 4), (const, 0xc1600000, 4)) | (register, 0x5160, 4) | (register, 0x51c0, 4), (const, 0xc1600000, 4) | inferred |
| 97 | 0x4b18f8 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x42480000, 4) | inferred |
| 98 | 0x4b18fc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 99 | 0x4b1900 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 100 | 0x4b1904 | (unique, 0x8100, 4) = int_sright((unique, 0x10000362, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000362, 4), (const, 0x1f, 4) | inferred |
| 101 | 0x4b1904 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 102 | 0x4b1904 | (unique, 0x2b900, 4) = int_and((register, 0x4040, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4040, 4), (unique, 0x2b700, 4) | inferred |
| 103 | 0x4b1904 | (unique, 0x10000362, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000362, 4) | (register, 0x4040, 4) | inferred |
| 104 | 0x4b1908 | (unique, 0x78c00, 4) = (unique, 0x2b900, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x2b900, 4), (const, 0x1, 4) | exact |
| 105 | 0x4b1918 | (unique, 0x10000342, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x10000342, 4) | (unique, 0x2b900, 4) | inferred |
| 106 | 0x4b191c | (register, 0x40b0, 4) = phi((unique, 0x10000342, 4), (unique, 0x10000346, 4)) | (register, 0x40b0, 4) | (unique, 0x10000342, 4), (unique, 0x10000346, 4) | inferred |
| 107 | 0x4b191c | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 108 | 0x4b191c | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 109 | 0x4b1920 | (unique, 0x2800, 1) = int_slessequal((unique, 0x10000366, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x10000366, 4), (unique, 0x3b200, 4) | inferred |
| 110 | 0x4b1920 | if ((unique, 0x2800, 1)) goto (ram, 0x4b19e8, 1) |  | (ram, 0x4b19e8, 1), (unique, 0x2800, 1) | inferred |
| 111 | 0x4b1920 | (unique, 0x10000366, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000366, 4) | (unique, 0x2b900, 4) | inferred |
| 112 | 0x4b1928 | (unique, 0x7f400, 4) = int_left((unique, 0x10000060, 4), (const, 0x4, 4)) | (unique, 0x7f400, 4) | (unique, 0x10000060, 4), (const, 0x4, 4) | inferred |
| 113 | 0x4b1928 | (unique, 0x10000060, 4) = int_and((register, 0x40b0, 4), (const, 0xf, 4)) | (unique, 0x10000060, 4) | (register, 0x40b0, 4), (const, 0xf, 4) | inferred |
| 114 | 0x4b1928 | (unique, 0x1000034a, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x1000034a, 4) | (unique, 0x78c00, 4) | inferred |
| 115 | 0x4b192c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x4b192c | (register, 0x40e0, 4) = phi((unique, 0x1000034a, 4), (unique, 0x22f00, 4)) | (register, 0x40e0, 4) | (unique, 0x1000034a, 4), (unique, 0x22f00, 4) | inferred |
| 117 | 0x4b192c | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 118 | 0x4b192c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 119 | 0x4b192c | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 120 | 0x4b192c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000122, 8), (const, 0x29, 8) | inferred |
| 121 | 0x4b1930 | (unique, 0x22f00, 4) = (register, 0x40e0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40e0, 4), (const, 0x1, 4) | exact |
| 122 | 0x4b1934 | (unique, 0x24300, 4) = int_and((unique, 0x22f00, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (unique, 0x22f00, 4), (const, 0xf, 4) | inferred |
| 123 | 0x4b1938 | (unique, 0x5a100, 4) = int_or((unique, 0x24300, 4), (unique, 0x7f400, 4)) | (unique, 0x5a100, 4) | (unique, 0x24300, 4), (unique, 0x7f400, 4) | inferred |
| 124 | 0x4b1938 | (register, 0x40c8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40c8, 8) | (unique, 0x5a100, 4) | inferred |
| 125 | 0x4b1938 | (register, 0x40c8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40c8, 8) | (unique, 0x5a100, 4) | inferred |
| 126 | 0x4b1938 | (register, 0x40c8, 8) = int_zext((unique, 0x5a100, 4)) | (register, 0x40c8, 8) | (unique, 0x5a100, 4) | inferred |
| 127 | 0x4b193c | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x6, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6, 1) | inferred |
| 128 | 0x4b1940 | if ((register, 0x108, 1)) goto (ram, 0x4b1978, 1) |  | (ram, 0x4b1978, 1), (register, 0x108, 1) | inferred |
| 129 | 0x4b1944 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x4b1944 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 131 | 0x4b1944 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000132, 8), (const, 0x40, 8) | inferred |
| 132 | 0x4b1948 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x4b1948 | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 134 | 0x4b1948 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x44, 8) | inferred |
| 135 | 0x4b1950 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 136 | 0x4b1950 | (register, 0x4000, 8) = ptradd((unique, 0x1000006a, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (register, 0x4000, 8) | (unique, 0x1000006a, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 137 | 0x4b1954 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 138 | 0x4b1958 | (unique, 0x1000036a, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x1000036a, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 139 | 0x4b1958 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 140 | 0x4b1958 | (register, 0x5000, 4) = cast((unique, 0x1000036a, 4)) | (register, 0x5000, 4) | (unique, 0x1000036a, 4) | inferred |
| 141 | 0x4b195c | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 142 | 0x4b1974 | (ram, 0x4b1a38, 8)((unique, 0x1000036e, 8), (register, 0x4000, 8), (register, 0x5160, 4), (register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5140, 4), (unique, 0x23700, 8), (register, 0x5080, 4)) |  | (ram, 0x4b1a38, 8), (unique, 0x1000036e, 8), (register, 0x4000, 8),... | inferred |
| 143 | 0x4b1974 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x202, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x202, 4) | inferred |
| 144 | 0x4b1974 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x202, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x202, 4) | inferred |
| 145 | 0x4b1974 | (unique, 0x1000036e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000036e, 8) | (register, 0x4000, 8) | inferred |
| 146 | 0x4b1978 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x4b1978 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 148 | 0x4b1978 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 149 | 0x4b1978 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 150 | 0x4b1978 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8), (const, 0x40, 8) | inferred |
| 151 | 0x4b197c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 152 | 0x4b197c | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 153 | 0x4b197c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x10000172, 8), (const, 0x44, 8) | inferred |
| 154 | 0x4b1988 | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 155 | 0x4b1988 | (unique, 0x10000202, 8) = ptradd((unique, 0x10000072, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0x10000202, 8) | (unique, 0x10000072, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 156 | 0x4b1988 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 157 | 0x4b1988 | (unique, 0x23700, 8) = ptradd((unique, 0x1000020a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000020a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 158 | 0x4b198c | (unique, 0x10000376, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000376, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 159 | 0x4b198c | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 160 | 0x4b198c | (register, 0x5000, 4) = cast((unique, 0x10000376, 4)) | (register, 0x5000, 4) | (unique, 0x10000376, 4) | inferred |
| 161 | 0x4b1990 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x4b1994 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 163 | 0x4b19ac | (ram, 0x4b1b9c, 8)((unique, 0x1000037a, 8), (register, 0x4000, 8), (register, 0x5160, 4), (register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5140, 4), (unique, 0x23700, 8), (register, 0x5080, 4)) |  | (ram, 0x4b1b9c, 8), (unique, 0x1000037a, 8), (register, 0x4000, 8),... | inferred |
| 164 | 0x4b19ac | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x233, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x233, 4) | inferred |
| 165 | 0x4b19ac | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x233, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x233, 4) | inferred |
| 166 | 0x4b19ac | (unique, 0x1000037a, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000037a, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 167 | 0x4b19b0 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 168 | 0x4b19b0 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 169 | 0x4b19b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000192, 8), (const, 0x40, 8) | inferred |
| 170 | 0x4b19b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x4b19b4 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 172 | 0x4b19b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a2, 8), (const, 0x44, 8) | inferred |
| 173 | 0x4b19b8 | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 174 | 0x4b19b8 | (unique, 0x1000021a, 8) = ptradd((unique, 0x10000082, 8), (register, 0x40c8, 8), (const, 0x18, 8)) | (unique, 0x1000021a, 8) | (unique, 0x10000082, 8), (register, 0x40c8, 8), (const, 0x18, 8) | inferred |
| 175 | 0x4b19b8 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 176 | 0x4b19b8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000222, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000222, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 177 | 0x4b19bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff6c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff6c, 8) | inferred |
| 178 | 0x4b19c0 | (unique, 0x10000382, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000382, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x4b19c0 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 180 | 0x4b19c0 | (register, 0x5000, 4) = cast((unique, 0x10000382, 4)) | (register, 0x5000, 4) | (unique, 0x10000382, 4) | inferred |
| 181 | 0x4b19c4 | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 182 | 0x4b19dc | (ram, 0x4b21d8, 8)((unique, 0x10000386, 8), (register, 0x4000, 8), (register, 0x5160, 4), (register, 0x5120, 4), (register, 0x5100, 4), (register, 0x5140, 4), (unique, 0x23700, 8), (register, 0x5080, 4)) |  | (ram, 0x4b21d8, 8), (unique, 0x10000386, 8), (register, 0x4000, 8),... | inferred |
| 183 | 0x4b19dc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x262, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x262, 4) | inferred |
| 184 | 0x4b19dc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x262, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x262, 4) | inferred |
| 185 | 0x4b19dc | (unique, 0x10000386, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x10000386, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 186 | 0x4b19e4 | (unique, 0x2400, 1) = int_sless((unique, 0x1000038e, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x1000038e, 4), (unique, 0x3b200, 4) | inferred |
| 187 | 0x4b19e4 | if ((unique, 0x2400, 1)) goto (ram, 0x4b192c, 1) |  | (ram, 0x4b192c, 1), (unique, 0x2400, 1) | inferred |
| 188 | 0x4b19e4 | (unique, 0x1000038e, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x1000038e, 4) | (unique, 0x22f00, 4) | inferred |
| 189 | 0x4b19e8 | (stack, 0xffffffffffffff6c, 4) = phi((stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 190 | 0x4b19e8 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 191 | 0x4b19ec | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 192 | 0x4b19f0 | (unique, 0x2400, 1) = int_sless((unique, 0x10000392, 4), (unique, 0x3b200, 4)) | (unique, 0x2400, 1) | (unique, 0x10000392, 4), (unique, 0x3b200, 4) | inferred |
| 193 | 0x4b19f0 | if ((unique, 0x2400, 1)) goto (ram, 0x4b191c, 1) |  | (ram, 0x4b191c, 1), (unique, 0x2400, 1) | inferred |
| 194 | 0x4b19f0 | (unique, 0x10000346, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000346, 4) | (unique, 0x22f00, 4) | inferred |
| 195 | 0x4b19f0 | (unique, 0x10000392, 4) = cast((register, 0x40b0, 4)) | (unique, 0x10000392, 4) | (register, 0x40b0, 4) | inferred |
| 196 | 0x4b19f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x4b19f4 | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff6c, 4) | inferred |
| 198 | 0x4b19f4 | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2) | inferred |
| 199 | 0x4b19f4 | (unique, 0x100001c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001c2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 200 | 0x4b19f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c2, 8), (const, 0x29, 8) | inferred |
| 201 | 0x4b19f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x4b19f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 203 | 0x4b19fc | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 204 | 0x4b1a00 | (register, 0x4040, 8) = int_or((unique, 0x10000396, 8), (const, 0x2000, 8)) | (register, 0x4040, 8) | (unique, 0x10000396, 8), (const, 0x2000, 8) | inferred |
| 205 | 0x4b1a00 | (unique, 0x10000396, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000396, 8) | (register, 0x4040, 8) | inferred |
| 206 | 0x4b1a04 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x59b00, 1), (const, 0x4, 1) | inferred |
| 207 | 0x4b1a08 | *((unique, 0xc200, 8)) = (unique, 0x1000039e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000039e, 8) | exact |
| 208 | 0x4b1a08 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x293, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x293, 4) | inferred |
| 209 | 0x4b1a08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 210 | 0x4b1a08 | (unique, 0x1000039e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000039e, 8) | (register, 0x4040, 8) | inferred |
| 211 | 0x4b1a0c | if ((register, 0x108, 1)) goto (ram, 0x4b1a18, 1) |  | (ram, 0x4b1a18, 1), (register, 0x108, 1) | inferred |
| 212 | 0x4b1a18 | (register, 0x5020, 1) = *((const, 0x1b1, 4)) | (register, 0x5020, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 213 | 0x4b1a18 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 214 | 0x4b1a18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x40, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e2, 8), (const, 0x40, 8) | inferred |
| 215 | 0x4b1a20 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x4b1a20 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x4c0, 8) | inferred |
| 217 | 0x4b1a20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f2, 8), (const, 0x44, 8) | inferred |
| 218 | 0x4b1a24 | (unique, 0x100003a6, 4) = (const, 0x10a, 4)((register, 0x5020, 4)) | (unique, 0x100003a6, 4) | (const, 0x10a, 4), (register, 0x5020, 4) | inferred |
| 219 | 0x4b1a24 | (register, 0x5020, 4) = int_zext((register, 0x5020, 1)) | (register, 0x5020, 4) | (register, 0x5020, 1) | inferred |
| 220 | 0x4b1a24 | (register, 0x5020, 4) = cast((unique, 0x100003a6, 4)) | (register, 0x5020, 4) | (unique, 0x100003a6, 4) | inferred |
| 221 | 0x4b1a28 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 222 | 0x4b1a28 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff6c, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff6c, 4), (unique, 0x176400, 4) | inferred |
| 223 | 0x4b1a30 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 224 | 0x4b1a34 | branch((ram, 0x4b1808, 1)) |  | (ram, 0x4b1808, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4b17a8\n0x4b17e0"]
    BB1["Block 1\n0x4b17e4\n0x4b17f4"]
    BB2["Block 2\n0x4b1834\n0x4b184c"]
    BB3["Block 3\n0x4b184c\n0x4b184c"]
    BB4["Block 4\n0x4b184c\n0x4b18a8"]
    BB5["Block 5\n0x4b18a8\n0x4b18a8"]
    BB6["Block 6\n0x4b18a8\n0x4b18b4"]
    BB7["Block 7\n0x4b18b4\n0x4b18b4"]
    BB8["Block 8\n0x4b18b4\n0x4b18c0"]
    BB9["Block 9\n0x4b18cc\n0x4b18d0"]
    BB10["Block 10\n0x4b18c4\n0x4b18c8"]
    BB11["Block 11\n0x4b18d4\n0x4b18f0"]
    BB12["Block 12\n0x4b18f4\n0x4b1918"]
    BB13["Block 13\n0x4b191c\n0x4b1920"]
    BB14["Block 14\n0x4b1924\n0x4b1928"]
    BB15["Block 15\n0x4b192c\n0x4b1940"]
    BB16["Block 16\n0x4b1944\n0x4b1974"]
    BB17["Block 17\n0x4b1978\n0x4b19e4"]
    BB18["Block 18\n0x4b19e8\n0x4b19f0"]
    BB19["Block 19\n0x4b19f4\n0x4b1a0c"]
    BB20["Block 20\n0x4b1a18\n0x4b1a34"]
    BB21["Block 21\n0x4b17f8\n0x4b1804"]
    BB22["Block 22\n0x4b1808\n0x4b1830"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB19
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB15
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB13
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b17a8 | 0x4b17e0 | 0 | 2 |
| 1 | 0x4b17e4 | 0x4b17f4 | 1 | 2 |
| 2 | 0x4b1834 | 0x4b184c | 2 | 2 |
| 3 | 0x4b184c | 0x4b184c | 1 | 1 |
| 4 | 0x4b184c | 0x4b18a8 | 2 | 2 |
| 5 | 0x4b18a8 | 0x4b18a8 | 1 | 1 |
| 6 | 0x4b18a8 | 0x4b18b4 | 2 | 2 |
| 7 | 0x4b18b4 | 0x4b18b4 | 1 | 1 |
| 8 | 0x4b18b4 | 0x4b18c0 | 2 | 2 |
| 9 | 0x4b18cc | 0x4b18d0 | 1 | 1 |
| 10 | 0x4b18c4 | 0x4b18c8 | 1 | 1 |
| 11 | 0x4b18d4 | 0x4b18f0 | 2 | 2 |
| 12 | 0x4b18f4 | 0x4b1918 | 1 | 1 |
| 13 | 0x4b191c | 0x4b1920 | 2 | 2 |
| 14 | 0x4b1924 | 0x4b1928 | 1 | 1 |
| 15 | 0x4b192c | 0x4b1940 | 2 | 2 |
| 16 | 0x4b1944 | 0x4b1974 | 1 | 1 |
| 17 | 0x4b1978 | 0x4b19e4 | 2 | 2 |
| 18 | 0x4b19e8 | 0x4b19f0 | 2 | 2 |
| 19 | 0x4b19f4 | 0x4b1a0c | 2 | 2 |
| 20 | 0x4b1a18 | 0x4b1a34 | 1 | 1 |
| 21 | 0x4b17f8 | 0x4b1804 | 1 | 1 |
| 22 | 0x4b1808 | 0x4b1830 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4b17a8\n0x4b17e3"]
    BB1["Block 1\n0x4b17e4\n0x4b17f7"]
    BB2["Block 2\n0x4b17f8\n0x4b1807"]
    BB3["Block 3\n0x4b1808\n0x4b1833"]
    BB4["Block 4\n0x4b1834\n0x4b18c3"]
    BB5["Block 5\n0x4b18c4\n0x4b18cb"]
    BB6["Block 6\n0x4b18cc\n0x4b18d3"]
    BB7["Block 7\n0x4b18d4\n0x4b18f3"]
    BB8["Block 8\n0x4b18f4\n0x4b191b"]
    BB9["Block 9\n0x4b191c\n0x4b1923"]
    BB10["Block 10\n0x4b1924\n0x4b192b"]
    BB11["Block 11\n0x4b192c\n0x4b1943"]
    BB12["Block 12\n0x4b1944\n0x4b1977"]
    BB13["Block 13\n0x4b1978\n0x4b19e7"]
    BB14["Block 14\n0x4b19e8\n0x4b19f3"]
    BB15["Block 15\n0x4b19f4\n0x4b1a0f"]
    BB16["Block 16\n0x4b1a10\n0x4b1a17"]
    BB17["Block 17\n0x4b1a18\n0x4b1a37"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB3
    BB17 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4b17a8 | 0x4b17e3 | 15 |
| 1 | 0x4b17e4 | 0x4b17f7 | 5 |
| 2 | 0x4b17f8 | 0x4b1807 | 4 |
| 3 | 0x4b1808 | 0x4b1833 | 11 |
| 4 | 0x4b1834 | 0x4b18c3 | 36 |
| 5 | 0x4b18c4 | 0x4b18cb | 2 |
| 6 | 0x4b18cc | 0x4b18d3 | 2 |
| 7 | 0x4b18d4 | 0x4b18f3 | 8 |
| 8 | 0x4b18f4 | 0x4b191b | 10 |
| 9 | 0x4b191c | 0x4b1923 | 2 |
| 10 | 0x4b1924 | 0x4b192b | 2 |
| 11 | 0x4b192c | 0x4b1943 | 6 |
| 12 | 0x4b1944 | 0x4b1977 | 13 |
| 13 | 0x4b1978 | 0x4b19e7 | 28 |
| 14 | 0x4b19e8 | 0x4b19f3 | 3 |
| 15 | 0x4b19f4 | 0x4b1a0f | 7 |
| 16 | 0x4b1a10 | 0x4b1a17 | 2 |
| 17 | 0x4b1a18 | 0x4b1a37 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 13 | 18 |
| 11 | 19 |
| 19 | 20 |
| 1 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pVehicle | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4b1a38, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4b1b9c, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| call_arg | callee: (ram, 0x4b21d8, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (const, 0x10a, 4) |

## Call Graph

```mermaid
flowchart LR
    FindMaximumSpeedForThisCarInTraffic["FindMaximumSpeedForThisCarInTraffic"]
    SlowCarOnRailsDownForTrafficAndLights_caller["SlowCarOnRailsDownForTrafficAndLights"]
    SlowCarOnRailsDownForTrafficAndLights_caller --> FindMaximumSpeedForThisCarInTraffic
    SteerPlayerWhilstCruising_caller["SteerPlayerWhilstCruising"]
    SteerPlayerWhilstCruising_caller --> FindMaximumSpeedForThisCarInTraffic
    SteerAICarWithPhysicsFollowPath_caller["SteerAICarWithPhysicsFollowPath"]
    SteerAICarWithPhysicsFollowPath_caller --> FindMaximumSpeedForThisCarInTraffic
    None_callee[""]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| None_callee
    ClearScanCodes_callee["ClearScanCodes"]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| ClearScanCodes_callee
    None_callee[""]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| None_callee
    None_callee[""]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| None_callee
    SlowCarDownForCarsSectorList_callee["SlowCarDownForCarsSectorList"]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| SlowCarDownForCarsSectorList_callee
    None_callee[""]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| None_callee
    SlowCarDownForPedsSectorList_callee["SlowCarDownForPedsSectorList"]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| SlowCarDownForPedsSectorList_callee
    None_callee[""]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| None_callee
    SlowCarDownForObjectsSectorList_callee["SlowCarDownForObjectsSectorList"]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| SlowCarDownForObjectsSectorList_callee
    None_callee[""]
    FindMaximumSpeedForThisCarInTraffic -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlowCarOnRailsDownForTrafficAndLights` | `CCarCtrl` | `0x4b1090` |
| `SteerPlayerWhilstCruising` | `CCarCtrl` | `0x4bbb14` |
| `SteerAICarWithPhysicsFollowPath` | `CCarCtrl` | `0x4b7e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b1800` | No | No |  |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x4b18cc` | No | Yes | ClearScanCodes |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b18e4` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b1958` | No | No |  |
| `SlowCarDownForCarsSectorList` | `CCarCtrl` | `0x4b1a38` | `0x4b1974` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b198c` | No | No |  |
| `SlowCarDownForPedsSectorList` | `CCarCtrl` | `0x4b1b9c` | `0x4b19ac` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b19c0` | No | No |  |
| `SlowCarDownForObjectsSectorList` | `CCarCtrl` | `0x4b21d8` | `0x4b19dc` | No | No |  |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4b1a24` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871350` | — | — | INDIRECTION | No | Yes |
| `0x8b2828` | — | — | DATA | No | Yes |
| `0x4b10f8` | CCarCtrl::SlowCarOnRailsDownForTrafficAndLights | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b853c` | CCarCtrl::SteerAICarWithPhysicsFollowPath | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc194` | CCarCtrl::SteerPlayerWhilstCruising | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff60` | — | CCarCtrl::FindMaximumSpeedForThisCarInTraffic | CCarCtrl | WRITE | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

