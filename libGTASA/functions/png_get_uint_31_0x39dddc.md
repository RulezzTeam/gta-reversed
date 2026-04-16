# Function: `png_get_uint_31`

| Property | Value |
| -------- | ----- |
| **Address** | `0x39dddc` |
| **Signature** | `png_uint_32 png_get_uint_31(png_const_structrp png_ptr, png_const_bytep buf)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x39dddc` .. `0x39de03` |

## Function Metadata

**Comment:**

pngrutil.c:22
DWARF DIE: 17e3d6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x39dddc
 * Signature: png_uint_32 png_get_uint_31(png_const_structrp png_ptr, png_const_bytep buf)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_error @ 0x32b3a0 | (global)
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: uint | uint
 */

/* pngrutil.c:22
   DWARF DIE: 17e3d6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

png_uint_32 png_get_uint_31(png_const_structrp png_ptr,png_const_bytep buf)

{
  uint uVar1;
  
                    /* Unresolved local var: png_uint_32 uval@[???] */
  uVar1 = (*(uint *)buf & 0xff00ff00) >> 8 | (*(uint *)buf & 0xff00ff) << 8;
  uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
  if (-1 < (int)uVar1) {
    return uVar1;
  }
                    /* WARNING: Subroutine does not return */
  png_error(png_ptr,"PNG unsigned integer out of range");
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39dddc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 1 | `0x39dddc` | **CAST** | `(unique, 0x10000016, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2 | `0x39dde0` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 3 | `0x39dde0` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4 | `0x39dde0` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 5 | `0x39dde0` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 6 | `0x39dde0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 7 | `0x39dde0` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x39dde0` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 9 | `0x39dde0` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 10 | `0x39dde4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x1000001e, 4)` | Signed integer less-than (<) |
| 11 | `0x39dde4` | **CBRANCH** | `` | `(ram, 0x39ddf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x39dde4` | **CAST** | `(unique, 0x1000001e, 4)` | `(unique, 0x5f100, 4)` | Type cast without changing bit representation |
| 13 | `0x39ddec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x39ddec` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5f100, 4)` | Direct copy/assignment of a value |
| 15 | `0x39de00` | **CALL** | `` | `(ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8)` | Direct function call |
| 16 | `0x39de00` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 17 | `0x39de00` | **COPY** | `(unique, 0x1000000e, 8)` | `(const, 0x816da6, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |
| buf | (register, 0x4008, 8) | ? | — | 61 | 61 | 0 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 8 | 10 | 2 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 11 | 62 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| buf | typedef png_const_bytep png_byte * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x39dddc | — |
| block_1 | BlockNode | B1 | 0x39ddf0 | — |
| block_2 | BlockNode | B2 | 0x39dde8 | — |
| stmt_0 | StmtNode | load | 0x39dddc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x39dddc | 1 |
| expr_3 | ExprNode | (unique, 0x10000016, 8) (register, 0x4008, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x39dde0 | 2 |
| expr_5 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x39dde0 | 3 |
| expr_7 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x39dde0 | 4 |
| expr_9 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x39dde0 | 5 |
| expr_11 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x39dde0 | 6 |
| expr_13 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x39dde0 | 7 |
| expr_15 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39dde0 | 8 |
| expr_17 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39dde0 | 9 |
| expr_19 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x39dde4 | 10 |
| expr_21 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x1000001e, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x39dde4 | 11 |
| expr_23 | ExprNode | None (ram, 0x39ddf0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x39dde4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001e, 4) (unique, 0x5f100, 4) | — | — |
| stmt_26 | StmtNode | return | 0x39ddec | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x39ddec | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (unique, 0x5f100, 4) | — | — |
| stmt_30 | StmtNode | call | 0x39de00 | 15 |
| expr_31 | ExprNode | None (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8) | — | — |
| stmt_32 | StmtNode | return | 0x39de00 | 16 |
| expr_33 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x39de00 | 17 |
| expr_35 | ExprNode | (unique, 0x1000000e, 8) (const, 0x816da6, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39dddc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 1 | 0x39dddc | (unique, 0x10000016, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000016, 8) | (register, 0x4008, 8) | inferred |
| 2 | 0x39dde0 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 3 | 0x39dde0 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 4 | 0x39dde0 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 5 | 0x39dde0 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 6 | 0x39dde0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 7 | 0x39dde0 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 8 | 0x39dde0 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 9 | 0x39dde0 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 10 | 0x39dde4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x1000001e, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x1000001e, 4) | inferred |
| 11 | 0x39dde4 | if ((unique, 0x30c00, 1)) goto (ram, 0x39ddf0, 1) |  | (ram, 0x39ddf0, 1), (unique, 0x30c00, 1) | inferred |
| 12 | 0x39dde4 | (unique, 0x1000001e, 4) = cast((unique, 0x5f100, 4)) | (unique, 0x1000001e, 4) | (unique, 0x5f100, 4) | inferred |
| 13 | 0x39ddec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x39ddec | (register, 0x4000, 4) = copy((unique, 0x5f100, 4)) | (register, 0x4000, 4) | (unique, 0x5f100, 4) | inferred |
| 15 | 0x39de00 | (ram, 0x32b3a0, 8)((register, 0x4000, 8), (unique, 0x1000000e, 8)) |  | (ram, 0x32b3a0, 8), (register, 0x4000, 8), (unique, 0x1000000e, 8) | inferred |
| 16 | 0x39de00 | return  |  | (const, 0x1, 4) | inferred |
| 17 | 0x39de00 | (unique, 0x1000000e, 8) = copy((const, 0x816da6, 8)) | (unique, 0x1000000e, 8) | (const, 0x816da6, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x39dddc\n0x39dde4"]
    BB1["Block 1\n0x39ddf0\n0x39de00"]
    BB2["Block 2\n0x39dde8\n0x39ddec"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x39dddc | 0x39dde4 | 0 | 2 |
| 1 | 0x39ddf0 | 0x39de00 | 1 | 0 |
| 2 | 0x39dde8 | 0x39ddec | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x39dddc\n0x39dde7"]
    BB1["Block 1\n0x39dde8\n0x39ddef"]
    BB2["Block 2\n0x39ddf0\n0x39de03"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x39dddc | 0x39dde7 | 3 |
| 1 | 0x39dde8 | 0x39ddef | 2 |
| 2 | 0x39ddf0 | 0x39de03 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | buf | typedef png_const_bytep png_byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32b3a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_get_uint_31["png_get_uint_31"]
    png_get_uint_31_caller["png_get_uint_31"]
    png_get_uint_31_caller --> png_get_uint_31
    png_error_callee["png_error"]
    png_get_uint_31 -->|"call"| png_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_get_uint_31` | `—` | `0x31ca40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_error` | `—` | `0x32b3a0` | `0x39de00` | No | Yes | png_error |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f5d0` | — | — | DATA | No | Yes |
| `0x31ca4c` | png_get_uint_31 | — | COMPUTED_CALL | Yes | Yes |
| `0x86a2f8` | — | — | INDIRECTION | No | Yes |
| `0x895480` | — | — | DATA | No | Yes |
