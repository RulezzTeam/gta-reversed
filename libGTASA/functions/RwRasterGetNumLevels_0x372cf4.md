# Function: `RwRasterGetNumLevels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372cf4` |
| **Signature** | `RwInt32 RwRasterGetNumLevels(RwRaster * raster)` |
| **Return Type** | `typedef RwInt32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x372cf4` .. `0x372d4b` |

## Function Metadata

**Comment:**

baraster.cpp:980
DWARF DIE: e9bd8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372cf4
 * Signature: RwInt32 RwRasterGetNumLevels(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: int | int
 * TYPE: RwRaster * | RwRaster
 */

/* baraster.cpp:980
   DWARF DIE: e9bd8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwInt32 RwRasterGetNumLevels(RwRaster *raster)

{
  int iVar1;
  RwInt32 local_14;
  
                    /* Unresolved local var: RwStandardFunc GetMipLevelsFunc@[???]
                       Unresolved local var: RwInt32 numMipLevels@[???] */
  if (-1 < (char)raster->cFormat) {
    return 1;
  }
  iVar1 = (**(code **)((long)RwEngineInstance + 0x160))(&local_14,raster,0);
  if (iVar1 == 0) {
    local_14 = -1;
  }
  return local_14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372cf8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x372cf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x372cfc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000033, 1)` | Signed integer less-than (<) |
| 3 | `0x372cfc` | **CBRANCH** | `` | `(ram, 0x372d08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x372cfc` | **CAST** | `(unique, 0x10000033, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 5 | `0x372d04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 6 | `0x372d04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 7 | `0x372d04` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |
| 8 | `0x372d1c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x372d2c` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(unique, 0x10000034, 8), (const, 0x160, 8)` | Integer addition |
| 10 | `0x372d2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x372d2c` | **CAST** | `(unique, 0x10000034, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 12 | `0x372d2c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 13 | `0x372d30` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | Indirect (virtual/computed) function call |
| 14 | `0x372d30` | **INDIRECT** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffec, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x372d30` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x372d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x372d40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x372d40` | **COPY** | `(unique, 0x3cc00, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 19 | `0x372d40` | **MULTIEQUAL** | `(unique, 0x3cc00, 4)` | `(stack, 0xffffffffffffffec, 4), (unique, 0x3cc00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x372d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x372d48` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3cc00, 4)` | Direct copy/assignment of a value |
| 22 | `0x372d48` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_14 | (unique, 0x3cc00, 4) | ? | — | 76 | 90 | 14 |
| local_14 | (unique, 0x3cc00, 4) | ? | — | 63 | 76 | 13 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 107 | 107 | 0 |
| local_14 | (stack, 0xffffffffffffffec, 4) | ? | — | 76 | 107 | 31 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 54 | 15 |
| raster | (register, 0x4000, 8) | ? | — | 39 | 115 | 76 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_14 | (unique, 0x3cc00, 4) | 0x372d40 | COPY@0x372d48 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372cf4 | — |
| block_1 | BlockNode | B1 | 0x372d08 | — |
| block_2 | BlockNode | B2 | 0x372d40 | — |
| block_3 | BlockNode | B3 | 0x372d40 | — |
| block_4 | BlockNode | B4 | 0x372d00 | — |
| stmt_0 | StmtNode | load | 0x372cf8 | 0 |
| expr_1 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x372cf8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x372cfc | 2 |
| expr_5 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000033, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x372cfc | 3 |
| expr_7 | ExprNode | None (ram, 0x372d08, 1), (unique, 0x30c00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x372cfc | 4 |
| expr_9 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_10 | StmtNode | return | 0x372d04 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x372d04 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372d04 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x372d1c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x372d2c | 9 |
| expr_19 | ExprNode | (unique, 0x1000003c, 8) (unique, 0x10000034, 8), (const, 0x160, 8) | — | — |
| stmt_20 | StmtNode | load | 0x372d2c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x372d2c | 11 |
| expr_23 | ExprNode | (unique, 0x10000034, 8) (ram, 0x99a358, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x372d2c | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_26 | StmtNode | call | 0x372d30 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_28 | StmtNode | assignment | 0x372d30 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffec, 4), (const, 0x27, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x372d30 | 15 |
| expr_31 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x27, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x372d3c | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x372d40 | 17 |
| expr_35 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x372d40 | 18 |
| expr_37 | ExprNode | (unique, 0x3cc00, 4) (const, 0xffffffff, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x372d40 | 19 |
| expr_39 | ExprNode | (unique, 0x3cc00, 4) (stack, 0xffffffffffffffec, 4), (unique, 0x3cc00, 4) | — | — |
| stmt_40 | StmtNode | return | 0x372d48 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x372d48 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (unique, 0x3cc00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x372d48 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372cf8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x372cf8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 2 | 0x372cfc | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000033, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000033, 1) | inferred |
| 3 | 0x372cfc | if ((unique, 0x30c00, 1)) goto (ram, 0x372d08, 1) |  | (ram, 0x372d08, 1), (unique, 0x30c00, 1) | inferred |
| 4 | 0x372cfc | (unique, 0x10000033, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x10000033, 1) | (unique, 0x4ab00, 1) | inferred |
| 5 | 0x372d04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x372d04 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 7 | 0x372d04 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |
| 8 | 0x372d1c | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 9 | 0x372d2c | (unique, 0x1000003c, 8) = (unique, 0x10000034, 8) + (const, 0x160, 8) | (unique, 0x1000003c, 8) | (unique, 0x10000034, 8), (const, 0x160, 8) | exact |
| 10 | 0x372d2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x372d2c | (unique, 0x10000034, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000034, 8) | (ram, 0x99a358, 8) | inferred |
| 12 | 0x372d2c | (unique, 0xc200, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8) | inferred |
| 13 | 0x372d30 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 14 | 0x372d30 | (stack, 0xffffffffffffffec, 4) = indirect((stack, 0xffffffffffffffec, 4), (const, 0x27, 4)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffec, 4), (const, 0x27, 4) | inferred |
| 15 | 0x372d30 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x27, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x27, 4) | inferred |
| 16 | 0x372d3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x372d40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 18 | 0x372d40 | (unique, 0x3cc00, 4) = copy((const, 0xffffffff, 4)) | (unique, 0x3cc00, 4) | (const, 0xffffffff, 4) | inferred |
| 19 | 0x372d40 | (unique, 0x3cc00, 4) = phi((stack, 0xffffffffffffffec, 4), (unique, 0x3cc00, 4)) | (unique, 0x3cc00, 4) | (stack, 0xffffffffffffffec, 4), (unique, 0x3cc00, 4) | inferred |
| 20 | 0x372d48 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x372d48 | (register, 0x4000, 4) = copy((unique, 0x3cc00, 4)) | (register, 0x4000, 4) | (unique, 0x3cc00, 4) | inferred |
| 22 | 0x372d48 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -20 | local_14 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x372cf4\n0x372cfc"]
    BB1["Block 1\n0x372d08\n0x372d40"]
    BB2["Block 2\n0x372d40\n0x372d40"]
    BB3["Block 3\n0x372d40\n0x372d48"]
    BB4["Block 4\n0x372d00\n0x372d04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372cf4 | 0x372cfc | 0 | 2 |
| 1 | 0x372d08 | 0x372d40 | 1 | 2 |
| 2 | 0x372d40 | 0x372d40 | 1 | 1 |
| 3 | 0x372d40 | 0x372d48 | 2 | 0 |
| 4 | 0x372d00 | 0x372d04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x372cf4\n0x372cff"]
    BB1["Block 1\n0x372d00\n0x372d07"]
    BB2["Block 2\n0x372d08\n0x372d4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372cf4 | 0x372cff | 3 |
| 1 | 0x372d00 | 0x372d07 | 2 |
| 2 | 0x372d08 | 0x372d4b | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4048, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterGetNumLevels["RwRasterGetNumLevels"]
    RwRasterGetNumLevels_caller["RwRasterGetNumLevels"]
    RwRasterGetNumLevels_caller --> RwRasterGetNumLevels
    None_callee[""]
    RwRasterGetNumLevels --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterGetNumLevels` | `—` | `0x321d20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x372d30` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f40` | — | — | DATA | No | Yes |
| `0x321d2c` | RwRasterGetNumLevels | — | COMPUTED_CALL | Yes | Yes |
| `0x868ca8` | — | — | INDIRECTION | No | Yes |
| `0x88fce0` | — | — | DATA | No | Yes |
