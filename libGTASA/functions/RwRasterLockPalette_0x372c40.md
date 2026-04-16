# Function: `RwRasterLockPalette`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372c40` |
| **Signature** | `RwUInt8 * RwRasterLockPalette(RwRaster * raster, RwInt32 lockMode)` |
| **Return Type** | `RwUInt8 *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x372c40` .. `0x372c8b` |

## Function Metadata

**Comment:**

baraster.cpp:900
DWARF DIE: e9b2e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372c40
 * Signature: RwUInt8 * RwRasterLockPalette(RwRaster * raster, RwInt32 lockMode)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwUInt8 * | RwUInt8
 * TYPE: int | int
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baraster.cpp:900
   DWARF DIE: e9b2e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwUInt8 * RwRasterLockPalette(RwRaster *raster,RwInt32 lockMode)

{
  RwUInt8 *pRVar1;
  int iVar2;
  RwUInt8 *local_18;
  
                    /* Unresolved local var: RwUInt8 * palettePtr@[???] */
  iVar2 = (**(code **)((long)RwEngineInstance + 0x138))(&local_18,raster,lockMode);
  pRVar1 = (RwUInt8 *)0x0;
  if (iVar2 != 0) {
    pRVar1 = local_18;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372c60` | **INT_ADD** | `(unique, 0x10000036, 8)` | `(unique, 0x1000002e, 8), (const, 0x138, 8)` | Integer addition |
| 1 | `0x372c60` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x372c60` | **CAST** | `(unique, 0x1000002e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x372c60` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000036, 8)` | Type cast without changing bit representation |
| 4 | `0x372c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x372c70` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (...` | Indirect (virtual/computed) function call |
| 6 | `0x372c70` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x372c70` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x372c7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x372c80` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x372c80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x372c80` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x372c80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000001e, 8), (unique, 0x10000026, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x372c80` | **COPY** | `(unique, 0x1000001e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 14 | `0x372c80` | **COPY** | `(unique, 0x10000026, 8)` | `(stack, 0xffffffffffffffe8, 8)` | Direct copy/assignment of a value |
| 15 | `0x372c88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 16 | `0x372c88` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 96 | 96 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 96 | 105 | 9 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 57 | 70 | 13 |
| pRVar1 | (unique, 0x1000001e, 8) | ? | — | 70 | 104 | 34 |
| pRVar1 | (unique, 0x10000026, 8) | ? | — | 70 | 105 | 35 |
| iVar2 | (register, 0x4000, 4) | ? | — | 34 | 48 | 14 |
| raster | (register, 0x4000, 8) | ? | — | 34 | 34 | 0 |
| lockMode | (register, 0x4008, 4) | ? | — | 34 | 34 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| lockMode | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x372c80 | COPY@0x372c80 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 13

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372c40 | — |
| block_1 | BlockNode | B1 | 0x372c80 | — |
| block_2 | BlockNode | B2 | 0x372c80 | — |
| stmt_0 | StmtNode | assignment | 0x372c60 | 0 |
| expr_1 | ExprNode | (unique, 0x10000036, 8) (unique, 0x1000002e, 8), (const, 0x138, 8) | — | — |
| stmt_2 | StmtNode | load | 0x372c60 | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x372c60 | 2 |
| expr_5 | ExprNode | (unique, 0x1000002e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372c60 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000036, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x372c68 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x372c70 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4050, 8), (unique, 0x23700, 8), (register,... | — | — |
| stmt_12 | StmtNode | assignment | 0x372c70 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x22, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372c70 | 7 |
| expr_15 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x22, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x372c7c | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x372c80 | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x372c80 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x372c80 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x372c80 | 12 |
| expr_25 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000001e, 8), (unique, 0x10000026, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x372c80 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x372c80 | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 8) (stack, 0xffffffffffffffe8, 8) | — | — |
| stmt_30 | StmtNode | return | 0x372c88 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x372c88 | 16 |
| expr_33 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372c60 | (unique, 0x10000036, 8) = (unique, 0x1000002e, 8) + (const, 0x138, 8) | (unique, 0x10000036, 8) | (unique, 0x1000002e, 8), (const, 0x138, 8) | exact |
| 1 | 0x372c60 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x372c60 | (unique, 0x1000002e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000002e, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x372c60 | (unique, 0xc200, 8) = cast((unique, 0x10000036, 8)) | (unique, 0xc200, 8) | (unique, 0x10000036, 8) | inferred |
| 4 | 0x372c68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 5 | 0x372c70 | (register, 0x4000, 4) = (register, 0x4050, 8)((unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (register, 0x4050, 8), (unique, 0x23700, 8), (register, 0x4000, 8),... | inferred |
| 6 | 0x372c70 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x22, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x22, 4) | inferred |
| 7 | 0x372c70 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x22, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x22, 4) | inferred |
| 8 | 0x372c7c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x372c80 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x372c80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x372c80 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x372c80 | (unique, 0x3b500, 8) = phi((unique, 0x1000001e, 8), (unique, 0x10000026, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000001e, 8), (unique, 0x10000026, 8) | inferred |
| 13 | 0x372c80 | (unique, 0x1000001e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000001e, 8) | (unique, 0x3b500, 8) | inferred |
| 14 | 0x372c80 | (unique, 0x10000026, 8) = copy((stack, 0xffffffffffffffe8, 8)) | (unique, 0x10000026, 8) | (stack, 0xffffffffffffffe8, 8) | inferred |
| 15 | 0x372c88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x372c88 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x372c40\n0x372c80"]
    BB1["Block 1\n0x372c80\n0x372c80"]
    BB2["Block 2\n0x372c80\n0x372c88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372c40 | 0x372c80 | 0 | 2 |
| 1 | 0x372c80 | 0x372c80 | 1 | 1 |
| 2 | 0x372c80 | 0x372c88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372c40\n0x372c8b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372c40 | 0x372c8b | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | lockMode | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterLockPalette["RwRasterLockPalette"]
    RwRasterLockPalette_caller["RwRasterLockPalette"]
    RwRasterLockPalette_caller --> RwRasterLockPalette
    None_callee[""]
    RwRasterLockPalette --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterLockPalette` | `—` | `0x32e9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x372c70` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948598` | — | — | DATA | No | Yes |
| `0x32e9dc` | RwRasterLockPalette | — | COMPUTED_CALL | Yes | Yes |
| `0x868c98` | — | — | INDIRECTION | No | Yes |
| `0x88fca0` | — | — | DATA | No | Yes |
