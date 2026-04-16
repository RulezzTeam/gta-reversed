# Function: `png_default_flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a59b4` |
| **Signature** | `void png_default_flush(png_structp png_ptr)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3a59b4` .. `0x3a59c3` |

## Function Metadata

**Comment:**

pngwio.c:79
DWARF DIE: 185db7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a59b4
 * Signature: void png_default_flush(png_structp png_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fflush @ 0x32d620 | <EXTERNAL>
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 */

/* pngwio.c:79
   DWARF DIE: 185db7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_default_flush(png_structp png_ptr)

{
                    /* Unresolved local var: png_FILE_p io_ptr@[???] */
  if (png_ptr != (png_structp)0x0) {
    fflush(png_ptr->io_ptr);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a59b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a59b4` | **CBRANCH** | `` | `(ram, 0x3a59c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a59b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3a59b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x140, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a59bc` | **CALL** | `` | `(ram, 0x32d620, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x3a59bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x3a59c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 17 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structp png_struct * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a59b4 | — |
| block_1 | BlockNode | B1 | 0x3a59c0 | — |
| block_2 | BlockNode | B2 | 0x3a59b8 | — |
| stmt_0 | StmtNode | assignment | 0x3a59b4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a59b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a59c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a59b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a59b8 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x140, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3a59bc | 4 |
| expr_9 | ExprNode | None (ram, 0x32d620, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3a59bc | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3a59c0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a59b4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a59b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3a59c0, 1) |  | (ram, 0x3a59c0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a59b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3a59b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x140, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x140, 8) | inferred |
| 4 | 0x3a59bc | (ram, 0x32d620, 8)((register, 0x4000, 8)) |  | (ram, 0x32d620, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x3a59bc | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x3a59c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3a59b4\n0x3a59b4"]
    BB1["Block 1\n0x3a59c0\n0x3a59c0"]
    BB2["Block 2\n0x3a59b8\n0x3a59bc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a59b4 | 0x3a59b4 | 0 | 2 |
| 1 | 0x3a59c0 | 0x3a59c0 | 1 | 0 |
| 2 | 0x3a59b8 | 0x3a59bc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3a59b4\n0x3a59b7"]
    BB1["Block 1\n0x3a59b8\n0x3a59bf"]
    BB2["Block 2\n0x3a59c0\n0x3a59c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a59b4 | 0x3a59b7 | 1 |
| 1 | 0x3a59b8 | 0x3a59bf | 2 |
| 2 | 0x3a59c0 | 0x3a59c3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d620, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_default_flush["png_default_flush"]
    fflush_callee["fflush"]
    png_default_flush -->|"call"| fflush_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fflush` | `<EXTERNAL>` | `0x32d620` | `0x3a59bc` | No | Yes | fflush |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ab50` | — | — | DATA | No | Yes |
| `0x86a690` | — | — | INDIRECTION | No | Yes |
| `0x896350` | — | — | DATA | No | Yes |
| `0x3a59f4` | png_set_write_fn | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a59c0` | png_default_flush | png_default_flush | — | CONDITIONAL_JUMP | No | Yes |
