# Function: `png_get_uint_32`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39de04` |
| **Signature** | `png_uint_32 png_get_uint_32(png_const_bytep buf)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x39de04` .. `0x39de0f` |

## Function Metadata

**Comment:**

pngrutil.c:68
DWARF DIE: 17e405
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39de04
 * Signature: png_uint_32 png_get_uint_32(png_const_bytep buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: uint | uint
 */

/* pngrutil.c:68
   DWARF DIE: 17e405
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32 png_get_uint_32(png_const_bytep buf)

{
  uint uVar1;
  
                    /* Unresolved local var: png_uint_32 uval@[???] */
  uVar1 = (*(uint *)buf & 0xff00ff00) >> 8 | (*(uint *)buf & 0xff00ff) << 8;
  return uVar1 >> 0x10 | uVar1 << 0x10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39de04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x39de04` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2 | `0x39de08` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 3 | `0x39de08` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x39de08` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 5 | `0x39de08` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 6 | `0x39de08` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 7 | `0x39de08` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x39de08` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 9 | `0x39de08` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 10 | `0x39de0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x39de0c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5f100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buf | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 8 | 10 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buf | typedef png_const_bytep png_byte * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39de04 | — |
| stmt_0 | StmtNode | load | 0x39de04 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39de04 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39de08 | 2 |
| expr_5 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x39de08 | 3 |
| expr_7 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x39de08 | 4 |
| expr_9 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39de08 | 5 |
| expr_11 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39de08 | 6 |
| expr_13 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39de08 | 7 |
| expr_15 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39de08 | 8 |
| expr_17 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39de08 | 9 |
| expr_19 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_20 | StmtNode | return | 0x39de0c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x39de0c | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x5f100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39de04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x39de04 | (unique, 0x10000000, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x39de08 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 3 | 0x39de08 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 4 | 0x39de08 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 5 | 0x39de08 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 6 | 0x39de08 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 7 | 0x39de08 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 8 | 0x39de08 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 9 | 0x39de08 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 10 | 0x39de0c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x39de0c | (register, 0x4000, 4) = copy((unique, 0x5f100, 4)) | (register, 0x4000, 4) | (unique, 0x5f100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x39de04\n0x39de0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39de04 | 0x39de0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x39de04\n0x39de0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39de04 | 0x39de0f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buf | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a300` | — | — | INDIRECTION | No | Yes |
| `0x8954a0` | — | — | DATA | No | Yes |
