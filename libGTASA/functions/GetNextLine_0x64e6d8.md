# Function: `GetNextLine`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e6d8` |
| **Signature** | `char * GetNextLine(char * p_cSource, char * p_cTarget, uint32 uMax)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x64e6d8` .. `0x64e743` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:540
DWARF DIE: be5eab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64e6d8
 * Signature: char * GetNextLine(char * p_cSource, char * p_cTarget, uint32 uMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: long | long
 * TYPE: byte | byte
 */

/* CutsceneMgr_overlay.cpp:540
   DWARF DIE: be5eab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * GetNextLine(char *p_cSource,char *p_cTarget,uint32 uMax)

{
  byte bVar1;
  long lVar2;
  
  while( true ) {
    bVar1 = *p_cSource;
    if ((bVar1 != 10) && (bVar1 != 0xd)) break;
    p_cSource = p_cSource + 1;
  }
  if (bVar1 == 0) {
    return (char *)0x0;
  }
  lVar2 = 0;
  while ((0xd < bVar1 || ((1 << (ulong)(bVar1 & 0x1f) & 0x2401U) == 0))) {
    p_cTarget[lVar2] = bVar1;
    bVar1 = p_cSource[lVar2 + 1];
    lVar2 = lVar2 + 1;
  }
  p_cTarget[lVar2] = '\0';
  return (char *)(byte *)(p_cSource + lVar2);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64e6d8` | **BRANCH** | `` | `(ram, 0x64e6e0, 1)` | Unconditional jump to target address |
| 1 | `0x64e6dc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x64e6e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x64e6e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4 | `0x64e6e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x64e6e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Integer inequality comparison (!=) |
| 6 | `0x64e6e8` | **CBRANCH** | `` | `(ram, 0x64e6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x64e6ec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xd, 1)` | Integer inequality comparison (!=) |
| 8 | `0x64e6f0` | **CBRANCH** | `` | `(ram, 0x64e6dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x64e6f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x64e6f4` | **CBRANCH** | `` | `(ram, 0x64e700, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 11 | `0x64e6f8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x64e6fc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 13 | `0x64e700` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x64e70c` | **BRANCH** | `` | `(ram, 0x64e720, 1)` | Unconditional jump to target address |
| 15 | `0x64e710` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x64e710` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 17 | `0x64e718` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x1000000f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x64e718` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x64e718` | **INT_ADD** | `(unique, 0x1000000f, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x64e71c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x64e720` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x64e720` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x64e728` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0xd, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 24 | `0x64e728` | **CBRANCH** | `` | `(ram, 0x64e710, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x64e72c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 26 | `0x64e72c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 27 | `0x64e72c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 28 | `0x64e730` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x2401, 4)` | Bitwise AND |
| 29 | `0x64e734` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 30 | `0x64e734` | **CBRANCH** | `` | `(ram, 0x64e710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 31 | `0x64e738` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x64e738` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x10000017, 8)` | Direct copy/assignment of a value |
| 33 | `0x64e738` | **CAST** | `(unique, 0x10000017, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 34 | `0x64e73c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x64e73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x64e740` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000001f, 8)` | Return from current function |
| 37 | `0x64e740` | **CAST** | `(unique, 0x1000001f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_cSource | (unique, 0x23700, 8) | ? | — | 100 | 164 | 64 |
| p_cSource | (register, 0x4000, 8) | ? | — | 2 | 164 | 162 |
| p_cSource | (register, 0x4000, 8) | ? | — | 164 | 164 | 0 |
| uMax | (register, 0x4010, 4) | ? | — | — | — | — |
| p_cTarget | (register, 0x4008, 8) | ? | — | 70 | 78 | 8 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 93 | 177 | 84 |
| lVar2 | (register, 0x4048, 8) | ? | — | 61 | 202 | 141 |
| lVar2 | (register, 0x4048, 8) | ? | — | 31 | 177 | 146 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 3 | 194 | 191 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 2 | 194 | 192 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 88 | 194 | 106 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p_cSource | char * | 3 |
| uMax | typedef uint32 dword | 1 |
| p_cTarget | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| p_cSource | char * | (register, 0x4000, 8) |
| p_cSource | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_cSource | (register, 0x4000, 8) | 0x64e6e0 | LOAD@0x64e6e0, PTRADD@0x64e6dc, PTRADD@0x64e718, PTRADD@0x64e738 |
| lVar2 | (register, 0x4048, 8) | 0x64e720 | PTRADD@0x64e710, INT_ADD@0x64e718, INT_ADD@0x64e71c, PTRADD@0x64e738, PTRADD@0x64e73c |
| bVar1 | (unique, 0x4a100, 1) | 0x64e720 | INT_ZEXT@0x64e6e0, STORE@0x64e710 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 30

## Decompiler AST

Nodes: 88 | Edges: 87

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64e6d8 | — |
| block_1 | BlockNode | B1 | 0x64e6e0 | — |
| block_2 | BlockNode | B2 | 0x64e6ec | — |
| block_3 | BlockNode | B3 | 0x64e6dc | — |
| block_4 | BlockNode | B4 | 0x64e6f4 | — |
| block_5 | BlockNode | B5 | 0x64e700 | — |
| block_6 | BlockNode | B6 | 0x64e720 | — |
| block_7 | BlockNode | B7 | 0x64e72c | — |
| block_8 | BlockNode | B8 | 0x64e710 | — |
| block_9 | BlockNode | B9 | 0x64e738 | — |
| block_10 | BlockNode | B10 | 0x64e6f8 | — |
| stmt_0 | StmtNode | branch | 0x64e6d8 | 0 |
| expr_1 | ExprNode | None (ram, 0x64e6e0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x64e6dc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | load | 0x64e6e0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64e6e0 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x64e6e0 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x64e6e4 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x64e6e8 | 6 |
| expr_13 | ExprNode | None (ram, 0x64e6dc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x64e6ec | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xd, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x64e6f0 | 8 |
| expr_17 | ExprNode | None (ram, 0x64e6dc, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x64e6f4 | 9 |
| expr_19 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x64e6f4 | 10 |
| expr_21 | ExprNode | None (ram, 0x64e700, 1), (unique, 0x31300, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x64e6f8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | return | 0x64e6fc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x64e700 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x64e70c | 14 |
| expr_29 | ExprNode | None (ram, 0x64e720, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x64e710 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_32 | StmtNode | store | 0x64e710 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x64e718 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x1000000f, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x64e718 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x64e718 | 19 |
| expr_39 | ExprNode | (unique, 0x1000000f, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x64e71c | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x64e720 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x64e720 | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x64e728 | 23 |
| expr_47 | ExprNode | (unique, 0x1d00, 1) (const, 0xd, 4), (register, 0x4040, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x64e728 | 24 |
| expr_49 | ExprNode | None (ram, 0x64e710, 1), (unique, 0x1d00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x64e72c | 25 |
| expr_51 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64e72c | 26 |
| expr_53 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64e72c | 27 |
| expr_55 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x64e730 | 28 |
| expr_57 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x2401, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x64e734 | 29 |
| expr_59 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x64e734 | 30 |
| expr_61 | ExprNode | None (ram, 0x64e710, 1), (unique, 0x31500, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x64e738 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x... | — | — |
| stmt_64 | StmtNode | assignment | 0x64e738 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000017, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x64e738 | 33 |
| expr_67 | ExprNode | (unique, 0x10000017, 8) (unique, 0x24100, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x64e73c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x64e73c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | return | 0x64e740 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (unique, 0x1000001f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x64e740 | 37 |
| expr_75 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64e6d8 | branch((ram, 0x64e6e0, 1)) |  | (ram, 0x64e6e0, 1) | inferred |
| 1 | 0x64e6dc | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 2 | 0x64e6e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x64e6e0 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 4 | 0x64e6e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x64e6e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xa, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 6 | 0x64e6e8 | if ((register, 0x108, 1)) goto (ram, 0x64e6dc, 1) |  | (ram, 0x64e6dc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x64e6ec | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xd, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xd, 1) | inferred |
| 8 | 0x64e6f0 | if ((register, 0x108, 1)) goto (ram, 0x64e6dc, 1) |  | (ram, 0x64e6dc, 1), (register, 0x108, 1) | inferred |
| 9 | 0x64e6f4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x64e6f4 | if ((unique, 0x31300, 1)) goto (ram, 0x64e700, 1) |  | (ram, 0x64e700, 1), (unique, 0x31300, 1) | inferred |
| 11 | 0x64e6f8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x64e6fc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 13 | 0x64e700 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x64e70c | branch((ram, 0x64e720, 1)) |  | (ram, 0x64e720, 1) | inferred |
| 15 | 0x64e710 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 16 | 0x64e710 | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 17 | 0x64e718 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000000f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x1000000f, 8), (const, 0x1, 8) | inferred |
| 18 | 0x64e718 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x64e718 | (unique, 0x1000000f, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x1000000f, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 20 | 0x64e71c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 21 | 0x64e720 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x64e720 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 23 | 0x64e728 | (unique, 0x1d00, 1) = int_less((const, 0xd, 4), (register, 0x4040, 4)) | (unique, 0x1d00, 1) | (const, 0xd, 4), (register, 0x4040, 4) | inferred |
| 24 | 0x64e728 | if ((unique, 0x1d00, 1)) goto (ram, 0x64e710, 1) |  | (ram, 0x64e710, 1), (unique, 0x1d00, 1) | inferred |
| 25 | 0x64e72c | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 26 | 0x64e72c | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 27 | 0x64e72c | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 28 | 0x64e730 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x2401, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x2401, 4) | inferred |
| 29 | 0x64e734 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 30 | 0x64e734 | if ((unique, 0x31500, 1)) goto (ram, 0x64e710, 1) |  | (ram, 0x64e710, 1), (unique, 0x31500, 1) | inferred |
| 31 | 0x64e738 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 32 | 0x64e738 | (register, 0x4000, 8) = copy((unique, 0x10000017, 8)) | (register, 0x4000, 8) | (unique, 0x10000017, 8) | inferred |
| 33 | 0x64e738 | (unique, 0x10000017, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000017, 8) | (unique, 0x24100, 8) | inferred |
| 34 | 0x64e73c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 35 | 0x64e73c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 36 | 0x64e740 | return (unique, 0x1000001f, 8) |  | (const, 0x0, 8), (unique, 0x1000001f, 8) | inferred |
| 37 | 0x64e740 | (unique, 0x1000001f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000001f, 8) | (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x64e6d8\n0x64e6d8"]
    BB1["Block 1\n0x64e6e0\n0x64e6e8"]
    BB2["Block 2\n0x64e6ec\n0x64e6f0"]
    BB3["Block 3\n0x64e6dc\n0x64e6dc"]
    BB4["Block 4\n0x64e6f4\n0x64e6f4"]
    BB5["Block 5\n0x64e700\n0x64e70c"]
    BB6["Block 6\n0x64e720\n0x64e728"]
    BB7["Block 7\n0x64e72c\n0x64e734"]
    BB8["Block 8\n0x64e710\n0x64e71c"]
    BB9["Block 9\n0x64e738\n0x64e740"]
    BB10["Block 10\n0x64e6f8\n0x64e6fc"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e6d8 | 0x64e6d8 | 0 | 1 |
| 1 | 0x64e6e0 | 0x64e6e8 | 2 | 2 |
| 2 | 0x64e6ec | 0x64e6f0 | 1 | 2 |
| 3 | 0x64e6dc | 0x64e6dc | 2 | 1 |
| 4 | 0x64e6f4 | 0x64e6f4 | 1 | 2 |
| 5 | 0x64e700 | 0x64e70c | 1 | 1 |
| 6 | 0x64e720 | 0x64e728 | 2 | 2 |
| 7 | 0x64e72c | 0x64e734 | 1 | 2 |
| 8 | 0x64e710 | 0x64e71c | 2 | 1 |
| 9 | 0x64e738 | 0x64e740 | 1 | 0 |
| 10 | 0x64e6f8 | 0x64e6fc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x64e6d8\n0x64e6db"]
    BB1["Block 1\n0x64e6dc\n0x64e6df"]
    BB2["Block 2\n0x64e6e0\n0x64e6eb"]
    BB3["Block 3\n0x64e6ec\n0x64e6f3"]
    BB4["Block 4\n0x64e6f4\n0x64e6f7"]
    BB5["Block 5\n0x64e6f8\n0x64e6ff"]
    BB6["Block 6\n0x64e700\n0x64e70f"]
    BB7["Block 7\n0x64e710\n0x64e71f"]
    BB8["Block 8\n0x64e720\n0x64e72b"]
    BB9["Block 9\n0x64e72c\n0x64e737"]
    BB10["Block 10\n0x64e738\n0x64e743"]
    BB0 -->|"UNCONDITIONAL JUMP"| BB2
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64e6d8 | 0x64e6db | 1 |
| 1 | 0x64e6dc | 0x64e6df | 1 |
| 2 | 0x64e6e0 | 0x64e6eb | 3 |
| 3 | 0x64e6ec | 0x64e6f3 | 2 |
| 4 | 0x64e6f4 | 0x64e6f7 | 1 |
| 5 | 0x64e6f8 | 0x64e6ff | 2 |
| 6 | 0x64e700 | 0x64e70f | 4 |
| 7 | 0x64e710 | 0x64e71f | 4 |
| 8 | 0x64e720 | 0x64e72b | 3 |
| 9 | 0x64e72c | 0x64e737 | 3 |
| 10 | 0x64e738 | 0x64e743 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 4 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p_cSource | char * |
| parameter | uMax | typedef uint32 dword |
| parameter | p_cTarget | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x1000001f |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b220` | — | — | INDIRECTION | No | Yes |
| `0x8db5c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x64e6e0` | GetNextLine | GetNextLine | — | UNCONDITIONAL_JUMP | No | Yes |
