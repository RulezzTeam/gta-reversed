# Function: `png_colorspace_set_ICC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x38e020` |
| **Signature** | `int png_colorspace_set_ICC(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length, png_const_bytep profile, int color_type)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x38e020` .. `0x38e0df` |

## Function Metadata

**Comment:**

png.c:2448
DWARF DIE: 16b1c3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x38e020
 * Signature: int png_colorspace_set_ICC(png_const_structrp png_ptr, png_colorspacerp colorspace, png_const_charp name, png_uint_32 profile_length, png_const_bytep profile, int color_type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_icc_profile_error @ 0x38d664 | (global)
 * CALLEE: png_icc_check_header @ 0x38da54 | (global)
 * CALLEE: png_icc_check_tag_table @ 0x38dd60 | (global)
 * CALLEE: png_icc_set_sRGB @ 0x38de58 | (global)
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_const_bytep png_byte * | typedef png_const_bytep png_byte
 * TYPE: int | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_colorspacerp png_colorspace * | typedef png_colorspacerp png_colorspace
 */

/* png.c:2448
   DWARF DIE: 16b1c3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int png_colorspace_set_ICC
              (png_const_structrp png_ptr,png_colorspacerp colorspace,png_const_charp name,
              png_uint_32 profile_length,png_const_bytep profile,int color_type)

{
  int iVar1;
  
  if (-1 < (short)colorspace->flags) {
                    /* Begin: inline int icc_check_length(png_const_structrp png_ptr,
                       png_colorspacerp colorspace, png_const_charp name, png_uint_32
                       profile_length) */
    if (0x83 < profile_length) {
      iVar1 = png_icc_check_header(png_ptr,colorspace,name,profile_length,profile,color_type);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = png_icc_check_tag_table(png_ptr,colorspace,name,profile_length,profile);
      if (iVar1 == 0) {
        return 0;
      }
      png_icc_set_sRGB(png_ptr,colorspace,profile,0);
      return 1;
    }
    png_icc_profile_error(png_ptr,colorspace,name,(ulong)profile_length,"too short");
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x38e038` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x38e038` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x4a, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x38e040` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(register, 0x4018, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x38e04c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (unique, 0x10000051, 2)` | Signed integer less-than (<) |
| 4 | `0x38e04c` | **CBRANCH** | `` | `(ram, 0x38e074, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x38e04c` | **CAST** | `(unique, 0x10000051, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 6 | `0x38e054` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x83, 4), (register, 0x4018, 4)` | Unsigned integer less-than (<) |
| 7 | `0x38e054` | **CBRANCH** | `` | `(ram, 0x38e08c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x38e070` | **CALL** | `` | `(ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 9 | `0x38e070` | **COPY** | `(unique, 0x1000003f, 8)` | `(const, 0x81857a, 8)` | Direct copy/assignment of a value |
| 10 | `0x38e088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x38e088` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x38e088` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 13 | `0x38e088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x38e088` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 15 | `0x38e088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x38e088` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 17 | `0x38e088` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x38e0a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38da54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 19 | `0x38e0a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 20 | `0x38e0a4` | **CBRANCH** | `` | `(ram, 0x38e078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x38e0bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x38dd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 22 | `0x38e0c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x38e0c0` | **CBRANCH** | `` | `(ram, 0x38e078, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x38e0d4` | **CALL** | `` | `(ram, 0x38de58, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_EQUAL | Integer equality comparison (==) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| name | (register, 0x4010, 8) | ? | — | 67 | 108 | 41 |
| profile_length | (register, 0x4018, 4) | ? | — | 33 | 108 | 75 |
| profile | (register, 0x4020, 8) | ? | — | 99 | 116 | 17 |
| color_type | (register, 0x4028, 4) | ? | — | 99 | 99 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 99 | 100 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 108 | 109 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 67 | 116 | 49 |
| colorspace | (register, 0x4008, 8) | ? | — | 67 | 339 | 272 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| name | typedef png_const_charp char * | 1 |
| profile_length | typedef png_uint_32 dword | 1 |
| profile | typedef png_const_bytep png_byte * | 1 |
| color_type | int | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| colorspace | typedef png_colorspacerp png_colorspace * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 8 | Edges: 24

## Decompiler AST

Nodes: 60 | Edges: 59

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x38e020 | — |
| block_1 | BlockNode | B1 | 0x38e050 | — |
| block_2 | BlockNode | B2 | 0x38e08c | — |
| block_3 | BlockNode | B3 | 0x38e0a8 | — |
| block_4 | BlockNode | B4 | 0x38e078 | — |
| block_5 | BlockNode | B5 | 0x38e078 | — |
| block_6 | BlockNode | B6 | 0x38e078 | — |
| block_7 | BlockNode | B7 | 0x38e058 | — |
| block_8 | BlockNode | B8 | 0x38e074 | — |
| stmt_0 | StmtNode | load | 0x38e038 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x38e038 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x4a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x38e040 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (register, 0x4018, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x38e04c | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (const, 0xffff, 2), (unique, 0x10000051, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x38e04c | 4 |
| expr_9 | ExprNode | None (ram, 0x38e074, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x38e04c | 5 |
| expr_11 | ExprNode | (unique, 0x10000051, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x38e054 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (const, 0x83, 4), (register, 0x4018, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x38e054 | 7 |
| expr_15 | ExprNode | None (ram, 0x38e08c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | call | 0x38e070 | 8 |
| expr_17 | ExprNode | None (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_18 | StmtNode | assignment | 0x38e070 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003f, 8) (const, 0x81857a, 8) | — | — |
| stmt_20 | StmtNode | return | 0x38e088 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x38e088 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x38e088 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | return | 0x38e088 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x38e088 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | return | 0x38e088 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x38e088 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | return | 0x38e088 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | call | 0x38e0a0 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x38da54, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x38e0a4 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x38e0a4 | 20 |
| expr_41 | ExprNode | None (ram, 0x38e078, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | call | 0x38e0bc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x38dd60, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_44 | StmtNode | assignment | 0x38e0c0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x38e0c0 | 23 |
| expr_47 | ExprNode | None (ram, 0x38e078, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x38e0d4 | 24 |
| expr_49 | ExprNode | None (ram, 0x38de58, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x38e038 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x38e038 | (unique, 0xbe00, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x4a, 8) | inferred |
| 2 | 0x38e040 | (register, 0x40b8, 8) = int_zext((register, 0x4018, 4)) | (register, 0x40b8, 8) | (register, 0x4018, 4) | inferred |
| 3 | 0x38e04c | (unique, 0x30c00, 1) = int_sless((const, 0xffff, 2), (unique, 0x10000051, 2)) | (unique, 0x30c00, 1) | (const, 0xffff, 2), (unique, 0x10000051, 2) | inferred |
| 4 | 0x38e04c | if ((unique, 0x30c00, 1)) goto (ram, 0x38e074, 1) |  | (ram, 0x38e074, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x38e04c | (unique, 0x10000051, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x10000051, 2) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x38e054 | (unique, 0x1d00, 1) = int_less((const, 0x83, 4), (register, 0x4018, 4)) | (unique, 0x1d00, 1) | (const, 0x83, 4), (register, 0x4018, 4) | inferred |
| 7 | 0x38e054 | if ((unique, 0x1d00, 1)) goto (ram, 0x38e08c, 1) |  | (ram, 0x38e08c, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x38e070 | (ram, 0x38d664, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40b8, 8), (unique, 0x1000003f, 8)) |  | (ram, 0x38d664, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x38e070 | (unique, 0x1000003f, 8) = copy((const, 0x81857a, 8)) | (unique, 0x1000003f, 8) | (const, 0x81857a, 8) | inferred |
| 10 | 0x38e088 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x38e088 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x38e088 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 13 | 0x38e088 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x38e088 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 15 | 0x38e088 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x38e088 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 17 | 0x38e088 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x38e0a0 | (register, 0x4000, 4) = (ram, 0x38da54, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 4)) | (register, 0x4000, 4) | (ram, 0x38da54, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 19 | 0x38e0a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x38e0a4 | if ((unique, 0x31500, 1)) goto (ram, 0x38e078, 1) |  | (ram, 0x38e078, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x38e0bc | (register, 0x4000, 4) = (ram, 0x38dd60, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x38dd60, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 22 | 0x38e0c0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x38e0c0 | if ((unique, 0x31500, 1)) goto (ram, 0x38e078, 1) |  | (ram, 0x38e078, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x38e0d4 | (ram, 0x38de58, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4020, 8), (const, 0x0, 8)) |  | (ram, 0x38de58, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x38e020\n0x38e04c"]
    BB1["Block 1\n0x38e050\n0x38e054"]
    BB2["Block 2\n0x38e08c\n0x38e0a4"]
    BB3["Block 3\n0x38e0a8\n0x38e0c0"]
    BB4["Block 4\n0x38e078\n0x38e0dc"]
    BB5["Block 5\n0x38e078\n0x38e088"]
    BB6["Block 6\n0x38e078\n0x38e088"]
    BB7["Block 7\n0x38e058\n0x38e070"]
    BB8["Block 8\n0x38e074\n0x38e088"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x38e020 | 0x38e04c | 0 | 2 |
| 1 | 0x38e050 | 0x38e054 | 1 | 2 |
| 2 | 0x38e08c | 0x38e0a4 | 1 | 2 |
| 3 | 0x38e0a8 | 0x38e0c0 | 1 | 2 |
| 4 | 0x38e078 | 0x38e0dc | 1 | 0 |
| 5 | 0x38e078 | 0x38e088 | 1 | 0 |
| 6 | 0x38e078 | 0x38e088 | 1 | 0 |
| 7 | 0x38e058 | 0x38e070 | 1 | 1 |
| 8 | 0x38e074 | 0x38e088 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x38e020\n0x38e04f"]
    BB1["Block 1\n0x38e050\n0x38e057"]
    BB2["Block 2\n0x38e058\n0x38e073"]
    BB3["Block 3\n0x38e074\n0x38e077"]
    BB4["Block 4\n0x38e078\n0x38e08b"]
    BB5["Block 5\n0x38e08c\n0x38e0a7"]
    BB6["Block 6\n0x38e0a8\n0x38e0c3"]
    BB7["Block 7\n0x38e0c4\n0x38e0df"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x38e020 | 0x38e04f | 12 |
| 1 | 0x38e050 | 0x38e057 | 2 |
| 2 | 0x38e058 | 0x38e073 | 7 |
| 3 | 0x38e074 | 0x38e077 | 1 |
| 4 | 0x38e078 | 0x38e08b | 5 |
| 5 | 0x38e08c | 0x38e0a7 | 7 |
| 6 | 0x38e0a8 | 0x38e0c3 | 7 |
| 7 | 0x38e0c4 | 0x38e0df | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 6 |
| 1 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | name | typedef png_const_charp char * |
| parameter | profile_length | typedef png_uint_32 dword |
| parameter | profile | typedef png_const_bytep png_byte * |
| parameter | color_type | int |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | colorspace | typedef png_colorspacerp png_colorspa... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x38d664, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x38da54, 8) |
| call_arg | callee: (ram, 0x38dd60, 8) |
| call_arg | callee: (ram, 0x38de58, 8) |

## Call Graph

```mermaid
flowchart LR
    png_colorspace_set_ICC["png_colorspace_set_ICC"]
    png_colorspace_set_ICC_caller["png_colorspace_set_ICC"]
    png_colorspace_set_ICC_caller --> png_colorspace_set_ICC
    png_icc_profile_error_callee["png_icc_profile_error"]
    png_colorspace_set_ICC -->|"call"| png_icc_profile_error_callee
    png_icc_check_header_callee["png_icc_check_header"]
    png_colorspace_set_ICC -->|"call"| png_icc_check_header_callee
    png_icc_check_tag_table_callee["png_icc_check_tag_table"]
    png_colorspace_set_ICC -->|"call"| png_icc_check_tag_table_callee
    png_icc_set_sRGB_callee["png_icc_set_sRGB"]
    png_colorspace_set_ICC -->|"call"| png_icc_set_sRGB_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_colorspace_set_ICC` | `—` | `0x31ad00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_icc_profile_error` | `—` | `0x38d664` | `0x38e070` | No | No |  |
| `png_icc_check_header` | `—` | `0x38da54` | `0x38e0a0` | No | No |  |
| `png_icc_check_tag_table` | `—` | `0x38dd60` | `0x38e0bc` | No | No |  |
| `png_icc_set_sRGB` | `—` | `0x38de58` | `0x38e0d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e730` | — | — | DATA | No | Yes |
| `0x31ad0c` | png_colorspace_set_ICC | — | COMPUTED_CALL | Yes | Yes |
| `0x869ca8` | — | — | INDIRECTION | No | Yes |
| `0x893c98` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_colorspace_set_ICC | — | WRITE | Yes | Yes |
