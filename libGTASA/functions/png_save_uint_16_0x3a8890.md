# Function: `png_save_uint_16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a8890` |
| **Signature** | `void png_save_uint_16(png_bytep buf, uint i)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3a8890` .. `0x3a889f` |

## Function Metadata

**Comment:**

pngwutil.c:37
DWARF DIE: 18c052
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a8890
 * Signature: void png_save_uint_16(png_bytep buf, uint i)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: uint | uint
 */

/* pngwutil.c:37
   DWARF DIE: 18c052
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_save_uint_16(png_bytep buf,uint i)

{
  *buf = (png_byte)(i >> 8);
  buf[1] = (png_byte)i;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a8894` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000019, 1)` | Store value to memory address |
| 1 | `0x3a8894` | **SUBPIECE** | `(unique, 0x10000019, 1)` | `(unique, 0x1000001b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x3a8894` | **INT_RIGHT** | `(unique, 0x1000001b, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3a8898` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3a8898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 5 | `0x3a8898` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x3a889c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4000, 8) | ? | — | 4 | 6 | 2 |
| i | (register, 0x4008, 4) | ? | — | 12 | 24 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef png_bytep png_byte * | 1 |
| i | uint | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 16 | Edges: 15

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a8890 | — |
| stmt_0 | StmtNode | store | 0x3a8894 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000019, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a8894 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 1) (unique, 0x1000001b, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a8894 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001b, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a8898 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3a8898 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a8898 | 5 |
| expr_11 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | return | 0x3a889c | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a8894 | *((register, 0x4000, 8)) = (unique, 0x10000019, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000019, 1) | exact |
| 1 | 0x3a8894 | (unique, 0x10000019, 1) = subpiece((unique, 0x1000001b, 4), (const, 0x0, 4)) | (unique, 0x10000019, 1) | (unique, 0x1000001b, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3a8894 | (unique, 0x1000001b, 4) = int_right((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x1000001b, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 3 | 0x3a8898 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3a8898 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 5 | 0x3a8898 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3a889c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8890\n0x3a889c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a8890 | 0x3a889c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8890\n0x3a889f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a8890 | 0x3a889f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef png_bytep png_byte * |
| parameter | i | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a7f0` | — | — | INDIRECTION | No | Yes |
| `0x8968d0` | — | — | DATA | No | Yes |
