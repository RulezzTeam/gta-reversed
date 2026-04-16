# Function: `png_push_have_row`

| Property | Value |
| -------- | ----- |
| **Address** | `0x394208` |
| **Signature** | `void png_push_have_row(png_structrp png_ptr, png_bytep row)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x394208` .. `0x39421f` |

## Function Metadata

**Comment:**

pngpread.c:1049
DWARF DIE: 174c79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x394208
 * Signature: void png_push_have_row(png_structrp png_ptr, png_bytep row)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4020, 8) | (global)
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 */

/* pngpread.c:1049
   DWARF DIE: 174c79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_push_have_row(png_structrp png_ptr,png_bytep row)

{
  if (png_ptr->row_fn != (png_progressive_row_ptr)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00394218. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*png_ptr->row_fn)(png_ptr,row,png_ptr->row_number,(int)png_ptr->pass);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x394208` | **LOAD** | `(register, 0x4020, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x394208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x350, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x39420c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x39420c` | **CBRANCH** | `` | `(ram, 0x39421c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x394210` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x394210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x394214` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x394214` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29d, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x394218` | **CALLIND** | `` | `(register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 9 | `0x394218` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 10 | `0x394218` | **SUBPIECE** | `(unique, 0x1000000a, 4)` | `(unique, 0x4a100, 1), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x39421c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 11 | 29 | 18 |
| row | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| row | typedef png_bytep png_byte * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x394208 | — |
| block_1 | BlockNode | B1 | 0x39421c | — |
| block_2 | BlockNode | B2 | 0x394210 | — |
| stmt_0 | StmtNode | load | 0x394208 | 0 |
| expr_1 | ExprNode | (register, 0x4020, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x394208 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x350, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39420c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x39420c | 3 |
| expr_7 | ExprNode | None (ram, 0x39421c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x394210 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x394210 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24c, 8) | — | — |
| stmt_12 | StmtNode | load | 0x394214 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x394214 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29d, 8) | — | — |
| stmt_16 | StmtNode | call | 0x394218 | 8 |
| expr_17 | ExprNode | None (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_18 | StmtNode | return | 0x394218 | 9 |
| expr_19 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x394218 | 10 |
| expr_21 | ExprNode | (unique, 0x1000000a, 4) (unique, 0x4a100, 1), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | return | 0x39421c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x394208 | (register, 0x4020, 8) = *((const, 0x1b1, 4)) | (register, 0x4020, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x394208 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x350, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x350, 8) | inferred |
| 2 | 0x39420c | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 3 | 0x39420c | if ((unique, 0x31600, 1)) goto (ram, 0x39421c, 1) |  | (ram, 0x39421c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x394210 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x394210 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24c, 8) | inferred |
| 6 | 0x394214 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x394214 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29d, 8) | inferred |
| 8 | 0x394218 | (register, 0x4020, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (unique, 0x1000000a, 4)) |  | (register, 0x4020, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 9 | 0x394218 | return  |  | (const, 0x1, 4) | inferred |
| 10 | 0x394218 | (unique, 0x1000000a, 4) = subpiece((unique, 0x4a100, 1), (const, 0x0, 4)) | (unique, 0x1000000a, 4) | (unique, 0x4a100, 1), (const, 0x0, 4) | inferred |
| 11 | 0x39421c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x394208\n0x39420c"]
    BB1["Block 1\n0x39421c\n0x39421c"]
    BB2["Block 2\n0x394210\n0x394218"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x394208 | 0x39420c | 0 | 2 |
| 1 | 0x39421c | 0x39421c | 1 | 0 |
| 2 | 0x394210 | 0x394218 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x394208\n0x39420f"]
    BB1["Block 1\n0x394210\n0x39421b"]
    BB2["Block 2\n0x39421c\n0x39421f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x394208 | 0x39420f | 2 |
| 1 | 0x394210 | 0x39421b | 3 |
| 2 | 0x39421c | 0x39421f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | row | typedef png_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4020, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_push_have_row["png_push_have_row"]
    None_callee[""]
    png_push_have_row --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4020, 8)` | `—` | `(register, 0x4020, 8)` | `0x394218` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a108` | — | — | INDIRECTION | No | Yes |
| `0x894c68` | — | — | DATA | No | Yes |
