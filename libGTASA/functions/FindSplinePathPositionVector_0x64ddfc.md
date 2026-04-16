# Function: `FindSplinePathPositionVector`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64ddfc` |
| **Signature** | `void FindSplinePathPositionVector(CVector * pResult, float * pPath, float Timer, UInt32 * ArrayMarker)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x64ddfc` .. `0x64e04f` |

## Function Metadata

**Comment:**

cutscenecamera.cpp:109
DWARF DIE: bdd296
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64ddfc
 * Signature: void FindSplinePathPositionVector(CVector * pResult, float * pPath, float Timer, UInt32 * ArrayMarker)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: float * | float
 * TYPE: CVector * | CVector
 * TYPE: UInt32 * | UInt32
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* cutscenecamera.cpp:109
   DWARF DIE: bdd296
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void FindSplinePathPositionVector(CVector *pResult,float *pPath,float Timer,UInt32 *ArrayMarker)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: float TimerFraction@[DW_OP_constu: 0;
                       DW_OP_stack_value]
                       Unresolved local var: UInt32 PointsInPath@[???]
                       Unresolved local var: float TotalFinishTime@[???]
                       Unresolved local var: float TimeBetClosestPoints@[???]
                       Unresolved local var: float t@[???]
                       Unresolved local var: float PsuedoTime@[???]
                       Unresolved local var: CVector VectorDiff@[???]
                       Unresolved local var: CVector VPrev@[???]
                       Unresolved local var: CVector VCurr@[???]
                       Unresolved local var: CVector VP2@[???]
                       Unresolved local var: CVector VP3@[???]
                       Unresolved local var: bool UseConstantVelocity@[???] */
  uVar5 = *ArrayMarker;
  uVar6 = (uint)*pPath;
  uVar4 = uVar6 * 10 - 9;
  fVar10 = pPath[uVar4];
  fVar8 = (pPath[uVar5] - pPath[uVar5 - 10]) * 1000.0;
  if (Timer < fVar10 * 1000.0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool NotAtEnd@[???] */
    if (uVar6 < (uVar5 - 1) / 10) {
      *ArrayMarker = uVar4;
      uVar5 = uVar4;
    }
    else if (fVar8 <= MAX_CUTJUMP_TIME) {
      uVar1 = uVar5 + 10;
      uVar2 = uVar5 + 9;
      uVar5 = uVar4;
      if (uVar2 / 10 <= uVar6) {
        uVar5 = uVar1;
      }
      *ArrayMarker = uVar5;
    }
  }
  fVar8 = (Timer + pPath[uVar5 - 10] * -1000.0) / fVar8;
  fVar11 = 1.0;
  if ((fVar8 <= 1.0) && (fVar11 = fVar8, fVar8 < 0.0)) {
    fVar11 = 0.0;
  }
  fVar7 = pPath[uVar5 - 9];
  fVar8 = pPath[uVar5 - 8];
  fVar12 = pPath[uVar5 - 7];
  fVar3 = pPath[uVar5 + 3];
  fVar9 = 1.0;
  if (Timer <= fVar10 * 1000.0) {
    fVar9 = fVar11;
  }
  if (((pPath[uVar5 - 3] == fVar7) && (pPath[uVar5 - 2] == fVar8)) && (pPath[uVar5 - 1] == fVar12))
  {
    fVar7 = fVar7 + (pPath[uVar5 + 1] - fVar7) * fVar9;
    fVar8 = fVar8 + (pPath[uVar5 + 2] - fVar8) * fVar9;
    fVar9 = fVar9 * (fVar3 - fVar12);
    (pResult->super_RwV3d).x = fVar7;
    (pResult->super_RwV3d).y = fVar8;
  }
  else {
    fVar14 = fVar9 * fVar9 * fVar9;
    fVar13 = 1.0 - fVar9;
    fVar11 = fVar9 * fVar9 * 3.0;
    fVar10 = fVar9 * 3.0 * fVar13 * fVar13;
    fVar9 = fVar13 * fVar13 * fVar13;
    fVar7 = fVar10 * pPath[uVar5 - 3] + fVar9 * fVar7 + fVar11 * pPath[uVar5 + 4] * fVar13 +
            pPath[uVar5 + 1] * fVar14;
    fVar8 = fVar10 * pPath[uVar5 - 2] + fVar8 * fVar9 + fVar11 * pPath[uVar5 + 5] * fVar13 +
            pPath[uVar5 + 2] * fVar14;
    fVar12 = fVar10 * pPath[uVar5 - 1] + fVar12 * fVar9 + fVar11 * pPath[uVar5 + 6] * fVar13;
    (pResult->super_RwV3d).x = fVar7;
    (pResult->super_RwV3d).y = fVar8;
    fVar9 = fVar14 * fVar3;
  }
  (pResult->super_RwV3d).z = fVar9 + fVar12;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  (pResult->super_RwV3d).x = TheCamera.m_vecCutSceneOffset.super_RwV3d.x + fVar7;
  (pResult->super_RwV3d).y = TheCamera.m_vecCutSceneOffset.super_RwV3d.y + fVar8;
  (pResult->super_RwV3d).z = TheCamera.m_vecCutSceneOffset.super_RwV3d.z + fVar9 + fVar12;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64ddfc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x64de00` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 2 | `0x64de00` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x64de10` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer subtraction |
| 4 | `0x64de14` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 5 | `0x64de18` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 6 | `0x64de18` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 7 | `0x64de18` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x64de1c` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(register, 0x4050, 4), (const, 0xa, 4)` | Integer multiplication |
| 9 | `0x64de20` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x55e00, 4), (const, 0x9, 4)` | Integer subtraction |
| 10 | `0x64de24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 11 | `0x64de24` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x64de28` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x64de28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 14 | `0x64de28` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x64de2c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 16 | `0x64de30` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 17 | `0x64de38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 18 | `0x64de3c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 19 | `0x64de3c` | **CBRANCH** | `` | `(ram, 0x64dea0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x64de3c` | **COPY** | `(unique, 0x100001d1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x64de44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 22 | `0x64de54` | **INT_DIV** | `(register, 0x4058, 4)` | `(unique, 0x78c00, 4), (const, 0xa, 4)` | Unsigned integer division |
| 23 | `0x64de58` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4050, 4), (register, 0x4058, 4)` | Unsigned integer less-than (<) |
| 24 | `0x64de58` | **CBRANCH** | `` | `(ram, 0x64de68, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 25 | `0x64de5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 26 | `0x64de5c` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x64de5c` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x64de5c` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x64de5c` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x64de64` | **BRANCH** | `` | `(ram, 0x64dea0, 1)` | Unconditional jump to target address |
| 31 | `0x64de64` | **COPY** | `(unique, 0x100001d5, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 32 | `0x64de78` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (ram, 0x98b7a8, 4)` | Floating-point less-than-or-equal |
| 33 | `0x64de78` | **CBRANCH** | `` | `(ram, 0x64dea0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 34 | `0x64de80` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer addition |
| 35 | `0x64de84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer addition |
| 36 | `0x64de94` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x22f00, 4), (const, 0xa, 4)` | Unsigned integer division |
| 37 | `0x64de98` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(register, 0x4040, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 38 | `0x64de98` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x64de98` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100001c9, 4), (unique, 0x100001cd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x64de98` | **COPY** | `(unique, 0x100001c9, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 41 | `0x64de98` | **COPY** | `(unique, 0x100001cd, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 42 | `0x64de9c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 43 | `0x64de9c` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x64de9c` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64de9c` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x64de9c` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x64dea0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer subtraction |
| 48 | `0x64dea0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100001d1, 4), (unique, 0x100001d5, 4), (unique, 0x48f00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x64dea0` | **MULTIEQUAL** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x64dea0` | **MULTIEQUAL** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (ram, 0xcbb130, 4), (ram, 0xcbb130, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x64dea0` | **MULTIEQUAL** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (ram, 0xcbb134, 4), (ram, 0xcbb134, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x64dea0` | **MULTIEQUAL** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (ram, 0xcbb138, 4), (ram, 0xcbb138, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x64dea8` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x64dea8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 55 | `0x64dea8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x64deb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0xc47a0000, 4)` | Floating-point multiplication |
| 57 | `0x64deb0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 58 | `0x64deb4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 59 | `0x64dec0` | **COPY** | `(unique, 0x10000000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 60 | `0x64dec4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 61 | `0x64dec4` | **CBRANCH** | `` | `(ram, 0x64ded8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 62 | `0x64dec4` | **COPY** | `(unique, 0x100001d9, 4)` | `(unique, 0x10000000, 4)` | Direct copy/assignment of a value |
| 63 | `0x64dec8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than |
| 64 | `0x64ded0` | **CBRANCH** | `` | `(ram, 0x64ded8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 65 | `0x64ded0` | **COPY** | `(unique, 0x100001dd, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 66 | `0x64ded4` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 67 | `0x64ded8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Integer subtraction |
| 68 | `0x64ded8` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x64dedc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 70 | `0x64dee0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 71 | `0x64dee4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Integer subtraction |
| 72 | `0x64dee8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x7, 4)` | Integer subtraction |
| 73 | `0x64deec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 74 | `0x64def0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 75 | `0x64def4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 76 | `0x64def8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer subtraction |
| 77 | `0x64defc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 78 | `0x64defc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 79 | `0x64defc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x64df00` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 81 | `0x64df04` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 82 | `0x64df04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 83 | `0x64df04` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x64df08` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer addition |
| 85 | `0x64df0c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Integer addition |
| 86 | `0x64df10` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Integer addition |
| 87 | `0x64df14` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x64df14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 89 | `0x64df14` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x64df18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x64df18` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 92 | `0x64df18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x64df1c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x64df1c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x64df1c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x64df20` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 97 | `0x64df20` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 98 | `0x64df20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x64df24` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 100 | `0x64df24` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 101 | `0x64df24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x64df28` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x64df28` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 104 | `0x64df28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x64df2c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x64df2c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 107 | `0x64df2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x64df30` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 109 | `0x64df30` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 110 | `0x64df30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x64df34` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 112 | `0x64df34` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 113 | `0x64df34` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x64df38` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 115 | `0x64df38` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 116 | `0x64df38` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x64df3c` | **CBRANCH** | `` | `(ram, 0x64df40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 118 | `0x64df3c` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 119 | `0x64df3c` | **COPY** | `(unique, 0x100001e1, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 120 | `0x64df3c` | **COPY** | `(unique, 0x100001e5, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 121 | `0x64df40` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x100001e1, 4), (unique, 0x100001e5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x64df40` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 123 | `0x64df44` | **CBRANCH** | `` | `(ram, 0x64df94, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 124 | `0x64df50` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Floating-point equality comparison |
| 125 | `0x64df54` | **CBRANCH** | `` | `(ram, 0x64df9c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 126 | `0x64df60` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Floating-point equality comparison |
| 127 | `0x64df64` | **CBRANCH** | `` | `(ram, 0x64df9c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 128 | `0x64df74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x49a00, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 129 | `0x64df78` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Floating-point subtraction |
| 130 | `0x64df7c` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(unique, 0x49a00, 4), (unique, 0x49a00, 4)` | Floating-point subtraction |
| 131 | `0x64df80` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 132 | `0x64df80` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 133 | `0x64df84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 134 | `0x64df84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x49a00, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 135 | `0x64df88` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 136 | `0x64df8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (register, 0x5020, 4)` | Store value to memory address |
| 137 | `0x64df8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x64df8c` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x64df8c` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x64df8c` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x64df8c` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x64df8c` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x64df8c` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x64df8c` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x64df8c` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x64df8c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x64df8c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x64df8c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x1000011d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x64df8c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000125, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x64df90` | **BRANCH** | `` | `(ram, 0x64e018, 1)` | Unconditional jump to target address |
| 151 | `0x64df9c` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 152 | `0x64dfa8` | **FLOAT_MULT** | `(register, 0x52a0, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 153 | `0x64dfac` | **FLOAT_SUB** | `(register, 0x5220, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 154 | `0x64dfb0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 155 | `0x64dfb4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 156 | `0x64dfb8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5200, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 157 | `0x64dfbc` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5200, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 158 | `0x64dfc0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 159 | `0x64dfc4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 160 | `0x64dfc8` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 161 | `0x64dfcc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 162 | `0x64dfd0` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5080, 4), (unique, 0x49a00, 4)` | Floating-point multiplication |
| 163 | `0x64dfd4` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5220, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 164 | `0x64dfdc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5200, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 165 | `0x64dfdc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 166 | `0x64dfe0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x49a00, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 167 | `0x64dfe0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 168 | `0x64dfec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x49a00, 4)` | Floating-point multiplication |
| 169 | `0x64dff4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 170 | `0x64dff4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 171 | `0x64dff8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 172 | `0x64dff8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 173 | `0x64e000` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x49a00, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 174 | `0x64e000` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 175 | `0x64e004` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x49a00, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 176 | `0x64e004` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 177 | `0x64e008` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x49a00, 4), (register, 0x52a0, 4)` | Floating-point multiplication |
| 178 | `0x64e008` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 179 | `0x64e00c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x5220, 4)` | Floating-point multiplication |
| 180 | `0x64e00c` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 181 | `0x64e010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (register, 0x5020, 4)` | Store value to memory address |
| 182 | `0x64e010` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 183 | `0x64e010` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x64e010` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x64e010` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x64e010` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x64e010` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x64e010` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x64e010` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x64e010` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x26a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x64e010` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x64e010` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x64e010` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x10000135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x64e010` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000013d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x64e014` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x52a0, 4), (unique, 0x49a00, 4)` | Floating-point multiplication |
| 196 | `0x64e018` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5200, 4)` | Floating-point addition |
| 197 | `0x64e018` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x64e018` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x64e018` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x64e018` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x49a00, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x64e018` | **MULTIEQUAL** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x64e018` | **MULTIEQUAL** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (ram, 0xcbb130, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x64e018` | **MULTIEQUAL** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (ram, 0xcbb134, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x64e018` | **MULTIEQUAL** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (ram, 0xcbb138, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x64e01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 206 | `0x64e01c` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x64e01c` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x64e01c` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x64e01c` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x64e01c` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x64e01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x64e02c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(ram, 0xcbb130, 4), (register, 0x5020, 4)` | Floating-point addition |
| 213 | `0x64e030` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x5020, 4)` | Store value to memory address |
| 214 | `0x64e030` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x64e030` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x64e030` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x64e030` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x64e030` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x64e030` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x64e038` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb134, 4), (register, 0x5000, 4)` | Floating-point addition |
| 221 | `0x64e03c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 222 | `0x64e03c` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x64e03c` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x64e03c` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x64e03c` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x64e03c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x64e03c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000165, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x64e044` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xcbb138, 4), (register, 0x5040, 4)` | Floating-point addition |
| 229 | `0x64e048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 230 | `0x64e048` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x64e048` | **INDIRECT** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x64e048` | **INDIRECT** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x64e048` | **INDIRECT** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x64e048` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x64e048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000175, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x64e04c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 237 | `0x64e04c` | **COPY** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4)` | Direct copy/assignment of a value |
| 238 | `0x64e04c` | **COPY** | `(ram, 0xcbb130, 4)` | `(ram, 0xcbb130, 4)` | Direct copy/assignment of a value |
| 239 | `0x64e04c` | **COPY** | `(ram, 0xcbb134, 4)` | `(ram, 0xcbb134, 4)` | Direct copy/assignment of a value |
| 240 | `0x64e04c` | **COPY** | `(ram, 0xcbb138, 4)` | `(ram, 0xcbb138, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SUB | Integer subtraction |
| TRUNC | P-code operation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_MULT | Integer multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_DIV | Unsigned integer division |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| FLOAT_EQUAL | Floating-point equality comparison |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPath | (register, 0x4008, 8) | ? | — | 1 | 1262 | 1261 |
| pResult | (register, 0x4000, 8) | ? | — | 1263 | 1274 | 11 |
| ArrayMarker | (register, 0x4010, 8) | ? | — | 7 | 697 | 690 |
| Timer | (register, 0x5000, 4) | ? | — | 76 | 1114 | 1038 |
| fVar14 | (register, 0x52a0, 4) | ? | — | 509 | 619 | 110 |
| fVar13 | (register, 0x5220, 4) | ? | — | 514 | 613 | 99 |
| fVar10 | (register, 0x5080, 4) | ? | — | 43 | 53 | 10 |
| fVar10 | (register, 0x5080, 4) | ? | — | 549 | 588 | 39 |
| fVar9 | (unique, 0x100001e1, 4) | ? | — | 1137 | 1294 | 157 |
| fVar9 | (unique, 0x100001e5, 4) | ? | — | 1137 | 1295 | 158 |
| fVar9 | (register, 0x5040, 4) | ? | — | 443 | 894 | 451 |
| fVar9 | (register, 0x5040, 4) | ? | — | 433 | 894 | 461 |
| fVar9 | (register, 0x5040, 4) | ? | — | 619 | 894 | 275 |
| fVar9 | (register, 0x5080, 4) | ? | — | 429 | 1137 | 708 |
| fVar9 | (register, 0x5200, 4) | ? | — | 564 | 607 | 43 |
| fVar12 | (unique, 0x49a00, 4) | ? | — | 276 | 1148 | 872 |
| fVar12 | (register, 0x5200, 4) | ? | — | 443 | 996 | 553 |
| fVar12 | (register, 0x5200, 4) | ? | — | 614 | 996 | 382 |
| fVar11 | (unique, 0x100001d9, 4) | ? | — | 1099 | 1292 | 193 |
| fVar11 | (unique, 0x100001dd, 4) | ? | — | 1099 | 1293 | 194 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1099 | 1295 | 196 |
| fVar11 | (register, 0x5080, 4) | ? | — | 1099 | 1100 | 1 |
| fVar11 | (register, 0x5200, 4) | ? | — | 519 | 539 | 20 |
| uVar6 | (register, 0x4050, 4) | ? | — | 19 | 691 | 672 |
| uVar5 | (unique, 0x3b200, 4) | ? | — | 697 | 1080 | 383 |
| uVar5 | (unique, 0x48f00, 4) | ? | — | 7 | 1290 | 1283 |
| uVar5 | (unique, 0x100001c9, 4) | ? | — | 732 | 1288 | 556 |
| uVar5 | (unique, 0x100001cd, 4) | ? | — | 732 | 1289 | 557 |
| uVar5 | (unique, 0x100001d1, 4) | ? | — | 1080 | 1290 | 210 |
| uVar5 | (unique, 0x100001d5, 4) | ? | — | 1080 | 1291 | 211 |
| uVar5 | (register, 0x4040, 4) | ? | — | 104 | 1080 | 976 |
| fVar8 | (unique, 0x49a00, 4) | ? | — | 270 | 1144 | 874 |
| fVar8 | (register, 0x5000, 4) | ? | — | 472 | 887 | 415 |
| fVar8 | (register, 0x5000, 4) | ? | — | 432 | 887 | 455 |
| fVar8 | (register, 0x5000, 4) | ? | — | 612 | 887 | 275 |
| fVar8 | (register, 0x5040, 4) | ? | — | 70 | 657 | 587 |
| fVar8 | (register, 0x5060, 4) | ? | — | 123 | 1293 | 1170 |
| fVar7 | (register, 0x5000, 4) | ? | — | 222 | 1140 | 918 |
| fVar7 | (register, 0x5020, 4) | ? | — | 459 | 888 | 429 |
| fVar7 | (register, 0x5020, 4) | ? | — | 430 | 888 | 458 |
| fVar7 | (register, 0x5020, 4) | ? | — | 610 | 888 | 278 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 670 | 828 | 158 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 663 | 1289 | 626 |
| uVar4 | (unique, 0x78c00, 4) | ? | — | 31 | 1291 | 1260 |
| fVar3 | (unique, 0x49a00, 4) | ? | — | 294 | 619 | 325 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPath | float * | 1 |
| pResult | CVector * | 1 |
| ArrayMarker | UInt32 * | 1 |
| Timer | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar9 | (register, 0x5040, 4) | 0x64e018 | FLOAT_ADD@0x64e018 |
| fVar9 | (register, 0x5080, 4) | 0x64df40 | FLOAT_MULT@0x64df80, FLOAT_MULT@0x64df84, FLOAT_MULT@0x64df88, FLOAT_MULT@0x64df9c, FLO... |
| fVar12 | (register, 0x5200, 4) | 0x64e018 | FLOAT_ADD@0x64e018 |
| fVar11 | (register, 0x5080, 4) | 0x64ded8 | COPY@0x64df3c |
| uVar5 | (unique, 0x3b200, 4) | 0x64de98 | STORE@0x64de9c, MULTIEQUAL@0x64dea0 |
| uVar5 | (register, 0x4040, 4) | 0x64dea0 | INT_SUB@0x64dea0, INT_SUB@0x64ded8, INT_SUB@0x64dedc, INT_SUB@0x64dee4, INT_SUB@0x64dee... |
| fVar8 | (register, 0x5000, 4) | 0x64e018 | FLOAT_ADD@0x64e038 |
| fVar7 | (register, 0x5020, 4) | 0x64e018 | FLOAT_ADD@0x64e02c |

### SSA Def-Use Graph

Nodes: 45 | Edges: 174

## Decompiler AST

Nodes: 501 | Edges: 500

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64ddfc | — |
| block_1 | BlockNode | B1 | 0x64de40 | — |
| block_2 | BlockNode | B2 | 0x64de68 | — |
| block_3 | BlockNode | B3 | 0x64de7c | — |
| block_4 | BlockNode | B4 | 0x64de98 | — |
| block_5 | BlockNode | B5 | 0x64de98 | — |
| block_6 | BlockNode | B6 | 0x64de5c | — |
| block_7 | BlockNode | B7 | 0x64dea0 | — |
| block_8 | BlockNode | B8 | 0x64dec8 | — |
| block_9 | BlockNode | B9 | 0x64ded4 | — |
| block_10 | BlockNode | B10 | 0x64ded8 | — |
| block_11 | BlockNode | B11 | 0x64df3c | — |
| block_12 | BlockNode | B12 | 0x64df40 | — |
| block_13 | BlockNode | B13 | 0x64df48 | — |
| block_14 | BlockNode | B14 | 0x64df58 | — |
| block_15 | BlockNode | B15 | 0x64df68 | — |
| block_16 | BlockNode | B16 | 0x64df9c | — |
| block_17 | BlockNode | B17 | 0x64e018 | — |
| stmt_0 | StmtNode | load | 0x64ddfc | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x64de00 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64de00 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x64de10 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64de14 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64de18 | 5 |
| expr_11 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x64de18 | 6 |
| expr_13 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x64de18 | 7 |
| expr_15 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x64de1c | 8 |
| expr_17 | ExprNode | (unique, 0x55e00, 4) (register, 0x4050, 4), (const, 0xa, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64de20 | 9 |
| expr_19 | ExprNode | (unique, 0x78c00, 4) (unique, 0x55e00, 4), (const, 0x9, 4) | — | — |
| stmt_20 | StmtNode | load | 0x64de24 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x64de24 | 11 |
| expr_23 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x64de28 | 12 |
| expr_25 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | load | 0x64de28 | 13 |
| expr_27 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x64de28 | 14 |
| expr_29 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_30 | StmtNode | assignment | 0x64de2c | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x64de30 | 16 |
| expr_33 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (const, 0x447a0000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x64de38 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x447a0000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x64de3c | 18 |
| expr_37 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x64de3c | 19 |
| expr_39 | ExprNode | None (ram, 0x64dea0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x64de3c | 20 |
| expr_41 | ExprNode | (unique, 0x100001d1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x64de44 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64de54 | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (unique, 0x78c00, 4), (const, 0xa, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x64de58 | 23 |
| expr_47 | ExprNode | (unique, 0x2000, 1) (register, 0x4050, 4), (register, 0x4058, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x64de58 | 24 |
| expr_49 | ExprNode | None (ram, 0x64de68, 1), (unique, 0x2000, 1) | — | — |
| stmt_50 | StmtNode | store | 0x64de5c | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64de5c | 26 |
| expr_53 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x65, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64de5c | 27 |
| expr_55 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x65, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64de5c | 28 |
| expr_57 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x65, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64de5c | 29 |
| expr_59 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x65, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x64de64 | 30 |
| expr_61 | ExprNode | None (ram, 0x64dea0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x64de64 | 31 |
| expr_63 | ExprNode | (unique, 0x100001d5, 4) (unique, 0x78c00, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64de78 | 32 |
| expr_65 | ExprNode | (unique, 0x2800, 1) (register, 0x5040, 4), (ram, 0x98b7a8, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x64de78 | 33 |
| expr_67 | ExprNode | None (ram, 0x64dea0, 1), (unique, 0x2800, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x64de80 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x64de84 | 35 |
| expr_71 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x64de94 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x22f00, 4), (const, 0xa, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x64de98 | 37 |
| expr_75 | ExprNode | (unique, 0x3600, 1) (register, 0x4040, 4), (register, 0x4050, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x64de98 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x64de98 | 39 |
| expr_79 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x64de98 | 40 |
| expr_81 | ExprNode | (unique, 0x100001c9, 4) (unique, 0x78c00, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x64de98 | 41 |
| expr_83 | ExprNode | (unique, 0x100001cd, 4) (unique, 0x22f00, 4) | — | — |
| stmt_84 | StmtNode | store | 0x64de9c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x64de9c | 43 |
| expr_87 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x2b9, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x64de9c | 44 |
| expr_89 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x2b9, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x64de9c | 45 |
| expr_91 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x2b9, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x64de9c | 46 |
| expr_93 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x2b9, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x64dea0 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x64dea0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 4) (unique, 0x100001d1, 4), (unique, 0x100001d5, 4), (uniq... | — | — |
| stmt_98 | StmtNode | assignment | 0x64dea0 | 49 |
| expr_99 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4)... | — | — |
| stmt_100 | StmtNode | assignment | 0x64dea0 | 50 |
| expr_101 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (ram, 0xcbb130, 4), (ram, 0xcbb130, 4)... | — | — |
| stmt_102 | StmtNode | assignment | 0x64dea0 | 51 |
| expr_103 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (ram, 0xcbb134, 4), (ram, 0xcbb134, 4)... | — | — |
| stmt_104 | StmtNode | assignment | 0x64dea0 | 52 |
| expr_105 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (ram, 0xcbb138, 4), (ram, 0xcbb138, 4)... | — | — |
| stmt_106 | StmtNode | assignment | 0x64dea8 | 53 |
| expr_107 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x64dea8 | 54 |
| expr_109 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x64dea8 | 55 |
| expr_111 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | assignment | 0x64deb0 | 56 |
| expr_113 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0xc47a0000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64deb0 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x64deb4 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64dec0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x64dec4 | 60 |
| expr_121 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x64dec4 | 61 |
| expr_123 | ExprNode | None (ram, 0x64ded8, 1), (unique, 0x2800, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x64dec4 | 62 |
| expr_125 | ExprNode | (unique, 0x100001d9, 4) (unique, 0x10000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x64dec8 | 63 |
| expr_127 | ExprNode | (register, 0x100, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x64ded0 | 64 |
| expr_129 | ExprNode | None (ram, 0x64ded8, 1), (register, 0x100, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x64ded0 | 65 |
| expr_131 | ExprNode | (unique, 0x100001dd, 4) (register, 0x5060, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64ded4 | 66 |
| expr_133 | ExprNode | (register, 0x5080, 4) (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x64ded8 | 67 |
| expr_135 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x64ded8 | 68 |
| expr_137 | ExprNode | (register, 0x5080, 4) (unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (regi... | — | — |
| stmt_138 | StmtNode | assignment | 0x64dedc | 69 |
| expr_139 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x64dee0 | 70 |
| expr_141 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x64dee4 | 71 |
| expr_143 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64dee8 | 72 |
| expr_145 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x7, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64deec | 73 |
| expr_147 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64def0 | 74 |
| expr_149 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x64def4 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x64def8 | 76 |
| expr_153 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64defc | 77 |
| expr_155 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_156 | StmtNode | load | 0x64defc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x64defc | 79 |
| expr_159 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_160 | StmtNode | assignment | 0x64df00 | 80 |
| expr_161 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x64df04 | 81 |
| expr_163 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_164 | StmtNode | load | 0x64df04 | 82 |
| expr_165 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x64df04 | 83 |
| expr_167 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x64df08 | 84 |
| expr_169 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x64df0c | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x64df10 | 86 |
| expr_173 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x64df14 | 87 |
| expr_175 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_176 | StmtNode | load | 0x64df14 | 88 |
| expr_177 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x64df14 | 89 |
| expr_179 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_180 | StmtNode | assignment | 0x64df18 | 90 |
| expr_181 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_182 | StmtNode | load | 0x64df18 | 91 |
| expr_183 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x64df18 | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x64df1c | 93 |
| expr_187 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_188 | StmtNode | load | 0x64df1c | 94 |
| expr_189 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x64df1c | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x64df20 | 96 |
| expr_193 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | load | 0x64df20 | 97 |
| expr_195 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x64df20 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x64df24 | 99 |
| expr_199 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_200 | StmtNode | load | 0x64df24 | 100 |
| expr_201 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x64df24 | 101 |
| expr_203 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x64df28 | 102 |
| expr_205 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x64df28 | 103 |
| expr_207 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x64df28 | 104 |
| expr_209 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x64df2c | 105 |
| expr_211 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_212 | StmtNode | load | 0x64df2c | 106 |
| expr_213 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x64df2c | 107 |
| expr_215 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x64df30 | 108 |
| expr_217 | ExprNode | (unique, 0xab00, 8) (unique, 0x78c00, 4) | — | — |
| stmt_218 | StmtNode | load | 0x64df30 | 109 |
| expr_219 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x64df30 | 110 |
| expr_221 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x64df34 | 111 |
| expr_223 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_224 | StmtNode | load | 0x64df34 | 112 |
| expr_225 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x64df34 | 113 |
| expr_227 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_228 | StmtNode | assignment | 0x64df38 | 114 |
| expr_229 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_230 | StmtNode | load | 0x64df38 | 115 |
| expr_231 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x64df38 | 116 |
| expr_233 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_234 | StmtNode | branch | 0x64df3c | 117 |
| expr_235 | ExprNode | None (ram, 0x64df40, 1), (register, 0x100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x64df3c | 118 |
| expr_237 | ExprNode | (register, 0x5080, 4) (const, 0x3f800000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x64df3c | 119 |
| expr_239 | ExprNode | (unique, 0x100001e1, 4) (register, 0x5080, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x64df3c | 120 |
| expr_241 | ExprNode | (unique, 0x100001e5, 4) (register, 0x5080, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x64df40 | 121 |
| expr_243 | ExprNode | (register, 0x5080, 4) (unique, 0x100001e1, 4), (unique, 0x100001e5, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x64df40 | 122 |
| expr_245 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x64df44 | 123 |
| expr_247 | ExprNode | None (ram, 0x64df94, 1), (register, 0x101, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x64df50 | 124 |
| expr_249 | ExprNode | (register, 0x101, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x64df54 | 125 |
| expr_251 | ExprNode | None (ram, 0x64df9c, 1), (register, 0x101, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x64df60 | 126 |
| expr_253 | ExprNode | (register, 0x101, 1) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x64df64 | 127 |
| expr_255 | ExprNode | None (ram, 0x64df9c, 1), (register, 0x101, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x64df74 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (unique, 0x49a00, 4), (register, 0x5000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x64df78 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x64df7c | 130 |
| expr_261 | ExprNode | (register, 0x50a0, 4) (unique, 0x49a00, 4), (unique, 0x49a00, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x64df80 | 131 |
| expr_263 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x64df80 | 132 |
| expr_265 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x64df84 | 133 |
| expr_267 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x64df84 | 134 |
| expr_269 | ExprNode | (register, 0x5000, 4) (unique, 0x49a00, 4), (unique, 0x176400, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x64df88 | 135 |
| expr_271 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_272 | StmtNode | store | 0x64df8c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (register, 0x5020, 4) | — | — |
| stmt_274 | StmtNode | store | 0x64df8c | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x64df8c | 138 |
| expr_277 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x1b7, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x64df8c | 139 |
| expr_279 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x1b9, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x64df8c | 140 |
| expr_281 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x1b7, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x64df8c | 141 |
| expr_283 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x1b9, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x64df8c | 142 |
| expr_285 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x1b7, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x64df8c | 143 |
| expr_287 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x1b9, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x64df8c | 144 |
| expr_289 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x1b7, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x64df8c | 145 |
| expr_291 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x1b9, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x64df8c | 146 |
| expr_293 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x64df8c | 147 |
| expr_295 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x64df8c | 148 |
| expr_297 | ExprNode | (unique, 0x10000186, 8) (unique, 0x1000011d, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x64df8c | 149 |
| expr_299 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000125, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x64df90 | 150 |
| expr_301 | ExprNode | None (ram, 0x64e018, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x64df9c | 151 |
| expr_303 | ExprNode | (register, 0x5200, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x64dfa8 | 152 |
| expr_305 | ExprNode | (register, 0x52a0, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x64dfac | 153 |
| expr_307 | ExprNode | (register, 0x5220, 4) (const, 0x3f800000, 4), (register, 0x5080, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x64dfb0 | 154 |
| expr_309 | ExprNode | (register, 0x5200, 4) (register, 0x5200, 4), (const, 0x40400000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x64dfb4 | 155 |
| expr_311 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x40400000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x64dfb8 | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (register, 0x5200, 4), (register, 0x5060, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x64dfbc | 157 |
| expr_315 | ExprNode | (register, 0x50c0, 4) (register, 0x5200, 4), (register, 0x50c0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x64dfc0 | 158 |
| expr_317 | ExprNode | (register, 0x50a0, 4) (register, 0x5200, 4), (register, 0x50a0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x64dfc4 | 159 |
| expr_319 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5220, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x64dfc8 | 160 |
| expr_321 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5200, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x64dfcc | 161 |
| expr_323 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x64dfd0 | 162 |
| expr_325 | ExprNode | (register, 0x50e0, 4) (register, 0x5080, 4), (unique, 0x49a00, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x64dfd4 | 163 |
| expr_327 | ExprNode | (register, 0x5200, 4) (register, 0x5220, 4), (register, 0x5200, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x64dfdc | 164 |
| expr_329 | ExprNode | (unique, 0x176400, 4) (register, 0x5200, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x64dfdc | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x64dfe0 | 166 |
| expr_333 | ExprNode | (unique, 0x176400, 4) (unique, 0x49a00, 4), (register, 0x5200, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x64dfe0 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x176400, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x64dfec | 168 |
| expr_337 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (unique, 0x49a00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x64dff4 | 169 |
| expr_339 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5220, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x64dff4 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x64dff8 | 171 |
| expr_343 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5220, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x64dff8 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x64e000 | 173 |
| expr_347 | ExprNode | (unique, 0x176400, 4) (unique, 0x49a00, 4), (register, 0x5200, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x64e000 | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x64e004 | 175 |
| expr_351 | ExprNode | (unique, 0x176400, 4) (unique, 0x49a00, 4), (register, 0x52a0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x64e004 | 176 |
| expr_353 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x64e008 | 177 |
| expr_355 | ExprNode | (unique, 0x176400, 4) (unique, 0x49a00, 4), (register, 0x52a0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x64e008 | 178 |
| expr_357 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x64e00c | 179 |
| expr_359 | ExprNode | (unique, 0x176400, 4) (register, 0x50a0, 4), (register, 0x5220, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x64e00c | 180 |
| expr_361 | ExprNode | (register, 0x5200, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_362 | StmtNode | store | 0x64e010 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | store | 0x64e010 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x64e010 | 183 |
| expr_367 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x268, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x64e010 | 184 |
| expr_369 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x26a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x64e010 | 185 |
| expr_371 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x268, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x64e010 | 186 |
| expr_373 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x26a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x64e010 | 187 |
| expr_375 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x268, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x64e010 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x26a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x64e010 | 189 |
| expr_379 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x268, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x64e010 | 190 |
| expr_381 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x26a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x64e010 | 191 |
| expr_383 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x64e010 | 192 |
| expr_385 | ExprNode | (unique, 0x1000013d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x64e010 | 193 |
| expr_387 | ExprNode | (unique, 0x10000196, 8) (unique, 0x10000135, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x64e010 | 194 |
| expr_389 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000013d, 8), (const, 0x4, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x64e014 | 195 |
| expr_391 | ExprNode | (register, 0x5040, 4) (register, 0x52a0, 4), (unique, 0x49a00, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x64e018 | 196 |
| expr_393 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5200, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x64e018 | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x64e018 | 198 |
| expr_397 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x64e018 | 199 |
| expr_399 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x64e018 | 200 |
| expr_401 | ExprNode | (register, 0x5200, 4) (unique, 0x49a00, 4), (register, 0x5200, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x64e018 | 201 |
| expr_403 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x64e018 | 202 |
| expr_405 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (ram, 0xcbb130, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x64e018 | 203 |
| expr_407 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (ram, 0xcbb134, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x64e018 | 204 |
| expr_409 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (ram, 0xcbb138, 4) | — | — |
| stmt_410 | StmtNode | store | 0x64e01c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x64e01c | 206 |
| expr_413 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x1c1, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x64e01c | 207 |
| expr_415 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x1c1, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x64e01c | 208 |
| expr_417 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x1c1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x64e01c | 209 |
| expr_419 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x1c1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x64e01c | 210 |
| expr_421 | ExprNode | (unique, 0x1000014d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x64e01c | 211 |
| expr_423 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014d, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x64e02c | 212 |
| expr_425 | ExprNode | (register, 0x5020, 4) (ram, 0xcbb130, 4), (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | store | 0x64e030 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x5020, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x64e030 | 214 |
| expr_429 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x1d1, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x64e030 | 215 |
| expr_431 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x1d1, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x64e030 | 216 |
| expr_433 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x1d1, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x64e030 | 217 |
| expr_435 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x1d1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x64e030 | 218 |
| expr_437 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x64e030 | 219 |
| expr_439 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x64e038 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (ram, 0xcbb134, 4), (register, 0x5000, 4) | — | — |
| stmt_442 | StmtNode | store | 0x64e03c | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x64e03c | 222 |
| expr_445 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x1de, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x64e03c | 223 |
| expr_447 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x1de, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x64e03c | 224 |
| expr_449 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x1de, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x64e03c | 225 |
| expr_451 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x1de, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x64e03c | 226 |
| expr_453 | ExprNode | (unique, 0x10000165, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x64e03c | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000165, 8), (const, 0x4, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x64e044 | 228 |
| expr_457 | ExprNode | (register, 0x5000, 4) (ram, 0xcbb138, 4), (register, 0x5040, 4) | — | — |
| stmt_458 | StmtNode | store | 0x64e048 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x64e048 | 230 |
| expr_461 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x1eb, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x64e048 | 231 |
| expr_463 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4), (const, 0x1eb, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x64e048 | 232 |
| expr_465 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4), (const, 0x1eb, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x64e048 | 233 |
| expr_467 | ExprNode | (ram, 0xcbb138, 4) (ram, 0xcbb138, 4), (const, 0x1eb, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x64e048 | 234 |
| expr_469 | ExprNode | (unique, 0x10000175, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x64e048 | 235 |
| expr_471 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000175, 8), (const, 0x8, 8) | — | — |
| stmt_472 | StmtNode | return | 0x64e04c | 236 |
| expr_473 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x64e04c | 237 |
| expr_475 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x64e04c | 238 |
| expr_477 | ExprNode | (ram, 0xcbb130, 4) (ram, 0xcbb130, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x64e04c | 239 |
| expr_479 | ExprNode | (ram, 0xcbb134, 4) (ram, 0xcbb134, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x64e04c | 240 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64ddfc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x64de00 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 2 | 0x64de00 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 3 | 0x64de10 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | exact |
| 4 | 0x64de14 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 5 | 0x64de18 | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 6 | 0x64de18 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 7 | 0x64de18 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 8 | 0x64de1c | (unique, 0x55e00, 4) = int_mult((register, 0x4050, 4), (const, 0xa, 4)) | (unique, 0x55e00, 4) | (register, 0x4050, 4), (const, 0xa, 4) | inferred |
| 9 | 0x64de20 | (unique, 0x78c00, 4) = (unique, 0x55e00, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (unique, 0x55e00, 4), (const, 0x9, 4) | exact |
| 10 | 0x64de24 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 11 | 0x64de24 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 12 | 0x64de28 | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x64de28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 14 | 0x64de28 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 15 | 0x64de2c | (register, 0x5060, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 16 | 0x64de30 | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (const, 0x447a0000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (const, 0x447a0000, 4) | inferred |
| 17 | 0x64de38 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 18 | 0x64de3c | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 19 | 0x64de3c | if ((unique, 0x2b00, 1)) goto (ram, 0x64dea0, 1) |  | (ram, 0x64dea0, 1), (unique, 0x2b00, 1) | inferred |
| 20 | 0x64de3c | (unique, 0x100001d1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100001d1, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x64de44 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 22 | 0x64de54 | (register, 0x4058, 4) = int_div((unique, 0x78c00, 4), (const, 0xa, 4)) | (register, 0x4058, 4) | (unique, 0x78c00, 4), (const, 0xa, 4) | inferred |
| 23 | 0x64de58 | (unique, 0x2000, 1) = int_less((register, 0x4050, 4), (register, 0x4058, 4)) | (unique, 0x2000, 1) | (register, 0x4050, 4), (register, 0x4058, 4) | inferred |
| 24 | 0x64de58 | if ((unique, 0x2000, 1)) goto (ram, 0x64de68, 1) |  | (ram, 0x64de68, 1), (unique, 0x2000, 1) | inferred |
| 25 | 0x64de5c | *((register, 0x4010, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4) | exact |
| 26 | 0x64de5c | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x65, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x65, 4) | inferred |
| 27 | 0x64de5c | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x65, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x65, 4) | inferred |
| 28 | 0x64de5c | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x65, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x65, 4) | inferred |
| 29 | 0x64de5c | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x65, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x65, 4) | inferred |
| 30 | 0x64de64 | branch((ram, 0x64dea0, 1)) |  | (ram, 0x64dea0, 1) | inferred |
| 31 | 0x64de64 | (unique, 0x100001d5, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100001d5, 4) | (unique, 0x78c00, 4) | inferred |
| 32 | 0x64de78 | (unique, 0x2800, 1) = float_lessequal((register, 0x5040, 4), (ram, 0x98b7a8, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (ram, 0x98b7a8, 4) | inferred |
| 33 | 0x64de78 | if ((unique, 0x2800, 1)) goto (ram, 0x64dea0, 1) |  | (ram, 0x64dea0, 1), (unique, 0x2800, 1) | inferred |
| 34 | 0x64de80 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xa, 4) | exact |
| 35 | 0x64de84 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x9, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x9, 4) | exact |
| 36 | 0x64de94 | (register, 0x4040, 4) = int_div((unique, 0x22f00, 4), (const, 0xa, 4)) | (register, 0x4040, 4) | (unique, 0x22f00, 4), (const, 0xa, 4) | inferred |
| 37 | 0x64de98 | (unique, 0x3600, 1) = int_lessequal((register, 0x4040, 4), (register, 0x4050, 4)) | (unique, 0x3600, 1) | (register, 0x4040, 4), (register, 0x4050, 4) | inferred |
| 38 | 0x64de98 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 39 | 0x64de98 | (unique, 0x3b200, 4) = phi((unique, 0x100001c9, 4), (unique, 0x100001cd, 4)) | (unique, 0x3b200, 4) | (unique, 0x100001c9, 4), (unique, 0x100001cd, 4) | inferred |
| 40 | 0x64de98 | (unique, 0x100001c9, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100001c9, 4) | (unique, 0x78c00, 4) | inferred |
| 41 | 0x64de98 | (unique, 0x100001cd, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100001cd, 4) | (unique, 0x22f00, 4) | inferred |
| 42 | 0x64de9c | *((register, 0x4010, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | exact |
| 43 | 0x64de9c | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x2b9, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x2b9, 4) | inferred |
| 44 | 0x64de9c | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x2b9, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x2b9, 4) | inferred |
| 45 | 0x64de9c | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x2b9, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x2b9, 4) | inferred |
| 46 | 0x64de9c | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x2b9, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x2b9, 4) | inferred |
| 47 | 0x64dea0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | exact |
| 48 | 0x64dea0 | (register, 0x4040, 4) = phi((unique, 0x100001d1, 4), (unique, 0x100001d5, 4), (unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x100001d1, 4), (unique, 0x100001d5, 4), (unique, 0x48f00,... | inferred |
| 49 | 0x64dea0 | (ram, 0x98b7a8, 4) = phi((ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0... | inferred |
| 50 | 0x64dea0 | (ram, 0xcbb130, 4) = phi((ram, 0xcbb130, 4), (ram, 0xcbb130, 4), (ram, 0xcbb130, 4), (ram, 0xcbb130, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (ram, 0xcbb130, 4), (ram, 0xcbb130, 4), (ram, 0... | inferred |
| 51 | 0x64dea0 | (ram, 0xcbb134, 4) = phi((ram, 0xcbb134, 4), (ram, 0xcbb134, 4), (ram, 0xcbb134, 4), (ram, 0xcbb134, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (ram, 0xcbb134, 4), (ram, 0xcbb134, 4), (ram, 0... | inferred |
| 52 | 0x64dea0 | (ram, 0xcbb138, 4) = phi((ram, 0xcbb138, 4), (ram, 0xcbb138, 4), (ram, 0xcbb138, 4), (ram, 0xcbb138, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (ram, 0xcbb138, 4), (ram, 0xcbb138, 4), (ram, 0... | inferred |
| 53 | 0x64dea8 | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 54 | 0x64dea8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 55 | 0x64dea8 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 56 | 0x64deb0 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0xc47a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0xc47a0000, 4) | inferred |
| 57 | 0x64deb0 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 58 | 0x64deb4 | (register, 0x5060, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 59 | 0x64dec0 | (unique, 0x10000000, 4) = copy((const, 0x3f800000, 4)) | (unique, 0x10000000, 4) | (const, 0x3f800000, 4) | inferred |
| 60 | 0x64dec4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (const, 0x3f800000, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 61 | 0x64dec4 | if ((unique, 0x2800, 1)) goto (ram, 0x64ded8, 1) |  | (ram, 0x64ded8, 1), (unique, 0x2800, 1) | inferred |
| 62 | 0x64dec4 | (unique, 0x100001d9, 4) = copy((unique, 0x10000000, 4)) | (unique, 0x100001d9, 4) | (unique, 0x10000000, 4) | inferred |
| 63 | 0x64dec8 | (register, 0x100, 1) = float_less((register, 0x5060, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 64 | 0x64ded0 | if ((register, 0x100, 1)) goto (ram, 0x64ded8, 1) |  | (ram, 0x64ded8, 1), (register, 0x100, 1) | inferred |
| 65 | 0x64ded0 | (unique, 0x100001dd, 4) = copy((register, 0x5060, 4)) | (unique, 0x100001dd, 4) | (register, 0x5060, 4) | inferred |
| 66 | 0x64ded4 | (register, 0x5080, 4) = copy((const, 0x0, 4)) | (register, 0x5080, 4) | (const, 0x0, 4) | inferred |
| 67 | 0x64ded8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x9, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x9, 4) | exact |
| 68 | 0x64ded8 | (register, 0x5080, 4) = phi((unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (unique, 0x100001d9, 4), (unique, 0x100001dd, 4), (register, 0x5080... | inferred |
| 69 | 0x64dedc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 70 | 0x64dee0 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x64dee4 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x8, 4) | exact |
| 72 | 0x64dee8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x7, 4) | exact |
| 73 | 0x64deec | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 74 | 0x64def0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 75 | 0x64def4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 76 | 0x64def8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 77 | 0x64defc | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 78 | 0x64defc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 79 | 0x64defc | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 80 | 0x64df00 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 81 | 0x64df04 | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 82 | 0x64df04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 83 | 0x64df04 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 84 | 0x64df08 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 85 | 0x64df0c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x5, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | exact |
| 86 | 0x64df10 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x6, 4) | exact |
| 87 | 0x64df14 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 88 | 0x64df14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 89 | 0x64df14 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 90 | 0x64df18 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 91 | 0x64df18 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 92 | 0x64df18 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 93 | 0x64df1c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 94 | 0x64df1c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x64df1c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 96 | 0x64df20 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 97 | 0x64df20 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 98 | 0x64df20 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 99 | 0x64df24 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 100 | 0x64df24 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 101 | 0x64df24 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 102 | 0x64df28 | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 103 | 0x64df28 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 104 | 0x64df28 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 105 | 0x64df2c | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 106 | 0x64df2c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 107 | 0x64df2c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 108 | 0x64df30 | (unique, 0xab00, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0xab00, 8) | (unique, 0x78c00, 4) | inferred |
| 109 | 0x64df30 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 110 | 0x64df30 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0xab00, 8), (const, 0x4, 8) | inferred |
| 111 | 0x64df34 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 112 | 0x64df34 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 113 | 0x64df34 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 114 | 0x64df38 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 115 | 0x64df38 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 116 | 0x64df38 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 117 | 0x64df3c | if ((register, 0x100, 1)) goto (ram, 0x64df40, 1) |  | (ram, 0x64df40, 1), (register, 0x100, 1) | inferred |
| 118 | 0x64df3c | (register, 0x5080, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5080, 4) | (const, 0x3f800000, 4) | inferred |
| 119 | 0x64df3c | (unique, 0x100001e1, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001e1, 4) | (register, 0x5080, 4) | inferred |
| 120 | 0x64df3c | (unique, 0x100001e5, 4) = copy((register, 0x5080, 4)) | (unique, 0x100001e5, 4) | (register, 0x5080, 4) | inferred |
| 121 | 0x64df40 | (register, 0x5080, 4) = phi((unique, 0x100001e1, 4), (unique, 0x100001e5, 4)) | (register, 0x5080, 4) | (unique, 0x100001e1, 4), (unique, 0x100001e5, 4) | inferred |
| 122 | 0x64df40 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x64df44 | if ((register, 0x101, 1)) goto (ram, 0x64df94, 1) |  | (ram, 0x64df94, 1), (register, 0x101, 1) | inferred |
| 124 | 0x64df50 | (register, 0x101, 1) = float_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x101, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 125 | 0x64df54 | if ((register, 0x101, 1)) goto (ram, 0x64df9c, 1) |  | (ram, 0x64df9c, 1), (register, 0x101, 1) | inferred |
| 126 | 0x64df60 | (register, 0x101, 1) = float_equal((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x101, 1) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 127 | 0x64df64 | if ((register, 0x101, 1)) goto (ram, 0x64df9c, 1) |  | (ram, 0x64df9c, 1), (register, 0x101, 1) | inferred |
| 128 | 0x64df74 | (register, 0x5020, 4) = float_sub((unique, 0x49a00, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (unique, 0x49a00, 4), (register, 0x5000, 4) | inferred |
| 129 | 0x64df78 | (register, 0x5060, 4) = float_sub((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x5060, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 130 | 0x64df7c | (register, 0x50a0, 4) = float_sub((unique, 0x49a00, 4), (unique, 0x49a00, 4)) | (register, 0x50a0, 4) | (unique, 0x49a00, 4), (unique, 0x49a00, 4) | inferred |
| 131 | 0x64df80 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 132 | 0x64df80 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 133 | 0x64df84 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 134 | 0x64df84 | (register, 0x5000, 4) = float_add((unique, 0x49a00, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x49a00, 4), (unique, 0x176400, 4) | inferred |
| 135 | 0x64df88 | (register, 0x5040, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 136 | 0x64df8c | *((unique, 0x10000186, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (register, 0x5020, 4) | exact |
| 137 | 0x64df8c | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 138 | 0x64df8c | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x1b7, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x1b7, 4) | inferred |
| 139 | 0x64df8c | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x1b9, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x1b9, 4) | inferred |
| 140 | 0x64df8c | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x1b7, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x1b7, 4) | inferred |
| 141 | 0x64df8c | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x1b9, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x1b9, 4) | inferred |
| 142 | 0x64df8c | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x1b7, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x1b7, 4) | inferred |
| 143 | 0x64df8c | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x1b9, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x1b9, 4) | inferred |
| 144 | 0x64df8c | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x1b7, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x1b7, 4) | inferred |
| 145 | 0x64df8c | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x1b9, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x1b9, 4) | inferred |
| 146 | 0x64df8c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x64df8c | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x64df8c | (unique, 0x10000186, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x1000011d, 8), (const, 0x0, 8) | inferred |
| 149 | 0x64df8c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000125, 8), (const, 0x4, 8) | inferred |
| 150 | 0x64df90 | branch((ram, 0x64e018, 1)) |  | (ram, 0x64e018, 1) | inferred |
| 151 | 0x64df9c | (register, 0x5200, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5200, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x64dfa8 | (register, 0x52a0, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x52a0, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 153 | 0x64dfac | (register, 0x5220, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5080, 4)) | (register, 0x5220, 4) | (const, 0x3f800000, 4), (register, 0x5080, 4) | inferred |
| 154 | 0x64dfb0 | (register, 0x5200, 4) = float_mult((register, 0x5200, 4), (const, 0x40400000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (const, 0x40400000, 4) | inferred |
| 155 | 0x64dfb4 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (const, 0x40400000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x40400000, 4) | inferred |
| 156 | 0x64dfb8 | (register, 0x5060, 4) = float_mult((register, 0x5200, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5200, 4), (register, 0x5060, 4) | inferred |
| 157 | 0x64dfbc | (register, 0x50c0, 4) = float_mult((register, 0x5200, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5200, 4), (register, 0x50c0, 4) | inferred |
| 158 | 0x64dfc0 | (register, 0x50a0, 4) = float_mult((register, 0x5200, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5200, 4), (register, 0x50a0, 4) | inferred |
| 159 | 0x64dfc4 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5220, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5220, 4) | inferred |
| 160 | 0x64dfc8 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5200, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5200, 4) | inferred |
| 161 | 0x64dfcc | (register, 0x5020, 4) = float_mult((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 162 | 0x64dfd0 | (register, 0x50e0, 4) = float_mult((register, 0x5080, 4), (unique, 0x49a00, 4)) | (register, 0x50e0, 4) | (register, 0x5080, 4), (unique, 0x49a00, 4) | inferred |
| 163 | 0x64dfd4 | (register, 0x5200, 4) = float_mult((register, 0x5220, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5220, 4), (register, 0x5200, 4) | inferred |
| 164 | 0x64dfdc | (unique, 0x176400, 4) = float_mult((register, 0x5200, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x64dfdc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 166 | 0x64dfe0 | (unique, 0x176400, 4) = float_mult((unique, 0x49a00, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (unique, 0x49a00, 4), (register, 0x5200, 4) | inferred |
| 167 | 0x64dfe0 | (register, 0x5020, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 168 | 0x64dfec | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (unique, 0x49a00, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x49a00, 4) | inferred |
| 169 | 0x64dff4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5220, 4) | inferred |
| 170 | 0x64dff4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 171 | 0x64dff8 | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5220, 4) | inferred |
| 172 | 0x64dff8 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 173 | 0x64e000 | (unique, 0x176400, 4) = float_mult((unique, 0x49a00, 4), (register, 0x5200, 4)) | (unique, 0x176400, 4) | (unique, 0x49a00, 4), (register, 0x5200, 4) | inferred |
| 174 | 0x64e000 | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 175 | 0x64e004 | (unique, 0x176400, 4) = float_mult((unique, 0x49a00, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (unique, 0x49a00, 4), (register, 0x52a0, 4) | inferred |
| 176 | 0x64e004 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 177 | 0x64e008 | (unique, 0x176400, 4) = float_mult((unique, 0x49a00, 4), (register, 0x52a0, 4)) | (unique, 0x176400, 4) | (unique, 0x49a00, 4), (register, 0x52a0, 4) | inferred |
| 178 | 0x64e008 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 179 | 0x64e00c | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x5220, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x5220, 4) | inferred |
| 180 | 0x64e00c | (register, 0x5200, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5200, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 181 | 0x64e010 | *((unique, 0x10000196, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (register, 0x5020, 4) | exact |
| 182 | 0x64e010 | *((unique, 0x282500, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4) | exact |
| 183 | 0x64e010 | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x268, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x268, 4) | inferred |
| 184 | 0x64e010 | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x26a, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x26a, 4) | inferred |
| 185 | 0x64e010 | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x268, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x268, 4) | inferred |
| 186 | 0x64e010 | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x26a, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x26a, 4) | inferred |
| 187 | 0x64e010 | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x268, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x268, 4) | inferred |
| 188 | 0x64e010 | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x26a, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x26a, 4) | inferred |
| 189 | 0x64e010 | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x268, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x268, 4) | inferred |
| 190 | 0x64e010 | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x26a, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x26a, 4) | inferred |
| 191 | 0x64e010 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x64e010 | (unique, 0x1000013d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 193 | 0x64e010 | (unique, 0x10000196, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x10000135, 8), (const, 0x0, 8) | inferred |
| 194 | 0x64e010 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000013d, 8), (const, 0x4, 8) | inferred |
| 195 | 0x64e014 | (register, 0x5040, 4) = float_mult((register, 0x52a0, 4), (unique, 0x49a00, 4)) | (register, 0x5040, 4) | (register, 0x52a0, 4), (unique, 0x49a00, 4) | inferred |
| 196 | 0x64e018 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5200, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5200, 4) | inferred |
| 197 | 0x64e018 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 198 | 0x64e018 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 199 | 0x64e018 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 200 | 0x64e018 | (register, 0x5200, 4) = phi((unique, 0x49a00, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x49a00, 4), (register, 0x5200, 4) | inferred |
| 201 | 0x64e018 | (ram, 0x98b7a8, 4) = phi((ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4) | inferred |
| 202 | 0x64e018 | (ram, 0xcbb130, 4) = phi((ram, 0xcbb130, 4), (ram, 0xcbb130, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (ram, 0xcbb130, 4) | inferred |
| 203 | 0x64e018 | (ram, 0xcbb134, 4) = phi((ram, 0xcbb134, 4), (ram, 0xcbb134, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (ram, 0xcbb134, 4) | inferred |
| 204 | 0x64e018 | (ram, 0xcbb138, 4) = phi((ram, 0xcbb138, 4), (ram, 0xcbb138, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (ram, 0xcbb138, 4) | inferred |
| 205 | 0x64e01c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 206 | 0x64e01c | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x1c1, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x1c1, 4) | inferred |
| 207 | 0x64e01c | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x1c1, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x1c1, 4) | inferred |
| 208 | 0x64e01c | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x1c1, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x1c1, 4) | inferred |
| 209 | 0x64e01c | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x1c1, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x1c1, 4) | inferred |
| 210 | 0x64e01c | (unique, 0x1000014d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x64e01c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014d, 8), (const, 0x8, 8) | inferred |
| 212 | 0x64e02c | (register, 0x5020, 4) = float_add((ram, 0xcbb130, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (ram, 0xcbb130, 4), (register, 0x5020, 4) | inferred |
| 213 | 0x64e030 | *((unique, 0x100001ae, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ae, 8), (register, 0x5020, 4) | exact |
| 214 | 0x64e030 | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x1d1, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x1d1, 4) | inferred |
| 215 | 0x64e030 | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x1d1, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x1d1, 4) | inferred |
| 216 | 0x64e030 | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x1d1, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x1d1, 4) | inferred |
| 217 | 0x64e030 | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x1d1, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x1d1, 4) | inferred |
| 218 | 0x64e030 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x64e030 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 220 | 0x64e038 | (register, 0x5000, 4) = float_add((ram, 0xcbb134, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xcbb134, 4), (register, 0x5000, 4) | inferred |
| 221 | 0x64e03c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 222 | 0x64e03c | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x1de, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x1de, 4) | inferred |
| 223 | 0x64e03c | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x1de, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x1de, 4) | inferred |
| 224 | 0x64e03c | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x1de, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x1de, 4) | inferred |
| 225 | 0x64e03c | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x1de, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x1de, 4) | inferred |
| 226 | 0x64e03c | (unique, 0x10000165, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x64e03c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000165, 8), (const, 0x4, 8) | inferred |
| 228 | 0x64e044 | (register, 0x5000, 4) = float_add((ram, 0xcbb138, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (ram, 0xcbb138, 4), (register, 0x5040, 4) | inferred |
| 229 | 0x64e048 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 230 | 0x64e048 | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x1eb, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x1eb, 4) | inferred |
| 231 | 0x64e048 | (ram, 0xcbb130, 4) = indirect((ram, 0xcbb130, 4), (const, 0x1eb, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4), (const, 0x1eb, 4) | inferred |
| 232 | 0x64e048 | (ram, 0xcbb134, 4) = indirect((ram, 0xcbb134, 4), (const, 0x1eb, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4), (const, 0x1eb, 4) | inferred |
| 233 | 0x64e048 | (ram, 0xcbb138, 4) = indirect((ram, 0xcbb138, 4), (const, 0x1eb, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4), (const, 0x1eb, 4) | inferred |
| 234 | 0x64e048 | (unique, 0x10000175, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 235 | 0x64e048 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000175, 8), (const, 0x8, 8) | inferred |
| 236 | 0x64e04c | return  |  | (const, 0x0, 8) | inferred |
| 237 | 0x64e04c | (ram, 0x98b7a8, 4) = copy((ram, 0x98b7a8, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4) | inferred |
| 238 | 0x64e04c | (ram, 0xcbb130, 4) = copy((ram, 0xcbb130, 4)) | (ram, 0xcbb130, 4) | (ram, 0xcbb130, 4) | inferred |
| 239 | 0x64e04c | (ram, 0xcbb134, 4) = copy((ram, 0xcbb134, 4)) | (ram, 0xcbb134, 4) | (ram, 0xcbb134, 4) | inferred |
| 240 | 0x64e04c | (ram, 0xcbb138, 4) = copy((ram, 0xcbb138, 4)) | (ram, 0xcbb138, 4) | (ram, 0xcbb138, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x64ddfc\n0x64de3c"]
    BB1["Block 1\n0x64de40\n0x64de58"]
    BB2["Block 2\n0x64de68\n0x64de78"]
    BB3["Block 3\n0x64de7c\n0x64de98"]
    BB4["Block 4\n0x64de98\n0x64de98"]
    BB5["Block 5\n0x64de98\n0x64de9c"]
    BB6["Block 6\n0x64de5c\n0x64de64"]
    BB7["Block 7\n0x64dea0\n0x64dec4"]
    BB8["Block 8\n0x64dec8\n0x64ded0"]
    BB9["Block 9\n0x64ded4\n0x64ded4"]
    BB10["Block 10\n0x64ded8\n0x64df3c"]
    BB11["Block 11\n0x64df3c\n0x64df3c"]
    BB12["Block 12\n0x64df40\n0x64df44"]
    BB13["Block 13\n0x64df48\n0x64df54"]
    BB14["Block 14\n0x64df58\n0x64df64"]
    BB15["Block 15\n0x64df68\n0x64df90"]
    BB16["Block 16\n0x64df9c\n0x64e014"]
    BB17["Block 17\n0x64e018\n0x64e04c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64ddfc | 0x64de3c | 0 | 2 |
| 1 | 0x64de40 | 0x64de58 | 1 | 2 |
| 2 | 0x64de68 | 0x64de78 | 1 | 2 |
| 3 | 0x64de7c | 0x64de98 | 1 | 2 |
| 4 | 0x64de98 | 0x64de98 | 1 | 1 |
| 5 | 0x64de98 | 0x64de9c | 2 | 1 |
| 6 | 0x64de5c | 0x64de64 | 1 | 1 |
| 7 | 0x64dea0 | 0x64dec4 | 4 | 2 |
| 8 | 0x64dec8 | 0x64ded0 | 1 | 2 |
| 9 | 0x64ded4 | 0x64ded4 | 1 | 1 |
| 10 | 0x64ded8 | 0x64df3c | 3 | 2 |
| 11 | 0x64df3c | 0x64df3c | 1 | 1 |
| 12 | 0x64df40 | 0x64df44 | 2 | 2 |
| 13 | 0x64df48 | 0x64df54 | 1 | 2 |
| 14 | 0x64df58 | 0x64df64 | 1 | 2 |
| 15 | 0x64df68 | 0x64df90 | 1 | 1 |
| 16 | 0x64df9c | 0x64e014 | 3 | 1 |
| 17 | 0x64e018 | 0x64e04c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x64ddfc\n0x64de3f"]
    BB1["Block 1\n0x64de40\n0x64de5b"]
    BB2["Block 2\n0x64de5c\n0x64de67"]
    BB3["Block 3\n0x64de68\n0x64de7b"]
    BB4["Block 4\n0x64de7c\n0x64de9f"]
    BB5["Block 5\n0x64dea0\n0x64dec7"]
    BB6["Block 6\n0x64dec8\n0x64ded3"]
    BB7["Block 7\n0x64ded4\n0x64ded7"]
    BB8["Block 8\n0x64ded8\n0x64df47"]
    BB9["Block 9\n0x64df48\n0x64df57"]
    BB10["Block 10\n0x64df58\n0x64df67"]
    BB11["Block 11\n0x64df68\n0x64df93"]
    BB12["Block 12\n0x64df94\n0x64df9b"]
    BB13["Block 13\n0x64df9c\n0x64e017"]
    BB14["Block 14\n0x64e018\n0x64e04f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64ddfc | 0x64de3f | 17 |
| 1 | 0x64de40 | 0x64de5b | 7 |
| 2 | 0x64de5c | 0x64de67 | 3 |
| 3 | 0x64de68 | 0x64de7b | 5 |
| 4 | 0x64de7c | 0x64de9f | 9 |
| 5 | 0x64dea0 | 0x64dec7 | 10 |
| 6 | 0x64dec8 | 0x64ded3 | 3 |
| 7 | 0x64ded4 | 0x64ded7 | 1 |
| 8 | 0x64ded8 | 0x64df47 | 28 |
| 9 | 0x64df48 | 0x64df57 | 4 |
| 10 | 0x64df58 | 0x64df67 | 4 |
| 11 | 0x64df68 | 0x64df93 | 11 |
| 12 | 0x64df94 | 0x64df9b | 2 |
| 13 | 0x64df9c | 0x64e017 | 31 |
| 14 | 0x64e018 | 0x64e04f | 14 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 6 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |
| 12 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPath | float * |
| parameter | pResult | CVector * |
| parameter | ArrayMarker | UInt32 * |
| parameter | Timer | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100001ae, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindSplinePathPositionVector["FindSplinePathPositionVector"]
    Process_FlyBy_caller["Process_FlyBy"]
    Process_FlyBy_caller --> FindSplinePathPositionVector
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FlyBy` | `CCam` | `0x64e18c` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b200` | — | — | INDIRECTION | No | Yes |
| `0x8db538` | — | — | DATA | No | Yes |
| `0x64e30c` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e368` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e538` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e550` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
