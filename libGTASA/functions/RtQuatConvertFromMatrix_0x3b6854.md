# Function: `RtQuatConvertFromMatrix`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b6854` |
| **Signature** | `RwBool RtQuatConvertFromMatrix(RtQuat * qpQuat, RwMatrix * mpMatrix)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x3b6854` .. `0x3b6947` |

## Function Metadata

**Comment:**

rtquat.cpp:230
DWARF DIE: 19c816
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b6854
 * Signature: RwBool RtQuatConvertFromMatrix(RtQuat * qpQuat, RwMatrix * mpMatrix)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwSqrt @ 0x3286f0 | (global)
 * CALLEE: ? @ (unique, 0x3b500, 8) | (global)
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: uint | uint
 * TYPE: RtQuat * | RtQuat
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined * | undefined
 */

/* rtquat.cpp:230
   DWARF DIE: 19c816
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RtQuatConvertFromMatrix(RtQuat *qpQuat,RwMatrix *mpMatrix)

{
  uint uVar1;
  code *pcVar2;
  float fVar3;
  RwReal RVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
                    /* Unresolved local var: RwBool result@[???] */
  uVar1 = (uint)(qpQuat != (RtQuat *)0x0 && mpMatrix != (RwMatrix *)0x0);
  if (uVar1 != 0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwReal rTR@[???] */
    fVar3 = (mpMatrix->right).x;
    fVar6 = (mpMatrix->up).y;
    fVar5 = (mpMatrix->at).z;
    fVar7 = fVar3 + fVar6 + fVar5;
    if (fVar7 <= 0.0) {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: RwQuatFromDiagDomMatrixFunc
                       QuatFromDiagDomMatrixFunc@[???] */
      fVar7 = fVar3;
      if (fVar3 <= fVar6) {
        fVar7 = fVar6;
      }
      pcVar2 = QuatFromXDiagDomMatrix;
      if (fVar3 <= fVar6) {
        pcVar2 = QuatFromYDiagDomMatrix;
      }
      if (fVar7 <= fVar5) {
        pcVar2 = QuatFromZDiagDomMatrix;
      }
      (*pcVar2)(qpQuat,mpMatrix);
    }
    else {
                    /* Begin: inline RtQuat * QuatFromPositiveDiagMatrix(RtQuat * qpQuat, RwMatrix *
                       mpMatrix, RwReal rTR)
                       Unresolved local var: RwReal rS@[???] */
      RVar4 = _rwSqrt(fVar7 + 1.0);
      qpQuat->real = RVar4 * 0.5;
      fVar3 = 0.5 / RVar4;
      (qpQuat->imag).x = fVar3 * ((mpMatrix->up).z - (mpMatrix->at).y);
      (qpQuat->imag).y = fVar3 * ((mpMatrix->at).x - (mpMatrix->right).z);
      (qpQuat->imag).z = fVar3 * ((mpMatrix->right).y - (mpMatrix->up).x);
    }
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b686c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3b6874` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x3b687c` | **INT_ZEXT** | `(unique, 0x24900, 4)` | `(unique, 0x10000038, 1)` | Zero-extend integer to a larger bit-width |
| 3 | `0x3b687c` | **BOOL_AND** | `(unique, 0x10000038, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 4 | `0x3b6880` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3b6880` | **CBRANCH** | `` | `(ram, 0x3b6934, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3b6884` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fc, 8)` | Load value from memory address |
| 7 | `0x3b6884` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3b6884` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3b6888` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x3b6888` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3b6888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000004c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3b688c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x3b688c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3b688c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3b6890` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 16 | `0x3b6894` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point addition |
| 17 | `0x3b689c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 18 | `0x3b689c` | **CBRANCH** | `` | `(ram, 0x3b68fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x3b68a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 20 | `0x3b68a8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x3286f0, 8), (register, 0x5000, 4)` | Direct function call |
| 21 | `0x3b68b0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 22 | `0x3b68b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 23 | `0x3b68b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3b68b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x3b68b8` | **PTRSUB** | `(unique, 0x10000074, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3b68b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000074, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3b68bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 28 | `0x3b68bc` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3b68bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000084, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x3b68c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (register, 0x5000, 4)` | Floating-point division |
| 31 | `0x3b68c4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 32 | `0x3b68c8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 33 | `0x3b68cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (register, 0x5020, 4)` | Store value to memory address |
| 34 | `0x3b68cc` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3b68cc` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3b68d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a4, 8)` | Load value from memory address |
| 37 | `0x3b68d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3b68d0` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3b68d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x3b68d4` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3b68d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ac, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3b68d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 43 | `0x3b68dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x3b68e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 45 | `0x3b68e0` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x3b68e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000bc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3b68e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x3b68e4` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3b68e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000cc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3b68e8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e4, 8)` | Load value from memory address |
| 51 | `0x3b68e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3b68e8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3b68ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 54 | `0x3b68f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 55 | `0x3b68f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 56 | `0x3b68f4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3b68f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x3b68f8` | **BRANCH** | `` | `(ram, 0x3b6934, 1)` | Unconditional jump to target address |
| 59 | `0x3b6904` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 60 | `0x3b6904` | **CBRANCH** | `` | `(ram, 0x3b6908, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 61 | `0x3b6904` | **COPY** | `(unique, 0x1000016c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 62 | `0x3b6904` | **COPY** | `(unique, 0x10000170, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 63 | `0x3b6908` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3b6a68, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3b6908` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000016c, 4), (unique, 0x10000170, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x3b690c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3b6948, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x3b6918` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3b69d8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3b691c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 68 | `0x3b691c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3b691c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000015c, 8), (unique, 0x10000164, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3b691c` | **COPY** | `(unique, 0x1000015c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 71 | `0x3b691c` | **COPY** | `(unique, 0x10000164, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x3b6924` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 73 | `0x3b6924` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 74 | `0x3b6924` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000014c, 8), (unique, 0x10000154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3b6924` | **COPY** | `(unique, 0x1000014c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 76 | `0x3b6924` | **COPY** | `(unique, 0x10000154, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 77 | `0x3b6930` | **CALLIND** | `` | `(unique, 0x3b500, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x3b6944` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 79 | `0x3b6944` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x24900, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BOOL_AND | Boolean AND |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| FLOAT_MULT | Floating-point multiplication |
| STORE | Store value to memory address |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar5 | (register, 0x5020, 4) | ? | — | 65 | 285 | 220 |
| RVar4 | (register, 0x5000, 4) | ? | — | 107 | 132 | 25 |
| fVar7 | (unique, 0x1000016c, 4) | ? | — | 423 | 535 | 112 |
| fVar7 | (unique, 0x10000170, 4) | ? | — | 423 | 536 | 113 |
| fVar7 | (register, 0x5060, 4) | ? | — | 75 | 101 | 26 |
| fVar7 | (register, 0x5060, 4) | ? | — | 285 | 423 | 138 |
| fVar6 | (register, 0x5040, 4) | ? | — | 59 | 536 | 477 |
| uVar1 | (unique, 0x24900, 4) | ? | — | 48 | 355 | 307 |
| fVar3 | (register, 0x5000, 4) | ? | — | 53 | 535 | 482 |
| fVar3 | (register, 0x5000, 4) | ? | — | 132 | 190 | 58 |
| qpQuat | (register, 0x4000, 8) | ? | — | 29 | 519 | 490 |
| mpMatrix | (register, 0x4008, 8) | ? | — | 41 | 517 | 476 |
| pcVar2 | (unique, 0x3b500, 8) | ? | — | 294 | 312 | 18 |
| pcVar2 | (unique, 0x3b500, 8) | ? | — | 314 | 531 | 217 |
| pcVar2 | (unique, 0x1000014c, 8) | ? | — | 312 | 531 | 219 |
| pcVar2 | (unique, 0x10000154, 8) | ? | — | 312 | 532 | 220 |
| pcVar2 | (unique, 0x1000015c, 8) | ? | — | 314 | 533 | 219 |
| pcVar2 | (unique, 0x10000164, 8) | ? | — | 314 | 534 | 220 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| qpQuat | RtQuat * | 1 |
| mpMatrix | RwMatrix * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5060, 4) | 0x3b6908 | FLOAT_LESSEQUAL@0x3b6924 |
| pcVar2 | (unique, 0x3b500, 8) | 0x3b6924 | CALLIND@0x3b6930 |
| pcVar2 | (unique, 0x3b500, 8) | 0x3b691c | COPY@0x3b6924 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 61

## Decompiler AST

Nodes: 172 | Edges: 171

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b6854 | — |
| block_1 | BlockNode | B1 | 0x3b6884 | — |
| block_2 | BlockNode | B2 | 0x3b68fc | — |
| block_3 | BlockNode | B3 | 0x3b6904 | — |
| block_4 | BlockNode | B4 | 0x3b6908 | — |
| block_5 | BlockNode | B5 | 0x3b691c | — |
| block_6 | BlockNode | B6 | 0x3b691c | — |
| block_7 | BlockNode | B7 | 0x3b6924 | — |
| block_8 | BlockNode | B8 | 0x3b6924 | — |
| block_9 | BlockNode | B9 | 0x3b68a0 | — |
| block_10 | BlockNode | B10 | 0x3b6934 | — |
| stmt_0 | StmtNode | assignment | 0x3b686c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3b6874 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3b687c | 2 |
| expr_5 | ExprNode | (unique, 0x24900, 4) (unique, 0x10000038, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b687c | 3 |
| expr_7 | ExprNode | (unique, 0x10000038, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3b6880 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3b6880 | 5 |
| expr_11 | ExprNode | None (ram, 0x3b6934, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3b6884 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000fc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b6884 | 7 |
| expr_15 | ExprNode | (unique, 0x10000044, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3b6884 | 8 |
| expr_17 | ExprNode | (unique, 0x100000fc, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x3b6888 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3b6888 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3b6888 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000004c, 8), (const, 0x4, 8) | — | — |
| stmt_24 | StmtNode | load | 0x3b688c | 12 |
| expr_25 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3b688c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3b688c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005c, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3b6890 | 15 |
| expr_31 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3b6894 | 16 |
| expr_33 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3b689c | 17 |
| expr_35 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x3b689c | 18 |
| expr_37 | ExprNode | None (ram, 0x3b68fc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x3b68a4 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x3f800000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x3b68a8 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (ram, 0x3286f0, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3b68b0 | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_44 | StmtNode | store | 0x3b68b4 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3b68b4 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3b68b8 | 24 |
| expr_49 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3b68b8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3b68b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000074, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | load | 0x3b68bc | 27 |
| expr_55 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3b68bc | 28 |
| expr_57 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3b68bc | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000084, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3b68c0 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3b68c4 | 31 |
| expr_63 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3b68c8 | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | store | 0x3b68cc | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (register, 0x5020, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3b68cc | 34 |
| expr_69 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3b68cc | 35 |
| expr_71 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3b68d0 | 36 |
| expr_73 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000a4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3b68d0 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3b68d0 | 38 |
| expr_77 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | load | 0x3b68d4 | 39 |
| expr_79 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3b68d4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3b68d4 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ac, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3b68d8 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3b68dc | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | store | 0x3b68e0 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3b68e0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3b68e0 | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000bc, 8), (const, 0x4, 8) | — | — |
| stmt_94 | StmtNode | load | 0x3b68e4 | 47 |
| expr_95 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3b68e4 | 48 |
| expr_97 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3b68e4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000cc, 8), (const, 0x4, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3b68e8 | 50 |
| expr_101 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000e4, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3b68e8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3b68e8 | 52 |
| expr_105 | ExprNode | (unique, 0x100000e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3b68ec | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x3b68f0 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_110 | StmtNode | store | 0x3b68f4 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3b68f4 | 56 |
| expr_113 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x3b68f4 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ec, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x3b68f8 | 58 |
| expr_117 | ExprNode | None (ram, 0x3b6934, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x3b6904 | 59 |
| expr_119 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x3b6904 | 60 |
| expr_121 | ExprNode | None (ram, 0x3b6908, 1), (unique, 0x177b00, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x3b6904 | 61 |
| expr_123 | ExprNode | (unique, 0x1000016c, 4) (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x3b6904 | 62 |
| expr_125 | ExprNode | (unique, 0x10000170, 4) (register, 0x5040, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3b6908 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3b6a68, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3b6908 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (unique, 0x1000016c, 4), (unique, 0x10000170, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3b690c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3b6948, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3b6918 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3b69d8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3b691c | 67 |
| expr_135 | ExprNode | (unique, 0x4100, 1) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x3b691c | 68 |
| expr_137 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3b691c | 69 |
| expr_139 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3b691c | 70 |
| expr_141 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3b691c | 71 |
| expr_143 | ExprNode | (unique, 0x10000164, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3b6924 | 72 |
| expr_145 | ExprNode | (unique, 0x4100, 1) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_146 | StmtNode | branch | 0x3b6924 | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x3b6924 | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3b6924 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x3b6924 | 76 |
| expr_153 | ExprNode | (unique, 0x10000154, 8) (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | call | 0x3b6930 | 77 |
| expr_155 | ExprNode | None (unique, 0x3b500, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_156 | StmtNode | return | 0x3b6944 | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3b6944 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 4) (unique, 0x24900, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b686c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3b6874 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3b687c | (unique, 0x24900, 4) = int_zext((unique, 0x10000038, 1)) | (unique, 0x24900, 4) | (unique, 0x10000038, 1) | inferred |
| 3 | 0x3b687c | (unique, 0x10000038, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000038, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 4 | 0x3b6880 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3b6880 | if ((unique, 0x31500, 1)) goto (ram, 0x3b6934, 1) |  | (ram, 0x3b6934, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x3b6884 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000fc, 8) | exact |
| 7 | 0x3b6884 | (unique, 0x10000044, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3b6884 | (unique, 0x100000fc, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3b6888 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x3b6888 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x1000004c, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 11 | 0x3b6888 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000004c, 8), (const, 0x4, 8) | inferred |
| 12 | 0x3b688c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x3b688c | (unique, 0x1000005c, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x1000005c, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 14 | 0x3b688c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005c, 8), (const, 0x8, 8) | inferred |
| 15 | 0x3b6890 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 16 | 0x3b6894 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 17 | 0x3b689c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (const, 0x0, 4) | inferred |
| 18 | 0x3b689c | if ((unique, 0x2b00, 1)) goto (ram, 0x3b68fc, 1) |  | (ram, 0x3b68fc, 1), (unique, 0x2b00, 1) | inferred |
| 19 | 0x3b68a4 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x3f800000, 4) | inferred |
| 20 | 0x3b68a8 | (register, 0x5000, 4) = (ram, 0x3286f0, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x3286f0, 8), (register, 0x5000, 4) | inferred |
| 21 | 0x3b68b0 | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 22 | 0x3b68b4 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 23 | 0x3b68b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 24 | 0x3b68b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x3b68b8 | (unique, 0x10000074, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0x10000074, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 26 | 0x3b68b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000074, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000074, 8), (const, 0x8, 8) | inferred |
| 27 | 0x3b68bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 28 | 0x3b68bc | (unique, 0x10000084, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 29 | 0x3b68bc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000084, 8), (const, 0x4, 8) | inferred |
| 30 | 0x3b68c0 | (register, 0x5000, 4) = float_div((const, 0x3f000000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x3b68c4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 32 | 0x3b68c8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 33 | 0x3b68cc | *((unique, 0x10000124, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (register, 0x5020, 4) | exact |
| 34 | 0x3b68cc | (unique, 0x10000094, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x3b68cc | (unique, 0x10000124, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 36 | 0x3b68d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000a4, 8) | exact |
| 37 | 0x3b68d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 38 | 0x3b68d0 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x3b68d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x3b68d4 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 41 | 0x3b68d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ac, 8), (const, 0x8, 8) | inferred |
| 42 | 0x3b68d8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 43 | 0x3b68dc | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x3b68e0 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 45 | 0x3b68e0 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x3b68e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000bc, 8), (const, 0x4, 8) | inferred |
| 47 | 0x3b68e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x3b68e4 | (unique, 0x100000cc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000cc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x3b68e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000cc, 8), (const, 0x4, 8) | inferred |
| 50 | 0x3b68e8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000e4, 8) | exact |
| 51 | 0x3b68e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x10, 8) | inferred |
| 52 | 0x3b68e8 | (unique, 0x100000e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x3b68ec | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 54 | 0x3b68f0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 55 | 0x3b68f4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 56 | 0x3b68f4 | (unique, 0x100000ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x3b68f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ec, 8), (const, 0x8, 8) | inferred |
| 58 | 0x3b68f8 | branch((ram, 0x3b6934, 1)) |  | (ram, 0x3b6934, 1) | inferred |
| 59 | 0x3b6904 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x3b6904 | if ((unique, 0x177b00, 1)) goto (ram, 0x3b6908, 1) |  | (ram, 0x3b6908, 1), (unique, 0x177b00, 1) | inferred |
| 61 | 0x3b6904 | (unique, 0x1000016c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000016c, 4) | (register, 0x5000, 4) | inferred |
| 62 | 0x3b6904 | (unique, 0x10000170, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000170, 4) | (register, 0x5040, 4) | inferred |
| 63 | 0x3b6908 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3b6a68, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3b6a68, 8) | inferred |
| 64 | 0x3b6908 | (register, 0x5060, 4) = phi((unique, 0x1000016c, 4), (unique, 0x10000170, 4)) | (register, 0x5060, 4) | (unique, 0x1000016c, 4), (unique, 0x10000170, 4) | inferred |
| 65 | 0x3b690c | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3b6948, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3b6948, 8) | inferred |
| 66 | 0x3b6918 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3b69d8, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3b69d8, 8) | inferred |
| 67 | 0x3b691c | (unique, 0x4100, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x4100, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 68 | 0x3b691c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 69 | 0x3b691c | (unique, 0x3b500, 8) = phi((unique, 0x1000015c, 8), (unique, 0x10000164, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000015c, 8), (unique, 0x10000164, 8) | inferred |
| 70 | 0x3b691c | (unique, 0x1000015c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000015c, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x3b691c | (unique, 0x10000164, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000164, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x3b6924 | (unique, 0x4100, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x4100, 1) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 73 | 0x3b6924 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 74 | 0x3b6924 | (unique, 0x3b500, 8) = phi((unique, 0x1000014c, 8), (unique, 0x10000154, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | inferred |
| 75 | 0x3b6924 | (unique, 0x1000014c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000014c, 8) | (unique, 0x3b500, 8) | inferred |
| 76 | 0x3b6924 | (unique, 0x10000154, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000154, 8) | (unique, 0x23700, 8) | inferred |
| 77 | 0x3b6930 | (unique, 0x3b500, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (unique, 0x3b500, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 78 | 0x3b6944 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 79 | 0x3b6944 | (register, 0x4000, 4) = copy((unique, 0x24900, 4)) | (register, 0x4000, 4) | (unique, 0x24900, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6854\n0x3b6880"]
    BB1["Block 1\n0x3b6884\n0x3b689c"]
    BB2["Block 2\n0x3b68fc\n0x3b6904"]
    BB3["Block 3\n0x3b6904\n0x3b6904"]
    BB4["Block 4\n0x3b6908\n0x3b691c"]
    BB5["Block 5\n0x3b691c\n0x3b691c"]
    BB6["Block 6\n0x3b691c\n0x3b6924"]
    BB7["Block 7\n0x3b6924\n0x3b6924"]
    BB8["Block 8\n0x3b6924\n0x3b6930"]
    BB9["Block 9\n0x3b68a0\n0x3b68f8"]
    BB10["Block 10\n0x3b6934\n0x3b6944"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b6854 | 0x3b6880 | 0 | 2 |
| 1 | 0x3b6884 | 0x3b689c | 1 | 2 |
| 2 | 0x3b68fc | 0x3b6904 | 1 | 2 |
| 3 | 0x3b6904 | 0x3b6904 | 1 | 1 |
| 4 | 0x3b6908 | 0x3b691c | 2 | 2 |
| 5 | 0x3b691c | 0x3b691c | 1 | 1 |
| 6 | 0x3b691c | 0x3b6924 | 2 | 2 |
| 7 | 0x3b6924 | 0x3b6924 | 1 | 1 |
| 8 | 0x3b6924 | 0x3b6930 | 2 | 1 |
| 9 | 0x3b68a0 | 0x3b68f8 | 1 | 1 |
| 10 | 0x3b6934 | 0x3b6944 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x3b6854\n0x3b6883"]
    BB1["Block 1\n0x3b6884\n0x3b689f"]
    BB2["Block 2\n0x3b68a0\n0x3b68fb"]
    BB3["Block 3\n0x3b68fc\n0x3b6933"]
    BB4["Block 4\n0x3b6934\n0x3b6947"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b6854 | 0x3b6883 | 12 |
| 1 | 0x3b6884 | 0x3b689f | 7 |
| 2 | 0x3b68a0 | 0x3b68fb | 23 |
| 3 | 0x3b68fc | 0x3b6933 | 14 |
| 4 | 0x3b6934 | 0x3b6947 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | qpQuat | RtQuat * |
| parameter | mpMatrix | RwMatrix * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3286f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (unique, 0x3b500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RtQuatConvertFromMatrix["RtQuatConvertFromMatrix"]
    RtQuatConvertFromMatrix_caller["RtQuatConvertFromMatrix"]
    RtQuatConvertFromMatrix_caller --> RtQuatConvertFromMatrix
    _rwSqrt_callee["_rwSqrt"]
    RtQuatConvertFromMatrix -->|"call"| _rwSqrt_callee
    None_callee[""]
    RtQuatConvertFromMatrix --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RtQuatConvertFromMatrix` | `—` | `0x31dbf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwSqrt` | `—` | `0x3286f0` | `0x3b68a8` | No | Yes | _rwSqrt |
| `(unique, 0x3b500, 8)` | `—` | `(unique, 0x3b500, 8)` | `0x3b6930` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fea8` | — | — | DATA | No | Yes |
| `0x31dbfc` | RtQuatConvertFromMatrix | — | COMPUTED_CALL | Yes | Yes |
| `0x86aba8` | — | — | INDIRECTION | No | Yes |
| `0x897948` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | RtQuatConvertFromMatrix | — | WRITE | Yes | Yes |
