# Function: `RwRasterSetFromImage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3725a4` |
| **Signature** | `RwRaster * RwRasterSetFromImage(RwRaster * raster, RwImage * image)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3725a4` .. `0x3725df` |

## Function Metadata

**Comment:**

baimras.cpp:138
DWARF DIE: e687f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3725a4
 * Signature: RwRaster * RwRasterSetFromImage(RwRaster * raster, RwImage * image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: RwImage * | RwImage
 * TYPE: int | int
 */

/* baimras.cpp:138
   DWARF DIE: e687f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterSetFromImage(RwRaster *raster,RwImage *image)

{
  RwRaster *pRVar1;
  int iVar2;
  
  iVar2 = (**(code **)((long)RwEngineInstance + 0xb8))(raster,image,0);
  pRVar1 = (RwRaster *)0x0;
  if (iVar2 != 0) {
    pRVar1 = raster;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3725c4` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (const, 0xb8, 8)` | Integer addition |
| 1 | `0x3725c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3725c4` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x3725c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 4 | `0x3725c8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 5 | `0x3725c8` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3725d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x3725d4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x3725d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3725d4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x3725d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000000e, 8), (unique, 0x10000016, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3725d4` | **COPY** | `(unique, 0x1000000e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x3725d4` | **COPY** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x3725dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x3725dc` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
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
| raster | (register, 0x4000, 8) | ? | — | 28 | 83 | 55 |
| image | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 40 | 12 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 49 | 57 | 8 |
| pRVar1 | (unique, 0x1000000e, 8) | ? | — | 57 | 82 | 25 |
| pRVar1 | (unique, 0x10000016, 8) | ? | — | 57 | 83 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| image | RwImage * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x3725d4 | COPY@0x3725d4 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3725a4 | — |
| block_1 | BlockNode | B1 | 0x3725d4 | — |
| block_2 | BlockNode | B2 | 0x3725d4 | — |
| stmt_0 | StmtNode | assignment | 0x3725c4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (const, 0xb8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3725c4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3725c4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3725c4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3725c8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_10 | StmtNode | assignment | 0x3725c8 | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3725d0 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3725d4 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3725d4 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3725d4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3725d4 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000000e, 8), (unique, 0x10000016, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3725d4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3725d4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3725dc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3725dc | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3725c4 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (const, 0xb8, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (const, 0xb8, 8) | exact |
| 1 | 0x3725c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3725c4 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x3725c4 | (unique, 0xc200, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8) | inferred |
| 4 | 0x3725c8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 5 | 0x3725c8 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x3725d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x3725d4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x3725d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x3725d4 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x3725d4 | (unique, 0x3b500, 8) = phi((unique, 0x1000000e, 8), (unique, 0x10000016, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000000e, 8), (unique, 0x10000016, 8) | inferred |
| 11 | 0x3725d4 | (unique, 0x1000000e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000000e, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x3725d4 | (unique, 0x10000016, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x3725dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3725dc | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3725a4\n0x3725d4"]
    BB1["Block 1\n0x3725d4\n0x3725d4"]
    BB2["Block 2\n0x3725d4\n0x3725dc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3725a4 | 0x3725d4 | 0 | 2 |
| 1 | 0x3725d4 | 0x3725d4 | 1 | 1 |
| 2 | 0x3725d4 | 0x3725dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3725a4\n0x3725df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3725a4 | 0x3725df | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | image | RwImage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterSetFromImage["RwRasterSetFromImage"]
    RwRasterSetFromImage_caller["RwRasterSetFromImage"]
    RwRasterSetFromImage_caller --> RwRasterSetFromImage
    None_callee[""]
    RwRasterSetFromImage --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwRasterSetFromImage` | `—` | `0x325080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3725c8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9438f0` | — | — | DATA | No | Yes |
| `0x32508c` | RwRasterSetFromImage | — | COMPUTED_CALL | Yes | Yes |
| `0x868c00` | — | — | INDIRECTION | No | Yes |
| `0x88fa50` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwRasterSetFromImage | — | WRITE | Yes | Yes |
