# Function: `CheckForSkippingCalculations`

> **Qualified Name:** `CBoat::CheckForSkippingCalculations`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78f088` |
| **Signature** | `void CheckForSkippingCalculations(void)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 79 |
| **Body Range** | `0x78f088` .. `0x78f1c3` |

## Function Metadata

**Comment:**

boat.cpp:1701
DWARF DIE: 1113b97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78f088
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void CheckForSkippingCalculations(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* boat.cpp:1701
   DWARF DIE: 1113b97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CBoat::CheckForSkippingCalculations(void)

{
  int iVar1;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int16 i@[???] */
  if ((int)nWakeSkipCounterVertex[0] - 1U < 7) {
    iVar1 = (int)nWakeSkipCounters[0];
    nWakeSkipCounters[0] = nWakeSkipCounters[0] + -1;
    if (iVar1 == nWakeSkipCounterVertex[0] || iVar1 < nWakeSkipCounterVertex[0]) {
      nWakeSkipCounters[0] = nWakeSkipCounterVertex[0];
    }
  }
  else if (0 < nWakeSkipCounters[0]) {
    nWakeSkipCounters[0] = nWakeSkipCounters[0] + -1;
  }
  nWakeSkipCounterVertex[0] = 8;
  if ((int)nWakeSkipCounterVertex[1] - 1U < 7) {
    iVar1 = (int)nWakeSkipCounters[1];
    nWakeSkipCounters[1] = nWakeSkipCounters[1] + -1;
    if (iVar1 == nWakeSkipCounterVertex[1] || iVar1 < nWakeSkipCounterVertex[1]) {
      nWakeSkipCounters[1] = nWakeSkipCounterVertex[1];
    }
  }
  else if (0 < nWakeSkipCounters[1]) {
    nWakeSkipCounters[1] = nWakeSkipCounters[1] + -1;
  }
  nWakeSkipCounterVertex[1] = 8;
  if ((int)nWakeSkipCounterVertex[2] - 1U < 7) {
    iVar1 = (int)nWakeSkipCounters[2];
    nWakeSkipCounters[2] = nWakeSkipCounters[2] + -1;
    if (iVar1 == nWakeSkipCounterVertex[2] || iVar1 < nWakeSkipCounterVertex[2]) {
      nWakeSkipCounters[2] = nWakeSkipCounterVertex[2];
    }
  }
  else if (0 < nWakeSkipCounters[2]) {
    nWakeSkipCounters[2] = nWakeSkipCounters[2] + -1;
  }
  nWakeSkipCounterVertex[2] = 8;
  if ((int)nWakeSkipCounterVertex[3] - 1U < 7) {
    iVar1 = (int)nWakeSkipCounters[3];
    nWakeSkipCounters[3] = nWakeSkipCounters[3] + -1;
    if (iVar1 == nWakeSkipCounterVertex[3] || iVar1 < nWakeSkipCounterVertex[3]) {
      nWakeSkipCounters[3] = nWakeSkipCounterVertex[3];
    }
  }
  else if (0 < nWakeSkipCounters[3]) {
    nWakeSkipCounters[3] = nWakeSkipCounters[3] + -1;
  }
  nWakeSkipCounterVertex[3] = 8;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78f098` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x78f098` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0xda27a8, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x78f0a4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 3 | `0x78f0a4` | **CBRANCH** | `` | `(ram, 0x78f0bc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x78f0a8` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(ram, 0xda27a0, 2)` | Sign-extend integer to a larger bit-width |
| 5 | `0x78f0ac` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(ram, 0xda27a0, 2), (const, 0xffff, 2)` | Integer addition |
| 6 | `0x78f0b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 7 | `0x78f0b0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(ram, 0xda27a8, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x78f0b4` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x7cb00, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 9 | `0x78f0b4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000054, 1)` | Conditional branch based on boolean condition |
| 10 | `0x78f0b4` | **BOOL_OR** | `(unique, 0x10000054, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 11 | `0x78f0b4` | **COPY** | `(unique, 0x10000064, 2)` | `(ram, 0xda27a8, 2)` | Direct copy/assignment of a value |
| 12 | `0x78f0c0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (ram, 0xda27a0, 2)` | Signed integer less-than (<) |
| 13 | `0x78f0c0` | **CBRANCH** | `` | `(ram, 0x78f0d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 14 | `0x78f0c8` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(ram, 0xda27a0, 2), (const, 0xffff, 2)` | Integer addition |
| 15 | `0x78f0d0` | **MULTIEQUAL** | `(ram, 0xda27a0, 2)` | `(ram, 0xda27a0, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x78f0dc` | **COPY** | `(ram, 0xda27a8, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 17 | `0x78f0f0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 18 | `0x78f0f0` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xda27aa, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x78f0f4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 20 | `0x78f0f8` | **CBRANCH** | `` | `(ram, 0x78f110, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x78f0fc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(ram, 0xda27a2, 2)` | Sign-extend integer to a larger bit-width |
| 22 | `0x78f100` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(ram, 0xda27a2, 2), (const, 0xffff, 2)` | Integer addition |
| 23 | `0x78f104` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 24 | `0x78f104` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xda27aa, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x78f108` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 26 | `0x78f108` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000058, 1)` | Conditional branch based on boolean condition |
| 27 | `0x78f108` | **BOOL_OR** | `(unique, 0x10000058, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 28 | `0x78f108` | **COPY** | `(unique, 0x10000066, 2)` | `(ram, 0xda27aa, 2)` | Direct copy/assignment of a value |
| 29 | `0x78f118` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (ram, 0xda27a2, 2)` | Signed integer less-than (<) |
| 30 | `0x78f118` | **CBRANCH** | `` | `(ram, 0x78f128, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 31 | `0x78f120` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(ram, 0xda27a2, 2), (const, 0xffff, 2)` | Integer addition |
| 32 | `0x78f128` | **MULTIEQUAL** | `(ram, 0xda27a2, 2)` | `(ram, 0xda27a2, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x78f12c` | **COPY** | `(ram, 0xda27aa, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 34 | `0x78f138` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 35 | `0x78f138` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xda27ac, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x78f13c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 37 | `0x78f140` | **CBRANCH** | `` | `(ram, 0x78f158, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 38 | `0x78f144` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(ram, 0xda27a4, 2)` | Sign-extend integer to a larger bit-width |
| 39 | `0x78f148` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(ram, 0xda27a4, 2), (const, 0xffff, 2)` | Integer addition |
| 40 | `0x78f14c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 41 | `0x78f14c` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xda27ac, 2)` | Sign-extend integer to a larger bit-width |
| 42 | `0x78f150` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 43 | `0x78f150` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000005c, 1)` | Conditional branch based on boolean condition |
| 44 | `0x78f150` | **BOOL_OR** | `(unique, 0x1000005c, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 45 | `0x78f150` | **COPY** | `(unique, 0x10000068, 2)` | `(ram, 0xda27ac, 2)` | Direct copy/assignment of a value |
| 46 | `0x78f160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (ram, 0xda27a4, 2)` | Signed integer less-than (<) |
| 47 | `0x78f160` | **CBRANCH** | `` | `(ram, 0x78f170, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 48 | `0x78f168` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(ram, 0xda27a4, 2), (const, 0xffff, 2)` | Integer addition |
| 49 | `0x78f170` | **MULTIEQUAL** | `(ram, 0xda27a4, 2)` | `(ram, 0xda27a4, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x78f174` | **COPY** | `(ram, 0xda27ac, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 51 | `0x78f180` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer subtraction |
| 52 | `0x78f180` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xda27ae, 2)` | Sign-extend integer to a larger bit-width |
| 53 | `0x78f184` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 54 | `0x78f188` | **CBRANCH** | `` | `(ram, 0x78f1a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x78f18c` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(ram, 0xda27a6, 2)` | Sign-extend integer to a larger bit-width |
| 56 | `0x78f190` | **INT_ADD** | `(unique, 0x78c00, 2)` | `(ram, 0xda27a6, 2), (const, 0xffff, 2)` | Integer addition |
| 57 | `0x78f194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Integer equality comparison (==) |
| 58 | `0x78f194` | **INT_SEXT** | `(register, 0x4058, 4)` | `(ram, 0xda27ae, 2)` | Sign-extend integer to a larger bit-width |
| 59 | `0x78f198` | **INT_SLESS** | `(unique, 0x3f00, 1)` | `(unique, 0x7cb00, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 60 | `0x78f198` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000060, 1)` | Conditional branch based on boolean condition |
| 61 | `0x78f198` | **BOOL_OR** | `(unique, 0x10000060, 1)` | `(register, 0x108, 1), (unique, 0x3f00, 1)` | Boolean OR |
| 62 | `0x78f198` | **COPY** | `(unique, 0x1000006a, 2)` | `(ram, 0xda27ae, 2)` | Direct copy/assignment of a value |
| 63 | `0x78f1a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 2), (ram, 0xda27a6, 2)` | Signed integer less-than (<) |
| 64 | `0x78f1a8` | **CBRANCH** | `` | `(ram, 0x78f1b8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 65 | `0x78f1b0` | **INT_ADD** | `(unique, 0x23d00, 2)` | `(ram, 0xda27a6, 2), (const, 0xffff, 2)` | Integer addition |
| 66 | `0x78f1b8` | **MULTIEQUAL** | `(ram, 0xda27a6, 2)` | `(ram, 0xda27a6, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x78f1bc` | **COPY** | `(ram, 0xda27ae, 2)` | `(const, 0x8, 2)` | Direct copy/assignment of a value |
| 68 | `0x78f1c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 69 | `0x78f1c0` | **COPY** | `(ram, 0xda27a0, 2)` | `(ram, 0xda27a0, 2)` | Direct copy/assignment of a value |
| 70 | `0x78f1c0` | **COPY** | `(ram, 0xda27a2, 2)` | `(ram, 0xda27a2, 2)` | Direct copy/assignment of a value |
| 71 | `0x78f1c0` | **COPY** | `(ram, 0xda27a4, 2)` | `(ram, 0xda27a4, 2)` | Direct copy/assignment of a value |
| 72 | `0x78f1c0` | **COPY** | `(ram, 0xda27a6, 2)` | `(ram, 0xda27a6, 2)` | Direct copy/assignment of a value |
| 73 | `0x78f1c0` | **COPY** | `(ram, 0xda27a8, 2)` | `(ram, 0xda27a8, 2)` | Direct copy/assignment of a value |
| 74 | `0x78f1c0` | **COPY** | `(ram, 0xda27aa, 2)` | `(ram, 0xda27aa, 2)` | Direct copy/assignment of a value |
| 75 | `0x78f1c0` | **COPY** | `(ram, 0xda27ac, 2)` | `(ram, 0xda27ac, 2)` | Direct copy/assignment of a value |
| 76 | `0x78f1c0` | **COPY** | `(ram, 0xda27ae, 2)` | `(ram, 0xda27ae, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 26 | 40 | 14 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 90 | 104 | 14 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 138 | 152 | 14 |
| iVar1 | (unique, 0x7cb00, 4) | ? | — | 186 | 200 | 14 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 176 | Edges: 175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78f088 | — |
| block_1 | BlockNode | B1 | 0x78f0bc | — |
| block_2 | BlockNode | B2 | 0x78f0c4 | — |
| block_3 | BlockNode | B3 | 0x78f0a8 | — |
| block_4 | BlockNode | B4 | 0x78f0b4 | — |
| block_5 | BlockNode | B5 | 0x78f0d0 | — |
| block_6 | BlockNode | B6 | 0x78f110 | — |
| block_7 | BlockNode | B7 | 0x78f11c | — |
| block_8 | BlockNode | B8 | 0x78f0fc | — |
| block_9 | BlockNode | B9 | 0x78f108 | — |
| block_10 | BlockNode | B10 | 0x78f128 | — |
| block_11 | BlockNode | B11 | 0x78f158 | — |
| block_12 | BlockNode | B12 | 0x78f164 | — |
| block_13 | BlockNode | B13 | 0x78f144 | — |
| block_14 | BlockNode | B14 | 0x78f150 | — |
| block_15 | BlockNode | B15 | 0x78f170 | — |
| block_16 | BlockNode | B16 | 0x78f1a0 | — |
| block_17 | BlockNode | B17 | 0x78f1ac | — |
| block_18 | BlockNode | B18 | 0x78f18c | — |
| block_19 | BlockNode | B19 | 0x78f198 | — |
| block_20 | BlockNode | B20 | 0x78f1b8 | — |
| stmt_0 | StmtNode | assignment | 0x78f098 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x78f098 | 1 |
| expr_3 | ExprNode | (register, 0x4048, 4) (ram, 0xda27a8, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x78f0a4 | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x78f0a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x78f0bc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x78f0a8 | 4 |
| expr_9 | ExprNode | (unique, 0x7cb00, 4) (ram, 0xda27a0, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x78f0ac | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 2) (ram, 0xda27a0, 2), (const, 0xffff, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x78f0b0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78f0b0 | 7 |
| expr_15 | ExprNode | (register, 0x4048, 4) (ram, 0xda27a8, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x78f0b4 | 8 |
| expr_17 | ExprNode | (unique, 0x3f00, 1) (unique, 0x7cb00, 4), (register, 0x4048, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x78f0b4 | 9 |
| expr_19 | ExprNode | None (const, 0x2, 1), (unique, 0x10000054, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x78f0b4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000054, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x78f0b4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000064, 2) (ram, 0xda27a8, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x78f0c0 | 12 |
| expr_25 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (ram, 0xda27a0, 2) | — | — |
| stmt_26 | StmtNode | branch | 0x78f0c0 | 13 |
| expr_27 | ExprNode | None (ram, 0x78f0d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x78f0c8 | 14 |
| expr_29 | ExprNode | (unique, 0x23d00, 2) (ram, 0xda27a0, 2), (const, 0xffff, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x78f0d0 | 15 |
| expr_31 | ExprNode | (ram, 0xda27a0, 2) (ram, 0xda27a0, 2), (unique, 0x23d00, 2), (unique, 0x78c00... | — | — |
| stmt_32 | StmtNode | assignment | 0x78f0dc | 16 |
| expr_33 | ExprNode | (ram, 0xda27a8, 2) (const, 0x8, 2) | — | — |
| stmt_34 | StmtNode | assignment | 0x78f0f0 | 17 |
| expr_35 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x78f0f0 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 4) (ram, 0xda27aa, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x78f0f4 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x78f0f8 | 20 |
| expr_41 | ExprNode | None (ram, 0x78f110, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x78f0fc | 21 |
| expr_43 | ExprNode | (unique, 0x7cb00, 4) (ram, 0xda27a2, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x78f100 | 22 |
| expr_45 | ExprNode | (unique, 0x78c00, 2) (ram, 0xda27a2, 2), (const, 0xffff, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x78f104 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x78f104 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 4) (ram, 0xda27aa, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x78f108 | 25 |
| expr_51 | ExprNode | (unique, 0x3f00, 1) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x78f108 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (unique, 0x10000058, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x78f108 | 27 |
| expr_55 | ExprNode | (unique, 0x10000058, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x78f108 | 28 |
| expr_57 | ExprNode | (unique, 0x10000066, 2) (ram, 0xda27aa, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x78f118 | 29 |
| expr_59 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (ram, 0xda27a2, 2) | — | — |
| stmt_60 | StmtNode | branch | 0x78f118 | 30 |
| expr_61 | ExprNode | None (ram, 0x78f128, 1), (unique, 0x2400, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x78f120 | 31 |
| expr_63 | ExprNode | (unique, 0x23d00, 2) (ram, 0xda27a2, 2), (const, 0xffff, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x78f128 | 32 |
| expr_65 | ExprNode | (ram, 0xda27a2, 2) (ram, 0xda27a2, 2), (unique, 0x23d00, 2), (unique, 0x78c00... | — | — |
| stmt_66 | StmtNode | assignment | 0x78f12c | 33 |
| expr_67 | ExprNode | (ram, 0xda27aa, 2) (const, 0x8, 2) | — | — |
| stmt_68 | StmtNode | assignment | 0x78f138 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78f138 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 4) (ram, 0xda27ac, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x78f13c | 36 |
| expr_73 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x78f140 | 37 |
| expr_75 | ExprNode | None (ram, 0x78f158, 1), (register, 0x105, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x78f144 | 38 |
| expr_77 | ExprNode | (unique, 0x7cb00, 4) (ram, 0xda27a4, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x78f148 | 39 |
| expr_79 | ExprNode | (unique, 0x78c00, 2) (ram, 0xda27a4, 2), (const, 0xffff, 2) | — | — |
| stmt_80 | StmtNode | assignment | 0x78f14c | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78f14c | 41 |
| expr_83 | ExprNode | (register, 0x4058, 4) (ram, 0xda27ac, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x78f150 | 42 |
| expr_85 | ExprNode | (unique, 0x3f00, 1) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x78f150 | 43 |
| expr_87 | ExprNode | None (const, 0x2, 1), (unique, 0x1000005c, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x78f150 | 44 |
| expr_89 | ExprNode | (unique, 0x1000005c, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x78f150 | 45 |
| expr_91 | ExprNode | (unique, 0x10000068, 2) (ram, 0xda27ac, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x78f160 | 46 |
| expr_93 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (ram, 0xda27a4, 2) | — | — |
| stmt_94 | StmtNode | branch | 0x78f160 | 47 |
| expr_95 | ExprNode | None (ram, 0x78f170, 1), (unique, 0x2400, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x78f168 | 48 |
| expr_97 | ExprNode | (unique, 0x23d00, 2) (ram, 0xda27a4, 2), (const, 0xffff, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x78f170 | 49 |
| expr_99 | ExprNode | (ram, 0xda27a4, 2) (ram, 0xda27a4, 2), (unique, 0x23d00, 2), (unique, 0x78c00... | — | — |
| stmt_100 | StmtNode | assignment | 0x78f174 | 50 |
| expr_101 | ExprNode | (ram, 0xda27ac, 2) (const, 0x8, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x78f180 | 51 |
| expr_103 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x78f180 | 52 |
| expr_105 | ExprNode | (register, 0x4058, 4) (ram, 0xda27ae, 2) | — | — |
| stmt_106 | StmtNode | assignment | 0x78f184 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x7, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x78f188 | 54 |
| expr_109 | ExprNode | None (ram, 0x78f1a0, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x78f18c | 55 |
| expr_111 | ExprNode | (unique, 0x7cb00, 4) (ram, 0xda27a6, 2) | — | — |
| stmt_112 | StmtNode | assignment | 0x78f190 | 56 |
| expr_113 | ExprNode | (unique, 0x78c00, 2) (ram, 0xda27a6, 2), (const, 0xffff, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x78f194 | 57 |
| expr_115 | ExprNode | (register, 0x108, 1) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78f194 | 58 |
| expr_117 | ExprNode | (register, 0x4058, 4) (ram, 0xda27ae, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x78f198 | 59 |
| expr_119 | ExprNode | (unique, 0x3f00, 1) (unique, 0x7cb00, 4), (register, 0x4058, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x78f198 | 60 |
| expr_121 | ExprNode | None (const, 0x2, 1), (unique, 0x10000060, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x78f198 | 61 |
| expr_123 | ExprNode | (unique, 0x10000060, 1) (register, 0x108, 1), (unique, 0x3f00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x78f198 | 62 |
| expr_125 | ExprNode | (unique, 0x1000006a, 2) (ram, 0xda27ae, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x78f1a8 | 63 |
| expr_127 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 2), (ram, 0xda27a6, 2) | — | — |
| stmt_128 | StmtNode | branch | 0x78f1a8 | 64 |
| expr_129 | ExprNode | None (ram, 0x78f1b8, 1), (unique, 0x2400, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x78f1b0 | 65 |
| expr_131 | ExprNode | (unique, 0x23d00, 2) (ram, 0xda27a6, 2), (const, 0xffff, 2) | — | — |
| stmt_132 | StmtNode | assignment | 0x78f1b8 | 66 |
| expr_133 | ExprNode | (ram, 0xda27a6, 2) (ram, 0xda27a6, 2), (unique, 0x23d00, 2), (unique, 0x78c00... | — | — |
| stmt_134 | StmtNode | assignment | 0x78f1bc | 67 |
| expr_135 | ExprNode | (ram, 0xda27ae, 2) (const, 0x8, 2) | — | — |
| stmt_136 | StmtNode | return | 0x78f1c0 | 68 |
| expr_137 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78f1c0 | 69 |
| expr_139 | ExprNode | (ram, 0xda27a0, 2) (ram, 0xda27a0, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x78f1c0 | 70 |
| expr_141 | ExprNode | (ram, 0xda27a2, 2) (ram, 0xda27a2, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x78f1c0 | 71 |
| expr_143 | ExprNode | (ram, 0xda27a4, 2) (ram, 0xda27a4, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x78f1c0 | 72 |
| expr_145 | ExprNode | (ram, 0xda27a6, 2) (ram, 0xda27a6, 2) | — | — |
| stmt_146 | StmtNode | assignment | 0x78f1c0 | 73 |
| expr_147 | ExprNode | (ram, 0xda27a8, 2) (ram, 0xda27a8, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x78f1c0 | 74 |
| expr_149 | ExprNode | (ram, 0xda27aa, 2) (ram, 0xda27aa, 2) | — | — |
| stmt_150 | StmtNode | assignment | 0x78f1c0 | 75 |
| expr_151 | ExprNode | (ram, 0xda27ac, 2) (ram, 0xda27ac, 2) | — | — |
| stmt_152 | StmtNode | assignment | 0x78f1c0 | 76 |
| expr_153 | ExprNode | (ram, 0xda27ae, 2) (ram, 0xda27ae, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78f098 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 1 | 0x78f098 | (register, 0x4048, 4) = int_sext((ram, 0xda27a8, 2)) | (register, 0x4048, 4) | (ram, 0xda27a8, 2) | inferred |
| 2 | 0x78f0a4 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 3 | 0x78f0a4 | if ((unique, 0x1d00, 1)) goto (ram, 0x78f0bc, 1) |  | (ram, 0x78f0bc, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x78f0a8 | (unique, 0x7cb00, 4) = int_sext((ram, 0xda27a0, 2)) | (unique, 0x7cb00, 4) | (ram, 0xda27a0, 2) | inferred |
| 5 | 0x78f0ac | (unique, 0x78c00, 2) = (ram, 0xda27a0, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (ram, 0xda27a0, 2), (const, 0xffff, 2) | exact |
| 6 | 0x78f0b0 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 7 | 0x78f0b0 | (register, 0x4048, 4) = int_sext((ram, 0xda27a8, 2)) | (register, 0x4048, 4) | (ram, 0xda27a8, 2) | inferred |
| 8 | 0x78f0b4 | (unique, 0x3f00, 1) = int_sless((unique, 0x7cb00, 4), (register, 0x4048, 4)) | (unique, 0x3f00, 1) | (unique, 0x7cb00, 4), (register, 0x4048, 4) | inferred |
| 9 | 0x78f0b4 | if ((unique, 0x10000054, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000054, 1) | inferred |
| 10 | 0x78f0b4 | (unique, 0x10000054, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000054, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 11 | 0x78f0b4 | (unique, 0x10000064, 2) = copy((ram, 0xda27a8, 2)) | (unique, 0x10000064, 2) | (ram, 0xda27a8, 2) | inferred |
| 12 | 0x78f0c0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (ram, 0xda27a0, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (ram, 0xda27a0, 2) | inferred |
| 13 | 0x78f0c0 | if ((unique, 0x2400, 1)) goto (ram, 0x78f0d0, 1) |  | (ram, 0x78f0d0, 1), (unique, 0x2400, 1) | inferred |
| 14 | 0x78f0c8 | (unique, 0x23d00, 2) = (ram, 0xda27a0, 2) + (const, 0xffff, 2) | (unique, 0x23d00, 2) | (ram, 0xda27a0, 2), (const, 0xffff, 2) | exact |
| 15 | 0x78f0d0 | (ram, 0xda27a0, 2) = phi((ram, 0xda27a0, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (unique, 0x10000064, 2)) | (ram, 0xda27a0, 2) | (ram, 0xda27a0, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (un... | inferred |
| 16 | 0x78f0dc | (ram, 0xda27a8, 2) = copy((const, 0x8, 2)) | (ram, 0xda27a8, 2) | (const, 0x8, 2) | inferred |
| 17 | 0x78f0f0 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 18 | 0x78f0f0 | (register, 0x4058, 4) = int_sext((ram, 0xda27aa, 2)) | (register, 0x4058, 4) | (ram, 0xda27aa, 2) | inferred |
| 19 | 0x78f0f4 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 20 | 0x78f0f8 | if ((register, 0x105, 1)) goto (ram, 0x78f110, 1) |  | (ram, 0x78f110, 1), (register, 0x105, 1) | inferred |
| 21 | 0x78f0fc | (unique, 0x7cb00, 4) = int_sext((ram, 0xda27a2, 2)) | (unique, 0x7cb00, 4) | (ram, 0xda27a2, 2) | inferred |
| 22 | 0x78f100 | (unique, 0x78c00, 2) = (ram, 0xda27a2, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (ram, 0xda27a2, 2), (const, 0xffff, 2) | exact |
| 23 | 0x78f104 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 24 | 0x78f104 | (register, 0x4058, 4) = int_sext((ram, 0xda27aa, 2)) | (register, 0x4058, 4) | (ram, 0xda27aa, 2) | inferred |
| 25 | 0x78f108 | (unique, 0x3f00, 1) = int_sless((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (unique, 0x3f00, 1) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 26 | 0x78f108 | if ((unique, 0x10000058, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000058, 1) | inferred |
| 27 | 0x78f108 | (unique, 0x10000058, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000058, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 28 | 0x78f108 | (unique, 0x10000066, 2) = copy((ram, 0xda27aa, 2)) | (unique, 0x10000066, 2) | (ram, 0xda27aa, 2) | inferred |
| 29 | 0x78f118 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (ram, 0xda27a2, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (ram, 0xda27a2, 2) | inferred |
| 30 | 0x78f118 | if ((unique, 0x2400, 1)) goto (ram, 0x78f128, 1) |  | (ram, 0x78f128, 1), (unique, 0x2400, 1) | inferred |
| 31 | 0x78f120 | (unique, 0x23d00, 2) = (ram, 0xda27a2, 2) + (const, 0xffff, 2) | (unique, 0x23d00, 2) | (ram, 0xda27a2, 2), (const, 0xffff, 2) | exact |
| 32 | 0x78f128 | (ram, 0xda27a2, 2) = phi((ram, 0xda27a2, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (unique, 0x10000066, 2)) | (ram, 0xda27a2, 2) | (ram, 0xda27a2, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (un... | inferred |
| 33 | 0x78f12c | (ram, 0xda27aa, 2) = copy((const, 0x8, 2)) | (ram, 0xda27aa, 2) | (const, 0x8, 2) | inferred |
| 34 | 0x78f138 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 35 | 0x78f138 | (register, 0x4058, 4) = int_sext((ram, 0xda27ac, 2)) | (register, 0x4058, 4) | (ram, 0xda27ac, 2) | inferred |
| 36 | 0x78f13c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 37 | 0x78f140 | if ((register, 0x105, 1)) goto (ram, 0x78f158, 1) |  | (ram, 0x78f158, 1), (register, 0x105, 1) | inferred |
| 38 | 0x78f144 | (unique, 0x7cb00, 4) = int_sext((ram, 0xda27a4, 2)) | (unique, 0x7cb00, 4) | (ram, 0xda27a4, 2) | inferred |
| 39 | 0x78f148 | (unique, 0x78c00, 2) = (ram, 0xda27a4, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (ram, 0xda27a4, 2), (const, 0xffff, 2) | exact |
| 40 | 0x78f14c | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 41 | 0x78f14c | (register, 0x4058, 4) = int_sext((ram, 0xda27ac, 2)) | (register, 0x4058, 4) | (ram, 0xda27ac, 2) | inferred |
| 42 | 0x78f150 | (unique, 0x3f00, 1) = int_sless((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (unique, 0x3f00, 1) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 43 | 0x78f150 | if ((unique, 0x1000005c, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000005c, 1) | inferred |
| 44 | 0x78f150 | (unique, 0x1000005c, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x1000005c, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 45 | 0x78f150 | (unique, 0x10000068, 2) = copy((ram, 0xda27ac, 2)) | (unique, 0x10000068, 2) | (ram, 0xda27ac, 2) | inferred |
| 46 | 0x78f160 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (ram, 0xda27a4, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (ram, 0xda27a4, 2) | inferred |
| 47 | 0x78f160 | if ((unique, 0x2400, 1)) goto (ram, 0x78f170, 1) |  | (ram, 0x78f170, 1), (unique, 0x2400, 1) | inferred |
| 48 | 0x78f168 | (unique, 0x23d00, 2) = (ram, 0xda27a4, 2) + (const, 0xffff, 2) | (unique, 0x23d00, 2) | (ram, 0xda27a4, 2), (const, 0xffff, 2) | exact |
| 49 | 0x78f170 | (ram, 0xda27a4, 2) = phi((ram, 0xda27a4, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (unique, 0x10000068, 2)) | (ram, 0xda27a4, 2) | (ram, 0xda27a4, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (un... | inferred |
| 50 | 0x78f174 | (ram, 0xda27ac, 2) = copy((const, 0x8, 2)) | (ram, 0xda27ac, 2) | (const, 0x8, 2) | inferred |
| 51 | 0x78f180 | (unique, 0x78c00, 4) = (register, 0x4058, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 52 | 0x78f180 | (register, 0x4058, 4) = int_sext((ram, 0xda27ae, 2)) | (register, 0x4058, 4) | (ram, 0xda27ae, 2) | inferred |
| 53 | 0x78f184 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x7, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x7, 4) | inferred |
| 54 | 0x78f188 | if ((register, 0x105, 1)) goto (ram, 0x78f1a0, 1) |  | (ram, 0x78f1a0, 1), (register, 0x105, 1) | inferred |
| 55 | 0x78f18c | (unique, 0x7cb00, 4) = int_sext((ram, 0xda27a6, 2)) | (unique, 0x7cb00, 4) | (ram, 0xda27a6, 2) | inferred |
| 56 | 0x78f190 | (unique, 0x78c00, 2) = (ram, 0xda27a6, 2) + (const, 0xffff, 2) | (unique, 0x78c00, 2) | (ram, 0xda27a6, 2), (const, 0xffff, 2) | exact |
| 57 | 0x78f194 | (register, 0x108, 1) = int_equal((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (register, 0x108, 1) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 58 | 0x78f194 | (register, 0x4058, 4) = int_sext((ram, 0xda27ae, 2)) | (register, 0x4058, 4) | (ram, 0xda27ae, 2) | inferred |
| 59 | 0x78f198 | (unique, 0x3f00, 1) = int_sless((unique, 0x7cb00, 4), (register, 0x4058, 4)) | (unique, 0x3f00, 1) | (unique, 0x7cb00, 4), (register, 0x4058, 4) | inferred |
| 60 | 0x78f198 | if ((unique, 0x10000060, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000060, 1) | inferred |
| 61 | 0x78f198 | (unique, 0x10000060, 1) = bool_or((register, 0x108, 1), (unique, 0x3f00, 1)) | (unique, 0x10000060, 1) | (register, 0x108, 1), (unique, 0x3f00, 1) | inferred |
| 62 | 0x78f198 | (unique, 0x1000006a, 2) = copy((ram, 0xda27ae, 2)) | (unique, 0x1000006a, 2) | (ram, 0xda27ae, 2) | inferred |
| 63 | 0x78f1a8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 2), (ram, 0xda27a6, 2)) | (unique, 0x2400, 1) | (const, 0x0, 2), (ram, 0xda27a6, 2) | inferred |
| 64 | 0x78f1a8 | if ((unique, 0x2400, 1)) goto (ram, 0x78f1b8, 1) |  | (ram, 0x78f1b8, 1), (unique, 0x2400, 1) | inferred |
| 65 | 0x78f1b0 | (unique, 0x23d00, 2) = (ram, 0xda27a6, 2) + (const, 0xffff, 2) | (unique, 0x23d00, 2) | (ram, 0xda27a6, 2), (const, 0xffff, 2) | exact |
| 66 | 0x78f1b8 | (ram, 0xda27a6, 2) = phi((ram, 0xda27a6, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (unique, 0x1000006a, 2)) | (ram, 0xda27a6, 2) | (ram, 0xda27a6, 2), (unique, 0x23d00, 2), (unique, 0x78c00, 2), (un... | inferred |
| 67 | 0x78f1bc | (ram, 0xda27ae, 2) = copy((const, 0x8, 2)) | (ram, 0xda27ae, 2) | (const, 0x8, 2) | inferred |
| 68 | 0x78f1c0 | return  |  | (const, 0x0, 8) | inferred |
| 69 | 0x78f1c0 | (ram, 0xda27a0, 2) = copy((ram, 0xda27a0, 2)) | (ram, 0xda27a0, 2) | (ram, 0xda27a0, 2) | inferred |
| 70 | 0x78f1c0 | (ram, 0xda27a2, 2) = copy((ram, 0xda27a2, 2)) | (ram, 0xda27a2, 2) | (ram, 0xda27a2, 2) | inferred |
| 71 | 0x78f1c0 | (ram, 0xda27a4, 2) = copy((ram, 0xda27a4, 2)) | (ram, 0xda27a4, 2) | (ram, 0xda27a4, 2) | inferred |
| 72 | 0x78f1c0 | (ram, 0xda27a6, 2) = copy((ram, 0xda27a6, 2)) | (ram, 0xda27a6, 2) | (ram, 0xda27a6, 2) | inferred |
| 73 | 0x78f1c0 | (ram, 0xda27a8, 2) = copy((ram, 0xda27a8, 2)) | (ram, 0xda27a8, 2) | (ram, 0xda27a8, 2) | inferred |
| 74 | 0x78f1c0 | (ram, 0xda27aa, 2) = copy((ram, 0xda27aa, 2)) | (ram, 0xda27aa, 2) | (ram, 0xda27aa, 2) | inferred |
| 75 | 0x78f1c0 | (ram, 0xda27ac, 2) = copy((ram, 0xda27ac, 2)) | (ram, 0xda27ac, 2) | (ram, 0xda27ac, 2) | inferred |
| 76 | 0x78f1c0 | (ram, 0xda27ae, 2) = copy((ram, 0xda27ae, 2)) | (ram, 0xda27ae, 2) | (ram, 0xda27ae, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x78f088\n0x78f0a4"]
    BB1["Block 1\n0x78f0bc\n0x78f0c0"]
    BB2["Block 2\n0x78f0c4\n0x78f0c8"]
    BB3["Block 3\n0x78f0a8\n0x78f0b4"]
    BB4["Block 4\n0x78f0b4\n0x78f0b4"]
    BB5["Block 5\n0x78f0d0\n0x78f0f8"]
    BB6["Block 6\n0x78f110\n0x78f118"]
    BB7["Block 7\n0x78f11c\n0x78f120"]
    BB8["Block 8\n0x78f0fc\n0x78f108"]
    BB9["Block 9\n0x78f108\n0x78f108"]
    BB10["Block 10\n0x78f128\n0x78f140"]
    BB11["Block 11\n0x78f158\n0x78f160"]
    BB12["Block 12\n0x78f164\n0x78f168"]
    BB13["Block 13\n0x78f144\n0x78f150"]
    BB14["Block 14\n0x78f150\n0x78f150"]
    BB15["Block 15\n0x78f170\n0x78f188"]
    BB16["Block 16\n0x78f1a0\n0x78f1a8"]
    BB17["Block 17\n0x78f1ac\n0x78f1b0"]
    BB18["Block 18\n0x78f18c\n0x78f198"]
    BB19["Block 19\n0x78f198\n0x78f198"]
    BB20["Block 20\n0x78f1b8\n0x78f1c0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78f088 | 0x78f0a4 | 0 | 2 |
| 1 | 0x78f0bc | 0x78f0c0 | 1 | 2 |
| 2 | 0x78f0c4 | 0x78f0c8 | 1 | 1 |
| 3 | 0x78f0a8 | 0x78f0b4 | 1 | 2 |
| 4 | 0x78f0b4 | 0x78f0b4 | 1 | 1 |
| 5 | 0x78f0d0 | 0x78f0f8 | 4 | 2 |
| 6 | 0x78f110 | 0x78f118 | 1 | 2 |
| 7 | 0x78f11c | 0x78f120 | 1 | 1 |
| 8 | 0x78f0fc | 0x78f108 | 1 | 2 |
| 9 | 0x78f108 | 0x78f108 | 1 | 1 |
| 10 | 0x78f128 | 0x78f140 | 4 | 2 |
| 11 | 0x78f158 | 0x78f160 | 1 | 2 |
| 12 | 0x78f164 | 0x78f168 | 1 | 1 |
| 13 | 0x78f144 | 0x78f150 | 1 | 2 |
| 14 | 0x78f150 | 0x78f150 | 1 | 1 |
| 15 | 0x78f170 | 0x78f188 | 4 | 2 |
| 16 | 0x78f1a0 | 0x78f1a8 | 1 | 2 |
| 17 | 0x78f1ac | 0x78f1b0 | 1 | 1 |
| 18 | 0x78f18c | 0x78f198 | 1 | 2 |
| 19 | 0x78f198 | 0x78f198 | 1 | 1 |
| 20 | 0x78f1b8 | 0x78f1c0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x78f088\n0x78f0a7"]
    BB1["Block 1\n0x78f0a8\n0x78f0bb"]
    BB2["Block 2\n0x78f0bc\n0x78f0c3"]
    BB3["Block 3\n0x78f0c4\n0x78f0cb"]
    BB4["Block 4\n0x78f0cc\n0x78f0cf"]
    BB5["Block 5\n0x78f0d0\n0x78f0fb"]
    BB6["Block 6\n0x78f0fc\n0x78f10f"]
    BB7["Block 7\n0x78f110\n0x78f11b"]
    BB8["Block 8\n0x78f11c\n0x78f123"]
    BB9["Block 9\n0x78f124\n0x78f127"]
    BB10["Block 10\n0x78f128\n0x78f143"]
    BB11["Block 11\n0x78f144\n0x78f157"]
    BB12["Block 12\n0x78f158\n0x78f163"]
    BB13["Block 13\n0x78f164\n0x78f16b"]
    BB14["Block 14\n0x78f16c\n0x78f16f"]
    BB15["Block 15\n0x78f170\n0x78f18b"]
    BB16["Block 16\n0x78f18c\n0x78f19f"]
    BB17["Block 17\n0x78f1a0\n0x78f1ab"]
    BB18["Block 18\n0x78f1ac\n0x78f1b3"]
    BB19["Block 19\n0x78f1b4\n0x78f1b7"]
    BB20["Block 20\n0x78f1b8\n0x78f1c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB14
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78f088 | 0x78f0a7 | 8 |
| 1 | 0x78f0a8 | 0x78f0bb | 5 |
| 2 | 0x78f0bc | 0x78f0c3 | 2 |
| 3 | 0x78f0c4 | 0x78f0cb | 2 |
| 4 | 0x78f0cc | 0x78f0cf | 1 |
| 5 | 0x78f0d0 | 0x78f0fb | 11 |
| 6 | 0x78f0fc | 0x78f10f | 5 |
| 7 | 0x78f110 | 0x78f11b | 3 |
| 8 | 0x78f11c | 0x78f123 | 2 |
| 9 | 0x78f124 | 0x78f127 | 1 |
| 10 | 0x78f128 | 0x78f143 | 7 |
| 11 | 0x78f144 | 0x78f157 | 5 |
| 12 | 0x78f158 | 0x78f163 | 3 |
| 13 | 0x78f164 | 0x78f16b | 2 |
| 14 | 0x78f16c | 0x78f16f | 1 |
| 15 | 0x78f170 | 0x78f18b | 7 |
| 16 | 0x78f18c | 0x78f19f | 5 |
| 17 | 0x78f1a0 | 0x78f1ab | 3 |
| 18 | 0x78f1ac | 0x78f1b3 | 2 |
| 19 | 0x78f1b4 | 0x78f1b7 | 1 |
| 20 | 0x78f1b8 | 0x78f1c3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 15 | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884f40` | — | — | INDIRECTION | No | Yes |
| `0x9044f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xda2000` | — | CBoat::CheckForSkippingCalculations | CBoat | DATA | Yes | Yes |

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
