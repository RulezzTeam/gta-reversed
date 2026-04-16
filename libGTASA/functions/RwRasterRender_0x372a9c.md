# Function: `RwRasterRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372a9c` |
| **Signature** | `RwRaster * RwRasterRender(RwRaster * raster, RwInt32 x, RwInt32 y)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x372a9c` .. `0x372ae3` |

## Function Metadata

**Comment:**

baraster.cpp:704
DWARF DIE: e99a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372a9c
 * Signature: RwRaster * RwRasterRender(RwRaster * raster, RwInt32 x, RwInt32 y)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baraster.cpp:704
   DWARF DIE: e99a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwRaster * RwRasterRender(RwRaster *raster,RwInt32 x,RwInt32 y)

{
  RwInt32 local_30;
  RwInt32 RStack_2c;
  
                    /* Unresolved local var: RwRect rRect@[???] */
  local_30 = x;
  RStack_2c = y;
  (**(code **)((long)RwEngineInstance + 0x108))(raster,&local_30,0);
  return raster;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372a9c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x372ac8` | **INT_ADD** | `(unique, 0x10000029, 8)` | `(unique, 0x10000021, 8), (const, 0x108, 8)` | Integer addition |
| 2 | `0x372ac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x372ac8` | **CAST** | `(unique, 0x10000021, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 4 | `0x372ac8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8)` | Type cast without changing bit representation |
| 5 | `0x372acc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8), (co...` | Indirect (virtual/computed) function call |
| 6 | `0x372acc` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(unique, 0x10000019, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x372acc` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 4)` | `(unique, 0x1000001d, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x372acc` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x372acc` | **COPY** | `(unique, 0x10000019, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 10 | `0x372acc` | **COPY** | `(unique, 0x1000001d, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 11 | `0x372ad0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x372ae0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x372ae0` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| raster | (register, 0x4000, 8) | ? | — | 35 | 36 | 1 |
| local_30 | (unique, 0x10000019, 4) | ? | — | 74 | 82 | 8 |
| local_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 74 | 74 | 0 |
| x | (register, 0x4008, 4) | ? | — | 82 | 82 | 0 |
| y | (register, 0x4010, 4) | ? | — | 83 | 83 | 0 |
| RStack_2c | (unique, 0x1000001d, 4) | ? | — | 75 | 83 | 8 |
| RStack_2c | (stack, 0xffffffffffffffd4, 4) | ? | — | 75 | 75 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |
| x | typedef RwInt32 sdword | 1 |
| y | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| raster | RwRaster * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 10

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372a9c | — |
| stmt_0 | StmtNode | assignment | 0x372a9c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x372ac8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (unique, 0x10000021, 8), (const, 0x108, 8) | — | — |
| stmt_4 | StmtNode | load | 0x372ac8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372ac8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000021, 8) (ram, 0x99a358, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x372ac8 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8) | — | — |
| stmt_10 | StmtNode | call | 0x372acc | 5 |
| expr_11 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x372acc | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffd0, 4) (unique, 0x10000019, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372acc | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffd4, 4) (unique, 0x1000001d, 4), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x372acc | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x23, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x372acc | 9 |
| expr_19 | ExprNode | (unique, 0x10000019, 4) (register, 0x4008, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x372acc | 10 |
| expr_21 | ExprNode | (unique, 0x1000001d, 4) (register, 0x4010, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x372ad0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | return | 0x372ae0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x372ae0 | 13 |
| expr_27 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372a9c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x372ac8 | (unique, 0x10000029, 8) = (unique, 0x10000021, 8) + (const, 0x108, 8) | (unique, 0x10000029, 8) | (unique, 0x10000021, 8), (const, 0x108, 8) | exact |
| 2 | 0x372ac8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x372ac8 | (unique, 0x10000021, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000021, 8) | (ram, 0x99a358, 8) | inferred |
| 4 | 0x372ac8 | (unique, 0xc200, 8) = cast((unique, 0x10000029, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8) | inferred |
| 5 | 0x372acc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x8, 8), (... | inferred |
| 6 | 0x372acc | (stack, 0xffffffffffffffd0, 4) = indirect((unique, 0x10000019, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffd0, 4) | (unique, 0x10000019, 4), (const, 0x23, 4) | inferred |
| 7 | 0x372acc | (stack, 0xffffffffffffffd4, 4) = indirect((unique, 0x1000001d, 4), (const, 0x23, 4)) | (stack, 0xffffffffffffffd4, 4) | (unique, 0x1000001d, 4), (const, 0x23, 4) | inferred |
| 8 | 0x372acc | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x23, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x23, 4) | inferred |
| 9 | 0x372acc | (unique, 0x10000019, 4) = copy((register, 0x4008, 4)) | (unique, 0x10000019, 4) | (register, 0x4008, 4) | inferred |
| 10 | 0x372acc | (unique, 0x1000001d, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000001d, 4) | (register, 0x4010, 4) | inferred |
| 11 | 0x372ad0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x372ae0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x372ae0 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372a9c\n0x372ae0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372a9c | 0x372ae0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372a9c\n0x372ae3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372a9c | 0x372ae3 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |
| parameter | x | typedef RwInt32 sdword |
| parameter | y | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterRender["RwRasterRender"]
    None_callee[""]
    RwRasterRender --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x372acc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868c70` | — | — | INDIRECTION | No | Yes |
| `0x88fc08` | — | — | DATA | No | Yes |
