# Function: `png_set_user_limits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4cb0` |
| **Signature** | `void png_set_user_limits(png_structrp png_ptr, png_uint_32 user_width_max, png_uint_32 user_height_max)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3a4cb0` .. `0x3a4cbf` |

## Function Metadata

**Comment:**

pngset.c:1636
DWARF DIE: 183e32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4cb0
 * Signature: void png_set_user_limits(png_structrp png_ptr, png_uint_32 user_width_max, png_uint_32 user_height_max)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngset.c:1636
   DWARF DIE: 183e32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_user_limits(png_structrp png_ptr,png_uint_32 user_width_max,png_uint_32 user_height_max
                        )

{
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->user_width_max = user_width_max;
    png_ptr->user_height_max = user_height_max;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4cb0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a4cb0` | **CBRANCH** | `` | `(ram, 0x3a4cbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a4cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 3 | `0x3a4cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x454, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a4cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 5 | `0x3a4cb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x458, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a4cbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 19 | 19 |
| user_width_max | (register, 0x4008, 4) | ? | — | 3 | 3 | 0 |
| user_height_max | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| user_width_max | typedef png_uint_32 dword | 1 |
| user_height_max | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4cb0 | — |
| block_1 | BlockNode | B1 | 0x3a4cb4 | — |
| block_2 | BlockNode | B2 | 0x3a4cbc | — |
| stmt_0 | StmtNode | assignment | 0x3a4cb0 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a4cb0 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a4cbc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | store | 0x3a4cb4 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a4cb4 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x454, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3a4cb8 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a4cb8 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x458, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3a4cbc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4cb0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a4cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x3a4cbc, 1) |  | (ram, 0x3a4cbc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a4cb4 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 3 | 0x3a4cb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x454, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x454, 8) | inferred |
| 4 | 0x3a4cb8 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 5 | 0x3a4cb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x458, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x458, 8) | inferred |
| 6 | 0x3a4cbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4cb0\n0x3a4cb0"]
    BB1["Block 1\n0x3a4cb4\n0x3a4cb8"]
    BB2["Block 2\n0x3a4cbc\n0x3a4cbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4cb0 | 0x3a4cb0 | 0 | 2 |
| 1 | 0x3a4cb4 | 0x3a4cb8 | 1 | 1 |
| 2 | 0x3a4cbc | 0x3a4cbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4cb0\n0x3a4cb3"]
    BB1["Block 1\n0x3a4cb4\n0x3a4cbb"]
    BB2["Block 2\n0x3a4cbc\n0x3a4cbf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4cb0 | 0x3a4cb3 | 1 |
| 1 | 0x3a4cb4 | 0x3a4cbb | 2 |
| 2 | 0x3a4cbc | 0x3a4cbf | 1 |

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
| parameter | user_width_max | typedef png_uint_32 dword |
| parameter | user_height_max | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a5a0` | — | — | INDIRECTION | No | Yes |
| `0x896058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a4cbc` | png_set_user_limits | png_set_user_limits | — | CONDITIONAL_JUMP | No | Yes |
