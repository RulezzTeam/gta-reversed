# Function: `FindCriminalRatingNumber`

> **Qualified Name:** `CStats::FindCriminalRatingNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fbe34` |
| **Signature** | `Int32 FindCriminalRatingNumber(void)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CStats` |
| **Class** | `CStats` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 88 |
| **Body Range** | `0x5fbe34` .. `0x5fbf93` |

## Function Metadata

**Comment:**

Stats.cpp:811
DWARF DIE: a98580
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5fbe34
 * Qualified namespace: CStats
 * Class / struct (namespace): CStats
 * Signature: Int32 FindCriminalRatingNumber(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Stats.cpp:811
   DWARF DIE: a98580
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

Int32 CStats::FindCriminalRatingNumber(void)

{
  uint uVar1;
  
                    /* Unresolved local var: Int32 CriminalRating@[???]
                       Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
                    /* Begin: inline float GetStatValue(UInt16 index) */
  uVar1 = (uint)((((float)StatTypesInt[0x39] - (float)StatTypesInt[0xd] * 3.0) -
                 (float)StatTypesInt[0xf] * 3.0) + (float)StatTypesInt[4] * 30.0 +
                 (float)StatTypesInt[0x1f] + (float)StatTypesInt[0x20] +
                 (float)StatTypesInt[0x26] * 10.0 + (float)StatTypesInt[0x27] * 10.0 +
                 (float)StatTypesInt[0x21] +
                (float)(CWorld::Players[CWorld::PlayerInFocus].Score / 5000));
  if ((CCheat::m_bHasPlayerCheated == '\0') && (StatTypesInt[0x11] < 1)) {
    uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  }
  else {
    uVar1 = (uint)((float)(int)uVar1 + (float)StatTypesInt[0x11] * -10.0);
    if ((int)uVar1 < -9999) {
      uVar1 = 0xffffd8f0;
    }
  }
                    /* Begin: inline float GetStatValue(UInt16 index) */
  if (100 < StatTypesInt[6]) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
    uVar1 = (uint)((float)(int)uVar1 + ((float)StatTypesInt[8] / (float)StatTypesInt[6]) * 500.0);
  }
                    /* Begin: inline float GetStatValue(UInt16 index) */
  if (StatTypesFloat[1] != 0.0) {
                    /* Begin: inline float GetStatValue(UInt16 index) */
    uVar1 = (uint)((float)(int)uVar1 + (StatTypesFloat[0] / StatTypesFloat[1]) * 1000.0);
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5fbe58` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd5a88, 4)` | P-code operation |
| 1 | `0x5fbe5c` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd59d8, 4)` | P-code operation |
| 2 | `0x5fbe60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 3 | `0x5fbe60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 4 | `0x5fbe68` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xcd59e0, 4)` | P-code operation |
| 5 | `0x5fbe6c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 6 | `0x5fbe6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 7 | `0x5fbe74` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd59b4, 4)` | P-code operation |
| 8 | `0x5fbe78` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41f00000, 4)` | Floating-point multiplication |
| 9 | `0x5fbe78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 10 | `0x5fbe88` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd5a20, 4)` | P-code operation |
| 11 | `0x5fbe8c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xcd5a24, 4)` | P-code operation |
| 12 | `0x5fbe90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 13 | `0x5fbe94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 14 | `0x5fbe9c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x5fbea4` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd5a3c, 4)` | P-code operation |
| 16 | `0x5fbea8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 17 | `0x5fbea8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 18 | `0x5fbeb8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x5fbeb8` | **PTRSUB** | `(unique, 0x1000002f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5fbeb8` | **PTRADD** | `(unique, 0x10000047, 8)` | `(unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5fbeb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000047, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5fbebc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd5a40, 4)` | P-code operation |
| 23 | `0x5fbec4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 24 | `0x5fbec4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 25 | `0x5fbee0` | **INT_SDIV** | `(unique, 0x10000023, 4)` | `(unique, 0x4cd00, 4), (const, 0x1388, 4)` | Signed integer division |
| 26 | `0x5fbee8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd5a28, 4)` | P-code operation |
| 27 | `0x5fbeec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 28 | `0x5fbef0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000023, 4)` | P-code operation |
| 29 | `0x5fbef4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 30 | `0x5fbef8` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 31 | `0x5fbefc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa7694f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x5fbefc` | **CBRANCH** | `` | `(ram, 0x5fbf10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x5fbf04` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xcd59e8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 34 | `0x5fbf04` | **CBRANCH** | `` | `(ram, 0x5fbf10, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5fbf08` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000005f, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 36 | `0x5fbf08` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 37 | `0x5fbf08` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 38 | `0x5fbf08` | **CAST** | `(unique, 0x1000005f, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 39 | `0x5fbf0c` | **BRANCH** | `` | `(ram, 0x5fbf30, 1)` | Unconditional jump to target address |
| 40 | `0x5fbf10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd59e8, 4)` | P-code operation |
| 41 | `0x5fbf14` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000057, 4)` | P-code operation |
| 42 | `0x5fbf14` | **CAST** | `(unique, 0x10000057, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 43 | `0x5fbf1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0xc1200000, 4)` | Floating-point multiplication |
| 44 | `0x5fbf1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 45 | `0x5fbf20` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 46 | `0x5fbf2c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(unique, 0x1000005b, 4), (const, 0xffffd8f1, 4)` | Signed integer less-than (<) |
| 47 | `0x5fbf2c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 48 | `0x5fbf2c` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xffffd8f0, 4)` | Direct copy/assignment of a value |
| 49 | `0x5fbf2c` | **CAST** | `(unique, 0x1000005b, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 50 | `0x5fbf30` | **MULTIEQUAL** | `(unique, 0x10000014, 4)` | `(unique, 0x2b900, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5fbf38` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x64, 4), (ram, 0xcd59bc, 4)` | Signed integer less-than (<) |
| 52 | `0x5fbf38` | **CBRANCH** | `` | `(ram, 0x5fbf60, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x5fbf48` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xcd59bc, 4)` | P-code operation |
| 54 | `0x5fbf4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xcd59c4, 4)` | P-code operation |
| 55 | `0x5fbf50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 56 | `0x5fbf54` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000063, 4)` | P-code operation |
| 57 | `0x5fbf54` | **CAST** | `(unique, 0x10000063, 4)` | `(unique, 0x10000014, 4)` | Type cast without changing bit representation |
| 58 | `0x5fbf58` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 59 | `0x5fbf58` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 60 | `0x5fbf5c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 61 | `0x5fbf60` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000014, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5fbf6c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(ram, 0xcd5860, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 63 | `0x5fbf70` | **CBRANCH** | `` | `(ram, 0x5fbf90, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 64 | `0x5fbf80` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd585c, 4), (ram, 0xcd5860, 4)` | Floating-point division |
| 65 | `0x5fbf84` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000067, 4)` | P-code operation |
| 66 | `0x5fbf84` | **CAST** | `(unique, 0x10000067, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 67 | `0x5fbf88` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 68 | `0x5fbf88` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 69 | `0x5fbf8c` | **TRUNC** | `(register, 0x4000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 70 | `0x5fbf90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 71 | `0x5fbf90` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 72 | `0x5fbf90` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5fbf90` | **COPY** | `(ram, 0xa7694f, 1)` | `(ram, 0xa7694f, 1)` | Direct copy/assignment of a value |
| 74 | `0x5fbf90` | **COPY** | `(ram, 0xcd585c, 4)` | `(ram, 0xcd585c, 4)` | Direct copy/assignment of a value |
| 75 | `0x5fbf90` | **COPY** | `(ram, 0xcd5860, 4)` | `(ram, 0xcd5860, 4)` | Direct copy/assignment of a value |
| 76 | `0x5fbf90` | **COPY** | `(ram, 0xcd59b4, 4)` | `(ram, 0xcd59b4, 4)` | Direct copy/assignment of a value |
| 77 | `0x5fbf90` | **COPY** | `(ram, 0xcd59bc, 4)` | `(ram, 0xcd59bc, 4)` | Direct copy/assignment of a value |
| 78 | `0x5fbf90` | **COPY** | `(ram, 0xcd59c4, 4)` | `(ram, 0xcd59c4, 4)` | Direct copy/assignment of a value |
| 79 | `0x5fbf90` | **COPY** | `(ram, 0xcd59d8, 4)` | `(ram, 0xcd59d8, 4)` | Direct copy/assignment of a value |
| 80 | `0x5fbf90` | **COPY** | `(ram, 0xcd59e0, 4)` | `(ram, 0xcd59e0, 4)` | Direct copy/assignment of a value |
| 81 | `0x5fbf90` | **COPY** | `(ram, 0xcd59e8, 4)` | `(ram, 0xcd59e8, 4)` | Direct copy/assignment of a value |
| 82 | `0x5fbf90` | **COPY** | `(ram, 0xcd5a20, 4)` | `(ram, 0xcd5a20, 4)` | Direct copy/assignment of a value |
| 83 | `0x5fbf90` | **COPY** | `(ram, 0xcd5a24, 4)` | `(ram, 0xcd5a24, 4)` | Direct copy/assignment of a value |
| 84 | `0x5fbf90` | **COPY** | `(ram, 0xcd5a28, 4)` | `(ram, 0xcd5a28, 4)` | Direct copy/assignment of a value |
| 85 | `0x5fbf90` | **COPY** | `(ram, 0xcd5a3c, 4)` | `(ram, 0xcd5a3c, 4)` | Direct copy/assignment of a value |
| 86 | `0x5fbf90` | **COPY** | `(ram, 0xcd5a40, 4)` | `(ram, 0xcd5a40, 4)` | Direct copy/assignment of a value |
| 87 | `0x5fbf90` | **COPY** | `(ram, 0xcd5a88, 4)` | `(ram, 0xcd5a88, 4)` | Direct copy/assignment of a value |
| 88 | `0x5fbf90` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SDIV | Signed integer division |
| TRUNC | P-code operation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 209 | 510 | 301 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 350 | 510 | 160 |
| uVar1 | (unique, 0x10000014, 4) | ? | — | 501 | 549 | 48 |
| uVar1 | (register, 0x4000, 4) | ? | — | 396 | 502 | 106 |
| uVar1 | (register, 0x4000, 4) | ? | — | 501 | 550 | 49 |
| uVar1 | (register, 0x4000, 4) | ? | — | 262 | 501 | 239 |
| uVar1 | (register, 0x4000, 4) | ? | — | 312 | 502 | 190 |
| uVar1 | (register, 0x4048, 4) | ? | — | 333 | 547 | 214 |
| uVar1 | (register, 0x4050, 4) | ? | — | 190 | 548 | 358 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |
| uVar1 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000014, 4) | 0x5fbf30 | CAST@0x5fbf54, MULTIEQUAL@0x5fbf60 |
| uVar1 | (register, 0x4000, 4) | 0x5fbf90 | COPY@0x5fbf90 |
| uVar1 | (register, 0x4000, 4) | 0x5fbf60 | CAST@0x5fbf84, MULTIEQUAL@0x5fbf90 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 23

## Decompiler AST

Nodes: 189 | Edges: 188

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5fbe34 | — |
| block_1 | BlockNode | B1 | 0x5fbf00 | — |
| block_2 | BlockNode | B2 | 0x5fbf10 | — |
| block_3 | BlockNode | B3 | 0x5fbf2c | — |
| block_4 | BlockNode | B4 | 0x5fbf08 | — |
| block_5 | BlockNode | B5 | 0x5fbf30 | — |
| block_6 | BlockNode | B6 | 0x5fbf3c | — |
| block_7 | BlockNode | B7 | 0x5fbf60 | — |
| block_8 | BlockNode | B8 | 0x5fbf74 | — |
| block_9 | BlockNode | B9 | 0x5fbf90 | — |
| stmt_0 | StmtNode | assignment | 0x5fbe58 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0xcd5a88, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5fbe5c | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (ram, 0xcd59d8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5fbe60 | 2 |
| expr_5 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x40400000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5fbe60 | 3 |
| expr_7 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5fbe68 | 4 |
| expr_9 | ExprNode | (register, 0x5060, 4) (ram, 0xcd59e0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5fbe6c | 5 |
| expr_11 | ExprNode | (unique, 0x190f00, 4) (register, 0x5060, 4), (const, 0x40400000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5fbe6c | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5fbe74 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (ram, 0xcd59b4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5fbe78 | 8 |
| expr_17 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41f00000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5fbe78 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5fbe88 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (ram, 0xcd5a20, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5fbe8c | 11 |
| expr_23 | ExprNode | (register, 0x5040, 4) (ram, 0xcd5a24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5fbe90 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5fbe94 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5fbe9c | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5fbea4 | 15 |
| expr_31 | ExprNode | (register, 0x5020, 4) (ram, 0xcd5a3c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5fbea8 | 16 |
| expr_33 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5fbea8 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_36 | StmtNode | load | 0x5fbeb8 | 18 |
| expr_37 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5fbeb8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000002f, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5fbeb8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000047, 8) (unique, 0x1000002f, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x5fbeb8 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000047, 8), (const, 0xf0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5fbebc | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (ram, 0xcd5a40, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5fbec4 | 23 |
| expr_47 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x41200000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5fbec4 | 24 |
| expr_49 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5fbee0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000023, 4) (unique, 0x4cd00, 4), (const, 0x1388, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5fbee8 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (ram, 0xcd5a28, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5fbeec | 27 |
| expr_55 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5fbef0 | 28 |
| expr_57 | ExprNode | (register, 0x5020, 4) (unique, 0x10000023, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5fbef4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5fbef8 | 30 |
| expr_61 | ExprNode | (register, 0x4050, 4) (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5fbefc | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (ram, 0xa7694f, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x5fbefc | 32 |
| expr_65 | ExprNode | None (ram, 0x5fbf10, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5fbf04 | 33 |
| expr_67 | ExprNode | (unique, 0x2200, 1) (ram, 0xcd59e8, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5fbf04 | 34 |
| expr_69 | ExprNode | None (ram, 0x5fbf10, 1), (unique, 0x2200, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5fbf08 | 35 |
| expr_71 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000005f, 4), (const, 0x1f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5fbf08 | 36 |
| expr_73 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5fbf08 | 37 |
| expr_75 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5fbf08 | 38 |
| expr_77 | ExprNode | (unique, 0x1000005f, 4) (register, 0x4050, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x5fbf0c | 39 |
| expr_79 | ExprNode | None (ram, 0x5fbf30, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5fbf10 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (ram, 0xcd59e8, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5fbf14 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (unique, 0x10000057, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5fbf14 | 42 |
| expr_85 | ExprNode | (unique, 0x10000057, 4) (register, 0x4050, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5fbf1c | 43 |
| expr_87 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0xc1200000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5fbf1c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5fbf20 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5fbf2c | 46 |
| expr_93 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000005b, 4), (const, 0xffffd8f1, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x5fbf2c | 47 |
| expr_95 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5fbf2c | 48 |
| expr_97 | ExprNode | (unique, 0x3b200, 4) (const, 0xffffd8f0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5fbf2c | 49 |
| expr_99 | ExprNode | (unique, 0x1000005b, 4) (register, 0x4048, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5fbf30 | 50 |
| expr_101 | ExprNode | (unique, 0x10000014, 4) (unique, 0x2b900, 4), (register, 0x4048, 4), (unique,... | — | — |
| stmt_102 | StmtNode | assignment | 0x5fbf38 | 51 |
| expr_103 | ExprNode | (unique, 0x2400, 1) (const, 0x64, 4), (ram, 0xcd59bc, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x5fbf38 | 52 |
| expr_105 | ExprNode | None (ram, 0x5fbf60, 1), (unique, 0x2400, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x5fbf48 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (ram, 0xcd59bc, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5fbf4c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (ram, 0xcd59c4, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5fbf50 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5fbf54 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (unique, 0x10000063, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5fbf54 | 57 |
| expr_115 | ExprNode | (unique, 0x10000063, 4) (unique, 0x10000014, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5fbf58 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43fa0000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5fbf58 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5fbf5c | 60 |
| expr_121 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5fbf60 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (unique, 0x10000014, 4), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5fbf6c | 62 |
| expr_125 | ExprNode | (register, 0x101, 1) (ram, 0xcd5860, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x5fbf70 | 63 |
| expr_127 | ExprNode | None (ram, 0x5fbf90, 1), (register, 0x101, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x5fbf80 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (ram, 0xcd585c, 4), (ram, 0xcd5860, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5fbf84 | 65 |
| expr_131 | ExprNode | (register, 0x5020, 4) (unique, 0x10000067, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5fbf84 | 66 |
| expr_133 | ExprNode | (unique, 0x10000067, 4) (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5fbf88 | 67 |
| expr_135 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5fbf88 | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5fbf8c | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (register, 0x5000, 4) | — | — |
| stmt_140 | StmtNode | return | 0x5fbf90 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5fbf90 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5fbf90 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5fbf90 | 73 |
| expr_147 | ExprNode | (ram, 0xa7694f, 1) (ram, 0xa7694f, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x5fbf90 | 74 |
| expr_149 | ExprNode | (ram, 0xcd585c, 4) (ram, 0xcd585c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5fbf90 | 75 |
| expr_151 | ExprNode | (ram, 0xcd5860, 4) (ram, 0xcd5860, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5fbf90 | 76 |
| expr_153 | ExprNode | (ram, 0xcd59b4, 4) (ram, 0xcd59b4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5fbf90 | 77 |
| expr_155 | ExprNode | (ram, 0xcd59bc, 4) (ram, 0xcd59bc, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5fbf90 | 78 |
| expr_157 | ExprNode | (ram, 0xcd59c4, 4) (ram, 0xcd59c4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5fbf90 | 79 |
| expr_159 | ExprNode | (ram, 0xcd59d8, 4) (ram, 0xcd59d8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5fbf90 | 80 |
| expr_161 | ExprNode | (ram, 0xcd59e0, 4) (ram, 0xcd59e0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5fbf90 | 81 |
| expr_163 | ExprNode | (ram, 0xcd59e8, 4) (ram, 0xcd59e8, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5fbf90 | 82 |
| expr_165 | ExprNode | (ram, 0xcd5a20, 4) (ram, 0xcd5a20, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5fbf90 | 83 |
| expr_167 | ExprNode | (ram, 0xcd5a24, 4) (ram, 0xcd5a24, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5fbf90 | 84 |
| expr_169 | ExprNode | (ram, 0xcd5a28, 4) (ram, 0xcd5a28, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5fbf90 | 85 |
| expr_171 | ExprNode | (ram, 0xcd5a3c, 4) (ram, 0xcd5a3c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5fbf90 | 86 |
| expr_173 | ExprNode | (ram, 0xcd5a40, 4) (ram, 0xcd5a40, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5fbf90 | 87 |
| expr_175 | ExprNode | (ram, 0xcd5a88, 4) (ram, 0xcd5a88, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5fbf90 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5fbe58 | (register, 0x5000, 4) = int2float((ram, 0xcd5a88, 4)) | (register, 0x5000, 4) | (ram, 0xcd5a88, 4) | inferred |
| 1 | 0x5fbe5c | (register, 0x5020, 4) = int2float((ram, 0xcd59d8, 4)) | (register, 0x5020, 4) | (ram, 0xcd59d8, 4) | inferred |
| 2 | 0x5fbe60 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x40400000, 4) | inferred |
| 3 | 0x5fbe60 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 4 | 0x5fbe68 | (register, 0x5060, 4) = int2float((ram, 0xcd59e0, 4)) | (register, 0x5060, 4) | (ram, 0xcd59e0, 4) | inferred |
| 5 | 0x5fbe6c | (unique, 0x190f00, 4) = float_mult((register, 0x5060, 4), (const, 0x40400000, 4)) | (unique, 0x190f00, 4) | (register, 0x5060, 4), (const, 0x40400000, 4) | inferred |
| 6 | 0x5fbe6c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 7 | 0x5fbe74 | (register, 0x5020, 4) = int2float((ram, 0xcd59b4, 4)) | (register, 0x5020, 4) | (ram, 0xcd59b4, 4) | inferred |
| 8 | 0x5fbe78 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41f00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41f00000, 4) | inferred |
| 9 | 0x5fbe78 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 10 | 0x5fbe88 | (register, 0x5020, 4) = int2float((ram, 0xcd5a20, 4)) | (register, 0x5020, 4) | (ram, 0xcd5a20, 4) | inferred |
| 11 | 0x5fbe8c | (register, 0x5040, 4) = int2float((ram, 0xcd5a24, 4)) | (register, 0x5040, 4) | (ram, 0xcd5a24, 4) | inferred |
| 12 | 0x5fbe90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 13 | 0x5fbe94 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 14 | 0x5fbe9c | (register, 0x4048, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4048, 8) | (ram, 0xcdcae8, 1) | inferred |
| 15 | 0x5fbea4 | (register, 0x5020, 4) = int2float((ram, 0xcd5a3c, 4)) | (register, 0x5020, 4) | (ram, 0xcd5a3c, 4) | inferred |
| 16 | 0x5fbea8 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 17 | 0x5fbea8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 18 | 0x5fbeb8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x5fbeb8 | (unique, 0x1000002f, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000002f, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 20 | 0x5fbeb8 | (unique, 0x10000047, 8) = ptradd((unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (unique, 0x10000047, 8) | (unique, 0x1000002f, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 21 | 0x5fbeb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000047, 8), (const, 0xf0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000047, 8), (const, 0xf0, 8) | inferred |
| 22 | 0x5fbebc | (register, 0x5020, 4) = int2float((ram, 0xcd5a40, 4)) | (register, 0x5020, 4) | (ram, 0xcd5a40, 4) | inferred |
| 23 | 0x5fbec4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x41200000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x41200000, 4) | inferred |
| 24 | 0x5fbec4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 25 | 0x5fbee0 | (unique, 0x10000023, 4) = int_sdiv((unique, 0x4cd00, 4), (const, 0x1388, 4)) | (unique, 0x10000023, 4) | (unique, 0x4cd00, 4), (const, 0x1388, 4) | inferred |
| 26 | 0x5fbee8 | (register, 0x5020, 4) = int2float((ram, 0xcd5a28, 4)) | (register, 0x5020, 4) | (ram, 0xcd5a28, 4) | inferred |
| 27 | 0x5fbeec | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x5fbef0 | (register, 0x5020, 4) = int2float((unique, 0x10000023, 4)) | (register, 0x5020, 4) | (unique, 0x10000023, 4) | inferred |
| 29 | 0x5fbef4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 30 | 0x5fbef8 | (register, 0x4050, 4) = trunc((register, 0x5000, 4)) | (register, 0x4050, 4) | (register, 0x5000, 4) | inferred |
| 31 | 0x5fbefc | (unique, 0x31300, 1) = int_equal((ram, 0xa7694f, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa7694f, 1), (const, 0x0, 1) | inferred |
| 32 | 0x5fbefc | if ((unique, 0x31300, 1)) goto (ram, 0x5fbf10, 1) |  | (ram, 0x5fbf10, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x5fbf04 | (unique, 0x2200, 1) = int_sless((ram, 0xcd59e8, 4), (const, 0x1, 4)) | (unique, 0x2200, 1) | (ram, 0xcd59e8, 4), (const, 0x1, 4) | inferred |
| 34 | 0x5fbf04 | if ((unique, 0x2200, 1)) goto (ram, 0x5fbf10, 1) |  | (ram, 0x5fbf10, 1), (unique, 0x2200, 1) | inferred |
| 35 | 0x5fbf08 | (unique, 0x8100, 4) = int_sright((unique, 0x1000005f, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000005f, 4), (const, 0x1f, 4) | inferred |
| 36 | 0x5fbf08 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 37 | 0x5fbf08 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 38 | 0x5fbf08 | (unique, 0x1000005f, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000005f, 4) | (register, 0x4050, 4) | inferred |
| 39 | 0x5fbf0c | branch((ram, 0x5fbf30, 1)) |  | (ram, 0x5fbf30, 1) | inferred |
| 40 | 0x5fbf10 | (register, 0x5000, 4) = int2float((ram, 0xcd59e8, 4)) | (register, 0x5000, 4) | (ram, 0xcd59e8, 4) | inferred |
| 41 | 0x5fbf14 | (register, 0x5020, 4) = int2float((unique, 0x10000057, 4)) | (register, 0x5020, 4) | (unique, 0x10000057, 4) | inferred |
| 42 | 0x5fbf14 | (unique, 0x10000057, 4) = cast((register, 0x4050, 4)) | (unique, 0x10000057, 4) | (register, 0x4050, 4) | inferred |
| 43 | 0x5fbf1c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0xc1200000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0xc1200000, 4) | inferred |
| 44 | 0x5fbf1c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 45 | 0x5fbf20 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x5fbf2c | (unique, 0x4100, 1) = int_sless((unique, 0x1000005b, 4), (const, 0xffffd8f1, 4)) | (unique, 0x4100, 1) | (unique, 0x1000005b, 4), (const, 0xffffd8f1, 4) | inferred |
| 47 | 0x5fbf2c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 48 | 0x5fbf2c | (unique, 0x3b200, 4) = copy((const, 0xffffd8f0, 4)) | (unique, 0x3b200, 4) | (const, 0xffffd8f0, 4) | inferred |
| 49 | 0x5fbf2c | (unique, 0x1000005b, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000005b, 4) | (register, 0x4048, 4) | inferred |
| 50 | 0x5fbf30 | (unique, 0x10000014, 4) = phi((unique, 0x2b900, 4), (register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x10000014, 4) | (unique, 0x2b900, 4), (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 51 | 0x5fbf38 | (unique, 0x2400, 1) = int_sless((const, 0x64, 4), (ram, 0xcd59bc, 4)) | (unique, 0x2400, 1) | (const, 0x64, 4), (ram, 0xcd59bc, 4) | inferred |
| 52 | 0x5fbf38 | if ((unique, 0x2400, 1)) goto (ram, 0x5fbf60, 1) |  | (ram, 0x5fbf60, 1), (unique, 0x2400, 1) | inferred |
| 53 | 0x5fbf48 | (register, 0x5020, 4) = int2float((ram, 0xcd59bc, 4)) | (register, 0x5020, 4) | (ram, 0xcd59bc, 4) | inferred |
| 54 | 0x5fbf4c | (register, 0x5000, 4) = int2float((ram, 0xcd59c4, 4)) | (register, 0x5000, 4) | (ram, 0xcd59c4, 4) | inferred |
| 55 | 0x5fbf50 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x5fbf54 | (register, 0x5020, 4) = int2float((unique, 0x10000063, 4)) | (register, 0x5020, 4) | (unique, 0x10000063, 4) | inferred |
| 57 | 0x5fbf54 | (unique, 0x10000063, 4) = cast((unique, 0x10000014, 4)) | (unique, 0x10000063, 4) | (unique, 0x10000014, 4) | inferred |
| 58 | 0x5fbf58 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43fa0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43fa0000, 4) | inferred |
| 59 | 0x5fbf58 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 60 | 0x5fbf5c | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 61 | 0x5fbf60 | (register, 0x4000, 4) = phi((unique, 0x10000014, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x10000014, 4), (register, 0x4000, 4) | inferred |
| 62 | 0x5fbf6c | (register, 0x101, 1) = float_notequal((ram, 0xcd5860, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (ram, 0xcd5860, 4), (const, 0x0, 4) | inferred |
| 63 | 0x5fbf70 | if ((register, 0x101, 1)) goto (ram, 0x5fbf90, 1) |  | (ram, 0x5fbf90, 1), (register, 0x101, 1) | inferred |
| 64 | 0x5fbf80 | (register, 0x5000, 4) = float_div((ram, 0xcd585c, 4), (ram, 0xcd5860, 4)) | (register, 0x5000, 4) | (ram, 0xcd585c, 4), (ram, 0xcd5860, 4) | inferred |
| 65 | 0x5fbf84 | (register, 0x5020, 4) = int2float((unique, 0x10000067, 4)) | (register, 0x5020, 4) | (unique, 0x10000067, 4) | inferred |
| 66 | 0x5fbf84 | (unique, 0x10000067, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000067, 4) | (register, 0x4000, 4) | inferred |
| 67 | 0x5fbf88 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 68 | 0x5fbf88 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 69 | 0x5fbf8c | (register, 0x4000, 4) = trunc((register, 0x5000, 4)) | (register, 0x4000, 4) | (register, 0x5000, 4) | inferred |
| 70 | 0x5fbf90 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 71 | 0x5fbf90 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 72 | 0x5fbf90 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 73 | 0x5fbf90 | (ram, 0xa7694f, 1) = copy((ram, 0xa7694f, 1)) | (ram, 0xa7694f, 1) | (ram, 0xa7694f, 1) | inferred |
| 74 | 0x5fbf90 | (ram, 0xcd585c, 4) = copy((ram, 0xcd585c, 4)) | (ram, 0xcd585c, 4) | (ram, 0xcd585c, 4) | inferred |
| 75 | 0x5fbf90 | (ram, 0xcd5860, 4) = copy((ram, 0xcd5860, 4)) | (ram, 0xcd5860, 4) | (ram, 0xcd5860, 4) | inferred |
| 76 | 0x5fbf90 | (ram, 0xcd59b4, 4) = copy((ram, 0xcd59b4, 4)) | (ram, 0xcd59b4, 4) | (ram, 0xcd59b4, 4) | inferred |
| 77 | 0x5fbf90 | (ram, 0xcd59bc, 4) = copy((ram, 0xcd59bc, 4)) | (ram, 0xcd59bc, 4) | (ram, 0xcd59bc, 4) | inferred |
| 78 | 0x5fbf90 | (ram, 0xcd59c4, 4) = copy((ram, 0xcd59c4, 4)) | (ram, 0xcd59c4, 4) | (ram, 0xcd59c4, 4) | inferred |
| 79 | 0x5fbf90 | (ram, 0xcd59d8, 4) = copy((ram, 0xcd59d8, 4)) | (ram, 0xcd59d8, 4) | (ram, 0xcd59d8, 4) | inferred |
| 80 | 0x5fbf90 | (ram, 0xcd59e0, 4) = copy((ram, 0xcd59e0, 4)) | (ram, 0xcd59e0, 4) | (ram, 0xcd59e0, 4) | inferred |
| 81 | 0x5fbf90 | (ram, 0xcd59e8, 4) = copy((ram, 0xcd59e8, 4)) | (ram, 0xcd59e8, 4) | (ram, 0xcd59e8, 4) | inferred |
| 82 | 0x5fbf90 | (ram, 0xcd5a20, 4) = copy((ram, 0xcd5a20, 4)) | (ram, 0xcd5a20, 4) | (ram, 0xcd5a20, 4) | inferred |
| 83 | 0x5fbf90 | (ram, 0xcd5a24, 4) = copy((ram, 0xcd5a24, 4)) | (ram, 0xcd5a24, 4) | (ram, 0xcd5a24, 4) | inferred |
| 84 | 0x5fbf90 | (ram, 0xcd5a28, 4) = copy((ram, 0xcd5a28, 4)) | (ram, 0xcd5a28, 4) | (ram, 0xcd5a28, 4) | inferred |
| 85 | 0x5fbf90 | (ram, 0xcd5a3c, 4) = copy((ram, 0xcd5a3c, 4)) | (ram, 0xcd5a3c, 4) | (ram, 0xcd5a3c, 4) | inferred |
| 86 | 0x5fbf90 | (ram, 0xcd5a40, 4) = copy((ram, 0xcd5a40, 4)) | (ram, 0xcd5a40, 4) | (ram, 0xcd5a40, 4) | inferred |
| 87 | 0x5fbf90 | (ram, 0xcd5a88, 4) = copy((ram, 0xcd5a88, 4)) | (ram, 0xcd5a88, 4) | (ram, 0xcd5a88, 4) | inferred |
| 88 | 0x5fbf90 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbe34\n0x5fbefc"]
    BB1["Block 1\n0x5fbf00\n0x5fbf04"]
    BB2["Block 2\n0x5fbf10\n0x5fbf2c"]
    BB3["Block 3\n0x5fbf2c\n0x5fbf2c"]
    BB4["Block 4\n0x5fbf08\n0x5fbf0c"]
    BB5["Block 5\n0x5fbf30\n0x5fbf38"]
    BB6["Block 6\n0x5fbf3c\n0x5fbf5c"]
    BB7["Block 7\n0x5fbf60\n0x5fbf70"]
    BB8["Block 8\n0x5fbf74\n0x5fbf8c"]
    BB9["Block 9\n0x5fbf90\n0x5fbf90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fbe34 | 0x5fbefc | 0 | 2 |
| 1 | 0x5fbf00 | 0x5fbf04 | 1 | 2 |
| 2 | 0x5fbf10 | 0x5fbf2c | 2 | 2 |
| 3 | 0x5fbf2c | 0x5fbf2c | 1 | 1 |
| 4 | 0x5fbf08 | 0x5fbf0c | 1 | 1 |
| 5 | 0x5fbf30 | 0x5fbf38 | 3 | 2 |
| 6 | 0x5fbf3c | 0x5fbf5c | 1 | 1 |
| 7 | 0x5fbf60 | 0x5fbf70 | 2 | 2 |
| 8 | 0x5fbf74 | 0x5fbf8c | 1 | 1 |
| 9 | 0x5fbf90 | 0x5fbf90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5fbe34\n0x5fbeff"]
    BB1["Block 1\n0x5fbf00\n0x5fbf07"]
    BB2["Block 2\n0x5fbf08\n0x5fbf0f"]
    BB3["Block 3\n0x5fbf10\n0x5fbf2f"]
    BB4["Block 4\n0x5fbf30\n0x5fbf3b"]
    BB5["Block 5\n0x5fbf3c\n0x5fbf5f"]
    BB6["Block 6\n0x5fbf60\n0x5fbf73"]
    BB7["Block 7\n0x5fbf74\n0x5fbf8f"]
    BB8["Block 8\n0x5fbf90\n0x5fbf93"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5fbe34 | 0x5fbeff | 51 |
| 1 | 0x5fbf00 | 0x5fbf07 | 2 |
| 2 | 0x5fbf08 | 0x5fbf0f | 2 |
| 3 | 0x5fbf10 | 0x5fbf2f | 8 |
| 4 | 0x5fbf30 | 0x5fbf3b | 3 |
| 5 | 0x5fbf3c | 0x5fbf5f | 9 |
| 6 | 0x5fbf60 | 0x5fbf73 | 5 |
| 7 | 0x5fbf74 | 0x5fbf8f | 7 |
| 8 | 0x5fbf90 | 0x5fbf93 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCriminalRatingNumber["FindCriminalRatingNumber"]
    FindCriminalRatingString_caller["FindCriminalRatingString"]
    FindCriminalRatingString_caller --> FindCriminalRatingNumber
    FindCriminalRatingNumber_caller["FindCriminalRatingNumber"]
    FindCriminalRatingNumber_caller --> FindCriminalRatingNumber
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindCriminalRatingString` | `CStats` | `0x5fb8e8` |
| `FindCriminalRatingNumber` | `CStats` | `0x31ae90` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e7f8` | — | — | DATA | No | Yes |
| `0x31ae9c` | CStats::FindCriminalRatingNumber | CStats | COMPUTED_CALL | Yes | Yes |
| `0x8796a8` | — | — | INDIRECTION | No | Yes |
| `0x8d3d20` | — | — | DATA | No | Yes |
| `0x5fb8f0` | CStats::FindCriminalRatingString | CStats | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CStats::FindCriminalRatingNumber | CStats | DATA | Yes | Yes |

## Class Context: `CStats`

```mermaid
classDiagram
    class CStats {
        undefined ?
        GetFatAndMuscleModifier()
        FindCriminalRatingNumber()
        UpdateStatsWhenSprinting()
        Init()
        UpdateStatsWhenCycling()
    }
    note "No inheritance relations found"
```

