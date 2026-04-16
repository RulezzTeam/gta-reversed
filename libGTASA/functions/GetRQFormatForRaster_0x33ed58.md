# Function: `GetRQFormatForRaster`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33ed58` |
| **Signature** | `RQTextureFormat GetRQFormatForRaster(RwRaster * raster)` |
| **Return Type** | `RQTextureFormat` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x33ed58` .. `0x33ed8b` |

## Function Metadata

**Comment:**

baintogl.cpp:45
DWARF DIE: 15dad
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33ed58
 * Signature: RQTextureFormat GetRQFormatForRaster(RwRaster * raster)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: RwRaster * | RwRaster
 */

/* baintogl.cpp:45
   DWARF DIE: 15dad
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RQTextureFormat GetRQFormatForRaster(RwRaster *raster)

{
  uint uVar1;
  
                    /* Unresolved local var: RwRasterFormat format@[???] */
  uVar1 = (raster->cFormat & 0xf) * 0x100 - 0x100;
  if (uVar1 >> 8 < 6) {
    return *(RQTextureFormat *)(&DAT_0080be40 + ((long)((ulong)uVar1 << 0x20) >> 0x28) * 4);
  }
  return TF_RGBA_8888;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33ed58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x33ed58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x33ed5c` | **INT_MULT** | `(unique, 0x7f400, 4)` | `(unique, 0x1000003f, 4), (const, 0x100, 4)` | Integer multiplication |
| 3 | `0x33ed5c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x33ed5c` | **INT_AND** | `(unique, 0x1000003f, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 5 | `0x33ed60` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7f400, 4), (const, 0x100, 4)` | Integer subtraction |
| 6 | `0x33ed60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x33ed68` | **INT_RIGHT** | `(unique, 0x10000037, 4)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x33ed6c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000037, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 9 | `0x33ed6c` | **CBRANCH** | `` | `(ram, 0x33ed84, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 10 | `0x33ed74` | **INT_LEFT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Left bit shift |
| 11 | `0x33ed74` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000054, 8), (const, 0x28, 8)` | Signed (arithmetic) right bit shift |
| 12 | `0x33ed74` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 13 | `0x33ed7c` | **INT_MULT** | `(unique, 0xda00, 8)` | `(unique, 0x6bc00, 8), (const, 0x4, 8)` | Integer multiplication |
| 14 | `0x33ed7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000044, 8), (unique, 0xda00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x33ed7c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 16 | `0x33ed7c` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(const, 0x0, 8), (const, 0x80be40, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x33ed7c` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 18 | `0x33ed80` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 19 | `0x33ed80` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 20 | `0x33ed88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 21 | `0x33ed88` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LEFT | Left bit shift |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 11 | 74 | 63 |
| raster | (register, 0x4000, 8) | ? | — | 79 | 79 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| raster | RwRaster * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33ed58 | — |
| block_1 | BlockNode | B1 | 0x33ed84 | — |
| block_2 | BlockNode | B2 | 0x33ed70 | — |
| stmt_0 | StmtNode | load | 0x33ed58 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x33ed58 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x33ed5c | 2 |
| expr_5 | ExprNode | (unique, 0x7f400, 4) (unique, 0x1000003f, 4), (const, 0x100, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33ed5c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x33ed5c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003f, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33ed60 | 5 |
| expr_11 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7f400, 4), (const, 0x100, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33ed60 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x33ed68 | 7 |
| expr_15 | ExprNode | (unique, 0x10000037, 4) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x33ed6c | 8 |
| expr_17 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000037, 4), (const, 0x6, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x33ed6c | 9 |
| expr_19 | ExprNode | None (ram, 0x33ed84, 1), (unique, 0x1d00, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x33ed74 | 10 |
| expr_21 | ExprNode | (unique, 0x6bc00, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x33ed74 | 11 |
| expr_23 | ExprNode | (unique, 0x6bc00, 8) (unique, 0x10000054, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x33ed74 | 12 |
| expr_25 | ExprNode | (unique, 0x10000054, 8) (unique, 0x6bc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x33ed7c | 13 |
| expr_27 | ExprNode | (unique, 0xda00, 8) (unique, 0x6bc00, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x33ed7c | 14 |
| expr_29 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000044, 8), (unique, 0xda00, 8), (const, 0x1... | — | — |
| stmt_30 | StmtNode | load | 0x33ed7c | 15 |
| expr_31 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x33ed7c | 16 |
| expr_33 | ExprNode | (unique, 0x10000044, 8) (const, 0x0, 8), (const, 0x80be40, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x33ed7c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005c, 8) (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | return | 0x33ed80 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x33ed80 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_40 | StmtNode | return | 0x33ed88 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x33ed88 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33ed58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x33ed58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 2 | 0x33ed5c | (unique, 0x7f400, 4) = int_mult((unique, 0x1000003f, 4), (const, 0x100, 4)) | (unique, 0x7f400, 4) | (unique, 0x1000003f, 4), (const, 0x100, 4) | inferred |
| 3 | 0x33ed5c | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x33ed5c | (unique, 0x1000003f, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x1000003f, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 5 | 0x33ed60 | (unique, 0x78c00, 4) = (unique, 0x7f400, 4) - (const, 0x100, 4) | (unique, 0x78c00, 4) | (unique, 0x7f400, 4), (const, 0x100, 4) | exact |
| 6 | 0x33ed60 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 7 | 0x33ed68 | (unique, 0x10000037, 4) = int_right((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x10000037, 4) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 8 | 0x33ed6c | (unique, 0x1d00, 1) = int_less((unique, 0x10000037, 4), (const, 0x6, 4)) | (unique, 0x1d00, 1) | (unique, 0x10000037, 4), (const, 0x6, 4) | inferred |
| 9 | 0x33ed6c | if ((unique, 0x1d00, 1)) goto (ram, 0x33ed84, 1) |  | (ram, 0x33ed84, 1), (unique, 0x1d00, 1) | inferred |
| 10 | 0x33ed74 | (unique, 0x6bc00, 8) = int_left((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x6bc00, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 11 | 0x33ed74 | (unique, 0x6bc00, 8) = int_sright((unique, 0x10000054, 8), (const, 0x28, 8)) | (unique, 0x6bc00, 8) | (unique, 0x10000054, 8), (const, 0x28, 8) | inferred |
| 12 | 0x33ed74 | (unique, 0x10000054, 8) = cast((unique, 0x6bc00, 8)) | (unique, 0x10000054, 8) | (unique, 0x6bc00, 8) | inferred |
| 13 | 0x33ed7c | (unique, 0xda00, 8) = int_mult((unique, 0x6bc00, 8), (const, 0x4, 8)) | (unique, 0xda00, 8) | (unique, 0x6bc00, 8), (const, 0x4, 8) | inferred |
| 14 | 0x33ed7c | (unique, 0xe300, 8) = ptradd((unique, 0x10000044, 8), (unique, 0xda00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000044, 8), (unique, 0xda00, 8), (const, 0x1, 8) | inferred |
| 15 | 0x33ed7c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 16 | 0x33ed7c | (unique, 0x10000044, 8) = ptrsub((const, 0x0, 8), (const, 0x80be40, 8)) | (unique, 0x10000044, 8) | (const, 0x0, 8), (const, 0x80be40, 8) | inferred |
| 17 | 0x33ed7c | (unique, 0x1000005c, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000005c, 8) | (unique, 0xe300, 8) | inferred |
| 18 | 0x33ed80 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 19 | 0x33ed80 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 20 | 0x33ed88 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 21 | 0x33ed88 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x33ed58\n0x33ed6c"]
    BB1["Block 1\n0x33ed84\n0x33ed88"]
    BB2["Block 2\n0x33ed70\n0x33ed80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33ed58 | 0x33ed6c | 0 | 2 |
| 1 | 0x33ed84 | 0x33ed88 | 1 | 0 |
| 2 | 0x33ed70 | 0x33ed80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x33ed58\n0x33ed6f"]
    BB1["Block 1\n0x33ed70\n0x33ed83"]
    BB2["Block 2\n0x33ed84\n0x33ed8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33ed58 | 0x33ed6f | 6 |
| 1 | 0x33ed70 | 0x33ed83 | 5 |
| 2 | 0x33ed84 | 0x33ed8b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | raster | RwRaster * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x866ed0` | — | — | INDIRECTION | No | Yes |
| `0x888520` | — | — | DATA | No | Yes |
