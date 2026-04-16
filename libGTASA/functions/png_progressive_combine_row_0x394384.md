# Function: `png_progressive_combine_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394384` |
| **Signature** | `void png_progressive_combine_row(png_const_structrp png_ptr, png_bytep old_row, png_const_bytep new_row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x394384` .. `0x394397` |

## Function Metadata

**Comment:**

pngpread.c:1058
DWARF DIE: 174c9b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394384
 * Signature: void png_progressive_combine_row(png_const_structrp png_ptr, png_bytep old_row, png_const_bytep new_row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_combine_row @ 0x323180 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 */

/* pngpread.c:1058
   DWARF DIE: 174c9b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_progressive_combine_row
               (png_const_structrp png_ptr,png_bytep old_row,png_const_bytep new_row)

{
  if ((png_ptr != (png_const_structrp)0x0) && (new_row != (png_const_bytep)0x0)) {
    png_combine_row(png_ptr,old_row,1);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394384` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x394384` | **CBRANCH** | `` | `(ram, 0x394394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x394388` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x394388` | **CBRANCH** | `` | `(ram, 0x394394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x394390` | **CALL** | `` | `(ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 5 | `0x394390` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x394394` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 5 | 5 |
| old_row | (register, 0x4008, 8) | ? | — | 5 | 5 | 0 |
| new_row | (register, 0x4010, 8) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| old_row | typedef png_bytep png_byte * | 1 |
| new_row | typedef png_const_bytep png_byte * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 19 | Edges: 18

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394384 | — |
| block_1 | BlockNode | B1 | 0x394388 | — |
| block_2 | BlockNode | B2 | 0x394394 | — |
| block_3 | BlockNode | B3 | 0x39438c | — |
| stmt_0 | StmtNode | assignment | 0x394384 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x394384 | 1 |
| expr_3 | ExprNode | None (ram, 0x394394, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x394388 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x394388 | 3 |
| expr_7 | ExprNode | None (ram, 0x394394, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x394390 | 4 |
| expr_9 | ExprNode | None (ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_10 | StmtNode | return | 0x394390 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x394394 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394384 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x394384 | if ((unique, 0x31600, 1)) goto (ram, 0x394394, 1) |  | (ram, 0x394394, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x394388 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x394388 | if ((unique, 0x31600, 1)) goto (ram, 0x394394, 1) |  | (ram, 0x394394, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x394390 | (ram, 0x323180, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) |  | (ram, 0x323180, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 5 | 0x394390 | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x394394 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x394384\n0x394384"]
    BB1["Block 1\n0x394388\n0x394388"]
    BB2["Block 2\n0x394394\n0x394394"]
    BB3["Block 3\n0x39438c\n0x394390"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394384 | 0x394384 | 0 | 2 |
| 1 | 0x394388 | 0x394388 | 1 | 2 |
| 2 | 0x394394 | 0x394394 | 2 | 0 |
| 3 | 0x39438c | 0x394390 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x394384\n0x394387"]
    BB1["Block 1\n0x394388\n0x39438b"]
    BB2["Block 2\n0x39438c\n0x394393"]
    BB3["Block 3\n0x394394\n0x394397"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394384 | 0x394387 | 1 |
| 1 | 0x394388 | 0x39438b | 1 |
| 2 | 0x39438c | 0x394393 | 2 |
| 3 | 0x394394 | 0x394397 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | old_row | typedef png_bytep png_byte * |
| parameter | new_row | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323180, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_progressive_combine_row["png_progressive_combine_row"]
    png_combine_row_callee["png_combine_row"]
    png_progressive_combine_row -->|"call"| png_combine_row_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_combine_row` | `—` | `0x323180` | `0x394390` | No | Yes | png_combine_row |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a118` | — | — | INDIRECTION | No | Yes |
| `0x894ca0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x394394` | png_progressive_combine_row | png_progressive_combine_row | — | CONDITIONAL_JUMP | No | Yes |
