# Function: `RwRasterClearRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x372a60` |
| **Signature** | `RwBool RwRasterClearRect(RwRect * rect, RwInt32 pixelValue)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x372a60` .. `0x372a9b` |

## Function Metadata

**Comment:**

baraster.cpp:640
DWARF DIE: e993a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x372a60
 * Signature: RwBool RwRasterClearRect(RwRect * rect, RwInt32 pixelValue)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwRect * | RwRect
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baraster.cpp:640
   DWARF DIE: e993a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwRasterClearRect(RwRect *rect,RwInt32 pixelValue)

{
                    /* Unresolved local var: RwStandardFunc RasterClearRectFunc@[???]
                       Unresolved local var: RwInt32 top@[???]
                       Unresolved local var: RwRaster * curRaster@[???] */
  (**(code **)((long)RwEngineInstance + 0xe8))(0,rect,pixelValue);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x372a7c` | **INT_ADD** | `(unique, 0x10000011, 8)` | `(unique, 0x10000009, 8), (const, 0xe8, 8)` | Integer addition |
| 1 | `0x372a7c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x372a7c` | **CAST** | `(unique, 0x10000009, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 3 | `0x372a7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 4 | `0x372a8c` | **CALLIND** | `` | `(register, 0x4050, 8), (const, 0x0, 8), (register, 0x4000, 8), (regis...` | Indirect (virtual/computed) function call |
| 5 | `0x372a8c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x372a98` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x372a98` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 8 | `0x372a98` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rect | (register, 0x4000, 8) | ? | — | 21 | 21 | 0 |
| pixelValue | (register, 0x4008, 4) | ? | — | 21 | 21 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rect | RwRect * | 1 |
| pixelValue | typedef RwInt32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x372a60 | — |
| stmt_0 | StmtNode | assignment | 0x372a7c | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (unique, 0x10000009, 8), (const, 0xe8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x372a7c | 1 |
| expr_3 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x372a7c | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (ram, 0x99a358, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x372a7c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | call | 0x372a8c | 4 |
| expr_9 | ExprNode | None (register, 0x4050, 8), (const, 0x0, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_10 | StmtNode | assignment | 0x372a8c | 5 |
| expr_11 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | return | 0x372a98 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x372a98 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x372a98 | 8 |
| expr_17 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x372a7c | (unique, 0x10000011, 8) = (unique, 0x10000009, 8) + (const, 0xe8, 8) | (unique, 0x10000011, 8) | (unique, 0x10000009, 8), (const, 0xe8, 8) | exact |
| 1 | 0x372a7c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x372a7c | (unique, 0x10000009, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000009, 8) | (ram, 0x99a358, 8) | inferred |
| 3 | 0x372a7c | (unique, 0xc200, 8) = cast((unique, 0x10000011, 8)) | (unique, 0xc200, 8) | (unique, 0x10000011, 8) | inferred |
| 4 | 0x372a8c | (register, 0x4050, 8)((const, 0x0, 8), (register, 0x4000, 8), (register, 0x4008, 4)) |  | (register, 0x4050, 8), (const, 0x0, 8), (register, 0x4000, 8), (reg... | inferred |
| 5 | 0x372a8c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x15, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x15, 4) | inferred |
| 6 | 0x372a98 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x372a98 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 8 | 0x372a98 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372a60\n0x372a98"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x372a60 | 0x372a98 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x372a60\n0x372a9b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x372a60 | 0x372a9b | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rect | RwRect * |
| parameter | pixelValue | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwRasterClearRect["RwRasterClearRect"]
    None_callee[""]
    RwRasterClearRect --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x372a8c` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x868c68` | — | — | INDIRECTION | No | Yes |
| `0x88fbe8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | RwRasterClearRect | — | WRITE | Yes | Yes |
