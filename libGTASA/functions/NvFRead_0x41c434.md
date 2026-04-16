# Function: `NvFRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c434` |
| **Signature** | `size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile * stream)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 45 |
| **Body Range** | `0x41c434` .. `0x41c4e7` |

## Function Metadata

**Comment:**

nv_file.cpp:191
DWARF DIE: 238514
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c434
 * Signature: size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: NvFile * | NvFile
 * TYPE: ulong | ulong
 * TYPE: FILE * | FILE
 * TYPE: void * | void
 */

/* nv_file.cpp:191
   DWARF DIE: 238514
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

size_t NvFRead(void *ptr,size_t size,size_t nmemb,NvFile *stream)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  FILE *__stream;
  int iVar6;
  
                    /* Unresolved local var: NvFileHandle * handle@[???] */
  __stream = *(FILE **)((long)stream + 8);
  if (*(int *)stream == 1) {
    sVar5 = fread(ptr,size,nmemb,__stream);
    return sVar5;
  }
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: jint readLength@[???]
                       Unresolved local var: int avail@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  iVar6 = (int)nmemb * (int)size;
  iVar2 = AAsset_getLength(__stream);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
  iVar3 = AAsset_getLength(__stream);
  iVar4 = AAsset_getRemainingLength(__stream);
  iVar2 = (iVar4 - iVar3) + iVar2;
  if (iVar6 <= iVar2) {
    iVar2 = iVar6;
  }
  iVar2 = AAsset_read(__stream,ptr,(long)iVar2);
  if (size == 0) {
    size = 1;
  }
  uVar1 = 0;
  if (size != 0) {
    uVar1 = (ulong)(long)iVar2 / size;
  }
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000071, 8)` | Load value from memory address |
| 1 | `0x41c448` | **CAST** | `(unique, 0x10000071, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2 | `0x41c44c` | **INT_ADD** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x8, 8)` | Integer addition |
| 3 | `0x41c44c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x41c44c` | **CAST** | `(unique, 0x10000079, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 5 | `0x41c44c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000081, 8)` | Type cast without changing bit representation |
| 6 | `0x41c458` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 7 | `0x41c45c` | **CBRANCH** | `` | `(ram, 0x41c480, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41c47c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 9 | `0x41c47c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 10 | `0x41c484` | **INT_MULT** | `(register, 0x40c0, 4)` | `(unique, 0x10000051, 4), (unique, 0x10000055, 4)` | Integer multiplication |
| 11 | `0x41c488` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 12 | `0x41c494` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 13 | `0x41c4a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40a0, 8)` | Direct function call |
| 14 | `0x41c4a4` | **INT_SUB** | `(unique, 0x10000049, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 15 | `0x41c4a8` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x10000049, 4), (register, 0x4000, 4)` | Integer addition |
| 16 | `0x41c4ac` | **SUBPIECE** | `(unique, 0x10000051, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x41c4ac` | **SUBPIECE** | `(unique, 0x10000055, 4)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x41c4b0` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x40c0, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 19 | `0x41c4b0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41c4b0` | **MULTIEQUAL** | `(unique, 0x3b500, 4)` | `(unique, 0x10000069, 4), (unique, 0x1000006d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x41c4b0` | **COPY** | `(unique, 0x10000069, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 22 | `0x41c4b0` | **COPY** | `(unique, 0x1000006d, 4)` | `(register, 0x40c0, 4)` | Direct copy/assignment of a value |
| 23 | `0x41c4b4` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 4)` | Sign-extend integer to a larger bit-width |
| 24 | `0x41c4c0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd40, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 25 | `0x41c4c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 26 | `0x41c4c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x41c4c8` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 28 | `0x41c4c8` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(register, 0x4008, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x41c4d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 30 | `0x41c4dc` | **COPY** | `(unique, 0x82f00, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x41c4dc` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(unique, 0x3c900, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x41c4dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 33 | `0x41c4dc` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(unique, 0x10000089, 8), (unique, 0x3c900, 8)` | Unsigned integer division |
| 34 | `0x41c4dc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x82f00, 8)` | Direct copy/assignment of a value |
| 35 | `0x41c4dc` | **MULTIEQUAL** | `(unique, 0x82f00, 8)` | `(unique, 0x82f00, 8), (unique, 0x82f00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x41c4dc` | **CAST** | `(unique, 0x10000089, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 37 | `0x41c4e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_DIV | Unsigned integer division |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (register, 0x4000, 4) | ? | — | 87 | 92 | 5 |
| nmemb | (register, 0x4010, 8) | ? | — | 78 | 319 | 241 |
| iVar4 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| stream | (register, 0x4018, 8) | ? | — | 330 | 331 | 1 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 159 | 181 | 22 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 155 | 181 | 26 |
| uVar1 | (unique, 0x82f00, 8) | ? | — | 158 | 181 | 23 |
| iVar2 | (unique, 0x3b500, 4) | ? | — | 116 | 314 | 198 |
| iVar2 | (unique, 0x10000069, 4) | ? | — | 314 | 328 | 14 |
| iVar2 | (unique, 0x1000006d, 4) | ? | — | 314 | 329 | 15 |
| iVar2 | (register, 0x4000, 4) | ? | — | 83 | 96 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 120 | 154 | 34 |
| iVar2 | (register, 0x4040, 4) | ? | — | 96 | 328 | 232 |
| iVar6 | (register, 0x40c0, 4) | ? | — | 81 | 329 | 248 |
| sVar5 | (register, 0x4000, 8) | ? | — | 78 | 79 | 1 |
| __stream | (register, 0x40a0, 8) | ? | — | 35 | 120 | 85 |
| ptr | (register, 0x4000, 8) | ? | — | 78 | 120 | 42 |
| size | (unique, 0x3c900, 8) | ? | — | 156 | 180 | 24 |
| size | (unique, 0x3c900, 8) | ? | — | 134 | 180 | 46 |
| size | (register, 0x4008, 8) | ? | — | 78 | 320 | 242 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nmemb | typedef size_t ulong | 1 |
| stream | NvFile * | 1 |
| ptr | void * | 1 |
| size | typedef size_t ulong | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sVar5 | typedef size_t ulong | (register, 0x4000, 8) |
| ptr | void * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x82f00, 8) | 0x41c4dc | COPY@0x41c4dc |
| iVar2 | (unique, 0x3b500, 4) | 0x41c4b0 | INT_SEXT@0x41c4b4 |
| size | (unique, 0x3c900, 8) | 0x41c4c8 | INT_NOTEQUAL@0x41c4dc, INT_DIV@0x41c4dc |

### SSA Def-Use Graph

Nodes: 20 | Edges: 49

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c434 | — |
| block_1 | BlockNode | B1 | 0x41c480 | — |
| block_2 | BlockNode | B2 | 0x41c4b0 | — |
| block_3 | BlockNode | B3 | 0x41c4b0 | — |
| block_4 | BlockNode | B4 | 0x41c4c8 | — |
| block_5 | BlockNode | B5 | 0x41c4c8 | — |
| block_6 | BlockNode | B6 | 0x41c4dc | — |
| block_7 | BlockNode | B7 | 0x41c4dc | — |
| block_8 | BlockNode | B8 | 0x41c460 | — |
| stmt_0 | StmtNode | load | 0x41c448 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000071, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x41c448 | 1 |
| expr_3 | ExprNode | (unique, 0x10000071, 8) (register, 0x4018, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c44c | 2 |
| expr_5 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x41c44c | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c44c | 4 |
| expr_9 | ExprNode | (unique, 0x10000079, 8) (register, 0x4018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41c44c | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000081, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c458 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x41c45c | 7 |
| expr_15 | ExprNode | None (ram, 0x41c480, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | call | 0x41c47c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_18 | StmtNode | return | 0x41c47c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c484 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 4) (unique, 0x10000051, 4), (unique, 0x10000055, 4) | — | — |
| stmt_22 | StmtNode | call | 0x41c488 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x41c494 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40a0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x41c4a0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41c4a4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000049, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x41c4a8 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 4) (unique, 0x10000049, 4), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c4ac | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x41c4ac | 17 |
| expr_35 | ExprNode | (unique, 0x10000055, 4) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x41c4b0 | 18 |
| expr_37 | ExprNode | (unique, 0x4100, 1) (register, 0x40c0, 4), (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x41c4b0 | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x41c4b0 | 20 |
| expr_41 | ExprNode | (unique, 0x3b500, 4) (unique, 0x10000069, 4), (unique, 0x1000006d, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41c4b0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000069, 4) (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41c4b0 | 22 |
| expr_45 | ExprNode | (unique, 0x1000006d, 4) (register, 0x40c0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x41c4b4 | 23 |
| expr_47 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 4) | — | — |
| stmt_48 | StmtNode | call | 0x41c4c0 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd40, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_50 | StmtNode | assignment | 0x41c4c4 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x41c4c8 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x41c4c8 | 27 |
| expr_55 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41c4c8 | 28 |
| expr_57 | ExprNode | (unique, 0x3c900, 8) (register, 0x4008, 8), (unique, 0x3c900, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41c4d8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x41c4dc | 30 |
| expr_61 | ExprNode | (unique, 0x82f00, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41c4dc | 31 |
| expr_63 | ExprNode | (unique, 0x83000, 1) (unique, 0x3c900, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x41c4dc | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x41c4dc | 33 |
| expr_67 | ExprNode | (unique, 0x82f00, 8) (unique, 0x10000089, 8), (unique, 0x3c900, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41c4dc | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (unique, 0x82f00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41c4dc | 35 |
| expr_71 | ExprNode | (unique, 0x82f00, 8) (unique, 0x82f00, 8), (unique, 0x82f00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41c4dc | 36 |
| expr_73 | ExprNode | (unique, 0x10000089, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | return | 0x41c4e4 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c448 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000071, 8) | exact |
| 1 | 0x41c448 | (unique, 0x10000071, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000071, 8) | (register, 0x4018, 8) | inferred |
| 2 | 0x41c44c | (unique, 0x10000081, 8) = (unique, 0x10000079, 8) + (const, 0x8, 8) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x8, 8) | exact |
| 3 | 0x41c44c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x41c44c | (unique, 0x10000079, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000079, 8) | (register, 0x4018, 8) | inferred |
| 5 | 0x41c44c | (unique, 0xc200, 8) = cast((unique, 0x10000081, 8)) | (unique, 0xc200, 8) | (unique, 0x10000081, 8) | inferred |
| 6 | 0x41c458 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x41c45c | if ((register, 0x108, 1)) goto (ram, 0x41c480, 1) |  | (ram, 0x41c480, 1), (register, 0x108, 1) | inferred |
| 8 | 0x41c47c | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 9 | 0x41c47c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x41c484 | (register, 0x40c0, 4) = int_mult((unique, 0x10000051, 4), (unique, 0x10000055, 4)) | (register, 0x40c0, 4) | (unique, 0x10000051, 4), (unique, 0x10000055, 4) | inferred |
| 11 | 0x41c488 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 12 | 0x41c494 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 13 | 0x41c4a0 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40a0, 8) | inferred |
| 14 | 0x41c4a4 | (unique, 0x10000049, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x10000049, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 15 | 0x41c4a8 | (register, 0x4040, 4) = (unique, 0x10000049, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x10000049, 4), (register, 0x4000, 4) | exact |
| 16 | 0x41c4ac | (unique, 0x10000051, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000051, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 17 | 0x41c4ac | (unique, 0x10000055, 4) = subpiece((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000055, 4) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 18 | 0x41c4b0 | (unique, 0x4100, 1) = int_slessequal((register, 0x40c0, 4), (register, 0x4040, 4)) | (unique, 0x4100, 1) | (register, 0x40c0, 4), (register, 0x4040, 4) | inferred |
| 19 | 0x41c4b0 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 20 | 0x41c4b0 | (unique, 0x3b500, 4) = phi((unique, 0x10000069, 4), (unique, 0x1000006d, 4)) | (unique, 0x3b500, 4) | (unique, 0x10000069, 4), (unique, 0x1000006d, 4) | inferred |
| 21 | 0x41c4b0 | (unique, 0x10000069, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000069, 4) | (register, 0x4040, 4) | inferred |
| 22 | 0x41c4b0 | (unique, 0x1000006d, 4) = copy((register, 0x40c0, 4)) | (unique, 0x1000006d, 4) | (register, 0x40c0, 4) | inferred |
| 23 | 0x41c4b4 | (register, 0x4010, 8) = int_sext((unique, 0x3b500, 4)) | (register, 0x4010, 8) | (unique, 0x3b500, 4) | inferred |
| 24 | 0x41c4c0 | (register, 0x4000, 4) = (ram, 0x31cd40, 8)((register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31cd40, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (... | inferred |
| 25 | 0x41c4c4 | (register, 0x108, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 26 | 0x41c4c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x41c4c8 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 28 | 0x41c4c8 | (unique, 0x3c900, 8) = phi((register, 0x4008, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (register, 0x4008, 8), (unique, 0x3c900, 8) | inferred |
| 29 | 0x41c4d8 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 30 | 0x41c4dc | (unique, 0x82f00, 8) = copy((const, 0x0, 8)) | (unique, 0x82f00, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x41c4dc | (unique, 0x83000, 1) = int_notequal((unique, 0x3c900, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (unique, 0x3c900, 8), (const, 0x0, 8) | inferred |
| 32 | 0x41c4dc | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 33 | 0x41c4dc | (unique, 0x82f00, 8) = int_div((unique, 0x10000089, 8), (unique, 0x3c900, 8)) | (unique, 0x82f00, 8) | (unique, 0x10000089, 8), (unique, 0x3c900, 8) | inferred |
| 34 | 0x41c4dc | (register, 0x4000, 8) = copy((unique, 0x82f00, 8)) | (register, 0x4000, 8) | (unique, 0x82f00, 8) | inferred |
| 35 | 0x41c4dc | (unique, 0x82f00, 8) = phi((unique, 0x82f00, 8), (unique, 0x82f00, 8)) | (unique, 0x82f00, 8) | (unique, 0x82f00, 8), (unique, 0x82f00, 8) | inferred |
| 36 | 0x41c4dc | (unique, 0x10000089, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000089, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x41c4e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x41c434\n0x41c45c"]
    BB1["Block 1\n0x41c480\n0x41c4b0"]
    BB2["Block 2\n0x41c4b0\n0x41c4b0"]
    BB3["Block 3\n0x41c4b0\n0x41c4c8"]
    BB4["Block 4\n0x41c4c8\n0x41c4c8"]
    BB5["Block 5\n0x41c4c8\n0x41c4dc"]
    BB6["Block 6\n0x41c4dc\n0x41c4dc"]
    BB7["Block 7\n0x41c4dc\n0x41c4e4"]
    BB8["Block 8\n0x41c460\n0x41c47c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c434 | 0x41c45c | 0 | 2 |
| 1 | 0x41c480 | 0x41c4b0 | 1 | 2 |
| 2 | 0x41c4b0 | 0x41c4b0 | 1 | 1 |
| 3 | 0x41c4b0 | 0x41c4c8 | 2 | 2 |
| 4 | 0x41c4c8 | 0x41c4c8 | 1 | 1 |
| 5 | 0x41c4c8 | 0x41c4dc | 2 | 2 |
| 6 | 0x41c4dc | 0x41c4dc | 1 | 1 |
| 7 | 0x41c4dc | 0x41c4e4 | 2 | 0 |
| 8 | 0x41c460 | 0x41c47c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x41c434\n0x41c45f"]
    BB1["Block 1\n0x41c460\n0x41c47f"]
    BB2["Block 2\n0x41c480\n0x41c4e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c434 | 0x41c45f | 11 |
| 1 | 0x41c460 | 0x41c47f | 8 |
| 2 | 0x41c480 | 0x41c4e7 | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nmemb | typedef size_t ulong |
| parameter | stream | NvFile * |
| parameter | ptr | void * |
| parameter | size | typedef size_t ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3294a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvFRead["NvFRead"]
    NVHHDDSLoad_caller["NVHHDDSLoad"]
    NVHHDDSLoad_caller --> NvFRead
    fread_callee["fread"]
    NvFRead -->|"call"| fread_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvFRead -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvFRead -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NvFRead -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    NvFRead -->|"call"| AAsset_read_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NVHHDDSLoad` | `—` | `0x42b308` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x41c47c` | No | Yes | fread |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c488` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c494` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x41c4a0` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x41c4c0` | No | Yes | AAsset_read |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cef8` | — | — | INDIRECTION | No | Yes |
| `0x8a0c10` | — | — | DATA | No | Yes |
| `0x42b7f8` | NVHHDDSLoad | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NvFRead | — | WRITE | Yes | Yes |
