# Function: `UpdateTelemetry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46b898` |
| **Signature** | `void UpdateTelemetry(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 46 |
| **Body Range** | `0x46b898` .. `0x46b94f` |

## Function Metadata

**Comment:**

Telemetry.cpp:301
DWARF DIE: 2f7499
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46b898
 * Signature: void UpdateTelemetry(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsProfileStatsBusy @ 0x32f380 | <EXTERNAL>
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: DoProfileStats @ 0x46b330 | (global)
 * CALLEE: SendTelemetry @ 0x46b950 | Telemetry
 * TYPE: uint * | uint
 * TYPE: ulong | ulong
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Telemetry.cpp:301
   DWARF DIE: 2f7499
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void UpdateTelemetry(void)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  
                    /* Unresolved local var: uint curTime@[???] */
  uVar2 = IsProfileStatsBusy();
  if ((uVar2 & 1) == 0) {
    uVar1 = OS_TimeMS();
    if (DelayBetweenProfilestats + lastUpdateProfilestatsTime < uVar1) {
      DoProfileStats();
      puVar3 = &lastUpdateProfilestatsTime;
    }
    else {
      if ((lastUpdateTime - 1 < uVar1) && (uVar1 <= DelayBetweenSends + lastUpdateTime)) {
        if (uVar1 <= OneTimeSend) {
          return;
        }
        if (OneTimeSend <= lastUpdateTime) {
          return;
        }
      }
      Telemetry::SendTelemetry();
      puVar3 = &lastUpdateTime;
    }
    *puVar3 = uVar1;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46b8a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f380, 8)` | Direct function call |
| 1 | `0x46b8a4` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x46b8a4` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x46b8a4` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x46b8a4` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x46b8a4` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x46b8a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x46b8a8` | **CBRANCH** | `` | `(ram, 0x46b944, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x46b8a8` | **INT_AND** | `(unique, 0x10000024, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Bitwise AND |
| 9 | `0x46b8ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fe60, 8)` | Direct function call |
| 10 | `0x46b8ac` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x46b8ac` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x46b8ac` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x46b8ac` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x46b8ac` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x46b8cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x95e72c, 4), (ram, 0x9d2004, 4)` | Integer addition |
| 16 | `0x46b8d0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23d00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 17 | `0x46b8d4` | **CBRANCH** | `` | `(ram, 0x46b8e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x46b8d8` | **CALL** | `` | `(ram, 0x46b330, 8)` | Direct function call |
| 19 | `0x46b8d8` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46b8d8` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x46b8d8` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x46b8d8` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x46b8d8` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x46b8e0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9d2004, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x46b8e4` | **BRANCH** | `` | `(ram, 0x46b940, 1)` | Unconditional jump to target address |
| 26 | `0x46b8f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9d2000, 4), (const, 0x1, 4)` | Integer subtraction |
| 27 | `0x46b8f8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 28 | `0x46b8fc` | **CBRANCH** | `` | `(ram, 0x46b934, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 29 | `0x46b90c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0x95e724, 4), (ram, 0x9d2000, 4)` | Integer addition |
| 30 | `0x46b910` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x46b914` | **CBRANCH** | `` | `(ram, 0x46b934, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 32 | `0x46b928` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(register, 0x4000, 4), (ram, 0x95e728, 4)` | Unsigned integer less-than-or-equal (<=) |
| 33 | `0x46b928` | **CBRANCH** | `` | `(ram, 0x46b944, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 34 | `0x46b92c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(ram, 0x95e728, 4), (ram, 0x9d2000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 35 | `0x46b930` | **CBRANCH** | `` | `(ram, 0x46b944, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x46b934` | **CALL** | `` | `(ram, 0x46b950, 8)` | Direct function call |
| 37 | `0x46b934` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x46b934` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x46b934` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x46b934` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x46b934` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x46b93c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x9d2000, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x46b940` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4)` | Store value to memory address |
| 44 | `0x46b940` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x46b940` | **INDIRECT** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x46b940` | **MULTIEQUAL** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (ram, 0x95e724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x46b940` | **INDIRECT** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x46b940` | **MULTIEQUAL** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (ram, 0x95e728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x46b940` | **INDIRECT** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x46b940` | **MULTIEQUAL** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (ram, 0x95e72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x46b940` | **INDIRECT** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x46b940` | **MULTIEQUAL** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (ram, 0x9d2000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x46b940` | **INDIRECT** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (const, 0x3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x46b940` | **MULTIEQUAL** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (ram, 0x9d2004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x46b944` | **MULTIEQUAL** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4), (ram, 0x95e724, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x46b944` | **MULTIEQUAL** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4), (ram, 0x95e728, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x46b944` | **MULTIEQUAL** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4), (ram, 0x95e72c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x46b944` | **MULTIEQUAL** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4), (ram, 0x9d2000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x46b944` | **MULTIEQUAL** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4), (ram, 0x9d2004, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x46b94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 61 | `0x46b94c` | **COPY** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4)` | Direct copy/assignment of a value |
| 62 | `0x46b94c` | **COPY** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4)` | Direct copy/assignment of a value |
| 63 | `0x46b94c` | **COPY** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4)` | Direct copy/assignment of a value |
| 64 | `0x46b94c` | **COPY** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4)` | Direct copy/assignment of a value |
| 65 | `0x46b94c` | **COPY** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4)` | Direct copy/assignment of a value |
| 66 | `0x46b94c` | **COPY** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4)` | Direct copy/assignment of a value |
| 67 | `0x46b94c` | **COPY** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4)` | Direct copy/assignment of a value |
| 68 | `0x46b94c` | **COPY** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4)` | Direct copy/assignment of a value |
| 69 | `0x46b94c` | **COPY** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4)` | Direct copy/assignment of a value |
| 70 | `0x46b94c` | **COPY** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4)` | Direct copy/assignment of a value |
| 71 | `0x46b94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x46b94c` | **COPY** | `(ram, 0x95e724, 4)` | `(ram, 0x95e724, 4)` | Direct copy/assignment of a value |
| 73 | `0x46b94c` | **COPY** | `(ram, 0x95e728, 4)` | `(ram, 0x95e728, 4)` | Direct copy/assignment of a value |
| 74 | `0x46b94c` | **COPY** | `(ram, 0x95e72c, 4)` | `(ram, 0x95e72c, 4)` | Direct copy/assignment of a value |
| 75 | `0x46b94c` | **COPY** | `(ram, 0x9d2000, 4)` | `(ram, 0x9d2000, 4)` | Direct copy/assignment of a value |
| 76 | `0x46b94c` | **COPY** | `(ram, 0x9d2004, 4)` | `(ram, 0x9d2004, 4)` | Direct copy/assignment of a value |
| 77 | `0x46b94c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x4040, 8) | ? | — | 62 | 273 | 211 |
| puVar3 | (register, 0x4040, 8) | ? | — | 59 | 273 | 214 |
| puVar3 | (register, 0x4040, 8) | ? | — | 148 | 273 | 125 |
| uVar2 | (register, 0x4000, 8) | ? | — | 17 | 316 | 299 |
| uVar1 | (register, 0x4000, 4) | ? | — | 24 | 132 | 108 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar3 | (register, 0x4040, 8) | 0x46b940 | STORE@0x46b940 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 14

## Decompiler AST

Nodes: 169 | Edges: 168

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46b898 | — |
| block_1 | BlockNode | B1 | 0x46b8ac | — |
| block_2 | BlockNode | B2 | 0x46b8e8 | — |
| block_3 | BlockNode | B3 | 0x46b900 | — |
| block_4 | BlockNode | B4 | 0x46b918 | — |
| block_5 | BlockNode | B5 | 0x46b944 | — |
| block_6 | BlockNode | B6 | 0x46b92c | — |
| block_7 | BlockNode | B7 | 0x46b944 | — |
| block_8 | BlockNode | B8 | 0x46b934 | — |
| block_9 | BlockNode | B9 | 0x46b8d8 | — |
| block_10 | BlockNode | B10 | 0x46b940 | — |
| block_11 | BlockNode | B11 | 0x46b944 | — |
| stmt_0 | StmtNode | call | 0x46b8a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x32f380, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x46b8a4 | 1 |
| expr_3 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x11, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46b8a4 | 2 |
| expr_5 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46b8a4 | 3 |
| expr_7 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x46b8a4 | 4 |
| expr_9 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x46b8a4 | 5 |
| expr_11 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x46b8a8 | 6 |
| expr_13 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x46b8a8 | 7 |
| expr_15 | ExprNode | None (ram, 0x46b944, 1), (unique, 0x30c00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x46b8a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000024, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | call | 0x46b8ac | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32fe60, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46b8ac | 10 |
| expr_21 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x46b8ac | 11 |
| expr_23 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x18, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x46b8ac | 12 |
| expr_25 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x46b8ac | 13 |
| expr_27 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x18, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x46b8ac | 14 |
| expr_29 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x46b8cc | 15 |
| expr_31 | ExprNode | (unique, 0x23d00, 4) (ram, 0x95e72c, 4), (ram, 0x9d2004, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x46b8d0 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23d00, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x46b8d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x46b8e8, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | call | 0x46b8d8 | 18 |
| expr_37 | ExprNode | None (ram, 0x46b330, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x46b8d8 | 19 |
| expr_39 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x38, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x46b8d8 | 20 |
| expr_41 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46b8d8 | 21 |
| expr_43 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x46b8d8 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x46b8d8 | 23 |
| expr_47 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x38, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x46b8e0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9d2004, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x46b8e4 | 25 |
| expr_51 | ExprNode | None (ram, 0x46b940, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x46b8f4 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9d2000, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x46b8f8 | 27 |
| expr_55 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (register, 0x4000, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x46b8fc | 28 |
| expr_57 | ExprNode | None (ram, 0x46b934, 1), (register, 0x105, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x46b90c | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (ram, 0x95e724, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x46b910 | 30 |
| expr_61 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x46b914 | 31 |
| expr_63 | ExprNode | None (ram, 0x46b934, 1), (register, 0x105, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x46b928 | 32 |
| expr_65 | ExprNode | (unique, 0x2000, 1) (register, 0x4000, 4), (ram, 0x95e728, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x46b928 | 33 |
| expr_67 | ExprNode | None (ram, 0x46b944, 1), (unique, 0x2000, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x46b92c | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (ram, 0x95e728, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x46b930 | 35 |
| expr_71 | ExprNode | None (ram, 0x46b944, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | call | 0x46b934 | 36 |
| expr_73 | ExprNode | None (ram, 0x46b950, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x46b934 | 37 |
| expr_75 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x91, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46b934 | 38 |
| expr_77 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x91, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46b934 | 39 |
| expr_79 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x91, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x46b934 | 40 |
| expr_81 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x91, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x46b934 | 41 |
| expr_83 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x91, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x46b93c | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x9d2000, 8) | — | — |
| stmt_86 | StmtNode | store | 0x46b940 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x46b940 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x46b940 | 45 |
| expr_91 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (const, 0x3e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x46b940 | 46 |
| expr_93 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (ram, 0x95e724, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x46b940 | 47 |
| expr_95 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (const, 0x3e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x46b940 | 48 |
| expr_97 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (ram, 0x95e728, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x46b940 | 49 |
| expr_99 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (const, 0x3e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x46b940 | 50 |
| expr_101 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x46b940 | 51 |
| expr_103 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (const, 0x3e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x46b940 | 52 |
| expr_105 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x46b940 | 53 |
| expr_107 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (const, 0x3e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x46b940 | 54 |
| expr_109 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x46b944 | 55 |
| expr_111 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4), (ram, 0x95e724, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x46b944 | 56 |
| expr_113 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4), (ram, 0x95e728, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x46b944 | 57 |
| expr_115 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x46b944 | 58 |
| expr_117 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x46b944 | 59 |
| expr_119 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | — | — |
| stmt_120 | StmtNode | return | 0x46b94c | 60 |
| expr_121 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x46b94c | 61 |
| expr_123 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x46b94c | 62 |
| expr_125 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x46b94c | 63 |
| expr_127 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x46b94c | 64 |
| expr_129 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x46b94c | 65 |
| expr_131 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x46b94c | 66 |
| expr_133 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x46b94c | 67 |
| expr_135 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x46b94c | 68 |
| expr_137 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x46b94c | 69 |
| expr_139 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x46b94c | 70 |
| expr_141 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4) | — | — |
| stmt_142 | StmtNode | return | 0x46b94c | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x46b94c | 72 |
| expr_145 | ExprNode | (ram, 0x95e724, 4) (ram, 0x95e724, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x46b94c | 73 |
| expr_147 | ExprNode | (ram, 0x95e728, 4) (ram, 0x95e728, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x46b94c | 74 |
| expr_149 | ExprNode | (ram, 0x95e72c, 4) (ram, 0x95e72c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x46b94c | 75 |
| expr_151 | ExprNode | (ram, 0x9d2000, 4) (ram, 0x9d2000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x46b94c | 76 |
| expr_153 | ExprNode | (ram, 0x9d2004, 4) (ram, 0x9d2004, 4) | — | — |
| stmt_154 | StmtNode | return | 0x46b94c | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46b8a4 | (register, 0x4000, 8) = (ram, 0x32f380, 8)() | (register, 0x4000, 8) | (ram, 0x32f380, 8) | inferred |
| 1 | 0x46b8a4 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x11, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x11, 4) | inferred |
| 2 | 0x46b8a4 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x11, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x11, 4) | inferred |
| 3 | 0x46b8a4 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x11, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x11, 4) | inferred |
| 4 | 0x46b8a4 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x11, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x11, 4) | inferred |
| 5 | 0x46b8a4 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x11, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x11, 4) | inferred |
| 6 | 0x46b8a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 8), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 8), (const, 0x0, 8) | inferred |
| 7 | 0x46b8a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x46b944, 1) |  | (ram, 0x46b944, 1), (unique, 0x30c00, 1) | inferred |
| 8 | 0x46b8a8 | (unique, 0x10000024, 8) = int_and((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000024, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 9 | 0x46b8ac | (register, 0x4000, 4) = (ram, 0x32fe60, 8)() | (register, 0x4000, 4) | (ram, 0x32fe60, 8) | inferred |
| 10 | 0x46b8ac | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x18, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x18, 4) | inferred |
| 11 | 0x46b8ac | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x18, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x18, 4) | inferred |
| 12 | 0x46b8ac | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x18, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x18, 4) | inferred |
| 13 | 0x46b8ac | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x18, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x18, 4) | inferred |
| 14 | 0x46b8ac | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x18, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x18, 4) | inferred |
| 15 | 0x46b8cc | (unique, 0x23d00, 4) = (ram, 0x95e72c, 4) + (ram, 0x9d2004, 4) | (unique, 0x23d00, 4) | (ram, 0x95e72c, 4), (ram, 0x9d2004, 4) | exact |
| 16 | 0x46b8d0 | (register, 0x105, 1) = int_less((unique, 0x23d00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x23d00, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x46b8d4 | if ((register, 0x105, 1)) goto (ram, 0x46b8e8, 1) |  | (ram, 0x46b8e8, 1), (register, 0x105, 1) | inferred |
| 18 | 0x46b8d8 | (ram, 0x46b330, 8)() |  | (ram, 0x46b330, 8) | inferred |
| 19 | 0x46b8d8 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x38, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x38, 4) | inferred |
| 20 | 0x46b8d8 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x38, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x38, 4) | inferred |
| 21 | 0x46b8d8 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x38, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x38, 4) | inferred |
| 22 | 0x46b8d8 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x38, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x38, 4) | inferred |
| 23 | 0x46b8d8 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x38, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x38, 4) | inferred |
| 24 | 0x46b8e0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2004, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9d2004, 8) | inferred |
| 25 | 0x46b8e4 | branch((ram, 0x46b940, 1)) |  | (ram, 0x46b940, 1) | inferred |
| 26 | 0x46b8f4 | (unique, 0x78c00, 4) = (ram, 0x9d2000, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9d2000, 4), (const, 0x1, 4) | exact |
| 27 | 0x46b8f8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (register, 0x4000, 4) | inferred |
| 28 | 0x46b8fc | if ((register, 0x105, 1)) goto (ram, 0x46b934, 1) |  | (ram, 0x46b934, 1), (register, 0x105, 1) | inferred |
| 29 | 0x46b90c | (unique, 0x23d00, 4) = (ram, 0x95e724, 4) + (ram, 0x9d2000, 4) | (unique, 0x23d00, 4) | (ram, 0x95e724, 4), (ram, 0x9d2000, 4) | exact |
| 30 | 0x46b910 | (register, 0x105, 1) = int_lessequal((register, 0x4000, 4), (unique, 0x23d00, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (unique, 0x23d00, 4) | inferred |
| 31 | 0x46b914 | if ((register, 0x105, 1)) goto (ram, 0x46b934, 1) |  | (ram, 0x46b934, 1), (register, 0x105, 1) | inferred |
| 32 | 0x46b928 | (unique, 0x2000, 1) = int_lessequal((register, 0x4000, 4), (ram, 0x95e728, 4)) | (unique, 0x2000, 1) | (register, 0x4000, 4), (ram, 0x95e728, 4) | inferred |
| 33 | 0x46b928 | if ((unique, 0x2000, 1)) goto (ram, 0x46b944, 1) |  | (ram, 0x46b944, 1), (unique, 0x2000, 1) | inferred |
| 34 | 0x46b92c | (register, 0x105, 1) = int_lessequal((ram, 0x95e728, 4), (ram, 0x9d2000, 4)) | (register, 0x105, 1) | (ram, 0x95e728, 4), (ram, 0x9d2000, 4) | inferred |
| 35 | 0x46b930 | if ((register, 0x105, 1)) goto (ram, 0x46b944, 1) |  | (ram, 0x46b944, 1), (register, 0x105, 1) | inferred |
| 36 | 0x46b934 | (ram, 0x46b950, 8)() |  | (ram, 0x46b950, 8) | inferred |
| 37 | 0x46b934 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x91, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x91, 4) | inferred |
| 38 | 0x46b934 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x91, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x91, 4) | inferred |
| 39 | 0x46b934 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x91, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x91, 4) | inferred |
| 40 | 0x46b934 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x91, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x91, 4) | inferred |
| 41 | 0x46b934 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x91, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x91, 4) | inferred |
| 42 | 0x46b93c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2000, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x9d2000, 8) | inferred |
| 43 | 0x46b940 | *((register, 0x4040, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 4) | exact |
| 44 | 0x46b940 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x46b940 | (ram, 0x95e724, 4) = indirect((ram, 0x95e724, 4), (const, 0x3e, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (const, 0x3e, 4) | inferred |
| 46 | 0x46b940 | (ram, 0x95e724, 4) = phi((ram, 0x95e724, 4), (ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (ram, 0x95e724, 4) | inferred |
| 47 | 0x46b940 | (ram, 0x95e728, 4) = indirect((ram, 0x95e728, 4), (const, 0x3e, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (const, 0x3e, 4) | inferred |
| 48 | 0x46b940 | (ram, 0x95e728, 4) = phi((ram, 0x95e728, 4), (ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (ram, 0x95e728, 4) | inferred |
| 49 | 0x46b940 | (ram, 0x95e72c, 4) = indirect((ram, 0x95e72c, 4), (const, 0x3e, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (const, 0x3e, 4) | inferred |
| 50 | 0x46b940 | (ram, 0x95e72c, 4) = phi((ram, 0x95e72c, 4), (ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | inferred |
| 51 | 0x46b940 | (ram, 0x9d2000, 4) = indirect((ram, 0x9d2000, 4), (const, 0x3e, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (const, 0x3e, 4) | inferred |
| 52 | 0x46b940 | (ram, 0x9d2000, 4) = phi((ram, 0x9d2000, 4), (ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | inferred |
| 53 | 0x46b940 | (ram, 0x9d2004, 4) = indirect((ram, 0x9d2004, 4), (const, 0x3e, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (const, 0x3e, 4) | inferred |
| 54 | 0x46b940 | (ram, 0x9d2004, 4) = phi((ram, 0x9d2004, 4), (ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | inferred |
| 55 | 0x46b944 | (ram, 0x95e724, 4) = phi((ram, 0x95e724, 4), (ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4), (ram, 0x95e724, 4) | inferred |
| 56 | 0x46b944 | (ram, 0x95e728, 4) = phi((ram, 0x95e728, 4), (ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4), (ram, 0x95e728, 4) | inferred |
| 57 | 0x46b944 | (ram, 0x95e72c, 4) = phi((ram, 0x95e72c, 4), (ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4), (ram, 0x95e72c, 4) | inferred |
| 58 | 0x46b944 | (ram, 0x9d2000, 4) = phi((ram, 0x9d2000, 4), (ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4), (ram, 0x9d2000, 4) | inferred |
| 59 | 0x46b944 | (ram, 0x9d2004, 4) = phi((ram, 0x9d2004, 4), (ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4), (ram, 0x9d2004, 4) | inferred |
| 60 | 0x46b94c | return  |  | (const, 0x0, 8) | inferred |
| 61 | 0x46b94c | (ram, 0x95e724, 4) = copy((ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4) | inferred |
| 62 | 0x46b94c | (ram, 0x95e728, 4) = copy((ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4) | inferred |
| 63 | 0x46b94c | (ram, 0x95e72c, 4) = copy((ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4) | inferred |
| 64 | 0x46b94c | (ram, 0x9d2000, 4) = copy((ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4) | inferred |
| 65 | 0x46b94c | (ram, 0x9d2004, 4) = copy((ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4) | inferred |
| 66 | 0x46b94c | (ram, 0x95e724, 4) = copy((ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4) | inferred |
| 67 | 0x46b94c | (ram, 0x95e728, 4) = copy((ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4) | inferred |
| 68 | 0x46b94c | (ram, 0x95e72c, 4) = copy((ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4) | inferred |
| 69 | 0x46b94c | (ram, 0x9d2000, 4) = copy((ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4) | inferred |
| 70 | 0x46b94c | (ram, 0x9d2004, 4) = copy((ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4) | inferred |
| 71 | 0x46b94c | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x46b94c | (ram, 0x95e724, 4) = copy((ram, 0x95e724, 4)) | (ram, 0x95e724, 4) | (ram, 0x95e724, 4) | inferred |
| 73 | 0x46b94c | (ram, 0x95e728, 4) = copy((ram, 0x95e728, 4)) | (ram, 0x95e728, 4) | (ram, 0x95e728, 4) | inferred |
| 74 | 0x46b94c | (ram, 0x95e72c, 4) = copy((ram, 0x95e72c, 4)) | (ram, 0x95e72c, 4) | (ram, 0x95e72c, 4) | inferred |
| 75 | 0x46b94c | (ram, 0x9d2000, 4) = copy((ram, 0x9d2000, 4)) | (ram, 0x9d2000, 4) | (ram, 0x9d2000, 4) | inferred |
| 76 | 0x46b94c | (ram, 0x9d2004, 4) = copy((ram, 0x9d2004, 4)) | (ram, 0x9d2004, 4) | (ram, 0x9d2004, 4) | inferred |
| 77 | 0x46b94c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x46b898\n0x46b8a8"]
    BB1["Block 1\n0x46b8ac\n0x46b8d4"]
    BB2["Block 2\n0x46b8e8\n0x46b8fc"]
    BB3["Block 3\n0x46b900\n0x46b914"]
    BB4["Block 4\n0x46b918\n0x46b928"]
    BB5["Block 5\n0x46b944\n0x46b94c"]
    BB6["Block 6\n0x46b92c\n0x46b930"]
    BB7["Block 7\n0x46b944\n0x46b94c"]
    BB8["Block 8\n0x46b934\n0x46b93c"]
    BB9["Block 9\n0x46b8d8\n0x46b8e4"]
    BB10["Block 10\n0x46b940\n0x46b940"]
    BB11["Block 11\n0x46b944\n0x46b94c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB11
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46b898 | 0x46b8a8 | 0 | 2 |
| 1 | 0x46b8ac | 0x46b8d4 | 1 | 2 |
| 2 | 0x46b8e8 | 0x46b8fc | 1 | 2 |
| 3 | 0x46b900 | 0x46b914 | 1 | 2 |
| 4 | 0x46b918 | 0x46b928 | 1 | 2 |
| 5 | 0x46b944 | 0x46b94c | 1 | 0 |
| 6 | 0x46b92c | 0x46b930 | 1 | 2 |
| 7 | 0x46b944 | 0x46b94c | 1 | 0 |
| 8 | 0x46b934 | 0x46b93c | 3 | 1 |
| 9 | 0x46b8d8 | 0x46b8e4 | 1 | 1 |
| 10 | 0x46b940 | 0x46b940 | 2 | 1 |
| 11 | 0x46b944 | 0x46b94c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x46b898\n0x46b8ab"]
    BB1["Block 1\n0x46b8ac\n0x46b8d7"]
    BB2["Block 2\n0x46b8d8\n0x46b8e7"]
    BB3["Block 3\n0x46b8e8\n0x46b8ff"]
    BB4["Block 4\n0x46b900\n0x46b917"]
    BB5["Block 5\n0x46b918\n0x46b92b"]
    BB6["Block 6\n0x46b92c\n0x46b933"]
    BB7["Block 7\n0x46b934\n0x46b93f"]
    BB8["Block 8\n0x46b940\n0x46b943"]
    BB9["Block 9\n0x46b944\n0x46b94f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB8
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46b898 | 0x46b8ab | 5 |
| 1 | 0x46b8ac | 0x46b8d7 | 11 |
| 2 | 0x46b8d8 | 0x46b8e7 | 4 |
| 3 | 0x46b8e8 | 0x46b8ff | 6 |
| 4 | 0x46b900 | 0x46b917 | 6 |
| 5 | 0x46b918 | 0x46b92b | 5 |
| 6 | 0x46b92c | 0x46b933 | 2 |
| 7 | 0x46b934 | 0x46b93f | 3 |
| 8 | 0x46b940 | 0x46b943 | 1 |
| 9 | 0x46b944 | 0x46b94f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 6 |
| 2 | 8 |
| 1 | 9 |
| 1 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f380, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x46b330, 8) |
| call_arg | callee: (ram, 0x46b950, 8) |
| global_write | addr: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTelemetry["UpdateTelemetry"]
    IsProfileStatsBusy_callee["IsProfileStatsBusy"]
    UpdateTelemetry -->|"call"| IsProfileStatsBusy_callee
    OS_TimeMS_callee["OS_TimeMS"]
    UpdateTelemetry -->|"call"| OS_TimeMS_callee
    DoProfileStats_callee["DoProfileStats"]
    UpdateTelemetry -->|"call"| DoProfileStats_callee
    SendTelemetry_callee["SendTelemetry"]
    UpdateTelemetry -->|"call"| SendTelemetry_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsProfileStatsBusy` | `<EXTERNAL>` | `0x32f380` | `0x46b8a4` | No | Yes | IsProfileStatsBusy |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x46b8ac` | No | Yes | OS_TimeMS |
| `DoProfileStats` | `—` | `0x46b330` | `0x46b8d8` | No | No |  |
| `SendTelemetry` | `Telemetry` | `0x46b950` | `0x46b934` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86f0e8` | — | — | INDIRECTION | No | Yes |
| `0x8a9878` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | UpdateTelemetry | — | WRITE | Yes | Yes |
