# Function: `png_set_check_for_invalid_index`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a4cf4` |
| **Signature** | `void png_set_check_for_invalid_index(png_structrp png_ptr, int allowed)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3a4cf4` .. `0x3a4d03` |

## Function Metadata

**Comment:**

pngset.c:1701
DWARF DIE: 183f0c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a4cf4
 * Signature: void png_set_check_for_invalid_index(png_structrp png_ptr, int allowed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: int | int
 */

/* pngset.c:1701
   DWARF DIE: 183f0c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_check_for_invalid_index(png_structrp png_ptr,int allowed)

{
  png_ptr->num_palette_max = -(uint)(allowed < 1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a4cf8` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 1 | `0x3a4cf8` | **INT_ZEXT** | `(unique, 0x3bb00, 4)` | `(unique, 0x5600, 1)` | Zero-extend integer to a larger bit-width |
| 2 | `0x3a4cf8` | **INT_2COMP** | `(unique, 0x3be00, 4)` | `(unique, 0x3bb00, 4)` | Two's complement negation (unary minus) |
| 3 | `0x3a4cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3be00, 4)` | Store value to memory address |
| 4 | `0x3a4cfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3a4d00` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 30 | 30 | 0 |
| allowed | (register, 0x4008, 4) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| allowed | int | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a4cf4 | — |
| stmt_0 | StmtNode | assignment | 0x3a4cf8 | 0 |
| expr_1 | ExprNode | (unique, 0x5600, 1) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a4cf8 | 1 |
| expr_3 | ExprNode | (unique, 0x3bb00, 4) (unique, 0x5600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a4cf8 | 2 |
| expr_5 | ExprNode | (unique, 0x3be00, 4) (unique, 0x3bb00, 4) | — | — |
| stmt_6 | StmtNode | store | 0x3a4cfc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3be00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3a4cfc | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_10 | StmtNode | return | 0x3a4d00 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a4cf8 | (unique, 0x5600, 1) = int_sless((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x5600, 1) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 1 | 0x3a4cf8 | (unique, 0x3bb00, 4) = int_zext((unique, 0x5600, 1)) | (unique, 0x3bb00, 4) | (unique, 0x5600, 1) | inferred |
| 2 | 0x3a4cf8 | (unique, 0x3be00, 4) = int_2comp((unique, 0x3bb00, 4)) | (unique, 0x3be00, 4) | (unique, 0x3bb00, 4) | inferred |
| 3 | 0x3a4cfc | *((unique, 0xc000, 8)) = (unique, 0x3be00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x3be00, 4) | exact |
| 4 | 0x3a4cfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 5 | 0x3a4d00 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4cf4\n0x3a4d00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a4cf4 | 0x3a4d00 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a4cf4\n0x3a4d03"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a4cf4 | 0x3a4d03 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | allowed | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a5c0` | — | — | INDIRECTION | No | Yes |
| `0x8960b8` | — | — | DATA | No | Yes |
