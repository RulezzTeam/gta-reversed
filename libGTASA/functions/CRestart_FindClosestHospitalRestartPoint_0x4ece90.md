# Function: `FindClosestHospitalRestartPoint`

> **Qualified Name:** `CRestart::FindClosestHospitalRestartPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ece90` |
| **Signature** | `void FindClosestHospitalRestartPoint(CVector TestPoint, CVector * ClosestPoint, float * pHeading)` |
| **Return Type** | `void` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 137 |
| **Body Range** | `0x4ece90` .. `0x4ed0b3` |

## Function Metadata

**Comment:**

restart.cpp:120
DWARF DIE: 5d6f8e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ece90
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: void FindClosestHospitalRestartPoint(CVector TestPoint, CVector * ClosestPoint, float * pHeading)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetLevelFromPosition @ 0x330ee0 | CTheZones
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float * | float
 * TYPE: CVector * | CVector
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: ushort | ushort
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
 * TYPE: eLevelName | eLevelName
 */

/* restart.cpp:120
   DWARF DIE: 5d6f8e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CRestart::FindClosestHospitalRestartPoint
               (CVector TestPoint,CVector *ClosestPoint,float *pHeading)

{
  RwReal RVar1;
  eLevelName eVar2;
  eLevelName eVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  RwV3d local_90;
  
                    /* Unresolved local var: Int16 ClosestIndex@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: float ClosestMag@[???]
                       Unresolved local var: float DiffDist@[???]
                       Unresolved local var: CVector Diff@[???] */
  local_90.z = TestPoint.super_RwV3d.z;
  local_90._0_8_ = TestPoint.super_RwV3d._0_8_;
  if (bOverrideRestart != '\0') {
    (ClosestPoint->super_RwV3d).z = OverridePosition.super_RwV3d.z;
    RVar1 = OverridePosition.super_RwV3d.y;
    (ClosestPoint->super_RwV3d).x = OverridePosition.super_RwV3d.x;
    (ClosestPoint->super_RwV3d).y = RVar1;
    *pHeading = OverrideHeading;
    bOverrideRestart = '\0';
    return;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: eLevelName LevelForTestPoint@[???] */
  if (bOverrideRespawnBasePointForMission) {
    bOverrideRespawnBasePointForMission = false;
    local_90.z = OverrideRespawnBasePointForMission.super_RwV3d.z;
    local_90._0_8_ = OverrideRespawnBasePointForMission.super_RwV3d._0_8_;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if ((ExtraHospitalRestartRadius <= 0.0) ||
     (fVar7 = local_90.x - ExtraHospitalRestartCoors.super_RwV3d.x,
     fVar9 = local_90.y - ExtraHospitalRestartCoors.super_RwV3d.y,
     ExtraHospitalRestartRadius <= SQRT(fVar7 * fVar7 + fVar9 * fVar9))) {
    eVar2 = CTheZones::GetLevelFromPosition((CVector *)&local_90);
    if (NumberOfHospitalRestarts == 0) {
      return;
    }
    fVar7 = 1e+07;
    uVar5 = 0;
    uVar4 = 0xffff;
    do {
      iVar6 = HospitalRestartWhenToUse[uVar5];
      fVar9 = CStats::GetStatValue(0xb5);
      if ((float)iVar6 <= fVar9) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar8 = local_90.y - HospitalRestartPoints[uVar5].super_RwV3d.y;
        fVar9 = local_90.x - HospitalRestartPoints[uVar5].super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar10 = local_90.z - HospitalRestartPoints[uVar5].super_RwV3d.z;
        fVar9 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10);
        if (eVar2 != LEVEL_GENERIC) {
          eVar3 = CTheZones::GetLevelFromPosition(HospitalRestartPoints + uVar5);
          if (eVar2 != eVar3) {
            fVar9 = fVar9 * 6.0;
          }
        }
        if (fVar9 < fVar7) {
          fVar7 = fVar9;
          uVar4 = uVar5;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < NumberOfHospitalRestarts);
    if ((short)uVar4 < 0) {
      return;
    }
    (ClosestPoint->super_RwV3d).z = HospitalRestartPoints[(short)uVar4].super_RwV3d.z;
    RVar1 = HospitalRestartPoints[(short)uVar4].super_RwV3d.y;
    (ClosestPoint->super_RwV3d).x = HospitalRestartPoints[(short)uVar4].super_RwV3d.x;
    (ClosestPoint->super_RwV3d).y = RVar1;
    fVar7 = HospitalRestartHeadings[(short)uVar4];
  }
  else {
    (ClosestPoint->super_RwV3d).z = ExtraHospitalRestartCoors.super_RwV3d.z;
    RVar1 = ExtraHospitalRestartCoors.super_RwV3d.y;
    (ClosestPoint->super_RwV3d).x = ExtraHospitalRestartCoors.super_RwV3d.x;
    (ClosestPoint->super_RwV3d).y = RVar1;
    fVar7 = ExtraHospitalRestartHeading;
  }
  *pHeading = fVar7;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ece90` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4ece90` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ecec8` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x4eced4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9a590, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4eced4` | **CBRANCH** | `` | `(ram, 0x4ecf08, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4ecee4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa9a59c, 4)` | Store value to memory address |
| 6 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ecee4` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ecee4` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4ecee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4ecef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8), (ram, 0xa9a594, 4)` | Store value to memory address |
| 20 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4ecef4` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ecef4` | **SUBPIECE** | `(ram, 0xa9a594, 4)` | `(ram, 0xa9a594, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 32 | `0x4ecef4` | **SUBPIECE** | `(ram, 0xa9a598, 4)` | `(ram, 0xa9a594, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x4ecef4` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4ecef4` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x4ecef4` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4ecef4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x100001ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x4ecef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x10000246, 4)` | Store value to memory address |
| 38 | `0x4ecef4` | **COPY** | `(unique, 0x10000246, 4)` | `(ram, 0xa9a598, 4)` | Direct copy/assignment of a value |
| 39 | `0x4ecefc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0xa9a5a0, 4)` | Store value to memory address |
| 40 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ecefc` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ecf14` | **CBRANCH** | `` | `(ram, 0x4ecf34, 1), (ram, 0xa9a5d0, 1)` | Conditional branch based on boolean condition |
| 52 | `0x4ecf20` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 53 | `0x4ecf24` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xa9a5dc, 4)` | Direct copy/assignment of a value |
| 54 | `0x4ecf28` | **COPY** | `(register, 0x4048, 8)` | `(ram, 0xa9a5d4, 8)` | Direct copy/assignment of a value |
| 55 | `0x4ecf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x4ecf34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4ecf34` | **MULTIEQUAL** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x4ecf44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(ram, 0xa9a5b4, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 59 | `0x4ecf44` | **CBRANCH** | `` | `(ram, 0x4ecf90, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x4ecf58` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 61 | `0x4ecf58` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5044, 4)` | Floating-point subtraction |
| 62 | `0x4ecf58` | **SUBPIECE** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x4ecf58` | **SUBPIECE** | `(register, 0x5024, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4ecf58` | **SUBPIECE** | `(register, 0x5040, 4)` | `(ram, 0xa9a5a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4ecf58` | **SUBPIECE** | `(register, 0x5044, 4)` | `(ram, 0xa9a5a8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x4ecf5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 67 | `0x4ecf5c` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 68 | `0x4ecf60` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5024, 4)` | Floating-point addition |
| 69 | `0x4ecf64` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 70 | `0x4ecf68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0xa9a5b4, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 71 | `0x4ecf6c` | **CBRANCH** | `` | `(ram, 0x4ecf90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 72 | `0x4ecf74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa9a5b0, 4)` | Store value to memory address |
| 73 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4ecf74` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4ecf74` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x4ecf74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4ecf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8), (ram, 0xa9a5a8, 4)` | Store value to memory address |
| 88 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4ecf7c` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0xff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4ecf7c` | **SUBPIECE** | `(ram, 0xa9a5a8, 4)` | `(ram, 0xa9a5a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 101 | `0x4ecf7c` | **SUBPIECE** | `(ram, 0xa9a5ac, 4)` | `(ram, 0xa9a5a8, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x4ecf7c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x4ecf7c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x4ecf7c` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x4ecf7c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x100001ee, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x4ecf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x1000024a, 4)` | Store value to memory address |
| 107 | `0x4ecf7c` | **COPY** | `(unique, 0x1000024a, 4)` | `(ram, 0xa9a5ac, 4)` | Direct copy/assignment of a value |
| 108 | `0x4ecf8c` | **BRANCH** | `` | `(ram, 0x4ed088, 1)` | Unconditional jump to target address |
| 109 | `0x4ecf8c` | **COPY** | `(unique, 0x1000024e, 4)` | `(ram, 0xa9a5b8, 4)` | Direct copy/assignment of a value |
| 110 | `0x4ecf94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ee0, 8), (unique, 0x10000270, 8)` | Direct function call |
| 111 | `0x4ecf94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ecf94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4ecf94` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4ecf94` | **CAST** | `(unique, 0x10000270, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 126 | `0x4ecfa8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9a58c, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 127 | `0x4ecfa8` | **CBRANCH** | `` | `(ram, 0x4ed08c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 128 | `0x4ecfb8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x4b189680, 4)` | Direct copy/assignment of a value |
| 129 | `0x4ecfc4` | **COPY** | `(register, 0x40c0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 130 | `0x4ecfc8` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 131 | `0x4ecfd4` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4ecfd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4ecfd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4ecfd4` | **MULTIEQUAL** | `(register, 0x40c0, 2)` | `(register, 0x40c0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4ecfd4` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (register, 0x40b8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (ram, 0xa9a590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (ram, 0xa9a594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4ecfd4` | **MULTIEQUAL** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4ecfd4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40c0, 2)` | Zero-extend integer to a larger bit-width |
| 149 | `0x4ecfd4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40c0, 2)` | Zero-extend integer to a larger bit-width |
| 150 | `0x4ecfd4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40c0, 2)` | Zero-extend integer to a larger bit-width |
| 151 | `0x4ecfd4` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(register, 0x40c0, 2)` | Zero-extend integer to a larger bit-width |
| 152 | `0x4ecfd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 153 | `0x4ecfd8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(const, 0x0, 8), (const, 0xa9a49c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x4ecfd8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000009e, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x4ecfe0` | **INT2FLOAT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 156 | `0x4ecfe4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb5, 2)` | Direct function call |
| 157 | `0x4ecfe4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4ecfe4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ecfe4` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ecfe8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 172 | `0x4ecfec` | **CBRANCH** | `` | `(ram, 0x4ed044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 173 | `0x4ecfec` | **COPY** | `(unique, 0x10000252, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 174 | `0x4ecfec` | **COPY** | `(unique, 0x1000026a, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 175 | `0x4ecff0` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x4ecff0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000056, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x4ecff4` | **SUBPIECE** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x4ecff4` | **SUBPIECE** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 179 | `0x4ecff8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8)` | Load value from memory address |
| 180 | `0x4ecff8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 181 | `0x4ecff8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x4ecff8` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4ecff8` | **PTRADD** | `(unique, 0x10000136, 8)` | `(unique, 0x10000066, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x4ecff8` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4ecff8` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x4ecff8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000013e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x4ed000` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 188 | `0x4ed000` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4ed000` | **PTRADD** | `(unique, 0x1000014e, 8)` | `(unique, 0x10000076, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4ed000` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(unique, 0x1000014e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x4ed000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4ed004` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff74, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 193 | `0x4ed008` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff70, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 194 | `0x4ed00c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 195 | `0x4ed010` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 196 | `0x4ed014` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 197 | `0x4ed014` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 198 | `0x4ed018` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 199 | `0x4ed018` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 200 | `0x4ed01c` | **FLOAT_SQRT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 201 | `0x4ed020` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 202 | `0x4ed020` | **CBRANCH** | `` | `(ram, 0x4ed034, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 203 | `0x4ed020` | **COPY** | `(unique, 0x1000025e, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 204 | `0x4ed024` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ee0, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x4ed024` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4ed024` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4ed024` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4ed028` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (const, 0x40c00000, 4)` | Floating-point multiplication |
| 220 | `0x4ed02c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 221 | `0x4ed030` | **CBRANCH** | `` | `(ram, 0x4ed034, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 222 | `0x4ed030` | **COPY** | `(unique, 0x10000262, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 223 | `0x4ed030` | **COPY** | `(unique, 0x10000266, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 224 | `0x4ed034` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000025e, 4), (unique, 0x10000262, 4), (unique, 0x10000266...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4ed034` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 226 | `0x4ed034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x4ed034` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (ram, 0xa9a590, 1), (ram, 0xa9a590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (ram, 0xa9a594, 8), (ram, 0xa9a594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x4ed034` | **MULTIEQUAL** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x4ed038` | **CBRANCH** | `` | `(ram, 0x4ed044, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 241 | `0x4ed038` | **COPY** | `(unique, 0x10000256, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 242 | `0x4ed038` | **COPY** | `(unique, 0x1000026c, 2)` | `(register, 0x40b8, 2)` | Direct copy/assignment of a value |
| 243 | `0x4ed040` | **COPY** | `(unique, 0x1000025a, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 244 | `0x4ed040` | **COPY** | `(unique, 0x1000026e, 2)` | `(register, 0x40c0, 2)` | Direct copy/assignment of a value |
| 245 | `0x4ed044` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000252, 4), (unique, 0x10000256, 4), (unique, 0x1000025a...` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x4ed044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4ed044` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x4ed044` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(unique, 0x1000026a, 2), (unique, 0x1000026c, 2), (unique, 0x1000026e...` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (ram, 0xa9a590, 1), (ram, 0xa9a590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (ram, 0xa9a594, 8), (ram, 0xa9a594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x4ed044` | **MULTIEQUAL** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4ed048` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40c0, 2), (const, 0x1, 2)` | Integer addition |
| 262 | `0x4ed050` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xa9a58c, 2)` | Unsigned integer less-than (<) |
| 263 | `0x4ed054` | **CBRANCH** | `` | `(ram, 0x4ecfd4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 264 | `0x4ed05c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000278, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 265 | `0x4ed05c` | **CBRANCH** | `` | `(ram, 0x4ed08c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 266 | `0x4ed05c` | **CAST** | `(unique, 0x10000278, 2)` | `(register, 0x40b8, 2)` | Type cast without changing bit representation |
| 267 | `0x4ed060` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000027a, 2)` | Sign-extend integer to a larger bit-width |
| 268 | `0x4ed060` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000027e, 2)` | Sign-extend integer to a larger bit-width |
| 269 | `0x4ed060` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000027c, 2)` | Sign-extend integer to a larger bit-width |
| 270 | `0x4ed060` | **CAST** | `(unique, 0x1000027a, 2)` | `(register, 0x40b8, 2)` | Type cast without changing bit representation |
| 271 | `0x4ed060` | **CAST** | `(unique, 0x1000027c, 2)` | `(register, 0x40b8, 2)` | Type cast without changing bit representation |
| 272 | `0x4ed060` | **CAST** | `(unique, 0x1000027e, 2)` | `(register, 0x40b8, 2)` | Type cast without changing bit representation |
| 273 | `0x4ed068` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x4ed068` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x4ed06c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x4ed06c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x4ed06c` | **PTRADD** | `(unique, 0x10000166, 8)` | `(unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 278 | `0x4ed06c` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x4ed06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4ed070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 281 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4ed070` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4ed070` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x4ed070` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000116, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x4ed074` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x4ed074` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(unique, 0x100001fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x4ed074` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x4ed074` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0x1000020e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x4ed074` | **LOAD** | `(unique, 0x1000021e, 4)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 300 | `0x4ed074` | **LOAD** | `(unique, 0x10000222, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 301 | `0x4ed078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x1000021e, 4)` | Store value to memory address |
| 302 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4ed078` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4ed078` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x4ed078` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x10000226, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4ed078` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x4ed078` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x10000236, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x4ed078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8), (unique, 0x10000222, 4)` | Store value to memory address |
| 319 | `0x4ed084` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 320 | `0x4ed084` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(const, 0x0, 8), (const, 0xa9a474, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x4ed084` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x4ed088` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4)` | Store value to memory address |
| 323 | `0x4ed088` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000024e, 4), (unique, 0x49a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1), (ram, 0xa9a590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8), (ram, 0xa9a594, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4ed088` | **INDIRECT** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4ed088` | **MULTIEQUAL** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4ed08c` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |
| 349 | `0x4ed08c` | **COPY** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1)` | Direct copy/assignment of a value |
| 350 | `0x4ed08c` | **COPY** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 351 | `0x4ed08c` | **COPY** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4)` | Direct copy/assignment of a value |
| 352 | `0x4ed08c` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4)` | Direct copy/assignment of a value |
| 353 | `0x4ed08c` | **COPY** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8)` | Direct copy/assignment of a value |
| 354 | `0x4ed08c` | **COPY** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4)` | Direct copy/assignment of a value |
| 355 | `0x4ed08c` | **COPY** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4)` | Direct copy/assignment of a value |
| 356 | `0x4ed08c` | **COPY** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4)` | Direct copy/assignment of a value |
| 357 | `0x4ed08c` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1)` | Direct copy/assignment of a value |
| 358 | `0x4ed08c` | **COPY** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8)` | Direct copy/assignment of a value |
| 359 | `0x4ed08c` | **COPY** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4)` | Direct copy/assignment of a value |
| 360 | `0x4ed0b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 361 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |
| 362 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1)` | Direct copy/assignment of a value |
| 363 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 364 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4)` | Direct copy/assignment of a value |
| 365 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4)` | Direct copy/assignment of a value |
| 366 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8)` | Direct copy/assignment of a value |
| 367 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4)` | Direct copy/assignment of a value |
| 368 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4)` | Direct copy/assignment of a value |
| 369 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4)` | Direct copy/assignment of a value |
| 370 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1)` | Direct copy/assignment of a value |
| 371 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8)` | Direct copy/assignment of a value |
| 372 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4)` | Direct copy/assignment of a value |
| 373 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |
| 374 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1)` | Direct copy/assignment of a value |
| 375 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 376 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4)` | Direct copy/assignment of a value |
| 377 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4)` | Direct copy/assignment of a value |
| 378 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8)` | Direct copy/assignment of a value |
| 379 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4)` | Direct copy/assignment of a value |
| 380 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4)` | Direct copy/assignment of a value |
| 381 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4)` | Direct copy/assignment of a value |
| 382 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1)` | Direct copy/assignment of a value |
| 383 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8)` | Direct copy/assignment of a value |
| 384 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4)` | Direct copy/assignment of a value |
| 385 | `0x4ed0b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 386 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |
| 387 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a590, 1)` | `(ram, 0xa9a590, 1)` | Direct copy/assignment of a value |
| 388 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 389 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4)` | Direct copy/assignment of a value |
| 390 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4)` | Direct copy/assignment of a value |
| 391 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8)` | Direct copy/assignment of a value |
| 392 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4)` | Direct copy/assignment of a value |
| 393 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4)` | Direct copy/assignment of a value |
| 394 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4)` | Direct copy/assignment of a value |
| 395 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1)` | Direct copy/assignment of a value |
| 396 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8)` | Direct copy/assignment of a value |
| 397 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4)` | Direct copy/assignment of a value |
| 398 | `0x4ed0b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 399 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |
| 400 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a590, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 401 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a594, 8)` | `(ram, 0xa9a594, 8)` | Direct copy/assignment of a value |
| 402 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a59c, 4)` | `(ram, 0xa9a59c, 4)` | Direct copy/assignment of a value |
| 403 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5a0, 4)` | `(ram, 0xa9a5a0, 4)` | Direct copy/assignment of a value |
| 404 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5a8, 8)` | `(ram, 0xa9a5a8, 8)` | Direct copy/assignment of a value |
| 405 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4)` | Direct copy/assignment of a value |
| 406 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4)` | Direct copy/assignment of a value |
| 407 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5b8, 4)` | `(ram, 0xa9a5b8, 4)` | Direct copy/assignment of a value |
| 408 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5d0, 1)` | `(ram, 0xa9a5d0, 1)` | Direct copy/assignment of a value |
| 409 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5d4, 8)` | `(ram, 0xa9a5d4, 8)` | Direct copy/assignment of a value |
| 410 | `0x4ed0b0` | **COPY** | `(ram, 0xa9a5dc, 4)` | `(ram, 0xa9a5dc, 4)` | Direct copy/assignment of a value |
| 411 | `0x4ed0b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT2FLOAT | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (unique, 0x10000222, 4) | ? | — | 1875 | 1880 | 5 |
| RVar1 | (unique, 0x10000246, 4) | ? | — | 1855 | 1881 | 26 |
| RVar1 | (unique, 0x1000024a, 4) | ? | — | 1862 | 1882 | 20 |
| pHeading | (register, 0x4008, 8) | ? | — | 85 | 264 | 179 |
| ClosestPoint | (register, 0x4000, 8) | ? | — | 1740 | 1878 | 138 |
| local_90 | (register, 0x4048, 8) | ? | — | 170 | 1369 | 1199 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1360 | 1369 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 900 | 1369 | 469 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1361 | 1366 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1362 | 1366 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1355 | 1365 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1363 | 1364 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1364 | 1365 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 1365 | 1366 | 1 |
| fVar10 | (register, 0x5040, 4) | ? | — | 388 | 395 | 7 |
| fVar9 | (unique, 0x1000025e, 4) | ? | — | 1310 | 1887 | 577 |
| fVar9 | (unique, 0x10000262, 4) | ? | — | 1310 | 1888 | 578 |
| fVar9 | (unique, 0x10000266, 4) | ? | — | 1310 | 1889 | 579 |
| fVar9 | (register, 0x5000, 4) | ? | — | 320 | 1325 | 1005 |
| fVar9 | (register, 0x5000, 4) | ? | — | 378 | 393 | 15 |
| fVar9 | (register, 0x5024, 4) | ? | — | 214 | 219 | 5 |
| fVar9 | (register, 0x5140, 4) | ? | — | 1310 | 1886 | 576 |
| fVar9 | (register, 0x5140, 4) | ? | — | 397 | 1888 | 1491 |
| fVar8 | (register, 0x5020, 4) | ? | — | 373 | 383 | 10 |
| fVar7 | (unique, 0x49a00, 4) | ? | — | 504 | 1301 | 797 |
| fVar7 | (unique, 0x1000024e, 4) | ? | — | 1301 | 1883 | 582 |
| fVar7 | (unique, 0x10000252, 4) | ? | — | 1308 | 1884 | 576 |
| fVar7 | (unique, 0x10000256, 4) | ? | — | 1308 | 1885 | 577 |
| fVar7 | (unique, 0x1000025a, 4) | ? | — | 1308 | 1886 | 578 |
| fVar7 | (register, 0x4040, 4) | ? | — | 264 | 1301 | 1037 |
| fVar7 | (register, 0x5020, 4) | ? | — | 213 | 218 | 5 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1307 | 1885 | 578 |
| fVar7 | (register, 0x5100, 4) | ? | — | 281 | 1307 | 1026 |
| fVar7 | (register, 0x5100, 4) | ? | — | 1307 | 1308 | 1 |
| iVar6 | (register, 0x5000, 4) | ? | — | 308 | 314 | 6 |
| uVar5 | (unique, 0x22f00, 2) | ? | — | 462 | 1519 | 1057 |
| uVar5 | (register, 0x40c0, 2) | ? | — | 1516 | 1892 | 376 |
| uVar5 | (register, 0x40c0, 2) | ? | — | 1519 | 1523 | 4 |
| uVar4 | (unique, 0x1000026a, 2) | ? | — | 1520 | 1890 | 370 |
| uVar4 | (unique, 0x1000026c, 2) | ? | — | 1520 | 1891 | 371 |
| uVar4 | (unique, 0x1000026e, 2) | ? | — | 1520 | 1892 | 372 |
| uVar4 | (register, 0x40b8, 2) | ? | — | 1521 | 1891 | 370 |
| uVar4 | (register, 0x40b8, 2) | ? | — | 1521 | 1522 | 1 |
| uVar4 | (register, 0x40b8, 2) | ? | — | 1520 | 1897 | 377 |
| TestPoint | (VARIABLE, 0x0, 12) | ? | — | 514 | 1360 | 846 |
| eVar3 | (register, 0x4000, 4) | ? | — | 405 | 415 | 10 |
| eVar2 | (register, 0x4000, 4) | ? | — | 267 | 415 | 148 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHeading | float * | 1 |
| ClosestPoint | CVector * | 1 |
| TestPoint | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4ecf34 | SUBPIECE@0x4ecf58, SUBPIECE@0x4ecf58, INDIRECT@0x4ecf94 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4ecfd4 | INDIRECT@0x4ecfe4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4ed034 | MULTIEQUAL@0x4ed044, MULTIEQUAL@0x4ed044 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4ed044 | MULTIEQUAL@0x4ecfd4 |
| fVar9 | (register, 0x5140, 4) | 0x4ed034 | FLOAT_LESS@0x4ed034, COPY@0x4ed040 |
| fVar7 | (register, 0x4040, 4) | 0x4ed088 | STORE@0x4ed088 |
| fVar7 | (register, 0x5100, 4) | 0x4ecfd4 | COPY@0x4ecfec, FLOAT_LESS@0x4ed034, COPY@0x4ed038 |
| fVar7 | (register, 0x5100, 4) | 0x4ed044 | MULTIEQUAL@0x4ecfd4 |
| uVar5 | (register, 0x40c0, 2) | 0x4ecfd4 | INT_ZEXT@0x4ecfd4, INT_ZEXT@0x4ecfd4, INT_ZEXT@0x4ecfd4, INT_ZEXT@0x4ecfd4, COPY@0x4ed0... |
| uVar4 | (register, 0x40b8, 2) | 0x4ecfd4 | COPY@0x4ecfec, COPY@0x4ed038 |
| uVar4 | (register, 0x40b8, 2) | 0x4ed044 | MULTIEQUAL@0x4ecfd4, CAST@0x4ed05c, CAST@0x4ed060, CAST@0x4ed060, CAST@0x4ed060 |

### SSA Def-Use Graph

Nodes: 47 | Edges: 131

## Decompiler AST

Nodes: 846 | Edges: 845

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ece90 | — |
| block_1 | BlockNode | B1 | 0x4eced8 | — |
| block_2 | BlockNode | B2 | 0x4ecf08 | — |
| block_3 | BlockNode | B3 | 0x4ecf18 | — |
| block_4 | BlockNode | B4 | 0x4ecf34 | — |
| block_5 | BlockNode | B5 | 0x4ecf48 | — |
| block_6 | BlockNode | B6 | 0x4ecf90 | — |
| block_7 | BlockNode | B7 | 0x4ed08c | — |
| block_8 | BlockNode | B8 | 0x4ecfac | — |
| block_9 | BlockNode | B9 | 0x4ecfd4 | — |
| block_10 | BlockNode | B10 | 0x4ecff0 | — |
| block_11 | BlockNode | B11 | 0x4ed024 | — |
| block_12 | BlockNode | B12 | 0x4ed030 | — |
| block_13 | BlockNode | B13 | 0x4ed034 | — |
| block_14 | BlockNode | B14 | 0x4ed03c | — |
| block_15 | BlockNode | B15 | 0x4ed044 | — |
| block_16 | BlockNode | B16 | 0x4ed058 | — |
| block_17 | BlockNode | B17 | 0x4ed08c | — |
| block_18 | BlockNode | B18 | 0x4ed060 | — |
| block_19 | BlockNode | B19 | 0x4ecf70 | — |
| block_20 | BlockNode | B20 | 0x4ed088 | — |
| stmt_0 | StmtNode | assignment | 0x4ece90 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ece90 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ecec8 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff70, 8) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4eced4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9a590, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4eced4 | 4 |
| expr_9 | ExprNode | None (ram, 0x4ecf08, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | store | 0x4ecee4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa9a59c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ecee4 | 6 |
| expr_13 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x49, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ecee4 | 7 |
| expr_15 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x49, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ecee4 | 8 |
| expr_17 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x49, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ecee4 | 9 |
| expr_19 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0x49, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4ecee4 | 10 |
| expr_21 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4ecee4 | 11 |
| expr_23 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4ecee4 | 12 |
| expr_25 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ecee4 | 13 |
| expr_27 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4ecee4 | 14 |
| expr_29 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ecee4 | 15 |
| expr_31 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ecee4 | 16 |
| expr_33 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ecee4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ecee4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | store | 0x4ecef4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c6, 8), (ram, 0xa9a594, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ecef4 | 20 |
| expr_41 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x50, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ecef4 | 21 |
| expr_43 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x50, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ecef4 | 22 |
| expr_45 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x50, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ecef4 | 23 |
| expr_47 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0x50, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ecef4 | 24 |
| expr_49 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x50, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ecef4 | 25 |
| expr_51 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x50, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ecef4 | 26 |
| expr_53 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x50, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ecef4 | 27 |
| expr_55 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x50, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ecef4 | 28 |
| expr_57 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0x50, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ecef4 | 29 |
| expr_59 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ecef4 | 30 |
| expr_61 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ecef4 | 31 |
| expr_63 | ExprNode | (ram, 0xa9a594, 4) (ram, 0xa9a594, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ecef4 | 32 |
| expr_65 | ExprNode | (ram, 0xa9a598, 4) (ram, 0xa9a594, 8), (const, 0x4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ecef4 | 33 |
| expr_67 | ExprNode | (unique, 0x100001be, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ecef4 | 34 |
| expr_69 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ecef4 | 35 |
| expr_71 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ecef4 | 36 |
| expr_73 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x100001ce, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | store | 0x4ecef4 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x10000246, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ecef4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000246, 4) (ram, 0xa9a598, 4) | — | — |
| stmt_78 | StmtNode | store | 0x4ecefc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0xa9a5a0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4ecefc | 40 |
| expr_81 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x55, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4ecefc | 41 |
| expr_83 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ecefc | 42 |
| expr_85 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x55, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4ecefc | 43 |
| expr_87 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0x55, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ecefc | 44 |
| expr_89 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x55, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ecefc | 45 |
| expr_91 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ecefc | 46 |
| expr_93 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ecefc | 47 |
| expr_95 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x55, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ecefc | 48 |
| expr_97 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0x55, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ecefc | 49 |
| expr_99 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ecefc | 50 |
| expr_101 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x4ecf14 | 51 |
| expr_103 | ExprNode | None (ram, 0x4ecf34, 1), (ram, 0xa9a5d0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ecf20 | 52 |
| expr_105 | ExprNode | (ram, 0xa9a5d0, 1) (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ecf24 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (ram, 0xa9a5dc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ecf28 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (ram, 0xa9a5d4, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ecf34 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (register, 0x4... | — | — |
| stmt_112 | StmtNode | assignment | 0x4ecf34 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ecf34 | 57 |
| expr_115 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ecf44 | 58 |
| expr_117 | ExprNode | (unique, 0x2b00, 1) (ram, 0xa9a5b4, 4), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x4ecf44 | 59 |
| expr_119 | ExprNode | None (ram, 0x4ecf90, 1), (unique, 0x2b00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x4ecf58 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ecf58 | 61 |
| expr_123 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5044, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ecf58 | 62 |
| expr_125 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ecf58 | 63 |
| expr_127 | ExprNode | (register, 0x5024, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ecf58 | 64 |
| expr_129 | ExprNode | (register, 0x5040, 4) (ram, 0xa9a5a8, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ecf58 | 65 |
| expr_131 | ExprNode | (register, 0x5044, 4) (ram, 0xa9a5a8, 8), (const, 0x4, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ecf5c | 66 |
| expr_133 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ecf5c | 67 |
| expr_135 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ecf60 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5024, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ecf64 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ecf68 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (ram, 0xa9a5b4, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x4ecf6c | 71 |
| expr_143 | ExprNode | None (ram, 0x4ecf90, 1), (register, 0x100, 1) | — | — |
| stmt_144 | StmtNode | store | 0x4ecf74 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa9a5b0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ecf74 | 73 |
| expr_147 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xfb, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ecf74 | 74 |
| expr_149 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (const, 0xfb, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ecf74 | 75 |
| expr_151 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0xfb, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ecf74 | 76 |
| expr_153 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0xfb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ecf74 | 77 |
| expr_155 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0xfb, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ecf74 | 78 |
| expr_157 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0xfb, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4ecf74 | 79 |
| expr_159 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0xfb, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4ecf74 | 80 |
| expr_161 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0xfb, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ecf74 | 81 |
| expr_163 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0xfb, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ecf74 | 82 |
| expr_165 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0xfb, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ecf74 | 83 |
| expr_167 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (const, 0xfb, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4ecf74 | 84 |
| expr_169 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (const, 0xfb, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ecf74 | 85 |
| expr_171 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ecf74 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | store | 0x4ecf7c | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e6, 8), (ram, 0xa9a5a8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ecf7c | 88 |
| expr_177 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xff, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ecf7c | 89 |
| expr_179 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (const, 0xff, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ecf7c | 90 |
| expr_181 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0xff, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ecf7c | 91 |
| expr_183 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0xff, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ecf7c | 92 |
| expr_185 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0xff, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ecf7c | 93 |
| expr_187 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0xff, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ecf7c | 94 |
| expr_189 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0xff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ecf7c | 95 |
| expr_191 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0xff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ecf7c | 96 |
| expr_193 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0xff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ecf7c | 97 |
| expr_195 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0xff, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ecf7c | 98 |
| expr_197 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (const, 0xff, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ecf7c | 99 |
| expr_199 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (const, 0xff, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ecf7c | 100 |
| expr_201 | ExprNode | (ram, 0xa9a5a8, 4) (ram, 0xa9a5a8, 8), (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ecf7c | 101 |
| expr_203 | ExprNode | (ram, 0xa9a5ac, 4) (ram, 0xa9a5a8, 8), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ecf7c | 102 |
| expr_205 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ecf7c | 103 |
| expr_207 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ecf7c | 104 |
| expr_209 | ExprNode | (unique, 0x100001ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ecf7c | 105 |
| expr_211 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x100001ee, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | store | 0x4ecf7c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x1000024a, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ecf7c | 107 |
| expr_215 | ExprNode | (unique, 0x1000024a, 4) (ram, 0xa9a5ac, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x4ecf8c | 108 |
| expr_217 | ExprNode | None (ram, 0x4ed088, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4ecf8c | 109 |
| expr_219 | ExprNode | (unique, 0x1000024e, 4) (ram, 0xa9a5b8, 4) | — | — |
| stmt_220 | StmtNode | call | 0x4ecf94 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 4) (ram, 0x330ee0, 8), (unique, 0x10000270, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ecf94 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x10b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ecf94 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ecf94 | 113 |
| expr_227 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x10b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ecf94 | 114 |
| expr_229 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (const, 0x10b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ecf94 | 115 |
| expr_231 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x10b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ecf94 | 116 |
| expr_233 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x10b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ecf94 | 117 |
| expr_235 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0x10b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ecf94 | 118 |
| expr_237 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x10b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ecf94 | 119 |
| expr_239 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x10b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ecf94 | 120 |
| expr_241 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x10b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ecf94 | 121 |
| expr_243 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x10b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ecf94 | 122 |
| expr_245 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0x10b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ecf94 | 123 |
| expr_247 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (const, 0x10b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ecf94 | 124 |
| expr_249 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (const, 0x10b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ecf94 | 125 |
| expr_251 | ExprNode | (unique, 0x10000270, 8) (register, 0x8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ecfa8 | 126 |
| expr_253 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9a58c, 2), (const, 0x0, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x4ecfa8 | 127 |
| expr_255 | ExprNode | None (ram, 0x4ed08c, 1), (unique, 0x31500, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ecfb8 | 128 |
| expr_257 | ExprNode | (register, 0x5100, 4) (const, 0x4b189680, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ecfc4 | 129 |
| expr_259 | ExprNode | (register, 0x40c0, 2) (const, 0x0, 2) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ecfc8 | 130 |
| expr_261 | ExprNode | (register, 0x40b8, 2) (const, 0xffff, 2) | — | — |
| stmt_262 | StmtNode | assignment | 0x4ecfd4 | 131 |
| expr_263 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ecfd4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x4ecfd4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_268 | StmtNode | assignment | 0x4ecfd4 | 134 |
| expr_269 | ExprNode | (register, 0x40c0, 2) (register, 0x40c0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ecfd4 | 135 |
| expr_271 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (register, 0x40b8, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ecfd4 | 136 |
| expr_273 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ecfd4 | 137 |
| expr_275 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (ram, 0xa9a590, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ecfd4 | 138 |
| expr_277 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ecfd4 | 139 |
| expr_279 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ecfd4 | 140 |
| expr_281 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ecfd4 | 141 |
| expr_283 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ecfd4 | 142 |
| expr_285 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ecfd4 | 143 |
| expr_287 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ecfd4 | 144 |
| expr_289 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ecfd4 | 145 |
| expr_291 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ecfd4 | 146 |
| expr_293 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ecfd4 | 147 |
| expr_295 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ecfd4 | 148 |
| expr_297 | ExprNode | (register, 0x40e0, 8) (register, 0x40c0, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ecfd4 | 149 |
| expr_299 | ExprNode | (register, 0x40e0, 8) (register, 0x40c0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ecfd4 | 150 |
| expr_301 | ExprNode | (register, 0x40e0, 8) (register, 0x40c0, 2) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ecfd4 | 151 |
| expr_303 | ExprNode | (register, 0x40e0, 8) (register, 0x40c0, 2) | — | — |
| stmt_304 | StmtNode | load | 0x4ecfd8 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4ecfd8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000009e, 8) (const, 0x0, 8), (const, 0xa9a49c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ecfd8 | 154 |
| expr_309 | ExprNode | (unique, 0x1a5600, 8) (unique, 0x1000009e, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_310 | StmtNode | assignment | 0x4ecfe0 | 155 |
| expr_311 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_312 | StmtNode | call | 0x4ecfe4 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xb5, 2) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ecfe4 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x140, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ecfe4 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x140, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4ecfe4 | 159 |
| expr_319 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x140, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ecfe4 | 160 |
| expr_321 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (const, 0x140, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4ecfe4 | 161 |
| expr_323 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x140, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4ecfe4 | 162 |
| expr_325 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x140, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ecfe4 | 163 |
| expr_327 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0x140, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ecfe4 | 164 |
| expr_329 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x140, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ecfe4 | 165 |
| expr_331 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x140, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ecfe4 | 166 |
| expr_333 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x140, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ecfe4 | 167 |
| expr_335 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x140, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ecfe4 | 168 |
| expr_337 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0x140, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ecfe4 | 169 |
| expr_339 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (const, 0x140, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ecfe4 | 170 |
| expr_341 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (const, 0x140, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ecfe8 | 171 |
| expr_343 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | branch | 0x4ecfec | 172 |
| expr_345 | ExprNode | None (ram, 0x4ed044, 1), (register, 0x100, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ecfec | 173 |
| expr_347 | ExprNode | (unique, 0x10000252, 4) (register, 0x5100, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ecfec | 174 |
| expr_349 | ExprNode | (unique, 0x1000026a, 2) (register, 0x40b8, 2) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ecff0 | 175 |
| expr_351 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ecff0 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (unique, 0x10000056, 8), (register, 0x40e0, 8), (const,... | — | — |
| stmt_354 | StmtNode | assignment | 0x4ecff4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ecff4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | — | — |
| stmt_358 | StmtNode | load | 0x4ecff8 | 179 |
| expr_359 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000018e, 8) | — | — |
| stmt_360 | StmtNode | load | 0x4ecff8 | 180 |
| expr_361 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ecff8 | 181 |
| expr_363 | ExprNode | (unique, 0x10000066, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ecff8 | 182 |
| expr_365 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ecff8 | 183 |
| expr_367 | ExprNode | (unique, 0x10000136, 8) (unique, 0x10000066, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x4ecff8 | 184 |
| expr_369 | ExprNode | (unique, 0x1000013e, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ecff8 | 185 |
| expr_371 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ecff8 | 186 |
| expr_373 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000013e, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | load | 0x4ed000 | 187 |
| expr_375 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ed000 | 188 |
| expr_377 | ExprNode | (unique, 0x10000076, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ed000 | 189 |
| expr_379 | ExprNode | (unique, 0x1000014e, 8) (unique, 0x10000076, 8), (register, 0x40e0, 8), (cons... | — | — |
| stmt_380 | StmtNode | assignment | 0x4ed000 | 190 |
| expr_381 | ExprNode | (unique, 0x10000156, 8) (unique, 0x1000014e, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ed000 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ed004 | 192 |
| expr_385 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffff74, 4), (register, 0x5080, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ed008 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffff70, 4), (register, 0x5060, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ed00c | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ed010 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffff78, 4), (register, 0x50a0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ed014 | 196 |
| expr_393 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ed014 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ed018 | 198 |
| expr_397 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ed018 | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ed01c | 200 |
| expr_401 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4ed020 | 201 |
| expr_403 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x4ed020 | 202 |
| expr_405 | ExprNode | None (ram, 0x4ed034, 1), (unique, 0x31500, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x4ed020 | 203 |
| expr_407 | ExprNode | (unique, 0x1000025e, 4) (register, 0x5140, 4) | — | — |
| stmt_408 | StmtNode | call | 0x4ed024 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (ram, 0x330ee0, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x4ed024 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x195, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4ed024 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x195, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4ed024 | 207 |
| expr_415 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x195, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4ed024 | 208 |
| expr_417 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (const, 0x195, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4ed024 | 209 |
| expr_419 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (const, 0x195, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4ed024 | 210 |
| expr_421 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (const, 0x195, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4ed024 | 211 |
| expr_423 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (const, 0x195, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4ed024 | 212 |
| expr_425 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (const, 0x195, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4ed024 | 213 |
| expr_427 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (const, 0x195, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4ed024 | 214 |
| expr_429 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (const, 0x195, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4ed024 | 215 |
| expr_431 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (const, 0x195, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4ed024 | 216 |
| expr_433 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (const, 0x195, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4ed024 | 217 |
| expr_435 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (const, 0x195, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4ed024 | 218 |
| expr_437 | ExprNode | (ram, 0xa9a5dc, 4) (ram, 0xa9a5dc, 4), (const, 0x195, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4ed028 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5140, 4), (const, 0x40c00000, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4ed02c | 220 |
| expr_441 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x4ed030 | 221 |
| expr_443 | ExprNode | None (ram, 0x4ed034, 1), (register, 0x108, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x4ed030 | 222 |
| expr_445 | ExprNode | (unique, 0x10000262, 4) (register, 0x5140, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4ed030 | 223 |
| expr_447 | ExprNode | (unique, 0x10000266, 4) (register, 0x5000, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4ed034 | 224 |
| expr_449 | ExprNode | (register, 0x5140, 4) (unique, 0x1000025e, 4), (unique, 0x10000262, 4), (uniq... | — | — |
| stmt_450 | StmtNode | assignment | 0x4ed034 | 225 |
| expr_451 | ExprNode | (register, 0x100, 1) (register, 0x5140, 4), (register, 0x5100, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4ed034 | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_454 | StmtNode | assignment | 0x4ed034 | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_456 | StmtNode | assignment | 0x4ed034 | 228 |
| expr_457 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | — | — |
| stmt_458 | StmtNode | assignment | 0x4ed034 | 229 |
| expr_459 | ExprNode | (ram, 0xa9a590, 1) (ram, 0xa9a590, 1), (ram, 0xa9a590, 1), (ram, 0xa9a590, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x4ed034 | 230 |
| expr_461 | ExprNode | (ram, 0xa9a594, 8) (ram, 0xa9a594, 8), (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x4ed034 | 231 |
| expr_463 | ExprNode | (ram, 0xa9a59c, 4) (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4ed034 | 232 |
| expr_465 | ExprNode | (ram, 0xa9a5a0, 4) (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4ed034 | 233 |
| expr_467 | ExprNode | (ram, 0xa9a5a8, 8) (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x4ed034 | 234 |
| expr_469 | ExprNode | (ram, 0xa9a5b0, 4) (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4ed034 | 235 |
| expr_471 | ExprNode | (ram, 0xa9a5b4, 4) (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4ed034 | 236 |
| expr_473 | ExprNode | (ram, 0xa9a5b8, 4) (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4ed034 | 237 |
| expr_475 | ExprNode | (ram, 0xa9a5d0, 1) (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1) | — | — |
| stmt_476 | StmtNode | assignment | 0x4ed034 | 238 |
| expr_477 | ExprNode | (ram, 0xa9a5d4, 8) (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ece90 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 1 | 0x4ece90 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x4ecec8 | (stack, 0xffffffffffffff70, 8) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (stack, 0xffffffffffffff70, 8) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 3 | 0x4eced4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa9a590, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa9a590, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4eced4 | if ((unique, 0x31500, 1)) goto (ram, 0x4ecf08, 1) |  | (ram, 0x4ecf08, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4ecee4 | *((unique, 0xc000, 8)) = (ram, 0xa9a59c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa9a59c, 4) | exact |
| 6 | 0x4ecee4 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x49, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x49, 4) | inferred |
| 7 | 0x4ecee4 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x49, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x49, 4) | inferred |
| 8 | 0x4ecee4 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x49, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x49, 4) | inferred |
| 9 | 0x4ecee4 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x49, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x49, 4) | inferred |
| 10 | 0x4ecee4 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x49, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x49, 4) | inferred |
| 11 | 0x4ecee4 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x49, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x49, 4) | inferred |
| 12 | 0x4ecee4 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x49, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x49, 4) | inferred |
| 13 | 0x4ecee4 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x49, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x49, 4) | inferred |
| 14 | 0x4ecee4 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x49, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x49, 4) | inferred |
| 15 | 0x4ecee4 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x49, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x49, 4) | inferred |
| 16 | 0x4ecee4 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x49, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x49, 4) | inferred |
| 17 | 0x4ecee4 | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4ecee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 19 | 0x4ecef4 | *((unique, 0x100001c6, 8)) = (ram, 0xa9a594, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c6, 8), (ram, 0xa9a594, 4) | exact |
| 20 | 0x4ecef4 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x50, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x50, 4) | inferred |
| 21 | 0x4ecef4 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x50, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x50, 4) | inferred |
| 22 | 0x4ecef4 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x50, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x50, 4) | inferred |
| 23 | 0x4ecef4 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x50, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x50, 4) | inferred |
| 24 | 0x4ecef4 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x50, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x50, 4) | inferred |
| 25 | 0x4ecef4 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x50, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x50, 4) | inferred |
| 26 | 0x4ecef4 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x50, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x50, 4) | inferred |
| 27 | 0x4ecef4 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x50, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x50, 4) | inferred |
| 28 | 0x4ecef4 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x50, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x50, 4) | inferred |
| 29 | 0x4ecef4 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x50, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x50, 4) | inferred |
| 30 | 0x4ecef4 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x50, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x50, 4) | inferred |
| 31 | 0x4ecef4 | (ram, 0xa9a594, 4) = subpiece((ram, 0xa9a594, 8), (const, 0x0, 4)) | (ram, 0xa9a594, 4) | (ram, 0xa9a594, 8), (const, 0x0, 4) | inferred |
| 32 | 0x4ecef4 | (ram, 0xa9a598, 4) = subpiece((ram, 0xa9a594, 8), (const, 0x4, 4)) | (ram, 0xa9a598, 4) | (ram, 0xa9a594, 8), (const, 0x4, 4) | inferred |
| 33 | 0x4ecef4 | (unique, 0x100001be, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x4ecef4 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 35 | 0x4ecef4 | (unique, 0x100001ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x4ecef4 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x100001ce, 8), (const, 0x4, 8)) | (unique, 0x100001d6, 8) | (unique, 0x100001ce, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4ecef4 | *((unique, 0x100001d6, 8)) = (unique, 0x10000246, 4) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (unique, 0x10000246, 4) | exact |
| 38 | 0x4ecef4 | (unique, 0x10000246, 4) = copy((ram, 0xa9a598, 4)) | (unique, 0x10000246, 4) | (ram, 0xa9a598, 4) | inferred |
| 39 | 0x4ecefc | *((register, 0x4008, 8)) = (ram, 0xa9a5a0, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (ram, 0xa9a5a0, 4) | exact |
| 40 | 0x4ecefc | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x55, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x55, 4) | inferred |
| 41 | 0x4ecefc | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x55, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x55, 4) | inferred |
| 42 | 0x4ecefc | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x55, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x55, 4) | inferred |
| 43 | 0x4ecefc | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x55, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x55, 4) | inferred |
| 44 | 0x4ecefc | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x55, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x55, 4) | inferred |
| 45 | 0x4ecefc | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x55, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x55, 4) | inferred |
| 46 | 0x4ecefc | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x55, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x55, 4) | inferred |
| 47 | 0x4ecefc | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x55, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x55, 4) | inferred |
| 48 | 0x4ecefc | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x55, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x55, 4) | inferred |
| 49 | 0x4ecefc | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x55, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x55, 4) | inferred |
| 50 | 0x4ecefc | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x55, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x55, 4) | inferred |
| 51 | 0x4ecf14 | if ((ram, 0xa9a5d0, 1)) goto (ram, 0x4ecf34, 1) |  | (ram, 0x4ecf34, 1), (ram, 0xa9a5d0, 1) | inferred |
| 52 | 0x4ecf20 | (ram, 0xa9a5d0, 1) = copy((const, 0x0, 1)) | (ram, 0xa9a5d0, 1) | (const, 0x0, 1) | inferred |
| 53 | 0x4ecf24 | (unique, 0x48f00, 4) = copy((ram, 0xa9a5dc, 4)) | (unique, 0x48f00, 4) | (ram, 0xa9a5dc, 4) | inferred |
| 54 | 0x4ecf28 | (register, 0x4048, 8) = copy((ram, 0xa9a5d4, 8)) | (register, 0x4048, 8) | (ram, 0xa9a5d4, 8) | inferred |
| 55 | 0x4ecf34 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (register, 0x4048, 8) | inferred |
| 56 | 0x4ecf34 | (stack, 0xffffffffffffff78, 4) = phi((register, 0x5040, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x4ecf34 | (ram, 0xa9a5d0, 1) = phi((ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1) | inferred |
| 58 | 0x4ecf44 | (unique, 0x2b00, 1) = float_lessequal((ram, 0xa9a5b4, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (ram, 0xa9a5b4, 4), (const, 0x0, 4) | inferred |
| 59 | 0x4ecf44 | if ((unique, 0x2b00, 1)) goto (ram, 0x4ecf90, 1) |  | (ram, 0x4ecf90, 1), (unique, 0x2b00, 1) | inferred |
| 60 | 0x4ecf58 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x4ecf58 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (register, 0x5044, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5044, 4) | inferred |
| 62 | 0x4ecf58 | (register, 0x5020, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 4) | inferred |
| 63 | 0x4ecf58 | (register, 0x5024, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 4)) | (register, 0x5024, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 4) | inferred |
| 64 | 0x4ecf58 | (register, 0x5040, 4) = subpiece((ram, 0xa9a5a8, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (ram, 0xa9a5a8, 8), (const, 0x0, 4) | inferred |
| 65 | 0x4ecf58 | (register, 0x5044, 4) = subpiece((ram, 0xa9a5a8, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (ram, 0xa9a5a8, 8), (const, 0x4, 4) | inferred |
| 66 | 0x4ecf5c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 67 | 0x4ecf5c | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 68 | 0x4ecf60 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5024, 4) | inferred |
| 69 | 0x4ecf64 | (register, 0x5020, 4) = float_sqrt((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 70 | 0x4ecf68 | (register, 0x100, 1) = float_lessequal((ram, 0xa9a5b4, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (ram, 0xa9a5b4, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x4ecf6c | if ((register, 0x100, 1)) goto (ram, 0x4ecf90, 1) |  | (ram, 0x4ecf90, 1), (register, 0x100, 1) | inferred |
| 72 | 0x4ecf74 | *((unique, 0xc000, 8)) = (ram, 0xa9a5b0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa9a5b0, 4) | exact |
| 73 | 0x4ecf74 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xfb, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xfb, 4) | inferred |
| 74 | 0x4ecf74 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0xfb, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0xfb, 4) | inferred |
| 75 | 0x4ecf74 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xfb, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xfb, 4) | inferred |
| 76 | 0x4ecf74 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xfb, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xfb, 4) | inferred |
| 77 | 0x4ecf74 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0xfb, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0xfb, 4) | inferred |
| 78 | 0x4ecf74 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xfb, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xfb, 4) | inferred |
| 79 | 0x4ecf74 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xfb, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xfb, 4) | inferred |
| 80 | 0x4ecf74 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xfb, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xfb, 4) | inferred |
| 81 | 0x4ecf74 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xfb, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xfb, 4) | inferred |
| 82 | 0x4ecf74 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0xfb, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0xfb, 4) | inferred |
| 83 | 0x4ecf74 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0xfb, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0xfb, 4) | inferred |
| 84 | 0x4ecf74 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0xfb, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0xfb, 4) | inferred |
| 85 | 0x4ecf74 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x4ecf74 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 87 | 0x4ecf7c | *((unique, 0x100001e6, 8)) = (ram, 0xa9a5a8, 4) |  | (const, 0x1b1, 4), (unique, 0x100001e6, 8), (ram, 0xa9a5a8, 4) | exact |
| 88 | 0x4ecf7c | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xff, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xff, 4) | inferred |
| 89 | 0x4ecf7c | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0xff, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0xff, 4) | inferred |
| 90 | 0x4ecf7c | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0xff, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0xff, 4) | inferred |
| 91 | 0x4ecf7c | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0xff, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0xff, 4) | inferred |
| 92 | 0x4ecf7c | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0xff, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0xff, 4) | inferred |
| 93 | 0x4ecf7c | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0xff, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0xff, 4) | inferred |
| 94 | 0x4ecf7c | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0xff, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0xff, 4) | inferred |
| 95 | 0x4ecf7c | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0xff, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0xff, 4) | inferred |
| 96 | 0x4ecf7c | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0xff, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0xff, 4) | inferred |
| 97 | 0x4ecf7c | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0xff, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0xff, 4) | inferred |
| 98 | 0x4ecf7c | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0xff, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0xff, 4) | inferred |
| 99 | 0x4ecf7c | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0xff, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0xff, 4) | inferred |
| 100 | 0x4ecf7c | (ram, 0xa9a5a8, 4) = subpiece((ram, 0xa9a5a8, 8), (const, 0x0, 4)) | (ram, 0xa9a5a8, 4) | (ram, 0xa9a5a8, 8), (const, 0x0, 4) | inferred |
| 101 | 0x4ecf7c | (ram, 0xa9a5ac, 4) = subpiece((ram, 0xa9a5a8, 8), (const, 0x4, 4)) | (ram, 0xa9a5ac, 4) | (ram, 0xa9a5a8, 8), (const, 0x4, 4) | inferred |
| 102 | 0x4ecf7c | (unique, 0x100001de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 103 | 0x4ecf7c | (unique, 0x100001e6, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 104 | 0x4ecf7c | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x4ecf7c | (unique, 0x100001f6, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x4, 8)) | (unique, 0x100001f6, 8) | (unique, 0x100001ee, 8), (const, 0x4, 8) | inferred |
| 106 | 0x4ecf7c | *((unique, 0x100001f6, 8)) = (unique, 0x1000024a, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f6, 8), (unique, 0x1000024a, 4) | exact |
| 107 | 0x4ecf7c | (unique, 0x1000024a, 4) = copy((ram, 0xa9a5ac, 4)) | (unique, 0x1000024a, 4) | (ram, 0xa9a5ac, 4) | inferred |
| 108 | 0x4ecf8c | branch((ram, 0x4ed088, 1)) |  | (ram, 0x4ed088, 1) | inferred |
| 109 | 0x4ecf8c | (unique, 0x1000024e, 4) = copy((ram, 0xa9a5b8, 4)) | (unique, 0x1000024e, 4) | (ram, 0xa9a5b8, 4) | inferred |
| 110 | 0x4ecf94 | (register, 0x4000, 4) = (ram, 0x330ee0, 8)((unique, 0x10000270, 8)) | (register, 0x4000, 4) | (ram, 0x330ee0, 8), (unique, 0x10000270, 8) | inferred |
| 111 | 0x4ecf94 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x10b, 4) | inferred |
| 112 | 0x4ecf94 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10b, 4) | inferred |
| 113 | 0x4ecf94 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x10b, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x10b, 4) | inferred |
| 114 | 0x4ecf94 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0x10b, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0x10b, 4) | inferred |
| 115 | 0x4ecf94 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x10b, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x10b, 4) | inferred |
| 116 | 0x4ecf94 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x10b, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x10b, 4) | inferred |
| 117 | 0x4ecf94 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x10b, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x10b, 4) | inferred |
| 118 | 0x4ecf94 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x10b, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x10b, 4) | inferred |
| 119 | 0x4ecf94 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x10b, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x10b, 4) | inferred |
| 120 | 0x4ecf94 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x10b, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x10b, 4) | inferred |
| 121 | 0x4ecf94 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x10b, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x10b, 4) | inferred |
| 122 | 0x4ecf94 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x10b, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x10b, 4) | inferred |
| 123 | 0x4ecf94 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x10b, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x10b, 4) | inferred |
| 124 | 0x4ecf94 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x10b, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x10b, 4) | inferred |
| 125 | 0x4ecf94 | (unique, 0x10000270, 8) = cast((register, 0x8, 8)) | (unique, 0x10000270, 8) | (register, 0x8, 8) | inferred |
| 126 | 0x4ecfa8 | (unique, 0x31500, 1) = int_equal((ram, 0xa9a58c, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xa9a58c, 2), (const, 0x0, 2) | inferred |
| 127 | 0x4ecfa8 | if ((unique, 0x31500, 1)) goto (ram, 0x4ed08c, 1) |  | (ram, 0x4ed08c, 1), (unique, 0x31500, 1) | inferred |
| 128 | 0x4ecfb8 | (register, 0x5100, 4) = copy((const, 0x4b189680, 4)) | (register, 0x5100, 4) | (const, 0x4b189680, 4) | inferred |
| 129 | 0x4ecfc4 | (register, 0x40c0, 2) = copy((const, 0x0, 2)) | (register, 0x40c0, 2) | (const, 0x0, 2) | inferred |
| 130 | 0x4ecfc8 | (register, 0x40b8, 2) = copy((const, 0xffff, 2)) | (register, 0x40b8, 2) | (const, 0xffff, 2) | inferred |
| 131 | 0x4ecfd4 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 132 | 0x4ecfd4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 133 | 0x4ecfd4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 134 | 0x4ecfd4 | (register, 0x40c0, 2) = phi((register, 0x40c0, 2), (unique, 0x22f00, 2)) | (register, 0x40c0, 2) | (register, 0x40c0, 2), (unique, 0x22f00, 2) | inferred |
| 135 | 0x4ecfd4 | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (register, 0x40b8, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (register, 0x40b8, 2) | inferred |
| 136 | 0x4ecfd4 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 137 | 0x4ecfd4 | (ram, 0xa9a590, 1) = phi((ram, 0xa9a590, 1), (ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (ram, 0xa9a590, 1) | inferred |
| 138 | 0x4ecfd4 | (ram, 0xa9a594, 8) = phi((ram, 0xa9a594, 8), (ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | inferred |
| 139 | 0x4ecfd4 | (ram, 0xa9a59c, 4) = phi((ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | inferred |
| 140 | 0x4ecfd4 | (ram, 0xa9a5a0, 4) = phi((ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4) | inferred |
| 141 | 0x4ecfd4 | (ram, 0xa9a5a8, 8) = phi((ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | inferred |
| 142 | 0x4ecfd4 | (ram, 0xa9a5b0, 4) = phi((ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | inferred |
| 143 | 0x4ecfd4 | (ram, 0xa9a5b4, 4) = phi((ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | inferred |
| 144 | 0x4ecfd4 | (ram, 0xa9a5b8, 4) = phi((ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | inferred |
| 145 | 0x4ecfd4 | (ram, 0xa9a5d0, 1) = phi((ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1) | inferred |
| 146 | 0x4ecfd4 | (ram, 0xa9a5d4, 8) = phi((ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8) | inferred |
| 147 | 0x4ecfd4 | (ram, 0xa9a5dc, 4) = phi((ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4) | inferred |
| 148 | 0x4ecfd4 | (register, 0x40e0, 8) = int_zext((register, 0x40c0, 2)) | (register, 0x40e0, 8) | (register, 0x40c0, 2) | inferred |
| 149 | 0x4ecfd4 | (register, 0x40e0, 8) = int_zext((register, 0x40c0, 2)) | (register, 0x40e0, 8) | (register, 0x40c0, 2) | inferred |
| 150 | 0x4ecfd4 | (register, 0x40e0, 8) = int_zext((register, 0x40c0, 2)) | (register, 0x40e0, 8) | (register, 0x40c0, 2) | inferred |
| 151 | 0x4ecfd4 | (register, 0x40e0, 8) = int_zext((register, 0x40c0, 2)) | (register, 0x40e0, 8) | (register, 0x40c0, 2) | inferred |
| 152 | 0x4ecfd8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 153 | 0x4ecfd8 | (unique, 0x1000009e, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a49c, 8)) | (unique, 0x1000009e, 8) | (const, 0x0, 8), (const, 0xa9a49c, 8) | inferred |
| 154 | 0x4ecfd8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000009e, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000009e, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 155 | 0x4ecfe0 | (register, 0x5140, 4) = int2float((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 156 | 0x4ecfe4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xb5, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xb5, 2) | inferred |
| 157 | 0x4ecfe4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x140, 4) | inferred |
| 158 | 0x4ecfe4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x140, 4) | inferred |
| 159 | 0x4ecfe4 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x140, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x140, 4) | inferred |
| 160 | 0x4ecfe4 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0x140, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0x140, 4) | inferred |
| 161 | 0x4ecfe4 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x140, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x140, 4) | inferred |
| 162 | 0x4ecfe4 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x140, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x140, 4) | inferred |
| 163 | 0x4ecfe4 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x140, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x140, 4) | inferred |
| 164 | 0x4ecfe4 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x140, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x140, 4) | inferred |
| 165 | 0x4ecfe4 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x140, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x140, 4) | inferred |
| 166 | 0x4ecfe4 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x140, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x140, 4) | inferred |
| 167 | 0x4ecfe4 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x140, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x140, 4) | inferred |
| 168 | 0x4ecfe4 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x140, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x140, 4) | inferred |
| 169 | 0x4ecfe4 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x140, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x140, 4) | inferred |
| 170 | 0x4ecfe4 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x140, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x140, 4) | inferred |
| 171 | 0x4ecfe8 | (register, 0x100, 1) = float_lessequal((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x4ecfec | if ((register, 0x100, 1)) goto (ram, 0x4ed044, 1) |  | (ram, 0x4ed044, 1), (register, 0x100, 1) | inferred |
| 173 | 0x4ecfec | (unique, 0x10000252, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000252, 4) | (register, 0x5100, 4) | inferred |
| 174 | 0x4ecfec | (unique, 0x1000026a, 2) = copy((register, 0x40b8, 2)) | (unique, 0x1000026a, 2) | (register, 0x40b8, 2) | inferred |
| 175 | 0x4ecff0 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 176 | 0x4ecff0 | (register, 0x4000, 8) = ptradd((unique, 0x10000056, 8), (register, 0x40e0, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x10000056, 8), (register, 0x40e0, 8), (const, 0xc, 8) | inferred |
| 177 | 0x4ecff4 | (stack, 0xffffffffffffff70, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x0, 8) | inferred |
| 178 | 0x4ecff4 | (stack, 0xffffffffffffff74, 4) = subpiece((stack, 0xffffffffffffff70, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff70, 8), (const, 0x4, 8) | inferred |
| 179 | 0x4ecff8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000018e, 8) | exact |
| 180 | 0x4ecff8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 181 | 0x4ecff8 | (unique, 0x10000066, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x10000066, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 182 | 0x4ecff8 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 183 | 0x4ecff8 | (unique, 0x10000136, 8) = ptradd((unique, 0x10000066, 8), (register, 0x40e0, 8), (const, 0xc, 8)) | (unique, 0x10000136, 8) | (unique, 0x10000066, 8), (register, 0x40e0, 8), (const, 0xc, 8) | inferred |
| 184 | 0x4ecff8 | (unique, 0x1000013e, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 185 | 0x4ecff8 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 186 | 0x4ecff8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000013e, 8), (const, 0x4, 8) | inferred |
| 187 | 0x4ed000 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 188 | 0x4ed000 | (unique, 0x10000076, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x10000076, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 189 | 0x4ed000 | (unique, 0x1000014e, 8) = ptradd((unique, 0x10000076, 8), (register, 0x40e0, 8), (const, 0xc, 8)) | (unique, 0x1000014e, 8) | (unique, 0x10000076, 8), (register, 0x40e0, 8), (const, 0xc, 8) | inferred |
| 190 | 0x4ed000 | (unique, 0x10000156, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (unique, 0x1000014e, 8), (const, 0x0, 8) | inferred |
| 191 | 0x4ed000 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 192 | 0x4ed004 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffff74, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffff74, 4), (register, 0x5080, 4) | inferred |
| 193 | 0x4ed008 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff70, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff70, 4), (register, 0x5060, 4) | inferred |
| 194 | 0x4ed00c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 195 | 0x4ed010 | (register, 0x5040, 4) = float_sub((stack, 0xffffffffffffff78, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffff78, 4), (register, 0x50a0, 4) | inferred |
| 196 | 0x4ed014 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 197 | 0x4ed014 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 198 | 0x4ed018 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 199 | 0x4ed018 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 200 | 0x4ed01c | (register, 0x5140, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4) | inferred |
| 201 | 0x4ed020 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 202 | 0x4ed020 | if ((unique, 0x31500, 1)) goto (ram, 0x4ed034, 1) |  | (ram, 0x4ed034, 1), (unique, 0x31500, 1) | inferred |
| 203 | 0x4ed020 | (unique, 0x1000025e, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000025e, 4) | (register, 0x5140, 4) | inferred |
| 204 | 0x4ed024 | (register, 0x4000, 4) = (ram, 0x330ee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x330ee0, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x4ed024 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x195, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x195, 4) | inferred |
| 206 | 0x4ed024 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x195, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x195, 4) | inferred |
| 207 | 0x4ed024 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x195, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x195, 4) | inferred |
| 208 | 0x4ed024 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0x195, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0x195, 4) | inferred |
| 209 | 0x4ed024 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x195, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x195, 4) | inferred |
| 210 | 0x4ed024 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x195, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x195, 4) | inferred |
| 211 | 0x4ed024 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x195, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x195, 4) | inferred |
| 212 | 0x4ed024 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x195, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x195, 4) | inferred |
| 213 | 0x4ed024 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x195, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x195, 4) | inferred |
| 214 | 0x4ed024 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x195, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x195, 4) | inferred |
| 215 | 0x4ed024 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x195, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x195, 4) | inferred |
| 216 | 0x4ed024 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x195, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x195, 4) | inferred |
| 217 | 0x4ed024 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x195, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x195, 4) | inferred |
| 218 | 0x4ed024 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x195, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x195, 4) | inferred |
| 219 | 0x4ed028 | (register, 0x5000, 4) = float_mult((register, 0x5140, 4), (const, 0x40c00000, 4)) | (register, 0x5000, 4) | (register, 0x5140, 4), (const, 0x40c00000, 4) | inferred |
| 220 | 0x4ed02c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 221 | 0x4ed030 | if ((register, 0x108, 1)) goto (ram, 0x4ed034, 1) |  | (ram, 0x4ed034, 1), (register, 0x108, 1) | inferred |
| 222 | 0x4ed030 | (unique, 0x10000262, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000262, 4) | (register, 0x5140, 4) | inferred |
| 223 | 0x4ed030 | (unique, 0x10000266, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000266, 4) | (register, 0x5000, 4) | inferred |
| 224 | 0x4ed034 | (register, 0x5140, 4) = phi((unique, 0x1000025e, 4), (unique, 0x10000262, 4), (unique, 0x10000266, 4)) | (register, 0x5140, 4) | (unique, 0x1000025e, 4), (unique, 0x10000262, 4), (unique, 0x100002... | inferred |
| 225 | 0x4ed034 | (register, 0x100, 1) = float_less((register, 0x5140, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (register, 0x5140, 4), (register, 0x5100, 4) | inferred |
| 226 | 0x4ed034 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 227 | 0x4ed034 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 228 | 0x4ed034 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 229 | 0x4ed034 | (ram, 0xa9a590, 1) = phi((ram, 0xa9a590, 1), (ram, 0xa9a590, 1), (ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (ram, 0xa9a590, 1), (ram, 0xa9a590, 1) | inferred |
| 230 | 0x4ed034 | (ram, 0xa9a594, 8) = phi((ram, 0xa9a594, 8), (ram, 0xa9a594, 8), (ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | inferred |
| 231 | 0x4ed034 | (ram, 0xa9a59c, 4) = phi((ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | inferred |
| 232 | 0x4ed034 | (ram, 0xa9a5a0, 4) = phi((ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4) | inferred |
| 233 | 0x4ed034 | (ram, 0xa9a5a8, 8) = phi((ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | inferred |
| 234 | 0x4ed034 | (ram, 0xa9a5b0, 4) = phi((ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | inferred |
| 235 | 0x4ed034 | (ram, 0xa9a5b4, 4) = phi((ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | inferred |
| 236 | 0x4ed034 | (ram, 0xa9a5b8, 4) = phi((ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | inferred |
| 237 | 0x4ed034 | (ram, 0xa9a5d0, 1) = phi((ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1) | inferred |
| 238 | 0x4ed034 | (ram, 0xa9a5d4, 8) = phi((ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8) | inferred |
| 239 | 0x4ed034 | (ram, 0xa9a5dc, 4) = phi((ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4) | inferred |
| 240 | 0x4ed038 | if ((register, 0x100, 1)) goto (ram, 0x4ed044, 1) |  | (ram, 0x4ed044, 1), (register, 0x100, 1) | inferred |
| 241 | 0x4ed038 | (unique, 0x10000256, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000256, 4) | (register, 0x5100, 4) | inferred |
| 242 | 0x4ed038 | (unique, 0x1000026c, 2) = copy((register, 0x40b8, 2)) | (unique, 0x1000026c, 2) | (register, 0x40b8, 2) | inferred |
| 243 | 0x4ed040 | (unique, 0x1000025a, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000025a, 4) | (register, 0x5140, 4) | inferred |
| 244 | 0x4ed040 | (unique, 0x1000026e, 2) = copy((register, 0x40c0, 2)) | (unique, 0x1000026e, 2) | (register, 0x40c0, 2) | inferred |
| 245 | 0x4ed044 | (register, 0x5100, 4) = phi((unique, 0x10000252, 4), (unique, 0x10000256, 4), (unique, 0x1000025a, 4)) | (register, 0x5100, 4) | (unique, 0x10000252, 4), (unique, 0x10000256, 4), (unique, 0x100002... | inferred |
| 246 | 0x4ed044 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (st... | inferred |
| 247 | 0x4ed044 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 248 | 0x4ed044 | (register, 0x40b8, 2) = phi((unique, 0x1000026a, 2), (unique, 0x1000026c, 2), (unique, 0x1000026e, 2)) | (register, 0x40b8, 2) | (unique, 0x1000026a, 2), (unique, 0x1000026c, 2), (unique, 0x100002... | inferred |
| 249 | 0x4ed044 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 250 | 0x4ed044 | (ram, 0xa9a590, 1) = phi((ram, 0xa9a590, 1), (ram, 0xa9a590, 1), (ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (ram, 0xa9a590, 1), (ram, 0xa9a590, 1) | inferred |
| 251 | 0x4ed044 | (ram, 0xa9a594, 8) = phi((ram, 0xa9a594, 8), (ram, 0xa9a594, 8), (ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | inferred |
| 252 | 0x4ed044 | (ram, 0xa9a59c, 4) = phi((ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | inferred |
| 253 | 0x4ed044 | (ram, 0xa9a5a0, 4) = phi((ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4) | inferred |
| 254 | 0x4ed044 | (ram, 0xa9a5a8, 8) = phi((ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | inferred |
| 255 | 0x4ed044 | (ram, 0xa9a5b0, 4) = phi((ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | inferred |
| 256 | 0x4ed044 | (ram, 0xa9a5b4, 4) = phi((ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | inferred |
| 257 | 0x4ed044 | (ram, 0xa9a5b8, 4) = phi((ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | inferred |
| 258 | 0x4ed044 | (ram, 0xa9a5d0, 1) = phi((ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1) | inferred |
| 259 | 0x4ed044 | (ram, 0xa9a5d4, 8) = phi((ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8) | inferred |
| 260 | 0x4ed044 | (ram, 0xa9a5dc, 4) = phi((ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4) | inferred |
| 261 | 0x4ed048 | (unique, 0x22f00, 2) = (register, 0x40c0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40c0, 2), (const, 0x1, 2) | exact |
| 262 | 0x4ed050 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xa9a58c, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xa9a58c, 2) | inferred |
| 263 | 0x4ed054 | if ((register, 0x105, 1)) goto (ram, 0x4ecfd4, 1) |  | (ram, 0x4ecfd4, 1), (register, 0x105, 1) | inferred |
| 264 | 0x4ed05c | (unique, 0x30c00, 1) = int_sless((unique, 0x10000278, 2), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x10000278, 2), (const, 0x0, 2) | inferred |
| 265 | 0x4ed05c | if ((unique, 0x30c00, 1)) goto (ram, 0x4ed08c, 1) |  | (ram, 0x4ed08c, 1), (unique, 0x30c00, 1) | inferred |
| 266 | 0x4ed05c | (unique, 0x10000278, 2) = cast((register, 0x40b8, 2)) | (unique, 0x10000278, 2) | (register, 0x40b8, 2) | inferred |
| 267 | 0x4ed060 | (register, 0x4040, 8) = int_sext((unique, 0x1000027a, 2)) | (register, 0x4040, 8) | (unique, 0x1000027a, 2) | inferred |
| 268 | 0x4ed060 | (register, 0x4040, 8) = int_sext((unique, 0x1000027e, 2)) | (register, 0x4040, 8) | (unique, 0x1000027e, 2) | inferred |
| 269 | 0x4ed060 | (register, 0x4040, 8) = int_sext((unique, 0x1000027c, 2)) | (register, 0x4040, 8) | (unique, 0x1000027c, 2) | inferred |
| 270 | 0x4ed060 | (unique, 0x1000027a, 2) = cast((register, 0x40b8, 2)) | (unique, 0x1000027a, 2) | (register, 0x40b8, 2) | inferred |
| 271 | 0x4ed060 | (unique, 0x1000027c, 2) = cast((register, 0x40b8, 2)) | (unique, 0x1000027c, 2) | (register, 0x40b8, 2) | inferred |
| 272 | 0x4ed060 | (unique, 0x1000027e, 2) = cast((register, 0x40b8, 2)) | (unique, 0x1000027e, 2) | (register, 0x40b8, 2) | inferred |
| 273 | 0x4ed068 | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 274 | 0x4ed068 | (register, 0x4048, 8) = ptradd((unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (register, 0x4048, 8) | (unique, 0x1000005e, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 275 | 0x4ed06c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x4ed06c | (unique, 0x10000086, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x10000086, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 277 | 0x4ed06c | (unique, 0x10000166, 8) = ptradd((unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0xc, 8)) | (unique, 0x10000166, 8) | (unique, 0x10000086, 8), (register, 0x4040, 8), (const, 0xc, 8) | inferred |
| 278 | 0x4ed06c | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 279 | 0x4ed06c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016e, 8), (const, 0x8, 8) | inferred |
| 280 | 0x4ed070 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 281 | 0x4ed070 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x1ec, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x1ec, 4) | inferred |
| 282 | 0x4ed070 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0x1ec, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0x1ec, 4) | inferred |
| 283 | 0x4ed070 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x1ec, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x1ec, 4) | inferred |
| 284 | 0x4ed070 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x1ec, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x1ec, 4) | inferred |
| 285 | 0x4ed070 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x1ec, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x1ec, 4) | inferred |
| 286 | 0x4ed070 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x1ec, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x1ec, 4) | inferred |
| 287 | 0x4ed070 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x1ec, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x1ec, 4) | inferred |
| 288 | 0x4ed070 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x1ec, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x1ec, 4) | inferred |
| 289 | 0x4ed070 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x1ec, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x1ec, 4) | inferred |
| 290 | 0x4ed070 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x1ec, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x1ec, 4) | inferred |
| 291 | 0x4ed070 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x1ec, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x1ec, 4) | inferred |
| 292 | 0x4ed070 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x1ec, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x1ec, 4) | inferred |
| 293 | 0x4ed070 | (unique, 0x10000116, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 294 | 0x4ed070 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000116, 8), (const, 0x8, 8) | inferred |
| 295 | 0x4ed074 | (unique, 0x100001fe, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 296 | 0x4ed074 | (unique, 0x10000206, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (unique, 0x100001fe, 8), (const, 0x0, 8) | inferred |
| 297 | 0x4ed074 | (unique, 0x1000020e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 298 | 0x4ed074 | (unique, 0x10000216, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x4, 8)) | (unique, 0x10000216, 8) | (unique, 0x1000020e, 8), (const, 0x4, 8) | inferred |
| 299 | 0x4ed074 | (unique, 0x1000021e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000021e, 4) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 300 | 0x4ed074 | (unique, 0x10000222, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000222, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 301 | 0x4ed078 | *((unique, 0x1000022e, 8)) = (unique, 0x1000021e, 4) |  | (const, 0x1b1, 4), (unique, 0x1000022e, 8), (unique, 0x1000021e, 4) | exact |
| 302 | 0x4ed078 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x1f0, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x1f0, 4) | inferred |
| 303 | 0x4ed078 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0x1f0, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0x1f0, 4) | inferred |
| 304 | 0x4ed078 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x1f0, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x1f0, 4) | inferred |
| 305 | 0x4ed078 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x1f0, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x1f0, 4) | inferred |
| 306 | 0x4ed078 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x1f0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x1f0, 4) | inferred |
| 307 | 0x4ed078 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x1f0, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x1f0, 4) | inferred |
| 308 | 0x4ed078 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x1f0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x1f0, 4) | inferred |
| 309 | 0x4ed078 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x1f0, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x1f0, 4) | inferred |
| 310 | 0x4ed078 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x1f0, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x1f0, 4) | inferred |
| 311 | 0x4ed078 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x1f0, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x1f0, 4) | inferred |
| 312 | 0x4ed078 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x1f0, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x1f0, 4) | inferred |
| 313 | 0x4ed078 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x1f0, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x1f0, 4) | inferred |
| 314 | 0x4ed078 | (unique, 0x10000226, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x4ed078 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x10000226, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x10000226, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4ed078 | (unique, 0x10000236, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 317 | 0x4ed078 | (unique, 0x1000023e, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x4, 8)) | (unique, 0x1000023e, 8) | (unique, 0x10000236, 8), (const, 0x4, 8) | inferred |
| 318 | 0x4ed078 | *((unique, 0x1000023e, 8)) = (unique, 0x10000222, 4) |  | (const, 0x1b1, 4), (unique, 0x1000023e, 8), (unique, 0x10000222, 4) | exact |
| 319 | 0x4ed084 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 320 | 0x4ed084 | (unique, 0x10000096, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a474, 8)) | (unique, 0x10000096, 8) | (const, 0x0, 8), (const, 0xa9a474, 8) | inferred |
| 321 | 0x4ed084 | (unique, 0xe300, 8) = ptradd((unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000096, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 322 | 0x4ed088 | *((register, 0x4008, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (register, 0x4040, 4) | exact |
| 323 | 0x4ed088 | (register, 0x4040, 4) = phi((unique, 0x1000024e, 4), (unique, 0x49a00, 4)) | (register, 0x4040, 4) | (unique, 0x1000024e, 4), (unique, 0x49a00, 4) | inferred |
| 324 | 0x4ed088 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x108, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x108, 4) | inferred |
| 325 | 0x4ed088 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 326 | 0x4ed088 | (ram, 0xa9a590, 1) = indirect((ram, 0xa9a590, 1), (const, 0x108, 4)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (const, 0x108, 4) | inferred |
| 327 | 0x4ed088 | (ram, 0xa9a590, 1) = phi((ram, 0xa9a590, 1), (ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1), (ram, 0xa9a590, 1) | inferred |
| 328 | 0x4ed088 | (ram, 0xa9a594, 8) = indirect((ram, 0xa9a594, 8), (const, 0x108, 4)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (const, 0x108, 4) | inferred |
| 329 | 0x4ed088 | (ram, 0xa9a594, 8) = phi((ram, 0xa9a594, 8), (ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8), (ram, 0xa9a594, 8) | inferred |
| 330 | 0x4ed088 | (ram, 0xa9a59c, 4) = indirect((ram, 0xa9a59c, 4), (const, 0x108, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (const, 0x108, 4) | inferred |
| 331 | 0x4ed088 | (ram, 0xa9a59c, 4) = phi((ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4), (ram, 0xa9a59c, 4) | inferred |
| 332 | 0x4ed088 | (ram, 0xa9a5a0, 4) = indirect((ram, 0xa9a5a0, 4), (const, 0x108, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (const, 0x108, 4) | inferred |
| 333 | 0x4ed088 | (ram, 0xa9a5a0, 4) = phi((ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4), (ram, 0xa9a5a0, 4) | inferred |
| 334 | 0x4ed088 | (ram, 0xa9a5a8, 8) = indirect((ram, 0xa9a5a8, 8), (const, 0x108, 4)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (const, 0x108, 4) | inferred |
| 335 | 0x4ed088 | (ram, 0xa9a5a8, 8) = phi((ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8), (ram, 0xa9a5a8, 8) | inferred |
| 336 | 0x4ed088 | (ram, 0xa9a5b0, 4) = indirect((ram, 0xa9a5b0, 4), (const, 0x108, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (const, 0x108, 4) | inferred |
| 337 | 0x4ed088 | (ram, 0xa9a5b0, 4) = phi((ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4) | inferred |
| 338 | 0x4ed088 | (ram, 0xa9a5b4, 4) = indirect((ram, 0xa9a5b4, 4), (const, 0x108, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (const, 0x108, 4) | inferred |
| 339 | 0x4ed088 | (ram, 0xa9a5b4, 4) = phi((ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4) | inferred |
| 340 | 0x4ed088 | (ram, 0xa9a5b8, 4) = indirect((ram, 0xa9a5b8, 4), (const, 0x108, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (const, 0x108, 4) | inferred |
| 341 | 0x4ed088 | (ram, 0xa9a5b8, 4) = phi((ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4), (ram, 0xa9a5b8, 4) | inferred |
| 342 | 0x4ed088 | (ram, 0xa9a5d0, 1) = indirect((ram, 0xa9a5d0, 1), (const, 0x108, 4)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (const, 0x108, 4) | inferred |
| 343 | 0x4ed088 | (ram, 0xa9a5d0, 1) = phi((ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1), (ram, 0xa9a5d0, 1) | inferred |
| 344 | 0x4ed088 | (ram, 0xa9a5d4, 8) = indirect((ram, 0xa9a5d4, 8), (const, 0x108, 4)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (const, 0x108, 4) | inferred |
| 345 | 0x4ed088 | (ram, 0xa9a5d4, 8) = phi((ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8), (ram, 0xa9a5d4, 8) | inferred |
| 346 | 0x4ed088 | (ram, 0xa9a5dc, 4) = indirect((ram, 0xa9a5dc, 4), (const, 0x108, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (const, 0x108, 4) | inferred |
| 347 | 0x4ed088 | (ram, 0xa9a5dc, 4) = phi((ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4), (ram, 0xa9a5dc, 4) | inferred |
| 348 | 0x4ed08c | (ram, 0xa9a58c, 2) = copy((ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2) | inferred |
| 349 | 0x4ed08c | (ram, 0xa9a590, 1) = copy((ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1) | inferred |
| 350 | 0x4ed08c | (ram, 0xa9a594, 8) = copy((ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8) | inferred |
| 351 | 0x4ed08c | (ram, 0xa9a59c, 4) = copy((ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4) | inferred |
| 352 | 0x4ed08c | (ram, 0xa9a5a0, 4) = copy((ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4) | inferred |
| 353 | 0x4ed08c | (ram, 0xa9a5a8, 8) = copy((ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8) | inferred |
| 354 | 0x4ed08c | (ram, 0xa9a5b0, 4) = copy((ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4) | inferred |
| 355 | 0x4ed08c | (ram, 0xa9a5b4, 4) = copy((ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4) | inferred |
| 356 | 0x4ed08c | (ram, 0xa9a5b8, 4) = copy((ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4) | inferred |
| 357 | 0x4ed08c | (ram, 0xa9a5d0, 1) = copy((ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1) | inferred |
| 358 | 0x4ed08c | (ram, 0xa9a5d4, 8) = copy((ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8) | inferred |
| 359 | 0x4ed08c | (ram, 0xa9a5dc, 4) = copy((ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4) | inferred |
| 360 | 0x4ed0b0 | return  |  | (const, 0x0, 8) | inferred |
| 361 | 0x4ed0b0 | (ram, 0xa9a58c, 2) = copy((ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2) | inferred |
| 362 | 0x4ed0b0 | (ram, 0xa9a590, 1) = copy((ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1) | inferred |
| 363 | 0x4ed0b0 | (ram, 0xa9a594, 8) = copy((ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8) | inferred |
| 364 | 0x4ed0b0 | (ram, 0xa9a59c, 4) = copy((ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4) | inferred |
| 365 | 0x4ed0b0 | (ram, 0xa9a5a0, 4) = copy((ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4) | inferred |
| 366 | 0x4ed0b0 | (ram, 0xa9a5a8, 8) = copy((ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8) | inferred |
| 367 | 0x4ed0b0 | (ram, 0xa9a5b0, 4) = copy((ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4) | inferred |
| 368 | 0x4ed0b0 | (ram, 0xa9a5b4, 4) = copy((ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4) | inferred |
| 369 | 0x4ed0b0 | (ram, 0xa9a5b8, 4) = copy((ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4) | inferred |
| 370 | 0x4ed0b0 | (ram, 0xa9a5d0, 1) = copy((ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1) | inferred |
| 371 | 0x4ed0b0 | (ram, 0xa9a5d4, 8) = copy((ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8) | inferred |
| 372 | 0x4ed0b0 | (ram, 0xa9a5dc, 4) = copy((ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4) | inferred |
| 373 | 0x4ed0b0 | (ram, 0xa9a58c, 2) = copy((ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2) | inferred |
| 374 | 0x4ed0b0 | (ram, 0xa9a590, 1) = copy((ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1) | inferred |
| 375 | 0x4ed0b0 | (ram, 0xa9a594, 8) = copy((ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8) | inferred |
| 376 | 0x4ed0b0 | (ram, 0xa9a59c, 4) = copy((ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4) | inferred |
| 377 | 0x4ed0b0 | (ram, 0xa9a5a0, 4) = copy((ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4) | inferred |
| 378 | 0x4ed0b0 | (ram, 0xa9a5a8, 8) = copy((ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8) | inferred |
| 379 | 0x4ed0b0 | (ram, 0xa9a5b0, 4) = copy((ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4) | inferred |
| 380 | 0x4ed0b0 | (ram, 0xa9a5b4, 4) = copy((ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4) | inferred |
| 381 | 0x4ed0b0 | (ram, 0xa9a5b8, 4) = copy((ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4) | inferred |
| 382 | 0x4ed0b0 | (ram, 0xa9a5d0, 1) = copy((ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1) | inferred |
| 383 | 0x4ed0b0 | (ram, 0xa9a5d4, 8) = copy((ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8) | inferred |
| 384 | 0x4ed0b0 | (ram, 0xa9a5dc, 4) = copy((ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4) | inferred |
| 385 | 0x4ed0b0 | return  |  | (const, 0x0, 8) | inferred |
| 386 | 0x4ed0b0 | (ram, 0xa9a58c, 2) = copy((ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2) | inferred |
| 387 | 0x4ed0b0 | (ram, 0xa9a590, 1) = copy((ram, 0xa9a590, 1)) | (ram, 0xa9a590, 1) | (ram, 0xa9a590, 1) | inferred |
| 388 | 0x4ed0b0 | (ram, 0xa9a594, 8) = copy((ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8) | inferred |
| 389 | 0x4ed0b0 | (ram, 0xa9a59c, 4) = copy((ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4) | inferred |
| 390 | 0x4ed0b0 | (ram, 0xa9a5a0, 4) = copy((ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4) | inferred |
| 391 | 0x4ed0b0 | (ram, 0xa9a5a8, 8) = copy((ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8) | inferred |
| 392 | 0x4ed0b0 | (ram, 0xa9a5b0, 4) = copy((ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4) | inferred |
| 393 | 0x4ed0b0 | (ram, 0xa9a5b4, 4) = copy((ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4) | inferred |
| 394 | 0x4ed0b0 | (ram, 0xa9a5b8, 4) = copy((ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4) | inferred |
| 395 | 0x4ed0b0 | (ram, 0xa9a5d0, 1) = copy((ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1) | inferred |
| 396 | 0x4ed0b0 | (ram, 0xa9a5d4, 8) = copy((ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8) | inferred |
| 397 | 0x4ed0b0 | (ram, 0xa9a5dc, 4) = copy((ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4) | inferred |
| 398 | 0x4ed0b0 | return  |  | (const, 0x0, 8) | inferred |
| 399 | 0x4ed0b0 | (ram, 0xa9a58c, 2) = copy((ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2) | inferred |
| 400 | 0x4ed0b0 | (ram, 0xa9a590, 1) = copy((const, 0x0, 1)) | (ram, 0xa9a590, 1) | (const, 0x0, 1) | inferred |
| 401 | 0x4ed0b0 | (ram, 0xa9a594, 8) = copy((ram, 0xa9a594, 8)) | (ram, 0xa9a594, 8) | (ram, 0xa9a594, 8) | inferred |
| 402 | 0x4ed0b0 | (ram, 0xa9a59c, 4) = copy((ram, 0xa9a59c, 4)) | (ram, 0xa9a59c, 4) | (ram, 0xa9a59c, 4) | inferred |
| 403 | 0x4ed0b0 | (ram, 0xa9a5a0, 4) = copy((ram, 0xa9a5a0, 4)) | (ram, 0xa9a5a0, 4) | (ram, 0xa9a5a0, 4) | inferred |
| 404 | 0x4ed0b0 | (ram, 0xa9a5a8, 8) = copy((ram, 0xa9a5a8, 8)) | (ram, 0xa9a5a8, 8) | (ram, 0xa9a5a8, 8) | inferred |
| 405 | 0x4ed0b0 | (ram, 0xa9a5b0, 4) = copy((ram, 0xa9a5b0, 4)) | (ram, 0xa9a5b0, 4) | (ram, 0xa9a5b0, 4) | inferred |
| 406 | 0x4ed0b0 | (ram, 0xa9a5b4, 4) = copy((ram, 0xa9a5b4, 4)) | (ram, 0xa9a5b4, 4) | (ram, 0xa9a5b4, 4) | inferred |
| 407 | 0x4ed0b0 | (ram, 0xa9a5b8, 4) = copy((ram, 0xa9a5b8, 4)) | (ram, 0xa9a5b8, 4) | (ram, 0xa9a5b8, 4) | inferred |
| 408 | 0x4ed0b0 | (ram, 0xa9a5d0, 1) = copy((ram, 0xa9a5d0, 1)) | (ram, 0xa9a5d0, 1) | (ram, 0xa9a5d0, 1) | inferred |
| 409 | 0x4ed0b0 | (ram, 0xa9a5d4, 8) = copy((ram, 0xa9a5d4, 8)) | (ram, 0xa9a5d4, 8) | (ram, 0xa9a5d4, 8) | inferred |
| 410 | 0x4ed0b0 | (ram, 0xa9a5dc, 4) = copy((ram, 0xa9a5dc, 4)) | (ram, 0xa9a5dc, 4) | (ram, 0xa9a5dc, 4) | inferred |
| 411 | 0x4ed0b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4ece90\n0x4eced4"]
    BB1["Block 1\n0x4eced8\n0x4ed0b0"]
    BB2["Block 2\n0x4ecf08\n0x4ecf14"]
    BB3["Block 3\n0x4ecf18\n0x4ecf30"]
    BB4["Block 4\n0x4ecf34\n0x4ecf44"]
    BB5["Block 5\n0x4ecf48\n0x4ecf6c"]
    BB6["Block 6\n0x4ecf90\n0x4ecfa8"]
    BB7["Block 7\n0x4ed08c\n0x4ed0b0"]
    BB8["Block 8\n0x4ecfac\n0x4ecfd0"]
    BB9["Block 9\n0x4ecfd4\n0x4ecfec"]
    BB10["Block 10\n0x4ecff0\n0x4ed020"]
    BB11["Block 11\n0x4ed024\n0x4ed030"]
    BB12["Block 12\n0x4ed030\n0x4ed030"]
    BB13["Block 13\n0x4ed034\n0x4ed038"]
    BB14["Block 14\n0x4ed03c\n0x4ed040"]
    BB15["Block 15\n0x4ed044\n0x4ed054"]
    BB16["Block 16\n0x4ed058\n0x4ed05c"]
    BB17["Block 17\n0x4ed08c\n0x4ed0b0"]
    BB18["Block 18\n0x4ed060\n0x4ed084"]
    BB19["Block 19\n0x4ecf70\n0x4ecf8c"]
    BB20["Block 20\n0x4ed088\n0x4ed0b0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB17
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ece90 | 0x4eced4 | 0 | 2 |
| 1 | 0x4eced8 | 0x4ed0b0 | 1 | 0 |
| 2 | 0x4ecf08 | 0x4ecf14 | 1 | 2 |
| 3 | 0x4ecf18 | 0x4ecf30 | 1 | 1 |
| 4 | 0x4ecf34 | 0x4ecf44 | 2 | 2 |
| 5 | 0x4ecf48 | 0x4ecf6c | 1 | 2 |
| 6 | 0x4ecf90 | 0x4ecfa8 | 2 | 2 |
| 7 | 0x4ed08c | 0x4ed0b0 | 1 | 0 |
| 8 | 0x4ecfac | 0x4ecfd0 | 1 | 1 |
| 9 | 0x4ecfd4 | 0x4ecfec | 2 | 2 |
| 10 | 0x4ecff0 | 0x4ed020 | 1 | 2 |
| 11 | 0x4ed024 | 0x4ed030 | 1 | 2 |
| 12 | 0x4ed030 | 0x4ed030 | 1 | 1 |
| 13 | 0x4ed034 | 0x4ed038 | 3 | 2 |
| 14 | 0x4ed03c | 0x4ed040 | 1 | 1 |
| 15 | 0x4ed044 | 0x4ed054 | 3 | 2 |
| 16 | 0x4ed058 | 0x4ed05c | 1 | 2 |
| 17 | 0x4ed08c | 0x4ed0b0 | 1 | 0 |
| 18 | 0x4ed060 | 0x4ed084 | 1 | 1 |
| 19 | 0x4ecf70 | 0x4ecf8c | 1 | 1 |
| 20 | 0x4ed088 | 0x4ed0b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4ece90\n0x4eced7"]
    BB1["Block 1\n0x4eced8\n0x4ecf07"]
    BB2["Block 2\n0x4ecf08\n0x4ecf17"]
    BB3["Block 3\n0x4ecf18\n0x4ecf33"]
    BB4["Block 4\n0x4ecf34\n0x4ecf47"]
    BB5["Block 5\n0x4ecf48\n0x4ecf6f"]
    BB6["Block 6\n0x4ecf70\n0x4ecf8f"]
    BB7["Block 7\n0x4ecf90\n0x4ecfab"]
    BB8["Block 8\n0x4ecfac\n0x4ecfd3"]
    BB9["Block 9\n0x4ecfd4\n0x4ecfef"]
    BB10["Block 10\n0x4ecff0\n0x4ed023"]
    BB11["Block 11\n0x4ed024\n0x4ed033"]
    BB12["Block 12\n0x4ed034\n0x4ed03b"]
    BB13["Block 13\n0x4ed03c\n0x4ed043"]
    BB14["Block 14\n0x4ed044\n0x4ed057"]
    BB15["Block 15\n0x4ed058\n0x4ed05f"]
    BB16["Block 16\n0x4ed060\n0x4ed087"]
    BB17["Block 17\n0x4ed088\n0x4ed08b"]
    BB18["Block 18\n0x4ed08c\n0x4ed0b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB18
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB17
    BB7 -->|"CONDITIONAL JUMP"| BB18
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB9
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ece90 | 0x4eced7 | 18 |
| 1 | 0x4eced8 | 0x4ecf07 | 12 |
| 2 | 0x4ecf08 | 0x4ecf17 | 4 |
| 3 | 0x4ecf18 | 0x4ecf33 | 7 |
| 4 | 0x4ecf34 | 0x4ecf47 | 5 |
| 5 | 0x4ecf48 | 0x4ecf6f | 10 |
| 6 | 0x4ecf70 | 0x4ecf8f | 8 |
| 7 | 0x4ecf90 | 0x4ecfab | 7 |
| 8 | 0x4ecfac | 0x4ecfd3 | 10 |
| 9 | 0x4ecfd4 | 0x4ecfef | 7 |
| 10 | 0x4ecff0 | 0x4ed023 | 13 |
| 11 | 0x4ed024 | 0x4ed033 | 4 |
| 12 | 0x4ed034 | 0x4ed03b | 2 |
| 13 | 0x4ed03c | 0x4ed043 | 2 |
| 14 | 0x4ed044 | 0x4ed057 | 5 |
| 15 | 0x4ed058 | 0x4ed05f | 2 |
| 16 | 0x4ed060 | 0x4ed087 | 10 |
| 17 | 0x4ed088 | 0x4ed08b | 1 |
| 18 | 0x4ed08c | 0x4ed0b3 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 9 | 15 |
| 15 | 16 |
| 6 | 17 |
| 16 | 18 |
| 5 | 19 |
| 4 | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHeading | float * |
| parameter | ClosestPoint | CVector * |
| parameter | TestPoint | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001c6, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001e6, 8) |
| global_write | addr: (unique, 0x100001f6, 8) |
| call_arg | callee: (ram, 0x330ee0, 8) |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x330ee0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000022e, 8) |
| global_write | addr: (unique, 0x1000023e, 8) |
| global_write | addr: (register, 0x4008, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindClosestHospitalRestartPoint["FindClosestHospitalRestartPoint"]
    FindClosestHospitalRestartPoint_caller["FindClosestHospitalRestartPoint"]
    FindClosestHospitalRestartPoint_caller --> FindClosestHospitalRestartPoint
    GetLevelFromPosition_callee["GetLevelFromPosition"]
    FindClosestHospitalRestartPoint -->|"call"| GetLevelFromPosition_callee
    GetStatValue_callee["GetStatValue"]
    FindClosestHospitalRestartPoint -->|"call"| GetStatValue_callee
    GetLevelFromPosition_callee["GetLevelFromPosition"]
    FindClosestHospitalRestartPoint -->|"call"| GetLevelFromPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindClosestHospitalRestartPoint` | `CRestart` | `0x31e100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetLevelFromPosition` | `CTheZones` | `0x330ee0` | `0x4ecf94` | No | Yes | GetLevelFromPosition |
| `GetStatValue` | `CStats` | `0x32a930` | `0x4ecfe4` | No | Yes | GetStatValue |
| `GetLevelFromPosition` | `CTheZones` | `0x330ee0` | `0x4ed024` | No | Yes | GetLevelFromPosition |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940130` | — | — | DATA | No | Yes |
| `0x31e10c` | CRestart::FindClosestHospitalRestartPoint | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x8727c8` | — | — | INDIRECTION | No | Yes |
| `0x8b80d0` | — | — | DATA | No | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

