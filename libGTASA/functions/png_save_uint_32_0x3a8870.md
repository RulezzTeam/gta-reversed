# Function: `png_save_uint_32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a8870` |
| **Signature** | `void png_save_uint_32(png_bytep buf, png_uint_32 i)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x3a8870` .. `0x3a888f` |

## Function Metadata

**Comment:**

pngwutil.c:24
DWARF DIE: 18c030
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a8870
 * Signature: void png_save_uint_32(png_bytep buf, png_uint_32 i)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_bytep png_byte * | typedef png_bytep png_byte
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 */

/* pngwutil.c:24
   DWARF DIE: 18c030
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_save_uint_32(png_bytep buf,png_uint_32 i)

{
  *buf = (png_byte)(i >> 0x18);
  buf[1] = (png_byte)(i >> 0x10);
  buf[2] = (png_byte)(i >> 8);
  buf[3] = (png_byte)i;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a887c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000037, 1)` | Store value to memory address |
| 1 | `0x3a887c` | **SUBPIECE** | `(unique, 0x10000037, 1)` | `(unique, 0x1000004e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x3a887c` | **INT_RIGHT** | `(unique, 0x1000004e, 4)` | `(register, 0x4008, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 3 | `0x3a8880` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x3a8880` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000041, 1)` | Store value to memory address |
| 5 | `0x3a8880` | **SUBPIECE** | `(unique, 0x10000041, 1)` | `(unique, 0x10000052, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x3a8880` | **INT_RIGHT** | `(unique, 0x10000052, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x3a8884` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x3a8884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000004c, 1)` | Store value to memory address |
| 9 | `0x3a8884` | **SUBPIECE** | `(unique, 0x1000004c, 1)` | `(unique, 0x10000056, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 10 | `0x3a8884` | **INT_RIGHT** | `(unique, 0x10000056, 4)` | `(register, 0x4008, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 11 | `0x3a8888` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x3a8888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 13 | `0x3a8888` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x3a888c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| buf | (register, 0x4000, 8) | ? | — | 8 | 16 | 8 |
| i | (register, 0x4008, 4) | ? | — | 24 | 56 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef png_bytep png_byte * | 1 |
| i | typedef png_uint_32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a8870 | — |
| stmt_0 | StmtNode | store | 0x3a887c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000037, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3a887c | 1 |
| expr_3 | ExprNode | (unique, 0x10000037, 1) (unique, 0x1000004e, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3a887c | 2 |
| expr_5 | ExprNode | (unique, 0x1000004e, 4) (register, 0x4008, 4), (const, 0x18, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a8880 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3a8880 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000041, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a8880 | 5 |
| expr_11 | ExprNode | (unique, 0x10000041, 1) (unique, 0x10000052, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a8880 | 6 |
| expr_13 | ExprNode | (unique, 0x10000052, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a8884 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | store | 0x3a8884 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000004c, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3a8884 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x10000056, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a8884 | 10 |
| expr_21 | ExprNode | (unique, 0x10000056, 4) (register, 0x4008, 4), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a8888 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3a8888 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3a8888 | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x3a888c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a887c | *((register, 0x4000, 8)) = (unique, 0x10000037, 1) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000037, 1) | exact |
| 1 | 0x3a887c | (unique, 0x10000037, 1) = subpiece((unique, 0x1000004e, 4), (const, 0x0, 4)) | (unique, 0x10000037, 1) | (unique, 0x1000004e, 4), (const, 0x0, 4) | inferred |
| 2 | 0x3a887c | (unique, 0x1000004e, 4) = int_right((register, 0x4008, 4), (const, 0x18, 4)) | (unique, 0x1000004e, 4) | (register, 0x4008, 4), (const, 0x18, 4) | inferred |
| 3 | 0x3a8880 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 4 | 0x3a8880 | *((unique, 0xbc00, 8)) = (unique, 0x10000041, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000041, 1) | exact |
| 5 | 0x3a8880 | (unique, 0x10000041, 1) = subpiece((unique, 0x10000052, 4), (const, 0x0, 4)) | (unique, 0x10000041, 1) | (unique, 0x10000052, 4), (const, 0x0, 4) | inferred |
| 6 | 0x3a8880 | (unique, 0x10000052, 4) = int_right((register, 0x4008, 4), (const, 0x10, 4)) | (unique, 0x10000052, 4) | (register, 0x4008, 4), (const, 0x10, 4) | inferred |
| 7 | 0x3a8884 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 8 | 0x3a8884 | *((unique, 0xbc00, 8)) = (unique, 0x1000004c, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x1000004c, 1) | exact |
| 9 | 0x3a8884 | (unique, 0x1000004c, 1) = subpiece((unique, 0x10000056, 4), (const, 0x0, 4)) | (unique, 0x1000004c, 1) | (unique, 0x10000056, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3a8884 | (unique, 0x10000056, 4) = int_right((register, 0x4008, 4), (const, 0x8, 4)) | (unique, 0x10000056, 4) | (register, 0x4008, 4), (const, 0x8, 4) | inferred |
| 11 | 0x3a8888 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 12 | 0x3a8888 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 13 | 0x3a8888 | (unique, 0x74700, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 14 | 0x3a888c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8870\n0x3a888c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a8870 | 0x3a888c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3a8870\n0x3a888f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a8870 | 0x3a888f | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef png_bytep png_byte * |
| parameter | i | typedef png_uint_32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_save_uint_32["png_save_uint_32"]
    png_save_uint_32_caller["png_save_uint_32"]
    png_save_uint_32_caller --> png_save_uint_32
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_save_uint_32` | `—` | `0x328110` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945138` | — | — | DATA | No | Yes |
| `0x32811c` | png_save_uint_32 | — | COMPUTED_CALL | Yes | Yes |
| `0x86a7e8` | — | — | INDIRECTION | No | Yes |
| `0x8968b8` | — | — | DATA | No | Yes |
