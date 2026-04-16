# Function: `png_get_iCCP`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392050` |
| **Signature** | `png_uint_32 png_get_iCCP(png_const_structrp png_ptr, png_inforp info_ptr, png_charpp name, int * compression_type, png_bytepp profile, png_uint_32 * proflen)` |
| **Return Type** | `typedef png_uint_32 dword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x392050` .. `0x3920a3` |

## Function Metadata

**Comment:**

pngget.c:736
DWARF DIE: 170b49
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392050
 * Signature: png_uint_32 png_get_iCCP(png_const_structrp png_ptr, png_inforp info_ptr, png_charpp name, int * compression_type, png_bytepp profile, png_uint_32 * proflen)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint * | uint
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: typedef png_uint_32 dword | typedef png_uint_32 dword
 * TYPE: typedef png_charpp char * * | typedef png_charpp char
 * TYPE: int * | int
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 * TYPE: png_uint_32 * | png_uint_32
 */

/* pngget.c:736
   DWARF DIE: 170b49
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

png_uint_32
png_get_iCCP(png_const_structrp png_ptr,png_inforp info_ptr,png_charpp name,int *compression_type,
            png_bytepp profile,png_uint_32 *proflen)

{
  uint uVar1;
  png_uint_32 pVar2;
  uint *puVar3;
  
  pVar2 = 0;
  if ((((png_ptr != (png_const_structrp)0x0) && (info_ptr != (png_inforp)0x0)) &&
      (pVar2 = 0, proflen != (png_uint_32 *)0x0)) &&
     (((profile != (png_bytepp)0x0 && (compression_type != (int *)0x0)) &&
      ((name != (png_charpp)0x0 && ((info_ptr->valid >> 0xc & 1) != 0)))))) {
    pVar2 = 0x1000;
    *name = info_ptr->iccp_name;
    puVar3 = (uint *)info_ptr->iccp_profile;
    *profile = (png_byte *)puVar3;
    uVar1 = *puVar3;
    uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
    *proflen = uVar1 >> 0x10 | uVar1 << 0x10;
    *compression_type = 0;
  }
  return pVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x392054` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x392058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392058` | **CBRANCH** | `` | `(ram, 0x3920a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x39205c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x39205c` | **CBRANCH** | `` | `(ram, 0x3920a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392060` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 6 | `0x392064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 7 | `0x392064` | **CBRANCH** | `` | `(ram, 0x3920a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x392068` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x392068` | **CBRANCH** | `` | `(ram, 0x3920a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x39206c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x39206c` | **CBRANCH** | `` | `(ram, 0x3920a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x392070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x392070` | **CBRANCH** | `` | `(ram, 0x3920a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x392074` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x392074` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x392078` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xc, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x392078` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 18 | `0x392078` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 19 | `0x392078` | **CBRANCH** | `` | `(ram, 0x3920a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x39207c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x39207c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x392080` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1000, 4)` | Direct copy/assignment of a value |
| 23 | `0x392084` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 24 | `0x392088` | **LOAD** | `(unique, 0x1000001f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x392088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x392088` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000001f, 8)` | Type cast without changing bit representation |
| 27 | `0x39208c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x10000027, 8)` | Store value to memory address |
| 28 | `0x39208c` | **CAST** | `(unique, 0x10000027, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 29 | `0x392090` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 30 | `0x392094` | **INT_AND** | `(unique, 0x5f200, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff00, 4)` | Bitwise AND |
| 31 | `0x392094` | **INT_RIGHT** | `(unique, 0x5f300, 4)` | `(unique, 0x5f200, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 32 | `0x392094` | **INT_AND** | `(unique, 0x5f400, 4)` | `(unique, 0x48f00, 4), (const, 0xff00ff, 4)` | Bitwise AND |
| 33 | `0x392094` | **INT_LEFT** | `(unique, 0x5f500, 4)` | `(unique, 0x5f400, 4), (const, 0x8, 4)` | Left bit shift |
| 34 | `0x392094` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f300, 4), (unique, 0x5f500, 4)` | Bitwise OR |
| 35 | `0x392094` | **INT_RIGHT** | `(unique, 0x5f700, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 36 | `0x392094` | **INT_LEFT** | `(unique, 0x5f800, 4)` | `(unique, 0x5f100, 4), (const, 0x10, 4)` | Left bit shift |
| 37 | `0x392094` | **INT_OR** | `(unique, 0x5f100, 4)` | `(unique, 0x5f700, 4), (unique, 0x5f800, 4)` | Bitwise OR |
| 38 | `0x392098` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x5f100, 4)` | Store value to memory address |
| 39 | `0x39209c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x3920a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 41 | `0x3920a0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 42 | `0x3920a0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar3 | (register, 0x4040, 8) | ? | — | 35 | 97 | 62 |
| png_ptr | (register, 0x4000, 8) | ? | — | 3 | 3 | 0 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 35 | 40 | 5 |
| uVar1 | (unique, 0x5f100, 4) | ? | — | 42 | 44 | 2 |
| info_ptr | (register, 0x4008, 8) | ? | — | 5 | 95 | 90 |
| pVar2 | (register, 0x4000, 4) | ? | — | 73 | 80 | 7 |
| pVar2 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| pVar2 | (register, 0x4000, 4) | ? | — | 80 | 82 | 2 |
| pVar2 | (register, 0x4000, 4) | ? | — | 80 | 81 | 1 |
| name | (register, 0x4010, 8) | ? | — | 15 | 29 | 14 |
| compression_type | (register, 0x4018, 8) | ? | — | 13 | 51 | 38 |
| profile | (register, 0x4020, 8) | ? | — | 11 | 33 | 22 |
| proflen | (register, 0x4028, 8) | ? | — | 9 | 48 | 39 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |
| info_ptr | typedef png_inforp png_info * | 1 |
| name | typedef png_charpp char * * | 1 |
| compression_type | int * | 1 |
| profile | typedef png_bytepp png_byte * * | 1 |
| proflen | png_uint_32 * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |
| pVar2 | typedef png_uint_32 dword | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pVar2 | (register, 0x4000, 4) | 0x3920a0 | COPY@0x3920a0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 35

## Decompiler AST

Nodes: 96 | Edges: 95

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392050 | — |
| block_1 | BlockNode | B1 | 0x39205c | — |
| block_2 | BlockNode | B2 | 0x392060 | — |
| block_3 | BlockNode | B3 | 0x392068 | — |
| block_4 | BlockNode | B4 | 0x39206c | — |
| block_5 | BlockNode | B5 | 0x392070 | — |
| block_6 | BlockNode | B6 | 0x392074 | — |
| block_7 | BlockNode | B7 | 0x39207c | — |
| block_8 | BlockNode | B8 | 0x3920a0 | — |
| stmt_0 | StmtNode | assignment | 0x392054 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392058 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392058 | 2 |
| expr_5 | ExprNode | None (ram, 0x3920a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x39205c | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x39205c | 4 |
| expr_9 | ExprNode | None (ram, 0x3920a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x392060 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x392064 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4028, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x392064 | 7 |
| expr_15 | ExprNode | None (ram, 0x3920a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x392068 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x392068 | 9 |
| expr_19 | ExprNode | None (ram, 0x3920a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x39206c | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x39206c | 11 |
| expr_23 | ExprNode | None (ram, 0x3920a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x392070 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x392070 | 13 |
| expr_27 | ExprNode | None (ram, 0x3920a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x392074 | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x392074 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x392078 | 16 |
| expr_33 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0xc, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x392078 | 17 |
| expr_35 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x392078 | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x392078 | 19 |
| expr_39 | ExprNode | None (ram, 0x3920a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | load | 0x39207c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x39207c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x80, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x392080 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (const, 0x1000, 4) | — | — |
| stmt_46 | StmtNode | store | 0x392084 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | load | 0x392088 | 24 |
| expr_49 | ExprNode | (unique, 0x1000001f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x392088 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x88, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x392088 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x1000001f, 8) | — | — |
| stmt_54 | StmtNode | store | 0x39208c | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x10000027, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x39208c | 28 |
| expr_57 | ExprNode | (unique, 0x10000027, 8) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | load | 0x392090 | 29 |
| expr_59 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x392094 | 30 |
| expr_61 | ExprNode | (unique, 0x5f200, 4) (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x392094 | 31 |
| expr_63 | ExprNode | (unique, 0x5f300, 4) (unique, 0x5f200, 4), (const, 0x8, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x392094 | 32 |
| expr_65 | ExprNode | (unique, 0x5f400, 4) (unique, 0x48f00, 4), (const, 0xff00ff, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x392094 | 33 |
| expr_67 | ExprNode | (unique, 0x5f500, 4) (unique, 0x5f400, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x392094 | 34 |
| expr_69 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f300, 4), (unique, 0x5f500, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x392094 | 35 |
| expr_71 | ExprNode | (unique, 0x5f700, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x392094 | 36 |
| expr_73 | ExprNode | (unique, 0x5f800, 4) (unique, 0x5f100, 4), (const, 0x10, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x392094 | 37 |
| expr_75 | ExprNode | (unique, 0x5f100, 4) (unique, 0x5f700, 4), (unique, 0x5f800, 4) | — | — |
| stmt_76 | StmtNode | store | 0x392098 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x5f100, 4) | — | — |
| stmt_78 | StmtNode | store | 0x39209c | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | return | 0x3920a0 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x3920a0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3920a0 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (register... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x392054 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x392058 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392058 | if ((unique, 0x31600, 1)) goto (ram, 0x3920a0, 1) |  | (ram, 0x3920a0, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x39205c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x39205c | if ((unique, 0x31600, 1)) goto (ram, 0x3920a0, 1) |  | (ram, 0x3920a0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392060 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 6 | 0x392064 | (unique, 0x31600, 1) = int_notequal((register, 0x4028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4028, 8), (const, 0x0, 8) | inferred |
| 7 | 0x392064 | if ((unique, 0x31600, 1)) goto (ram, 0x3920a0, 1) |  | (ram, 0x3920a0, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x392068 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 9 | 0x392068 | if ((unique, 0x31600, 1)) goto (ram, 0x3920a0, 1) |  | (ram, 0x3920a0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x39206c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 11 | 0x39206c | if ((unique, 0x31600, 1)) goto (ram, 0x3920a0, 1) |  | (ram, 0x3920a0, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x392070 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x392070 | if ((unique, 0x31600, 1)) goto (ram, 0x3920a0, 1) |  | (ram, 0x3920a0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x392074 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x392074 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x8, 8) | inferred |
| 16 | 0x392078 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xc, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xc, 4) | inferred |
| 17 | 0x392078 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 18 | 0x392078 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 19 | 0x392078 | if ((unique, 0x30c00, 1)) goto (ram, 0x3920a0, 1) |  | (ram, 0x3920a0, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x39207c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x39207c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x80, 8) | inferred |
| 22 | 0x392080 | (register, 0x4000, 4) = copy((const, 0x1000, 4)) | (register, 0x4000, 4) | (const, 0x1000, 4) | inferred |
| 23 | 0x392084 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 24 | 0x392088 | (unique, 0x1000001f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000001f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x392088 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x88, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x88, 8) | inferred |
| 26 | 0x392088 | (register, 0x4040, 8) = cast((unique, 0x1000001f, 8)) | (register, 0x4040, 8) | (unique, 0x1000001f, 8) | inferred |
| 27 | 0x39208c | *((register, 0x4020, 8)) = (unique, 0x10000027, 8) |  | (const, 0x1b1, 4), (register, 0x4020, 8), (unique, 0x10000027, 8) | exact |
| 28 | 0x39208c | (unique, 0x10000027, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000027, 8) | (register, 0x4040, 8) | inferred |
| 29 | 0x392090 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 30 | 0x392094 | (unique, 0x5f200, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff00, 4)) | (unique, 0x5f200, 4) | (unique, 0x48f00, 4), (const, 0xff00ff00, 4) | inferred |
| 31 | 0x392094 | (unique, 0x5f300, 4) = int_right((unique, 0x5f200, 4), (const, 0x8, 4)) | (unique, 0x5f300, 4) | (unique, 0x5f200, 4), (const, 0x8, 4) | inferred |
| 32 | 0x392094 | (unique, 0x5f400, 4) = int_and((unique, 0x48f00, 4), (const, 0xff00ff, 4)) | (unique, 0x5f400, 4) | (unique, 0x48f00, 4), (const, 0xff00ff, 4) | inferred |
| 33 | 0x392094 | (unique, 0x5f500, 4) = int_left((unique, 0x5f400, 4), (const, 0x8, 4)) | (unique, 0x5f500, 4) | (unique, 0x5f400, 4), (const, 0x8, 4) | inferred |
| 34 | 0x392094 | (unique, 0x5f100, 4) = int_or((unique, 0x5f300, 4), (unique, 0x5f500, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f300, 4), (unique, 0x5f500, 4) | inferred |
| 35 | 0x392094 | (unique, 0x5f700, 4) = int_right((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f700, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 36 | 0x392094 | (unique, 0x5f800, 4) = int_left((unique, 0x5f100, 4), (const, 0x10, 4)) | (unique, 0x5f800, 4) | (unique, 0x5f100, 4), (const, 0x10, 4) | inferred |
| 37 | 0x392094 | (unique, 0x5f100, 4) = int_or((unique, 0x5f700, 4), (unique, 0x5f800, 4)) | (unique, 0x5f100, 4) | (unique, 0x5f700, 4), (unique, 0x5f800, 4) | inferred |
| 38 | 0x392098 | *((register, 0x4028, 8)) = (unique, 0x5f100, 4) |  | (const, 0x1b1, 4), (register, 0x4028, 8), (unique, 0x5f100, 4) | exact |
| 39 | 0x39209c | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 40 | 0x3920a0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 41 | 0x3920a0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 42 | 0x3920a0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (register, 0x4000, 4)... | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x392050\n0x392058"]
    BB1["Block 1\n0x39205c\n0x39205c"]
    BB2["Block 2\n0x392060\n0x392064"]
    BB3["Block 3\n0x392068\n0x392068"]
    BB4["Block 4\n0x39206c\n0x39206c"]
    BB5["Block 5\n0x392070\n0x392070"]
    BB6["Block 6\n0x392074\n0x392078"]
    BB7["Block 7\n0x39207c\n0x39209c"]
    BB8["Block 8\n0x3920a0\n0x3920a0"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392050 | 0x392058 | 0 | 2 |
| 1 | 0x39205c | 0x39205c | 1 | 2 |
| 2 | 0x392060 | 0x392064 | 1 | 2 |
| 3 | 0x392068 | 0x392068 | 1 | 2 |
| 4 | 0x39206c | 0x39206c | 1 | 2 |
| 5 | 0x392070 | 0x392070 | 1 | 2 |
| 6 | 0x392074 | 0x392078 | 1 | 2 |
| 7 | 0x39207c | 0x39209c | 1 | 1 |
| 8 | 0x3920a0 | 0x3920a0 | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x392050\n0x39205b"]
    BB1["Block 1\n0x39205c\n0x39205f"]
    BB2["Block 2\n0x392060\n0x392067"]
    BB3["Block 3\n0x392068\n0x39206b"]
    BB4["Block 4\n0x39206c\n0x39206f"]
    BB5["Block 5\n0x392070\n0x392073"]
    BB6["Block 6\n0x392074\n0x39207b"]
    BB7["Block 7\n0x39207c\n0x39209f"]
    BB8["Block 8\n0x3920a0\n0x3920a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392050 | 0x39205b | 3 |
| 1 | 0x39205c | 0x39205f | 1 |
| 2 | 0x392060 | 0x392067 | 2 |
| 3 | 0x392068 | 0x39206b | 1 |
| 4 | 0x39206c | 0x39206f | 1 |
| 5 | 0x392070 | 0x392073 | 1 |
| 6 | 0x392074 | 0x39207b | 2 |
| 7 | 0x39207c | 0x39209f | 9 |
| 8 | 0x3920a0 | 0x3920a3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structrp png_struct... |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | name | typedef png_charpp char * * |
| parameter | compression_type | int * |
| parameter | profile | typedef png_bytepp png_byte * * |
| parameter | proflen | png_uint_32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4020, 8) |
| global_write | addr: (register, 0x4028, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869f58` | — | — | INDIRECTION | No | Yes |
| `0x894668` | — | — | DATA | No | Yes |
