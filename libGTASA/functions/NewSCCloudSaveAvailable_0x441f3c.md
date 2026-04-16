# Function: `NewSCCloudSaveAvailable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x441f3c` |
| **Signature** | `bool NewSCCloudSaveAvailable(int SlotNum)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x441f3c` .. `0x441fdb` |

## Function Metadata

**Comment:**

CloudSaves.cpp:144
DWARF DIE: 28099c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x441f3c
 * Signature: bool NewSCCloudSaveAvailable(int SlotNum)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: cloudModFind @ 0x31bf50 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: cloudModReset @ 0x324010 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* CloudSaves.cpp:144
   DWARF DIE: 28099c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool NewSCCloudSaveAvailable(int SlotNum)

{
  int iVar1;
  char *pcVar2;
  
                    /* Unresolved local var: cloudMod * find@[???] */
  pcVar2 = (char *)cloudModFind(cloudFilename[SlotNum]);
  if ((pcVar2 != (char *)0x0) &&
     (((*pcVar2 != '\0' ||
       ((pcVar2[0x81] != '\0' &&
        (iVar1 = strcmp(pcVar2 + 0x81,myCloudSaves[SlotNum].Date), iVar1 != 0)))) &&
      (CloudSaveState == 9)))) {
    CloudSaveState = 5;
    if (SlotNum == 0) {
      CloudSaveState = 1;
    }
    cloudModReset(cloudFilename[SlotNum]);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x441f58` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x441f58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2 | `0x441f58` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x95ddd0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x441f58` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x441f5c` | **CALL** | `(unique, 0x10000070, 8)` | `(ram, 0x31bf50, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x441f5c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x441f5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 7 | `0x441f60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x441f60` | **CBRANCH** | `` | `(ram, 0x441fc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x441f64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 10 | `0x441f68` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x441f68` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x441f6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 13 | `0x441f6c` | **CBRANCH** | `` | `(ram, 0x441f94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 14 | `0x441f70` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x81, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x441f70` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 16 | `0x441f74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 17 | `0x441f74` | **CBRANCH** | `` | `(ram, 0x441fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x441f88` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(const, 0x0, 8), (const, 0x9be568, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x441f88` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x10000038, 8), (register, 0x40a8, 8), (const, 0xc1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x441f88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000060, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x441f8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 22 | `0x441f8c` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x441f90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 24 | `0x441f90` | **CBRANCH** | `` | `(ram, 0x441fc8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x441f94` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x441fa0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9be558, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 27 | `0x441fa4` | **CBRANCH** | `` | `(ram, 0x441fc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x441fac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x441fac` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x95ddd0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x441fac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000030, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x441fb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 32 | `0x441fbc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x441fbc` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x441fbc` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x4040, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x441fbc` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 36 | `0x441fc4` | **CALL** | `` | `(ram, 0x324010, 8), (register, 0x4000, 8)` | Direct function call |
| 37 | `0x441fc4` | **INDIRECT** | `(ram, 0x9be558, 4)` | `(unique, 0x3c500, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x441fc8` | **MULTIEQUAL** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x441fd8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 40 | `0x441fd8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 41 | `0x441fd8` | **COPY** | `(ram, 0x9be558, 4)` | `(ram, 0x9be558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| SlotNum | (register, 0x4000, 4) | ? | — | 26 | 304 | 278 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 33 | 305 | 272 |
| iVar1 | (register, 0x4000, 4) | ? | — | 60 | 61 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| SlotNum | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x441f3c | — |
| block_1 | BlockNode | B1 | 0x441f64 | — |
| block_2 | BlockNode | B2 | 0x441f70 | — |
| block_3 | BlockNode | B3 | 0x441f78 | — |
| block_4 | BlockNode | B4 | 0x441f94 | — |
| block_5 | BlockNode | B5 | 0x441fa8 | — |
| block_6 | BlockNode | B6 | 0x441fbc | — |
| block_7 | BlockNode | B7 | 0x441fbc | — |
| block_8 | BlockNode | B8 | 0x441fc8 | — |
| stmt_0 | StmtNode | assignment | 0x441f58 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | load | 0x441f58 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x441f58 | 2 |
| expr_5 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x95ddd0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x441f58 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | call | 0x441f5c | 4 |
| expr_9 | ExprNode | (unique, 0x10000070, 8) (ram, 0x31bf50, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x441f5c | 5 |
| expr_11 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x20, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x441f5c | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (unique, 0x10000070, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x441f60 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x441f60 | 8 |
| expr_17 | ExprNode | None (ram, 0x441fc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x441f64 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x441f68 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x441f68 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x441f6c | 12 |
| expr_25 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x441f6c | 13 |
| expr_27 | ExprNode | None (ram, 0x441f94, 1), (unique, 0x31300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x441f70 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x81, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | load | 0x441f70 | 15 |
| expr_31 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x441f74 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x441f74 | 17 |
| expr_35 | ExprNode | None (ram, 0x441fc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x441f88 | 18 |
| expr_37 | ExprNode | (unique, 0x10000038, 8) (const, 0x0, 8), (const, 0x9be568, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x441f88 | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000038, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_40 | StmtNode | assignment | 0x441f88 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000060, 8), (const, 0x81, 8) | — | — |
| stmt_42 | StmtNode | call | 0x441f8c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_44 | StmtNode | assignment | 0x441f8c | 22 |
| expr_45 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (const, 0x3c, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x441f90 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x441f90 | 24 |
| expr_49 | ExprNode | None (ram, 0x441fc8, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x441f94 | 25 |
| expr_51 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (ram, 0x9be558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x441fa0 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (ram, 0x9be558, 4), (const, 0x9, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x441fa4 | 27 |
| expr_55 | ExprNode | None (ram, 0x441fc8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x441fac | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x441fac | 29 |
| expr_59 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x95ddd0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x441fac | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000030, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x441fb4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x441fbc | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x441fbc | 33 |
| expr_67 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x441fbc | 34 |
| expr_69 | ExprNode | (unique, 0x3c500, 4) (register, 0x4040, 4), (unique, 0x3c500, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x441fbc | 35 |
| expr_71 | ExprNode | (register, 0x4040, 4) (const, 0x5, 4) | — | — |
| stmt_72 | StmtNode | call | 0x441fc4 | 36 |
| expr_73 | ExprNode | None (ram, 0x324010, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x441fc4 | 37 |
| expr_75 | ExprNode | (ram, 0x9be558, 4) (unique, 0x3c500, 4), (const, 0x6d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x441fc8 | 38 |
| expr_77 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4)... | — | — |
| stmt_78 | StmtNode | return | 0x441fd8 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x441fd8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x441fd8 | 41 |
| expr_83 | ExprNode | (ram, 0x9be558, 4) (ram, 0x9be558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x441f58 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x441f58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 2 | 0x441f58 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x95ddd0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x95ddd0, 8) | inferred |
| 3 | 0x441f58 | (unique, 0xe300, 8) = ptradd((unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x441f5c | (unique, 0x10000070, 8) = (ram, 0x31bf50, 8)((register, 0x4000, 8)) | (unique, 0x10000070, 8) | (ram, 0x31bf50, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x441f5c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x20, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x20, 4) | inferred |
| 6 | 0x441f5c | (register, 0x4000, 8) = cast((unique, 0x10000070, 8)) | (register, 0x4000, 8) | (unique, 0x10000070, 8) | inferred |
| 7 | 0x441f60 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x441f60 | if ((unique, 0x31600, 1)) goto (ram, 0x441fc8, 1) |  | (ram, 0x441fc8, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x441f64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 10 | 0x441f68 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 11 | 0x441f68 | (register, 0x40a8, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40a8, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x441f6c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 13 | 0x441f6c | if ((unique, 0x31300, 1)) goto (ram, 0x441f94, 1) |  | (ram, 0x441f94, 1), (unique, 0x31300, 1) | inferred |
| 14 | 0x441f70 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x81, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x81, 8), (const, 0x1, 8) | inferred |
| 15 | 0x441f70 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 16 | 0x441f74 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 17 | 0x441f74 | if ((unique, 0x31500, 1)) goto (ram, 0x441fc8, 1) |  | (ram, 0x441fc8, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x441f88 | (unique, 0x10000038, 8) = ptrsub((const, 0x0, 8), (const, 0x9be568, 8)) | (unique, 0x10000038, 8) | (const, 0x0, 8), (const, 0x9be568, 8) | inferred |
| 19 | 0x441f88 | (unique, 0x10000060, 8) = ptradd((unique, 0x10000038, 8), (register, 0x40a8, 8), (const, 0xc1, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000038, 8), (register, 0x40a8, 8), (const, 0xc1, 8) | inferred |
| 20 | 0x441f88 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x81, 8)) | (unique, 0x23700, 8) | (unique, 0x10000060, 8), (const, 0x81, 8) | inferred |
| 21 | 0x441f8c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 22 | 0x441f8c | (ram, 0x9be558, 4) = indirect((ram, 0x9be558, 4), (const, 0x3c, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (const, 0x3c, 4) | inferred |
| 23 | 0x441f90 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 24 | 0x441f90 | if ((unique, 0x31500, 1)) goto (ram, 0x441fc8, 1) |  | (ram, 0x441fc8, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x441f94 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4) | inferred |
| 26 | 0x441fa0 | (register, 0x108, 1) = int_equal((ram, 0x9be558, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (ram, 0x9be558, 4), (const, 0x9, 4) | inferred |
| 27 | 0x441fa4 | if ((register, 0x108, 1)) goto (ram, 0x441fc8, 1) |  | (ram, 0x441fc8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x441fac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x441fac | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x95ddd0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x95ddd0, 8) | inferred |
| 30 | 0x441fac | (unique, 0xe300, 8) = ptradd((unique, 0x10000030, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000030, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 31 | 0x441fb4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 32 | 0x441fbc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x441fbc | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x441fbc | (unique, 0x3c500, 4) = phi((register, 0x4040, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x4040, 4), (unique, 0x3c500, 4) | inferred |
| 35 | 0x441fbc | (register, 0x4040, 4) = copy((const, 0x5, 4)) | (register, 0x4040, 4) | (const, 0x5, 4) | inferred |
| 36 | 0x441fc4 | (ram, 0x324010, 8)((register, 0x4000, 8)) |  | (ram, 0x324010, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x441fc4 | (ram, 0x9be558, 4) = indirect((unique, 0x3c500, 4), (const, 0x6d, 4)) | (ram, 0x9be558, 4) | (unique, 0x3c500, 4), (const, 0x6d, 4) | inferred |
| 38 | 0x441fc8 | (ram, 0x9be558, 4) = phi((ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0x9be558, 4), (ram, 0... | inferred |
| 39 | 0x441fd8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 40 | 0x441fd8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 41 | 0x441fd8 | (ram, 0x9be558, 4) = copy((ram, 0x9be558, 4)) | (ram, 0x9be558, 4) | (ram, 0x9be558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x441f3c\n0x441f60"]
    BB1["Block 1\n0x441f64\n0x441f6c"]
    BB2["Block 2\n0x441f70\n0x441f74"]
    BB3["Block 3\n0x441f78\n0x441f90"]
    BB4["Block 4\n0x441f94\n0x441fa4"]
    BB5["Block 5\n0x441fa8\n0x441fbc"]
    BB6["Block 6\n0x441fbc\n0x441fbc"]
    BB7["Block 7\n0x441fbc\n0x441fc4"]
    BB8["Block 8\n0x441fc8\n0x441fd8"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x441f3c | 0x441f60 | 0 | 2 |
| 1 | 0x441f64 | 0x441f6c | 1 | 2 |
| 2 | 0x441f70 | 0x441f74 | 1 | 2 |
| 3 | 0x441f78 | 0x441f90 | 1 | 2 |
| 4 | 0x441f94 | 0x441fa4 | 2 | 2 |
| 5 | 0x441fa8 | 0x441fbc | 1 | 2 |
| 6 | 0x441fbc | 0x441fbc | 1 | 1 |
| 7 | 0x441fbc | 0x441fc4 | 2 | 1 |
| 8 | 0x441fc8 | 0x441fd8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x441f3c\n0x441f63"]
    BB1["Block 1\n0x441f64\n0x441f6f"]
    BB2["Block 2\n0x441f70\n0x441f77"]
    BB3["Block 3\n0x441f78\n0x441f93"]
    BB4["Block 4\n0x441f94\n0x441fa7"]
    BB5["Block 5\n0x441fa8\n0x441fc7"]
    BB6["Block 6\n0x441fc8\n0x441fdb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x441f3c | 0x441f63 | 10 |
| 1 | 0x441f64 | 0x441f6f | 3 |
| 2 | 0x441f70 | 0x441f77 | 2 |
| 3 | 0x441f78 | 0x441f93 | 7 |
| 4 | 0x441f94 | 0x441fa7 | 5 |
| 5 | 0x441fa8 | 0x441fc7 | 8 |
| 6 | 0x441fc8 | 0x441fdb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | SlotNum | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bf50, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x324010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NewSCCloudSaveAvailable["NewSCCloudSaveAvailable"]
    NewSCCloudSaveAvailable_caller["NewSCCloudSaveAvailable"]
    NewSCCloudSaveAvailable_caller --> NewSCCloudSaveAvailable
    cloudModFind_callee["cloudModFind"]
    NewSCCloudSaveAvailable -->|"call"| cloudModFind_callee
    strcmp_callee["strcmp"]
    NewSCCloudSaveAvailable -->|"call"| strcmp_callee
    cloudModReset_callee["cloudModReset"]
    NewSCCloudSaveAvailable -->|"call"| cloudModReset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NewSCCloudSaveAvailable` | `—` | `0x324fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `cloudModFind` | `<EXTERNAL>` | `0x31bf50` | `0x441f5c` | No | Yes | cloudModFind |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x441f8c` | No | Yes | strcmp |
| `cloudModReset` | `<EXTERNAL>` | `0x324010` | `0x441fc4` | No | Yes | cloudModReset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943888` | — | — | DATA | No | Yes |
| `0x324fbc` | NewSCCloudSaveAvailable | — | COMPUTED_CALL | Yes | Yes |
| `0x86e2b8` | — | — | INDIRECTION | No | Yes |
| `0x8a5d88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | NewSCCloudSaveAvailable | — | WRITE | Yes | Yes |
