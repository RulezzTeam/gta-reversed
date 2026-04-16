# Function: `FindSplinePathPositionFloat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e050` |
| **Signature** | `void FindSplinePathPositionFloat(float * pResult, float * pPath, float Timer, UInt32 * ArrayMarker)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x64e050` .. `0x64e18b` |

## Function Metadata

**Comment:**

cutscenecamera.cpp:238
DWARF DIE: bdd40b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64e050
 * Signature: void FindSplinePathPositionFloat(float * pResult, float * pPath, float Timer, UInt32 * ArrayMarker)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: float * | float
 * TYPE: UInt32 * | UInt32
 * TYPE: uint | uint
 */

/* cutscenecamera.cpp:238
   DWARF DIE: bdd40b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void FindSplinePathPositionFloat(float *pResult,float *pPath,float Timer,UInt32 *ArrayMarker)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: UInt32 PointsInPath@[???]
                       Unresolved local var: float TotalFinishTime@[???]
                       Unresolved local var: float TimerFraction@[???]
                       Unresolved local var: float TimeBetClosestPoints@[???]
                       Unresolved local var: bool UseConstantVelocity@[???]
                       Unresolved local var: float SingleP2@[???]
                       Unresolved local var: float OneMinusT@[???]
                       Unresolved local var: float OneMinusTSquared@[???]
                       Unresolved local var: float SingleP3@[???]
                       Unresolved local var: float OneMinusTCubed@[???]
                       Unresolved local var: float PsuedoTime@[???]
                       Unresolved local var: CVector VectorDiff@[???]
                       Unresolved local var: int NoOfPoints@[???] */
  uVar5 = (uint)*pPath;
  uVar3 = uVar5 * 4 - 3;
  fVar8 = pPath[uVar3];
  uVar4 = *ArrayMarker;
  if (Timer < fVar8 * 1000.0) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: bool NotAtEnd@[???] */
    if (uVar5 < uVar4 - 1 >> 2) {
      *ArrayMarker = uVar3;
      uVar4 = uVar3;
    }
    else if ((pPath[uVar4] - pPath[uVar4 - 4]) * 1000.0 <= MAX_CUTJUMP_TIME) {
      uVar1 = uVar4 + 4;
      uVar2 = uVar4 + 3;
      uVar4 = uVar3;
      if (uVar2 >> 2 <= uVar5) {
        uVar4 = uVar1;
      }
      *ArrayMarker = uVar4;
    }
  }
  fVar6 = pPath[uVar4 - 3];
  fVar9 = (float)NEON_fminnm((Timer - pPath[uVar4 - 4] * 1000.0) /
                             ((pPath[uVar4] - pPath[uVar4 - 4]) * 1000.0),0x3f800000);
  if (fVar9 <= 0.0) {
    fVar9 = 0.0;
  }
  fVar7 = 1.0;
  if (Timer <= fVar8 * 1000.0) {
    fVar7 = fVar9;
  }
  if (pPath[uVar4 - 1] == fVar6) {
    fVar7 = fVar7 * (pPath[uVar4 + 1] - fVar6);
  }
  else {
    fVar8 = 1.0 - fVar7;
    fVar6 = pPath[uVar4 - 1] * fVar7 * 3.0 * fVar8 * fVar8 + fVar8 * fVar8 * fVar8 * fVar6 +
            fVar7 * fVar7 * 3.0 * pPath[uVar4 + 2] * fVar8;
    fVar7 = fVar7 * fVar7 * fVar7 * pPath[uVar4 + 1];
  }
  *pResult = fVar7 + fVar6;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64e050` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x64e058` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 2 | `0x64e060` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4050, 4), (const, 0x4, 4)` | Integer multiplication |
| 3 | `0x64e064` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Integer subtraction |
| 4 | `0x64e068` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x64e068` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 6 | `0x64e068` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x64e06c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 8 | `0x64e06c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x64e070` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 10 | `0x64e078` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 11 | `0x64e078` | **CBRANCH** | `` | `(ram, 0x64e0d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x64e078` | **COPY** | `(unique, 0x100000a3, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 13 | `0x64e07c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 14 | `0x64e080` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x64e088` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4050, 4), (unique, 0x50c00, 4)` | Unsigned integer less-than (<) |
| 16 | `0x64e088` | **CBRANCH** | `` | `(ram, 0x64e098, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 17 | `0x64e08c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 18 | `0x64e08c` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x64e094` | **BRANCH** | `` | `(ram, 0x64e0d8, 1)` | Unconditional jump to target address |
| 20 | `0x64e094` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 21 | `0x64e098` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer subtraction |
| 22 | `0x64e09c` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 23 | `0x64e09c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 24 | `0x64e09c` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x64e0a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5b00, 8)` | Load value from memory address |
| 26 | `0x64e0a4` | **PTRADD** | `(unique, 0x1a5b00, 8)` | `(register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x64e0ac` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 28 | `0x64e0b4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 29 | `0x64e0bc` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5060, 4), (ram, 0x98b7a8, 4)` | Floating-point less-than-or-equal |
| 30 | `0x64e0bc` | **CBRANCH** | `` | `(ram, 0x64e0d8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x64e0c0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer addition |
| 32 | `0x64e0c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer addition |
| 33 | `0x64e0c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x22f00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x64e0d0` | **INT_LESSEQUAL** | `(unique, 0x3600, 1)` | `(unique, 0x50c00, 4), (register, 0x4050, 4)` | Unsigned integer less-than-or-equal (<=) |
| 35 | `0x64e0d0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x64e0d0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000093, 4), (unique, 0x10000097, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x64e0d0` | **COPY** | `(unique, 0x10000093, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 38 | `0x64e0d0` | **COPY** | `(unique, 0x10000097, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 39 | `0x64e0d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 40 | `0x64e0d4` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x64e0d8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Integer subtraction |
| 42 | `0x64e0d8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x48f00, 4...` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x64e0d8` | **MULTIEQUAL** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x64e0dc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 45 | `0x64e0dc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 46 | `0x64e0dc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x64e0e0` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 48 | `0x64e0e0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 49 | `0x64e0e0` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x64e0e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 51 | `0x64e0e8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 52 | `0x64e0f0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 53 | `0x64e0f4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50a0, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 54 | `0x64e0f4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 55 | `0x64e0f8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 56 | `0x64e0fc` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 57 | `0x64e0fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 58 | `0x64e0fc` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x64e100` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer subtraction |
| 60 | `0x64e104` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point division |
| 61 | `0x64e108` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 62 | `0x64e108` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 63 | `0x64e108` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x64e110` | **CALLOTHER** | `(unique, 0x100000af, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 65 | `0x64e110` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100000af, 4)` | Type cast without changing bit representation |
| 66 | `0x64e114` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 67 | `0x64e114` | **CBRANCH** | `` | `(ram, 0x64e118, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x64e114` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 69 | `0x64e118` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 70 | `0x64e118` | **CBRANCH** | `` | `(ram, 0x64e11c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 71 | `0x64e118` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x64e118` | **COPY** | `(unique, 0x1000009b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 73 | `0x64e118` | **COPY** | `(unique, 0x1000009f, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 74 | `0x64e11c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x1000009b, 4), (unique, 0x1000009f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x64e11c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point equality comparison |
| 76 | `0x64e120` | **CBRANCH** | `` | `(ram, 0x64e170, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 77 | `0x64e124` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 78 | `0x64e12c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer addition |
| 79 | `0x64e130` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 80 | `0x64e134` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 81 | `0x64e138` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 82 | `0x64e13c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 83 | `0x64e140` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 84 | `0x64e140` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 85 | `0x64e140` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x64e144` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 87 | `0x64e148` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 88 | `0x64e14c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 89 | `0x64e150` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 90 | `0x64e154` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 91 | `0x64e154` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 92 | `0x64e154` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x64e158` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 94 | `0x64e15c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x64e15c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x64e160` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 97 | `0x64e164` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 98 | `0x64e164` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 99 | `0x64e168` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 100 | `0x64e16c` | **BRANCH** | `` | `(ram, 0x64e180, 1)` | Unconditional jump to target address |
| 101 | `0x64e170` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 102 | `0x64e174` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x64e174` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a5600, 8)` | Load value from memory address |
| 104 | `0x64e174` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x64e178` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 106 | `0x64e17c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 107 | `0x64e180` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 108 | `0x64e180` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x64e180` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x64e184` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 111 | `0x64e184` | **INDIRECT** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4), (const, 0x120, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x64e188` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 113 | `0x64e188` | **COPY** | `(ram, 0x98b7a8, 4)` | `(ram, 0x98b7a8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| TRUNC | P-code operation |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPath | (register, 0x4008, 8) | ? | — | 1 | 651 | 650 |
| pResult | (register, 0x4000, 8) | ? | — | 288 | 288 | 0 |
| ArrayMarker | (register, 0x4010, 8) | ? | — | 28 | 400 | 372 |
| Timer | (register, 0x5000, 4) | ? | — | 48 | 606 | 558 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 378 | 382 | 4 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 371 | 653 | 282 |
| uVar4 | (unique, 0x3b200, 4) | ? | — | 400 | 602 | 202 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 28 | 656 | 628 |
| uVar4 | (unique, 0x10000093, 4) | ? | — | 418 | 652 | 234 |
| uVar4 | (unique, 0x10000097, 4) | ? | — | 418 | 653 | 235 |
| uVar4 | (unique, 0x100000a3, 4) | ? | — | 602 | 656 | 54 |
| uVar4 | (unique, 0x100000a7, 4) | ? | — | 602 | 657 | 55 |
| uVar4 | (register, 0x4040, 4) | ? | — | 70 | 602 | 532 |
| uVar3 | (unique, 0x78c00, 4) | ? | — | 17 | 657 | 640 |
| fVar6 | (register, 0x5000, 4) | ? | — | 282 | 506 | 224 |
| fVar6 | (register, 0x5000, 4) | ? | — | 275 | 506 | 231 |
| fVar6 | (register, 0x5000, 4) | ? | — | 137 | 612 | 475 |
| uVar5 | (register, 0x4050, 4) | ? | — | 7 | 394 | 387 |
| fVar8 | (register, 0x5040, 4) | ? | — | 22 | 30 | 8 |
| fVar8 | (register, 0x5060, 4) | ? | — | 187 | 274 | 87 |
| fVar7 | (unique, 0x1000009b, 4) | ? | — | 513 | 654 | 141 |
| fVar7 | (unique, 0x1000009f, 4) | ? | — | 513 | 655 | 142 |
| fVar7 | (register, 0x5020, 4) | ? | — | 282 | 507 | 225 |
| fVar7 | (register, 0x5020, 4) | ? | — | 276 | 507 | 231 |
| fVar7 | (register, 0x5020, 4) | ? | — | 311 | 507 | 196 |
| fVar7 | (register, 0x5040, 4) | ? | — | 187 | 513 | 326 |
| fVar9 | (register, 0x5040, 4) | ? | — | 514 | 655 | 141 |
| fVar9 | (register, 0x5040, 4) | ? | — | 154 | 659 | 505 |
| fVar9 | (register, 0x5040, 4) | ? | — | 156 | 514 | 358 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPath | float * | 1 |
| pResult | float * | 1 |
| ArrayMarker | UInt32 * | 1 |
| Timer | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (unique, 0x3b200, 4) | 0x64e0d0 | STORE@0x64e0d4, MULTIEQUAL@0x64e0d8 |
| uVar4 | (register, 0x4040, 4) | 0x64e0d8 | INT_SUB@0x64e0d8, INT_ZEXT@0x64e0dc, INT_SUB@0x64e0e8, INT_SUB@0x64e100, INT_ADD@0x64e1... |
| fVar6 | (register, 0x5000, 4) | 0x64e180 | FLOAT_ADD@0x64e180 |
| fVar7 | (register, 0x5020, 4) | 0x64e180 | FLOAT_ADD@0x64e180 |
| fVar7 | (register, 0x5040, 4) | 0x64e11c | FLOAT_MULT@0x64e17c, FLOAT_SUB@0x64e124, FLOAT_MULT@0x64e130, FLOAT_MULT@0x64e130, FLOA... |
| fVar9 | (register, 0x5040, 4) | 0x64e118 | COPY@0x64e118 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 99

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64e050 | — |
| block_1 | BlockNode | B1 | 0x64e07c | — |
| block_2 | BlockNode | B2 | 0x64e098 | — |
| block_3 | BlockNode | B3 | 0x64e0c0 | — |
| block_4 | BlockNode | B4 | 0x64e0d0 | — |
| block_5 | BlockNode | B5 | 0x64e0d0 | — |
| block_6 | BlockNode | B6 | 0x64e08c | — |
| block_7 | BlockNode | B7 | 0x64e0d8 | — |
| block_8 | BlockNode | B8 | 0x64e114 | — |
| block_9 | BlockNode | B9 | 0x64e118 | — |
| block_10 | BlockNode | B10 | 0x64e118 | — |
| block_11 | BlockNode | B11 | 0x64e11c | — |
| block_12 | BlockNode | B12 | 0x64e170 | — |
| block_13 | BlockNode | B13 | 0x64e124 | — |
| block_14 | BlockNode | B14 | 0x64e180 | — |
| stmt_0 | StmtNode | load | 0x64e050 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64e058 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x64e060 | 2 |
| expr_5 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4050, 4), (const, 0x4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x64e064 | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x64e068 | 4 |
| expr_9 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_10 | StmtNode | load | 0x64e068 | 5 |
| expr_11 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x64e068 | 6 |
| expr_13 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_14 | StmtNode | load | 0x64e06c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x64e06c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64e070 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64e078 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x64e078 | 11 |
| expr_23 | ExprNode | None (ram, 0x64e0d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x64e078 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a3, 4) (unique, 0x48f00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x64e07c | 13 |
| expr_27 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x64e080 | 14 |
| expr_29 | ExprNode | (unique, 0x50c00, 4) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64e088 | 15 |
| expr_31 | ExprNode | (unique, 0x2000, 1) (register, 0x4050, 4), (unique, 0x50c00, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x64e088 | 16 |
| expr_33 | ExprNode | None (ram, 0x64e098, 1), (unique, 0x2000, 1) | — | — |
| stmt_34 | StmtNode | store | 0x64e08c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x64e08c | 18 |
| expr_37 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x64e094 | 19 |
| expr_39 | ExprNode | None (ram, 0x64e0d8, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x64e094 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x78c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x64e098 | 21 |
| expr_43 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64e09c | 22 |
| expr_45 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | load | 0x64e09c | 23 |
| expr_47 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x64e09c | 24 |
| expr_49 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_50 | StmtNode | load | 0x64e0a4 | 25 |
| expr_51 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x64e0a4 | 26 |
| expr_53 | ExprNode | (unique, 0x1a5b00, 8) (register, 0x4008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_54 | StmtNode | assignment | 0x64e0ac | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5080, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64e0b4 | 28 |
| expr_57 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x447a0000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64e0bc | 29 |
| expr_59 | ExprNode | (unique, 0x2800, 1) (register, 0x5060, 4), (ram, 0x98b7a8, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x64e0bc | 30 |
| expr_61 | ExprNode | None (ram, 0x64e0d8, 1), (unique, 0x2800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x64e0c0 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64e0c4 | 32 |
| expr_65 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x3, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x64e0c8 | 33 |
| expr_67 | ExprNode | (unique, 0x50c00, 4) (unique, 0x22f00, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x64e0d0 | 34 |
| expr_69 | ExprNode | (unique, 0x3600, 1) (unique, 0x50c00, 4), (register, 0x4050, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x64e0d0 | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (unique, 0x3600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x64e0d0 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000093, 4), (unique, 0x10000097, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x64e0d0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000093, 4) (unique, 0x78c00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x64e0d0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000097, 4) (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | store | 0x64e0d4 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x64e0d4 | 40 |
| expr_81 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x190, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x64e0d8 | 41 |
| expr_83 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x4, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64e0d8 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 4) (unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (uniq... | — | — |
| stmt_86 | StmtNode | assignment | 0x64e0d8 | 43 |
| expr_87 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4)... | — | — |
| stmt_88 | StmtNode | assignment | 0x64e0dc | 44 |
| expr_89 | ExprNode | (unique, 0x1a3700, 8) (register, 0x4040, 4) | — | — |
| stmt_90 | StmtNode | load | 0x64e0dc | 45 |
| expr_91 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x64e0dc | 46 |
| expr_93 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x64e0e0 | 47 |
| expr_95 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_96 | StmtNode | load | 0x64e0e0 | 48 |
| expr_97 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x64e0e0 | 49 |
| expr_99 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x64e0e4 | 50 |
| expr_101 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x64e0e8 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x64e0f0 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x64e0f4 | 53 |
| expr_107 | ExprNode | (unique, 0x190f00, 4) (register, 0x50a0, 4), (const, 0x447a0000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x64e0f4 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x64e0f8 | 55 |
| expr_111 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x447a0000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x64e0fc | 56 |
| expr_113 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_114 | StmtNode | load | 0x64e0fc | 57 |
| expr_115 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x64e0fc | 58 |
| expr_117 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x64e100 | 59 |
| expr_119 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x64e104 | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x64e108 | 61 |
| expr_123 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x78c00, 4) | — | — |
| stmt_124 | StmtNode | load | 0x64e108 | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x64e108 | 63 |
| expr_127 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_128 | StmtNode | call | 0x64e110 | 64 |
| expr_129 | ExprNode | (unique, 0x100000af, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_130 | StmtNode | assignment | 0x64e110 | 65 |
| expr_131 | ExprNode | (register, 0x5040, 4) (unique, 0x100000af, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64e114 | 66 |
| expr_133 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (const, 0x0, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x64e114 | 67 |
| expr_135 | ExprNode | None (ram, 0x64e118, 1), (unique, 0x177b00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x64e114 | 68 |
| expr_137 | ExprNode | (register, 0x5040, 4) (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x64e118 | 69 |
| expr_139 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x64e118 | 70 |
| expr_141 | ExprNode | None (ram, 0x64e11c, 1), (register, 0x100, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x64e118 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64e118 | 72 |
| expr_145 | ExprNode | (unique, 0x1000009b, 4) (register, 0x5040, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64e118 | 73 |
| expr_147 | ExprNode | (unique, 0x1000009f, 4) (register, 0x5040, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64e11c | 74 |
| expr_149 | ExprNode | (register, 0x5040, 4) (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x64e11c | 75 |
| expr_151 | ExprNode | (register, 0x101, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x64e120 | 76 |
| expr_153 | ExprNode | None (ram, 0x64e170, 1), (register, 0x101, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x64e124 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5040, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x64e12c | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x2, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x64e130 | 79 |
| expr_159 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x64e134 | 80 |
| expr_161 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x64e138 | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (const, 0x40400000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x64e13c | 82 |
| expr_165 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x64e140 | 83 |
| expr_167 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_168 | StmtNode | load | 0x64e140 | 84 |
| expr_169 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x64e140 | 85 |
| expr_171 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_172 | StmtNode | assignment | 0x64e144 | 86 |
| expr_173 | ExprNode | (register, 0x50a0, 4) (register, 0x5040, 4), (register, 0x50a0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x64e148 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x64e14c | 88 |
| expr_177 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50c0, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x64e150 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x64e154 | 90 |
| expr_181 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_182 | StmtNode | load | 0x64e154 | 91 |
| expr_183 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x64e154 | 92 |
| expr_185 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | assignment | 0x64e158 | 93 |
| expr_187 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (register, 0x50c0, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x64e15c | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x64e15c | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x64e160 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x50e0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x64e164 | 97 |
| expr_195 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x64e164 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x64e168 | 99 |
| expr_199 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (register, 0x5080, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x64e16c | 100 |
| expr_201 | ExprNode | None (ram, 0x64e180, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x64e170 | 101 |
| expr_203 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x64e174 | 102 |
| expr_205 | ExprNode | (unique, 0x1a3700, 8) (unique, 0x22f00, 4) | — | — |
| stmt_206 | StmtNode | load | 0x64e174 | 103 |
| expr_207 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a5600, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x64e174 | 104 |
| expr_209 | ExprNode | (unique, 0x1a5600, 8) (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0... | — | — |
| stmt_210 | StmtNode | assignment | 0x64e178 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x64e17c | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5020, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x64e180 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x64e180 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x64e180 | 109 |
| expr_219 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_220 | StmtNode | store | 0x64e184 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x64e184 | 111 |
| expr_223 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4), (const, 0x120, 4) | — | — |
| stmt_224 | StmtNode | return | 0x64e188 | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x64e188 | 113 |
| expr_227 | ExprNode | (ram, 0x98b7a8, 4) (ram, 0x98b7a8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64e050 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x64e058 | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 2 | 0x64e060 | (unique, 0x4fd00, 4) = int_mult((register, 0x4050, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (register, 0x4050, 4), (const, 0x4, 4) | inferred |
| 3 | 0x64e064 | (unique, 0x78c00, 4) = (unique, 0x4fd00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | exact |
| 4 | 0x64e068 | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 5 | 0x64e068 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 6 | 0x64e068 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 7 | 0x64e06c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 8 | 0x64e06c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x64e070 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 10 | 0x64e078 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 11 | 0x64e078 | if ((unique, 0x2b00, 1)) goto (ram, 0x64e0d8, 1) |  | (ram, 0x64e0d8, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x64e078 | (unique, 0x100000a3, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000a3, 4) | (unique, 0x48f00, 4) | inferred |
| 13 | 0x64e07c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 14 | 0x64e080 | (unique, 0x50c00, 4) = int_right((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 15 | 0x64e088 | (unique, 0x2000, 1) = int_less((register, 0x4050, 4), (unique, 0x50c00, 4)) | (unique, 0x2000, 1) | (register, 0x4050, 4), (unique, 0x50c00, 4) | inferred |
| 16 | 0x64e088 | if ((unique, 0x2000, 1)) goto (ram, 0x64e098, 1) |  | (ram, 0x64e098, 1), (unique, 0x2000, 1) | inferred |
| 17 | 0x64e08c | *((register, 0x4010, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x78c00, 4) | exact |
| 18 | 0x64e08c | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x43, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x43, 4) | inferred |
| 19 | 0x64e094 | branch((ram, 0x64e0d8, 1)) |  | (ram, 0x64e0d8, 1) | inferred |
| 20 | 0x64e094 | (unique, 0x100000a7, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000a7, 4) | (unique, 0x78c00, 4) | inferred |
| 21 | 0x64e098 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 22 | 0x64e09c | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 23 | 0x64e09c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 24 | 0x64e09c | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 25 | 0x64e0a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a5b00, 8) | exact |
| 26 | 0x64e0a4 | (unique, 0x1a5b00, 8) = ptradd((register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5b00, 8) | (register, 0x4008, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 27 | 0x64e0ac | (register, 0x5060, 4) = float_sub((register, 0x5060, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5080, 4) | inferred |
| 28 | 0x64e0b4 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (const, 0x447a0000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x447a0000, 4) | inferred |
| 29 | 0x64e0bc | (unique, 0x2800, 1) = float_lessequal((register, 0x5060, 4), (ram, 0x98b7a8, 4)) | (unique, 0x2800, 1) | (register, 0x5060, 4), (ram, 0x98b7a8, 4) | inferred |
| 30 | 0x64e0bc | if ((unique, 0x2800, 1)) goto (ram, 0x64e0d8, 1) |  | (ram, 0x64e0d8, 1), (unique, 0x2800, 1) | inferred |
| 31 | 0x64e0c0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | exact |
| 32 | 0x64e0c4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 33 | 0x64e0c8 | (unique, 0x50c00, 4) = int_right((unique, 0x22f00, 4), (const, 0x2, 4)) | (unique, 0x50c00, 4) | (unique, 0x22f00, 4), (const, 0x2, 4) | inferred |
| 34 | 0x64e0d0 | (unique, 0x3600, 1) = int_lessequal((unique, 0x50c00, 4), (register, 0x4050, 4)) | (unique, 0x3600, 1) | (unique, 0x50c00, 4), (register, 0x4050, 4) | inferred |
| 35 | 0x64e0d0 | if ((unique, 0x3600, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3600, 1) | inferred |
| 36 | 0x64e0d0 | (unique, 0x3b200, 4) = phi((unique, 0x10000093, 4), (unique, 0x10000097, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000093, 4), (unique, 0x10000097, 4) | inferred |
| 37 | 0x64e0d0 | (unique, 0x10000093, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x10000093, 4) | (unique, 0x78c00, 4) | inferred |
| 38 | 0x64e0d0 | (unique, 0x10000097, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000097, 4) | (unique, 0x22f00, 4) | inferred |
| 39 | 0x64e0d4 | *((register, 0x4010, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x3b200, 4) | exact |
| 40 | 0x64e0d4 | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x190, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x190, 4) | inferred |
| 41 | 0x64e0d8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x4, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x4, 4) | exact |
| 42 | 0x64e0d8 | (register, 0x4040, 4) = phi((unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x48f00, 4), (unique, 0x3b200, 4)) | (register, 0x4040, 4) | (unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x48f00,... | inferred |
| 43 | 0x64e0d8 | (ram, 0x98b7a8, 4) = phi((ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0x98b7a8, 4), (ram, 0... | inferred |
| 44 | 0x64e0dc | (unique, 0x1a3700, 8) = int_zext((register, 0x4040, 4)) | (unique, 0x1a3700, 8) | (register, 0x4040, 4) | inferred |
| 45 | 0x64e0dc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 46 | 0x64e0dc | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 47 | 0x64e0e0 | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 48 | 0x64e0e0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 49 | 0x64e0e0 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 50 | 0x64e0e4 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 51 | 0x64e0e8 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 52 | 0x64e0f0 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 53 | 0x64e0f4 | (unique, 0x190f00, 4) = float_mult((register, 0x50a0, 4), (const, 0x447a0000, 4)) | (unique, 0x190f00, 4) | (register, 0x50a0, 4), (const, 0x447a0000, 4) | inferred |
| 54 | 0x64e0f4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 55 | 0x64e0f8 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x447a0000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x447a0000, 4) | inferred |
| 56 | 0x64e0fc | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 57 | 0x64e0fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 58 | 0x64e0fc | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 59 | 0x64e100 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 60 | 0x64e104 | (register, 0x5040, 4) = float_div((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 61 | 0x64e108 | (unique, 0x1a3700, 8) = int_zext((unique, 0x78c00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x78c00, 4) | inferred |
| 62 | 0x64e108 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 63 | 0x64e108 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 64 | 0x64e110 | (unique, 0x100000af, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x100000af, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 65 | 0x64e110 | (register, 0x5040, 4) = cast((unique, 0x100000af, 4)) | (register, 0x5040, 4) | (unique, 0x100000af, 4) | inferred |
| 66 | 0x64e114 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 67 | 0x64e114 | if ((unique, 0x177b00, 1)) goto (ram, 0x64e118, 1) |  | (ram, 0x64e118, 1), (unique, 0x177b00, 1) | inferred |
| 68 | 0x64e114 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 69 | 0x64e118 | (register, 0x5040, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4) | inferred |
| 70 | 0x64e118 | if ((register, 0x100, 1)) goto (ram, 0x64e11c, 1) |  | (ram, 0x64e11c, 1), (register, 0x100, 1) | inferred |
| 71 | 0x64e118 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 72 | 0x64e118 | (unique, 0x1000009b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000009b, 4) | (register, 0x5040, 4) | inferred |
| 73 | 0x64e118 | (unique, 0x1000009f, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000009f, 4) | (register, 0x5040, 4) | inferred |
| 74 | 0x64e11c | (register, 0x5040, 4) = phi((unique, 0x1000009b, 4), (unique, 0x1000009f, 4)) | (register, 0x5040, 4) | (unique, 0x1000009b, 4), (unique, 0x1000009f, 4) | inferred |
| 75 | 0x64e11c | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 76 | 0x64e120 | if ((register, 0x101, 1)) goto (ram, 0x64e170, 1) |  | (ram, 0x64e170, 1), (register, 0x101, 1) | inferred |
| 77 | 0x64e124 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5040, 4) | inferred |
| 78 | 0x64e12c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x2, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x2, 4) | exact |
| 79 | 0x64e130 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 80 | 0x64e134 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 81 | 0x64e138 | (register, 0x5080, 4) = float_mult((register, 0x5040, 4), (const, 0x40400000, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (const, 0x40400000, 4) | inferred |
| 82 | 0x64e13c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 83 | 0x64e140 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 84 | 0x64e140 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 85 | 0x64e140 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 86 | 0x64e144 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 87 | 0x64e148 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 88 | 0x64e14c | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50c0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50c0, 4) | inferred |
| 89 | 0x64e150 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 90 | 0x64e154 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 91 | 0x64e154 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 92 | 0x64e154 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 93 | 0x64e158 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (register, 0x50c0, 4) | inferred |
| 94 | 0x64e15c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x64e15c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x64e160 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x50e0, 4) | inferred |
| 97 | 0x64e164 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 98 | 0x64e164 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 99 | 0x64e168 | (register, 0x5020, 4) = float_mult((register, 0x50a0, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5080, 4) | inferred |
| 100 | 0x64e16c | branch((ram, 0x64e180, 1)) |  | (ram, 0x64e180, 1) | inferred |
| 101 | 0x64e170 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 102 | 0x64e174 | (unique, 0x1a3700, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0x1a3700, 8) | (unique, 0x22f00, 4) | inferred |
| 103 | 0x64e174 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a5600, 8) | exact |
| 104 | 0x64e174 | (unique, 0x1a5600, 8) = ptradd((register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8)) | (unique, 0x1a5600, 8) | (register, 0x4008, 8), (unique, 0x1a3700, 8), (const, 0x4, 8) | inferred |
| 105 | 0x64e178 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 106 | 0x64e17c | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 107 | 0x64e180 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x64e180 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 109 | 0x64e180 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 110 | 0x64e184 | *((register, 0x4000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 4) | exact |
| 111 | 0x64e184 | (ram, 0x98b7a8, 4) = indirect((ram, 0x98b7a8, 4), (const, 0x120, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4), (const, 0x120, 4) | inferred |
| 112 | 0x64e188 | return  |  | (const, 0x0, 8) | inferred |
| 113 | 0x64e188 | (ram, 0x98b7a8, 4) = copy((ram, 0x98b7a8, 4)) | (ram, 0x98b7a8, 4) | (ram, 0x98b7a8, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x64e050\n0x64e078"]
    BB1["Block 1\n0x64e07c\n0x64e088"]
    BB2["Block 2\n0x64e098\n0x64e0bc"]
    BB3["Block 3\n0x64e0c0\n0x64e0d0"]
    BB4["Block 4\n0x64e0d0\n0x64e0d0"]
    BB5["Block 5\n0x64e0d0\n0x64e0d4"]
    BB6["Block 6\n0x64e08c\n0x64e094"]
    BB7["Block 7\n0x64e0d8\n0x64e114"]
    BB8["Block 8\n0x64e114\n0x64e114"]
    BB9["Block 9\n0x64e118\n0x64e118"]
    BB10["Block 10\n0x64e118\n0x64e118"]
    BB11["Block 11\n0x64e11c\n0x64e120"]
    BB12["Block 12\n0x64e170\n0x64e17c"]
    BB13["Block 13\n0x64e124\n0x64e16c"]
    BB14["Block 14\n0x64e180\n0x64e188"]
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
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e050 | 0x64e078 | 0 | 2 |
| 1 | 0x64e07c | 0x64e088 | 1 | 2 |
| 2 | 0x64e098 | 0x64e0bc | 1 | 2 |
| 3 | 0x64e0c0 | 0x64e0d0 | 1 | 2 |
| 4 | 0x64e0d0 | 0x64e0d0 | 1 | 1 |
| 5 | 0x64e0d0 | 0x64e0d4 | 2 | 1 |
| 6 | 0x64e08c | 0x64e094 | 1 | 1 |
| 7 | 0x64e0d8 | 0x64e114 | 4 | 2 |
| 8 | 0x64e114 | 0x64e114 | 1 | 1 |
| 9 | 0x64e118 | 0x64e118 | 2 | 2 |
| 10 | 0x64e118 | 0x64e118 | 1 | 1 |
| 11 | 0x64e11c | 0x64e120 | 2 | 2 |
| 12 | 0x64e170 | 0x64e17c | 1 | 1 |
| 13 | 0x64e124 | 0x64e16c | 1 | 1 |
| 14 | 0x64e180 | 0x64e188 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x64e050\n0x64e07b"]
    BB1["Block 1\n0x64e07c\n0x64e08b"]
    BB2["Block 2\n0x64e08c\n0x64e097"]
    BB3["Block 3\n0x64e098\n0x64e0bf"]
    BB4["Block 4\n0x64e0c0\n0x64e0d7"]
    BB5["Block 5\n0x64e0d8\n0x64e123"]
    BB6["Block 6\n0x64e124\n0x64e16f"]
    BB7["Block 7\n0x64e170\n0x64e17f"]
    BB8["Block 8\n0x64e180\n0x64e18b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64e050 | 0x64e07b | 11 |
| 1 | 0x64e07c | 0x64e08b | 4 |
| 2 | 0x64e08c | 0x64e097 | 3 |
| 3 | 0x64e098 | 0x64e0bf | 10 |
| 4 | 0x64e0c0 | 0x64e0d7 | 6 |
| 5 | 0x64e0d8 | 0x64e123 | 19 |
| 6 | 0x64e124 | 0x64e16f | 19 |
| 7 | 0x64e170 | 0x64e17f | 4 |
| 8 | 0x64e180 | 0x64e18b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 6 |
| 7 | 8 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPath | float * |
| parameter | pResult | float * |
| parameter | ArrayMarker | UInt32 * |
| parameter | Timer | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FindSplinePathPositionFloat["FindSplinePathPositionFloat"]
    Process_FlyBy_caller["Process_FlyBy"]
    Process_FlyBy_caller --> FindSplinePathPositionFloat
    None_callee[""]
    FindSplinePathPositionFloat -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process_FlyBy` | `CCam` | `0x64e18c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x64e110` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b208` | — | — | INDIRECTION | No | Yes |
| `0x8db550` | — | — | DATA | No | Yes |
| `0x64e3c0` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e460` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e564` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e5c0` | CCam::Process_FlyBy | CCam | UNCONDITIONAL_CALL | Yes | Yes |
