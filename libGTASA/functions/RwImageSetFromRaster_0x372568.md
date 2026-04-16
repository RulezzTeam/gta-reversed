# Function: `RwImageSetFromRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372568` |
| **Signature** | `RwImage * RwImageSetFromRaster(RwImage * image, RwRaster * raster)` |
| **Return Type** | `RwImage *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x372568` .. `0x3725a3` |

## Function Metadata

**Comment:**

baimras.cpp:91
DWARF DIE: e6859
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372568
 * Signature: RwImage * RwImageSetFromRaster(RwImage * image, RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwImage * | RwImage
 * TYPE: RwRaster * | RwRaster
 * TYPE: int | int
 */

/* baimras.cpp:91
   DWARF DIE: e6859
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwImage * RwImageSetFromRaster(RwImage *image,RwRaster *raster)

{
  RwImage *pRVar1;
  int iVar2;
  
  iVar2 = (**(code **)((long)RwEngineInstance + 0xb0))(image,raster,0);
  pRVar1 = (RwImage *)0x0;
  if (iVar2 != 0) {
    pRVar1 = image;
  }
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372588` | **INT_ADD** | `(unique, 0x10000026, 8)` | `(unique, 0x1000001e, 8), (const, 0xb0, 8)` | Integer addition |
| 1 | `0x372588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x372588` | **CAST** | `(unique, 0x1000001e, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x372588` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 4 | `0x37258c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 5 | `0x37258c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x372594` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x372598` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x372598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x372598` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 10 | `0x372598` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000000e, 8), (unique, 0x10000016, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x372598` | **COPY** | `(unique, 0x1000000e, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 12 | `0x372598` | **COPY** | `(unique, 0x10000016, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 13 | `0x3725a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 14 | `0x3725a0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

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
| image | (register, 0x4000, 8) | ? | — | 28 | 83 | 55 |
| raster | (register, 0x4008, 8) | ? | — | 28 | 28 | 0 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 49 | 57 | 8 |
| pRVar1 | (unique, 0x1000000e, 8) | ? | — | 57 | 82 | 25 |
| pRVar1 | (unique, 0x10000016, 8) | ? | — | 57 | 83 | 26 |
| iVar2 | (register, 0x4000, 4) | ? | — | 28 | 40 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| image | RwImage * | 1 |
| raster | RwRaster * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| image | RwImage * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pRVar1 | (unique, 0x3b500, 8) | 0x372598 | COPY@0x372598 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 11

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372568 | — |
| block_1 | BlockNode | B1 | 0x372598 | — |
| block_2 | BlockNode | B2 | 0x372598 | — |
| stmt_0 | StmtNode | assignment | 0x372588 | 0 |
| expr_1 | ExprNode | (unique, 0x10000026, 8) (unique, 0x1000001e, 8), (const, 0xb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x372588 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x372588 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001e, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372588 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000026, 8) | — | — |
| stmt_8 | StmtNode | call | 0x37258c | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_10 | StmtNode | assignment | 0x37258c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x1c, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x372594 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372598 | 7 |
| expr_15 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x372598 | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x372598 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x372598 | 10 |
| expr_21 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000000e, 8), (unique, 0x10000016, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x372598 | 11 |
| expr_23 | ExprNode | (unique, 0x1000000e, 8) (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x372598 | 12 |
| expr_25 | ExprNode | (unique, 0x10000016, 8) (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | return | 0x3725a0 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3725a0 | 14 |
| expr_29 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372588 | (unique, 0x10000026, 8) = (unique, 0x1000001e, 8) + (const, 0xb0, 8) | (unique, 0x10000026, 8) | (unique, 0x1000001e, 8), (const, 0xb0, 8) | exact |
| 1 | 0x372588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x372588 | (unique, 0x1000001e, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x1000001e, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x372588 | (unique, 0xc200, 8) = cast((unique, 0x10000026, 8)) | (unique, 0xc200, 8) | (unique, 0x10000026, 8) | inferred |
| 4 | 0x37258c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 5 | 0x37258c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x1c, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x1c, 4) | inferred |
| 6 | 0x372594 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x372598 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x372598 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x372598 | (register, 0x4000, 8) = copy((unique, 0x3b500, 8)) | (register, 0x4000, 8) | (unique, 0x3b500, 8) | inferred |
| 10 | 0x372598 | (unique, 0x3b500, 8) = phi((unique, 0x1000000e, 8), (unique, 0x10000016, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000000e, 8), (unique, 0x10000016, 8) | inferred |
| 11 | 0x372598 | (unique, 0x1000000e, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000000e, 8) | (unique, 0x3b500, 8) | inferred |
| 12 | 0x372598 | (unique, 0x10000016, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000016, 8) | (register, 0x4000, 8) | inferred |
| 13 | 0x3725a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x3725a0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x372568\n0x372598"]
    BB1["Block 1\n0x372598\n0x372598"]
    BB2["Block 2\n0x372598\n0x3725a0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372568 | 0x372598 | 0 | 2 |
| 1 | 0x372598 | 0x372598 | 1 | 1 |
| 2 | 0x372598 | 0x3725a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372568\n0x3725a3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372568 | 0x3725a3 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | image | RwImage * |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwImageSetFromRaster["RwImageSetFromRaster"]
    RwImageSetFromRaster_caller["RwImageSetFromRaster"]
    RwImageSetFromRaster_caller --> RwImageSetFromRaster
    None_callee[""]
    RwImageSetFromRaster --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwImageSetFromRaster` | `—` | `0x32c920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x37258c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947540` | — | — | DATA | No | Yes |
| `0x32c92c` | RwImageSetFromRaster | — | COMPUTED_CALL | Yes | Yes |
| `0x868bf8` | — | — | INDIRECTION | No | Yes |
| `0x88fa30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwImageSetFromRaster | — | WRITE | Yes | Yes |
