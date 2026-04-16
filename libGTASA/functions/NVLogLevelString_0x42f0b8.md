# Function: `NVLogLevelString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42f0b8` |
| **Signature** | `char * NVLogLevelString(ENVLogLevel inLevel)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x42f0b8` .. `0x42f10f` |

## Function Metadata

**Comment:**

nv_log.cpp:137
DWARF DIE: 2325cf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42f0b8
 * Signature: char * NVLogLevelString(ENVLogLevel inLevel)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ENVLogLevel | ENVLogLevel
 * TYPE: char[6] * | char[6
 */

/* nv_log.cpp:137
   DWARF DIE: 2325cf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * NVLogLevelString(ENVLogLevel inLevel)

{
  char (*pacVar1) [6];
  
  pacVar1 = NVLogLevelString::theLevelString;
  switch(inLevel) {
  case NVLOGLEVEL_DEBUG:
    goto switchD_0042f0dc_caseD_1;
  case NVLOGLEVEL_TRACE:
    return NVLogLevelString::theLevelString[1];
  default:
    pacVar1 = NVLogLevelString::theLevelString + 6;
switchD_0042f0dc_caseD_1:
    return *pacVar1;
  case NVLOGLEVEL_INFO:
    return NVLogLevelString::theLevelString[2];
  case NVLOGLEVEL_WARN:
    return NVLogLevelString::theLevelString[3];
  case NVLOGLEVEL_ERROR:
    return NVLogLevelString::theLevelString[4];
  case NVLOGLEVEL_FATAL:
    return NVLogLevelString::theLevelString[5];
  }
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42f0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x42f0dc` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 2 | `0x42f0e0` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x42f0e0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x42f0e4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000089, 8)` | Return from current function |
| 5 | `0x42f0e4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x42f0e8` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x42f0e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000031, 8), (const, 0x6, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x42f0ec` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000091, 8)` | Return from current function |
| 9 | `0x42f0ec` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x42f0ec` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 11 | `0x42f0f0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x42f0f0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000011, 8), (const, 0x2, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x42f0f4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000081, 8)` | Return from current function |
| 14 | `0x42f0f4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x42f0f8` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x42f0f8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000019, 8), (const, 0x3, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x42f0fc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000079, 8)` | Return from current function |
| 18 | `0x42f0fc` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 19 | `0x42f100` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x42f100` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000021, 8), (const, 0x4, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x42f104` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000071, 8)` | Return from current function |
| 22 | `0x42f104` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 23 | `0x42f108` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0x837030, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x42f108` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000029, 8), (const, 0x5, 8), (const, 0x6, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x42f10c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000069, 8)` | Return from current function |
| 26 | `0x42f10c` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| inLevel | (register, 0x4000, 4) | ? | — | 45 | 45 | 0 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 16 | 129 | 113 |
| pacVar1 | (unique, 0x23700, 8) | ? | — | 129 | 148 | 19 |
| pacVar1 | (register, 0x4000, 8) | ? | — | 129 | 158 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| inLevel | ENVLogLevel | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pacVar1 | (register, 0x4000, 8) | 0x42f0ec | PTRSUB@0x42f0ec |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42f0b8 | — |
| block_1 | BlockNode | B1 | 0x42f108 | — |
| block_2 | BlockNode | B2 | 0x42f100 | — |
| block_3 | BlockNode | B3 | 0x42f0f8 | — |
| block_4 | BlockNode | B4 | 0x42f0f0 | — |
| block_5 | BlockNode | B5 | 0x42f0e8 | — |
| block_6 | BlockNode | B6 | 0x42f0e0 | — |
| block_7 | BlockNode | B7 | 0x42f0ec | — |
| stmt_0 | StmtNode | assignment | 0x42f0c4 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x42f0dc | 1 |
| expr_3 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42f0e0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x42f0e0 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x6, 8) | — | — |
| stmt_8 | StmtNode | return | 0x42f0e4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (unique, 0x10000089, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x42f0e4 | 5 |
| expr_11 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x42f0e8 | 6 |
| expr_13 | ExprNode | (unique, 0x10000031, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x42f0e8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000031, 8), (const, 0x6, 8), (const, 0x6, 8) | — | — |
| stmt_16 | StmtNode | return | 0x42f0ec | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (unique, 0x10000091, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x42f0ec | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42f0ec | 10 |
| expr_21 | ExprNode | (unique, 0x10000091, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x42f0f0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x42f0f0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x10000011, 8), (const, 0x2, 8), (const, 0x6, 8) | — | — |
| stmt_26 | StmtNode | return | 0x42f0f4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (unique, 0x10000081, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x42f0f4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42f0f8 | 15 |
| expr_31 | ExprNode | (unique, 0x10000019, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x42f0f8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (unique, 0x10000019, 8), (const, 0x3, 8), (const, 0x6, 8) | — | — |
| stmt_34 | StmtNode | return | 0x42f0fc | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (unique, 0x10000079, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x42f0fc | 18 |
| expr_37 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42f100 | 19 |
| expr_39 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x42f100 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 8) (unique, 0x10000021, 8), (const, 0x4, 8), (const, 0x6, 8) | — | — |
| stmt_42 | StmtNode | return | 0x42f104 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (unique, 0x10000071, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x42f104 | 22 |
| expr_45 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x42f108 | 23 |
| expr_47 | ExprNode | (unique, 0x10000029, 8) (const, 0x0, 8), (const, 0x837030, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x42f108 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (unique, 0x10000029, 8), (const, 0x5, 8), (const, 0x6, 8) | — | — |
| stmt_50 | StmtNode | return | 0x42f10c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (unique, 0x10000069, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x42f10c | 26 |
| expr_53 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42f0c4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 1 | 0x42f0dc | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 2 | 0x42f0e0 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 3 | 0x42f0e0 | (register, 0x4000, 8) = ptradd((unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x6, 8)) | (register, 0x4000, 8) | (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x6, 8) | inferred |
| 4 | 0x42f0e4 | return (unique, 0x10000089, 8) |  | (const, 0x0, 8), (unique, 0x10000089, 8) | inferred |
| 5 | 0x42f0e4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 6 | 0x42f0e8 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 7 | 0x42f0e8 | (unique, 0x23700, 8) = ptradd((unique, 0x10000031, 8), (const, 0x6, 8), (const, 0x6, 8)) | (unique, 0x23700, 8) | (unique, 0x10000031, 8), (const, 0x6, 8), (const, 0x6, 8) | inferred |
| 8 | 0x42f0ec | return (unique, 0x10000091, 8) |  | (const, 0x0, 8), (unique, 0x10000091, 8) | inferred |
| 9 | 0x42f0ec | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x42f0ec | (unique, 0x10000091, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000091, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 11 | 0x42f0f0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 12 | 0x42f0f0 | (register, 0x4000, 8) = ptradd((unique, 0x10000011, 8), (const, 0x2, 8), (const, 0x6, 8)) | (register, 0x4000, 8) | (unique, 0x10000011, 8), (const, 0x2, 8), (const, 0x6, 8) | inferred |
| 13 | 0x42f0f4 | return (unique, 0x10000081, 8) |  | (const, 0x0, 8), (unique, 0x10000081, 8) | inferred |
| 14 | 0x42f0f4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x42f0f8 | (unique, 0x10000019, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000019, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 16 | 0x42f0f8 | (register, 0x4000, 8) = ptradd((unique, 0x10000019, 8), (const, 0x3, 8), (const, 0x6, 8)) | (register, 0x4000, 8) | (unique, 0x10000019, 8), (const, 0x3, 8), (const, 0x6, 8) | inferred |
| 17 | 0x42f0fc | return (unique, 0x10000079, 8) |  | (const, 0x0, 8), (unique, 0x10000079, 8) | inferred |
| 18 | 0x42f0fc | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 19 | 0x42f100 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 20 | 0x42f100 | (register, 0x4000, 8) = ptradd((unique, 0x10000021, 8), (const, 0x4, 8), (const, 0x6, 8)) | (register, 0x4000, 8) | (unique, 0x10000021, 8), (const, 0x4, 8), (const, 0x6, 8) | inferred |
| 21 | 0x42f104 | return (unique, 0x10000071, 8) |  | (const, 0x0, 8), (unique, 0x10000071, 8) | inferred |
| 22 | 0x42f104 | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 23 | 0x42f108 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0x837030, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0x837030, 8) | inferred |
| 24 | 0x42f108 | (register, 0x4000, 8) = ptradd((unique, 0x10000029, 8), (const, 0x5, 8), (const, 0x6, 8)) | (register, 0x4000, 8) | (unique, 0x10000029, 8), (const, 0x5, 8), (const, 0x6, 8) | inferred |
| 25 | 0x42f10c | return (unique, 0x10000069, 8) |  | (const, 0x0, 8), (unique, 0x10000069, 8) | inferred |
| 26 | 0x42f10c | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x42f0b8\n0x42f0dc"]
    BB1["Block 1\n0x42f108\n0x42f10c"]
    BB2["Block 2\n0x42f100\n0x42f104"]
    BB3["Block 3\n0x42f0f8\n0x42f0fc"]
    BB4["Block 4\n0x42f0f0\n0x42f0f4"]
    BB5["Block 5\n0x42f0e8\n0x42f0e8"]
    BB6["Block 6\n0x42f0e0\n0x42f0e4"]
    BB7["Block 7\n0x42f0ec\n0x42f0ec"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB5 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42f0b8 | 0x42f0dc | 0 | 7 |
| 1 | 0x42f108 | 0x42f10c | 1 | 0 |
| 2 | 0x42f100 | 0x42f104 | 1 | 0 |
| 3 | 0x42f0f8 | 0x42f0fc | 1 | 0 |
| 4 | 0x42f0f0 | 0x42f0f4 | 1 | 0 |
| 5 | 0x42f0e8 | 0x42f0e8 | 1 | 1 |
| 6 | 0x42f0e0 | 0x42f0e4 | 1 | 0 |
| 7 | 0x42f0ec | 0x42f0ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x42f0b8\n0x42f0cb"]
    BB1["Block 1\n0x42f0cc\n0x42f0db"]
    BB2["Block 2\n0x42f0dc\n0x42f0df"]
    BB3["Block 3\n0x42f0e0\n0x42f0e7"]
    BB4["Block 4\n0x42f0e8\n0x42f0eb"]
    BB5["Block 5\n0x42f0ec\n0x42f0ef"]
    BB6["Block 6\n0x42f0f0\n0x42f0f7"]
    BB7["Block 7\n0x42f0f8\n0x42f0ff"]
    BB8["Block 8\n0x42f100\n0x42f107"]
    BB9["Block 9\n0x42f108\n0x42f10f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42f0b8 | 0x42f0cb | 5 |
| 1 | 0x42f0cc | 0x42f0db | 4 |
| 2 | 0x42f0dc | 0x42f0df | 1 |
| 3 | 0x42f0e0 | 0x42f0e7 | 2 |
| 4 | 0x42f0e8 | 0x42f0eb | 1 |
| 5 | 0x42f0ec | 0x42f0ef | 1 |
| 6 | 0x42f0f0 | 0x42f0f7 | 2 |
| 7 | 0x42f0f8 | 0x42f0ff | 2 |
| 8 | 0x42f100 | 0x42f107 | 2 |
| 9 | 0x42f108 | 0x42f10f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 0 | 4 |
| 0 | 5 |
| 0 | 6 |
| 0 | 7 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 7 | 0..6 | 7, 6, 5, 4, 3, 2, 1 | out_edges=7 |
| indirect_branch | 0 | 0x42f0dc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | inLevel | ENVLogLevel |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x10000089 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000091 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000081 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000079 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000071 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000069 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d970` | — | — | INDIRECTION | No | Yes |
| `0x8a3868` | — | — | DATA | No | Yes |
