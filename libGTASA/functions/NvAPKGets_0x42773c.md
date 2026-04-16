# Function: `NvAPKGets`

| Property | Value |
| -------- | ----- |
| **Address** | `0x42773c` |
| **Signature** | `char * NvAPKGets(char * s, int size, NvAPKFile * stream)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x42773c` .. `0x427807` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:115
DWARF DIE: 245600
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x42773c
 * Signature: char * NvAPKGets(char * s, int size, NvAPKFile * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: NvAPKFile * | NvAPKFile
 */

/* nv_apk_file.cpp:115
   DWARF DIE: 245600
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * NvAPKGets(char *s,int size,NvAPKFile *stream)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  char *pcVar9;
  
  pcVar2 = s;
  while (1 < size) {
                    /* Begin: inline int NvAPKEOF(NvAPKFile * stream)
                       Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    lVar6 = AAsset_getLength(stream);
    lVar7 = AAsset_getRemainingLength(stream);
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    uVar8 = AAsset_getLength(stream);
    if (uVar8 <= (ulong)(lVar6 - lVar7)) break;
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: int avail@[???]
                       Unresolved local var: jint readLength@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    iVar3 = AAsset_getLength(stream);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
    iVar4 = AAsset_getLength(stream);
    iVar5 = AAsset_getRemainingLength(stream);
    iVar3 = (iVar5 - iVar4) + iVar3;
    lVar6 = (long)iVar3;
    if (0 < iVar3) {
      lVar6 = 1;
    }
    AAsset_read(stream,pcVar2,lVar6);
    pcVar9 = pcVar2 + 1;
    cVar1 = *pcVar2;
    iVar3 = size + -1;
    pcVar2 = pcVar9;
    size = 0;
    if (cVar1 != '\n') {
      size = iVar3;
    }
  }
  *pcVar2 = '\0';
  return s;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x427764` | **INT_SLESS** | `(unique, 0x1000007e, 1)` | `(const, 0x1, 4), (unique, 0x10000087, 4)` | Signed integer less-than (<) |
| 1 | `0x427764` | **CBRANCH** | `` | `(ram, 0x4277ec, 1), (unique, 0x1000007e, 1)` | Conditional branch based on boolean condition |
| 2 | `0x427764` | **MULTIEQUAL** | `(unique, 0x1000007f, 8)` | `(unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x10000093...` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x427764` | **MULTIEQUAL** | `(unique, 0x10000087, 4)` | `(unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x427764` | **COPY** | `(unique, 0x1000008b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 5 | `0x427764` | **COPY** | `(unique, 0x100000a3, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 6 | `0x427770` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4010, 8)` | Direct function call |
| 7 | `0x42777c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e590, 8), (register, 0x4010, 8)` | Direct function call |
| 8 | `0x427780` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 9 | `0x427788` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x4010, 8)` | Direct function call |
| 10 | `0x42778c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x100000af, 8)` | Unsigned integer less-than-or-equal (<=) |
| 11 | `0x42778c` | **CAST** | `(unique, 0x100000af, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 12 | `0x427790` | **CBRANCH** | `` | `(ram, 0x4277ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 13 | `0x427798` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x4010, 8)` | Direct function call |
| 14 | `0x4277a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x4010, 8)` | Direct function call |
| 15 | `0x4277b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x4010, 8)` | Direct function call |
| 16 | `0x4277b4` | **INT_SUB** | `(unique, 0x10000064, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 17 | `0x4277b8` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x10000064, 4), (register, 0x4000, 4)` | Integer addition |
| 18 | `0x4277bc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x4277c4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x0, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 20 | `0x4277c4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4277c4` | **COPY** | `(unique, 0x3c900, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 22 | `0x4277c4` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(register, 0x4048, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4277d0` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x4010, 8), (unique, 0x1000007f, 8), (...` | Direct function call |
| 24 | `0x4277d4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4277d4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8)` | Load value from memory address |
| 26 | `0x4277d8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x10000087, 4), (const, 0xffffffff, 4)` | Integer addition |
| 27 | `0x4277dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49f00, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 28 | `0x4277e0` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x4277e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4277e0` | **COPY** | `(unique, 0x10000093, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 31 | `0x4277e0` | **COPY** | `(unique, 0x100000a7, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 32 | `0x4277e0` | **COPY** | `(unique, 0x100000ab, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 33 | `0x4277ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x4277f0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 35 | `0x427804` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar9 | (register, 0x40a0, 8) | ? | — | 109 | 475 | 366 |
| lVar7 | (register, 0x4000, 8) | ? | — | 54 | 55 | 1 |
| uVar8 | (register, 0x4000, 8) | ? | — | 58 | 59 | 1 |
| iVar5 | (register, 0x4000, 4) | ? | — | 79 | 80 | 1 |
| lVar6 | (unique, 0x3c900, 8) | ? | — | 107 | 215 | 108 |
| lVar6 | (unique, 0x3c900, 8) | ? | — | 102 | 215 | 113 |
| lVar6 | (register, 0x4000, 8) | ? | — | 50 | 55 | 5 |
| lVar6 | (register, 0x4048, 8) | ? | — | 88 | 215 | 127 |
| iVar3 | (unique, 0x78c00, 4) | ? | — | 112 | 479 | 367 |
| iVar3 | (register, 0x4000, 4) | ? | — | 71 | 84 | 13 |
| iVar3 | (register, 0x4040, 4) | ? | — | 84 | 99 | 15 |
| iVar4 | (register, 0x4000, 4) | ? | — | 75 | 80 | 5 |
| s | (register, 0x4000, 8) | ? | — | 147 | 474 | 327 |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 110 | 119 | 9 |
| size | (unique, 0x10000087, 4) | ? | — | 45 | 473 | 428 |
| size | (unique, 0x100000a3, 4) | ? | — | 473 | 477 | 4 |
| size | (unique, 0x100000a7, 4) | ? | — | 473 | 478 | 5 |
| size | (unique, 0x100000ab, 4) | ? | — | 473 | 479 | 6 |
| size | (register, 0x4008, 4) | ? | — | 477 | 477 | 0 |
| pcVar2 | (unique, 0x1000007f, 8) | ? | — | 107 | 472 | 365 |
| pcVar2 | (unique, 0x1000008b, 8) | ? | — | 472 | 474 | 2 |
| pcVar2 | (unique, 0x10000093, 8) | ? | — | 472 | 475 | 3 |
| stream | (register, 0x4010, 8) | ? | — | 50 | 107 | 57 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | char * | 1 |
| size | int | 5 |
| stream | NvAPKFile * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| lVar7 | long | (register, 0x4000, 8) |
| uVar8 | ulong | (register, 0x4000, 8) |
| lVar6 | long | (register, 0x4000, 8) |
| s | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (unique, 0x3c900, 8) | 0x4277c4 | CALL@0x4277d0 |
| size | (unique, 0x10000087, 4) | 0x427764 | INT_SLESS@0x427764, INT_ADD@0x4277d8 |
| pcVar2 | (unique, 0x1000007f, 8) | 0x427764 | CALL@0x4277d0, PTRADD@0x4277d4, LOAD@0x4277d4, STORE@0x4277ec |

### SSA Def-Use Graph

Nodes: 23 | Edges: 56

## Decompiler AST

Nodes: 81 | Edges: 80

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x42773c | — |
| block_1 | BlockNode | B1 | 0x427764 | — |
| block_2 | BlockNode | B2 | 0x42776c | — |
| block_3 | BlockNode | B3 | 0x427794 | — |
| block_4 | BlockNode | B4 | 0x4277c4 | — |
| block_5 | BlockNode | B5 | 0x4277c4 | — |
| block_6 | BlockNode | B6 | 0x4277e0 | — |
| block_7 | BlockNode | B7 | 0x4277ec | — |
| stmt_0 | StmtNode | assignment | 0x427764 | 0 |
| expr_1 | ExprNode | (unique, 0x1000007e, 1) (const, 0x1, 4), (unique, 0x10000087, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x427764 | 1 |
| expr_3 | ExprNode | None (ram, 0x4277ec, 1), (unique, 0x1000007e, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x427764 | 2 |
| expr_5 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x1000008b, 8), (unique, 0x10000093, 8), (un... | — | — |
| stmt_6 | StmtNode | assignment | 0x427764 | 3 |
| expr_7 | ExprNode | (unique, 0x10000087, 4) (unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (un... | — | — |
| stmt_8 | StmtNode | assignment | 0x427764 | 4 |
| expr_9 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x427764 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a3, 4) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | call | 0x427770 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | call | 0x42777c | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (ram, 0x31e590, 8), (register, 0x4010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x427780 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x427788 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x4010, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x42778c | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (unique, 0x100000af, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x42778c | 11 |
| expr_23 | ExprNode | (unique, 0x100000af, 8) (register, 0x40b8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x427790 | 12 |
| expr_25 | ExprNode | None (ram, 0x4277ec, 1), (register, 0x105, 1) | — | — |
| stmt_26 | StmtNode | call | 0x427798 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x4010, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4277a4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4277b0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x4010, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4277b4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000064, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4277b8 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 4) (unique, 0x10000064, 4), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4277bc | 18 |
| expr_37 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4277c4 | 19 |
| expr_39 | ExprNode | (unique, 0x3d00, 1) (const, 0x0, 4), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4277c4 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4277c4 | 21 |
| expr_43 | ExprNode | (unique, 0x3c900, 8) (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4277c4 | 22 |
| expr_45 | ExprNode | (unique, 0x3c900, 8) (register, 0x4048, 8), (unique, 0x3c900, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4277d0 | 23 |
| expr_47 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x4010, 8), (unique, 0x1000007f, 8), (uni... | — | — |
| stmt_48 | StmtNode | assignment | 0x4277d4 | 24 |
| expr_49 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | load | 0x4277d4 | 25 |
| expr_51 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (unique, 0x1000007f, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4277d8 | 26 |
| expr_53 | ExprNode | (unique, 0x78c00, 4) (unique, 0x10000087, 4), (const, 0xffffffff, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4277dc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (unique, 0x49f00, 1), (const, 0xa, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x4277e0 | 28 |
| expr_57 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x4277e0 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x4277e0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000093, 8) (register, 0x40a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4277e0 | 31 |
| expr_63 | ExprNode | (unique, 0x100000a7, 4) (unique, 0x3b200, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4277e0 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ab, 4) (unique, 0x78c00, 4) | — | — |
| stmt_66 | StmtNode | store | 0x4277ec | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4277f0 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | return | 0x427804 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x427764 | (unique, 0x1000007e, 1) = int_sless((const, 0x1, 4), (unique, 0x10000087, 4)) | (unique, 0x1000007e, 1) | (const, 0x1, 4), (unique, 0x10000087, 4) | inferred |
| 1 | 0x427764 | if ((unique, 0x1000007e, 1)) goto (ram, 0x4277ec, 1) |  | (ram, 0x4277ec, 1), (unique, 0x1000007e, 1) | inferred |
| 2 | 0x427764 | (unique, 0x1000007f, 8) = phi((unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x10000093, 8)) | (unique, 0x1000007f, 8) | (unique, 0x1000008b, 8), (unique, 0x10000093, 8), (unique, 0x100000... | inferred |
| 3 | 0x427764 | (unique, 0x10000087, 4) = phi((unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000ab, 4)) | (unique, 0x10000087, 4) | (unique, 0x100000a3, 4), (unique, 0x100000a7, 4), (unique, 0x100000... | inferred |
| 4 | 0x427764 | (unique, 0x1000008b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000008b, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x427764 | (unique, 0x100000a3, 4) = copy((register, 0x4008, 4)) | (unique, 0x100000a3, 4) | (register, 0x4008, 4) | inferred |
| 6 | 0x427770 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4010, 8) | inferred |
| 7 | 0x42777c | (register, 0x4000, 8) = (ram, 0x31e590, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x31e590, 8), (register, 0x4010, 8) | inferred |
| 8 | 0x427780 | (register, 0x40b8, 8) = (register, 0x4000, 8) - (register, 0x4000, 8) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 9 | 0x427788 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x4010, 8) | inferred |
| 10 | 0x42778c | (register, 0x105, 1) = int_lessequal((register, 0x4000, 8), (unique, 0x100000af, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (unique, 0x100000af, 8) | inferred |
| 11 | 0x42778c | (unique, 0x100000af, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100000af, 8) | (register, 0x40b8, 8) | inferred |
| 12 | 0x427790 | if ((register, 0x105, 1)) goto (ram, 0x4277ec, 1) |  | (ram, 0x4277ec, 1), (register, 0x105, 1) | inferred |
| 13 | 0x427798 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x4010, 8) | inferred |
| 14 | 0x4277a4 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x4010, 8) | inferred |
| 15 | 0x4277b0 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x4010, 8) | inferred |
| 16 | 0x4277b4 | (unique, 0x10000064, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x10000064, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 17 | 0x4277b8 | (register, 0x4040, 4) = (unique, 0x10000064, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x10000064, 4), (register, 0x4000, 4) | exact |
| 18 | 0x4277bc | (register, 0x4048, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4048, 8) | (register, 0x4040, 4) | inferred |
| 19 | 0x4277c4 | (unique, 0x3d00, 1) = int_sless((const, 0x0, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (const, 0x0, 4), (register, 0x4040, 4) | inferred |
| 20 | 0x4277c4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 21 | 0x4277c4 | (unique, 0x3c900, 8) = copy((const, 0x1, 8)) | (unique, 0x3c900, 8) | (const, 0x1, 8) | inferred |
| 22 | 0x4277c4 | (unique, 0x3c900, 8) = phi((register, 0x4048, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (register, 0x4048, 8), (unique, 0x3c900, 8) | inferred |
| 23 | 0x4277d0 | (ram, 0x31cd40, 8)((register, 0x4010, 8), (unique, 0x1000007f, 8), (unique, 0x3c900, 8)) |  | (ram, 0x31cd40, 8), (register, 0x4010, 8), (unique, 0x1000007f, 8),... | inferred |
| 24 | 0x4277d4 | (register, 0x40a0, 8) = ptradd((unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40a0, 8) | (unique, 0x1000007f, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 25 | 0x4277d4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (unique, 0x1000007f, 8) | exact |
| 26 | 0x4277d8 | (unique, 0x78c00, 4) = (unique, 0x10000087, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x10000087, 4), (const, 0xffffffff, 4) | exact |
| 27 | 0x4277dc | (register, 0x108, 1) = int_notequal((unique, 0x49f00, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x49f00, 1), (const, 0xa, 1) | inferred |
| 28 | 0x4277e0 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x4277e0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x4277e0 | (unique, 0x10000093, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000093, 8) | (register, 0x40a0, 8) | inferred |
| 31 | 0x4277e0 | (unique, 0x100000a7, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000a7, 4) | (unique, 0x3b200, 4) | inferred |
| 32 | 0x4277e0 | (unique, 0x100000ab, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100000ab, 4) | (unique, 0x78c00, 4) | inferred |
| 33 | 0x4277ec | *((unique, 0x1000007f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (const, 0x0, 1) | exact |
| 34 | 0x4277f0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 35 | 0x427804 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x42773c\n0x427764"]
    BB1["Block 1\n0x427764\n0x427764"]
    BB2["Block 2\n0x42776c\n0x427790"]
    BB3["Block 3\n0x427794\n0x4277c4"]
    BB4["Block 4\n0x4277c4\n0x4277c4"]
    BB5["Block 5\n0x4277c4\n0x4277e0"]
    BB6["Block 6\n0x4277e0\n0x4277e0"]
    BB7["Block 7\n0x4277ec\n0x427804"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB1
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x42773c | 0x427764 | 0 | 1 |
| 1 | 0x427764 | 0x427764 | 3 | 2 |
| 2 | 0x42776c | 0x427790 | 1 | 2 |
| 3 | 0x427794 | 0x4277c4 | 1 | 2 |
| 4 | 0x4277c4 | 0x4277c4 | 1 | 1 |
| 5 | 0x4277c4 | 0x4277e0 | 2 | 2 |
| 6 | 0x4277e0 | 0x4277e0 | 1 | 1 |
| 7 | 0x4277ec | 0x427804 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x42773c\n0x427767"]
    BB1["Block 1\n0x427768\n0x42776b"]
    BB2["Block 2\n0x42776c\n0x427793"]
    BB3["Block 3\n0x427794\n0x4277eb"]
    BB4["Block 4\n0x4277ec\n0x427807"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x42773c | 0x427767 | 11 |
| 1 | 0x427768 | 0x42776b | 1 |
| 2 | 0x42776c | 0x427793 | 10 |
| 3 | 0x427794 | 0x4277eb | 22 |
| 4 | 0x4277ec | 0x427807 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | char * |
| parameter | size | int |
| parameter | stream | NvAPKFile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NvAPKGets["NvAPKGets"]
    NvFGets_caller["NvFGets"]
    NvFGets_caller --> NvAPKGets
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKGets -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NvAPKGets -->|"call"| AAsset_getRemainingLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKGets -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKGets -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    NvAPKGets -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    NvAPKGets -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    NvAPKGets -->|"call"| AAsset_read_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NvFGets` | `—` | `0x42b110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x427770` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x42777c` | No | Yes | AAsset_getRemainingLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x427788` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x427798` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x4277a4` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x4277b0` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x4277d0` | No | Yes | AAsset_read |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7c0` | — | — | INDIRECTION | No | Yes |
| `0x8a30f8` | — | — | DATA | No | Yes |
| `0x42b124` | NvFGets | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | NvAPKGets | — | WRITE | Yes | Yes |
