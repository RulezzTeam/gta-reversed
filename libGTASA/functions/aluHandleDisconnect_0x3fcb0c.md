# Function: `aluHandleDisconnect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fcb0c` |
| **Signature** | `ALvoid aluHandleDisconnect(ALCdevice * device)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x3fcb0c` .. `0x3fcb83` |

## Function Metadata

**Comment:**

ALu.c:1183
DWARF DIE: 214025
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fcb0c
 * Signature: ALvoid aluHandleDisconnect(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALsource * * | ALsource
 * TYPE: long | long
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALu.c:1183
   DWARF DIE: 214025
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid aluHandleDisconnect(ALCdevice *device)

{
  ALCcontext *pAVar1;
  ALsource **ppAVar2;
  long lVar3;
  
                    /* Unresolved local var: ALCcontext * Context@[???] */
  device->Connected = '\0';
  for (pAVar1 = device->ContextList; pAVar1 != (ALCcontext *)0x0; pAVar1 = pAVar1->next) {
                    /* Begin: lexical_block_0
                       Unresolved local var: ALsource * * src@[???]
                       Unresolved local var: ALsource * * src_end@[???] */
    if (pAVar1->ActiveSourceCount != 0) {
      ppAVar2 = pAVar1->ActiveSources;
      lVar3 = (long)pAVar1->ActiveSourceCount << 3;
      do {
        if ((*ppAVar2)->state == 0x1012) {
          (*ppAVar2)->state = 0x1014;
          (*ppAVar2)->BuffersPlayed = (*ppAVar2)->BuffersInQueue;
          (*ppAVar2)->position = 0;
          (*ppAVar2)->position_fraction = 0;
        }
        lVar3 = lVar3 + -8;
        ppAVar2 = ppAVar2 + 1;
      } while (lVar3 != 0);
    }
    pAVar1->ActiveSourceCount = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fcb10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x3fcb10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3fcb18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x3fcb18` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3fcb1c` | **INT_NOTEQUAL** | `(unique, 0x1000007f, 1)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3fcb1c` | **CBRANCH** | `` | `(ram, 0x3fcb80, 1), (unique, 0x1000007f, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3fcb1c` | **MULTIEQUAL** | `(unique, 0x10000077, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x3fcb28` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x3fcb28` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x3fcb28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3fcb2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 11 | `0x3fcb2c` | **CBRANCH** | `` | `(ram, 0x3fcb74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3fcb30` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x3fcb30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3fcb34` | **INT_LEFT** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x3, 8)` | Left bit shift |
| 15 | `0x3fcb38` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 16 | `0x3fcb38` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3fcb38` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x3fcb3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x3fcb3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3fcb40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer equality comparison (==) |
| 21 | `0x3fcb44` | **CBRANCH** | `` | `(ram, 0x3fcb68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3fcb48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 23 | `0x3fcb48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3fcb4c` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 25 | `0x3fcb50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 26 | `0x3fcb50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3fcb54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 28 | `0x3fcb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x9c, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3fcb58` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 30 | `0x3fcb5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x3fcb5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3fcb60` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 33 | `0x3fcb64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 34 | `0x3fcb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4068, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3fcb68` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 36 | `0x3fcb6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x3fcb70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x3fcb70` | **CBRANCH** | `` | `(ram, 0x3fcb38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x3fcb74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 40 | `0x3fcb74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000077, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3fcb78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x3fcb78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3fcb80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (unique, 0x10000077, 8) | ? | — | 13 | 211 | 198 |
| pAVar1 | (register, 0x4040, 8) | ? | — | 12 | 211 | 199 |
| pAVar1 | (register, 0x4040, 8) | ? | — | 74 | 211 | 137 |
| ppAVar2 | (unique, 0x23700, 8) | ? | — | 169 | 208 | 39 |
| ppAVar2 | (register, 0x4058, 8) | ? | — | 26 | 208 | 182 |
| ppAVar2 | (register, 0x4058, 8) | ? | — | 23 | 169 | 146 |
| lVar3 | (register, 0x4060, 8) | ? | — | 60 | 174 | 114 |
| lVar3 | (register, 0x4060, 8) | ? | — | 24 | 174 | 150 |
| lVar3 | (register, 0x4060, 8) | ? | — | 60 | 174 | 114 |
| device | (register, 0x4000, 8) | ? | — | 198 | 199 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar1 | (unique, 0x10000077, 8) | 0x3fcb1c | INT_NOTEQUAL@0x3fcb1c, PTRSUB@0x3fcb28, PTRSUB@0x3fcb30, PTRSUB@0x3fcb74, PTRSUB@0x3fcb78 |
| ppAVar2 | (register, 0x4058, 8) | 0x3fcb38 | LOAD@0x3fcb38, LOAD@0x3fcb4c, LOAD@0x3fcb58, LOAD@0x3fcb60, PTRADD@0x3fcb6c |
| lVar3 | (register, 0x4060, 8) | 0x3fcb38 | INT_ADD@0x3fcb68 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 29

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fcb0c | — |
| block_1 | BlockNode | B1 | 0x3fcb1c | — |
| block_2 | BlockNode | B2 | 0x3fcb28 | — |
| block_3 | BlockNode | B3 | 0x3fcb30 | — |
| block_4 | BlockNode | B4 | 0x3fcb38 | — |
| block_5 | BlockNode | B5 | 0x3fcb48 | — |
| block_6 | BlockNode | B6 | 0x3fcb68 | — |
| block_7 | BlockNode | B7 | 0x3fcb74 | — |
| block_8 | BlockNode | B8 | 0x3fcb80 | — |
| stmt_0 | StmtNode | store | 0x3fcb10 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fcb10 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3fcb18 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fcb18 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x161f0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fcb1c | 4 |
| expr_9 | ExprNode | (unique, 0x1000007f, 1) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3fcb1c | 5 |
| expr_11 | ExprNode | None (ram, 0x3fcb80, 1), (unique, 0x1000007f, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fcb1c | 6 |
| expr_13 | ExprNode | (unique, 0x10000077, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | load | 0x3fcb28 | 7 |
| expr_15 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3fcb28 | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fcb28 | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x88, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3fcb2c | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x3fcb2c | 11 |
| expr_23 | ExprNode | None (ram, 0x3fcb74, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | load | 0x3fcb30 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3fcb30 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0x80, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fcb34 | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x3, 8) | — | — |
| stmt_30 | StmtNode | load | 0x3fcb38 | 15 |
| expr_31 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3fcb38 | 16 |
| expr_33 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3fcb38 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3fcb3c | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3fcb3c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x80, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fcb40 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x3fcb44 | 21 |
| expr_43 | ExprNode | None (ram, 0x3fcb68, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | store | 0x3fcb48 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fcb48 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x80, 8) | — | — |
| stmt_48 | StmtNode | load | 0x3fcb4c | 24 |
| expr_49 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3fcb50 | 25 |
| expr_51 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3fcb50 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x98, 8) | — | — |
| stmt_54 | StmtNode | store | 0x3fcb54 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fcb54 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x9c, 8) | — | — |
| stmt_58 | StmtNode | load | 0x3fcb58 | 29 |
| expr_59 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | store | 0x3fcb5c | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3fcb5c | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x88, 8) | — | — |
| stmt_64 | StmtNode | load | 0x3fcb60 | 32 |
| expr_65 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_66 | StmtNode | store | 0x3fcb64 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3fcb64 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4068, 8), (const, 0x8c, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3fcb68 | 35 |
| expr_71 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3fcb6c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fcb70 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x3fcb70 | 38 |
| expr_77 | ExprNode | None (ram, 0x3fcb38, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | store | 0x3fcb74 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fcb74 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000077, 8), (const, 0x88, 8) | — | — |
| stmt_82 | StmtNode | load | 0x3fcb78 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x3fcb78 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8), (const, 0xb0, 8) | — | — |
| stmt_86 | StmtNode | return | 0x3fcb80 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fcb10 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x3fcb10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 2 | 0x3fcb18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x3fcb18 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x161f0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x161f0, 8) | inferred |
| 4 | 0x3fcb1c | (unique, 0x1000007f, 1) = int_notequal((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 1) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3fcb1c | if ((unique, 0x1000007f, 1)) goto (ram, 0x3fcb80, 1) |  | (ram, 0x3fcb80, 1), (unique, 0x1000007f, 1) | inferred |
| 6 | 0x3fcb1c | (unique, 0x10000077, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (unique, 0x10000077, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x3fcb28 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x3fcb28 | (register, 0x4060, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4060, 8) | (unique, 0x4cd00, 4) | inferred |
| 9 | 0x3fcb28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x88, 8) | inferred |
| 10 | 0x3fcb2c | (unique, 0x31500, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 11 | 0x3fcb2c | if ((unique, 0x31500, 1)) goto (ram, 0x3fcb74, 1) |  | (ram, 0x3fcb74, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x3fcb30 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x3fcb30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0x80, 8) | inferred |
| 14 | 0x3fcb34 | (register, 0x4060, 8) = int_left((register, 0x4060, 8), (const, 0x3, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x3, 8) | inferred |
| 15 | 0x3fcb38 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 16 | 0x3fcb38 | (register, 0x4058, 8) = phi((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x3fcb38 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 18 | 0x3fcb3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x3fcb3c | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x80, 8) | inferred |
| 20 | 0x3fcb40 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 21 | 0x3fcb44 | if ((register, 0x108, 1)) goto (ram, 0x3fcb68, 1) |  | (ram, 0x3fcb68, 1), (register, 0x108, 1) | inferred |
| 22 | 0x3fcb48 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 23 | 0x3fcb48 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x80, 8) | inferred |
| 24 | 0x3fcb4c | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 25 | 0x3fcb50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 26 | 0x3fcb50 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x98, 8) | inferred |
| 27 | 0x3fcb54 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 28 | 0x3fcb54 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x9c, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x9c, 8) | inferred |
| 29 | 0x3fcb58 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 30 | 0x3fcb5c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 31 | 0x3fcb5c | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x88, 8) | inferred |
| 32 | 0x3fcb60 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 33 | 0x3fcb64 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 34 | 0x3fcb64 | (unique, 0xc000, 8) = ptrsub((register, 0x4068, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4068, 8), (const, 0x8c, 8) | inferred |
| 35 | 0x3fcb68 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xfffffffffffffff8, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 36 | 0x3fcb6c | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 37 | 0x3fcb70 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 38 | 0x3fcb70 | if ((unique, 0x31400, 1)) goto (ram, 0x3fcb38, 1) |  | (ram, 0x3fcb38, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x3fcb74 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 40 | 0x3fcb74 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x88, 8)) | (unique, 0xc000, 8) | (unique, 0x10000077, 8), (const, 0x88, 8) | inferred |
| 41 | 0x3fcb78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x3fcb78 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000077, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8), (const, 0xb0, 8) | inferred |
| 43 | 0x3fcb80 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcb0c\n0x3fcb1c"]
    BB1["Block 1\n0x3fcb1c\n0x3fcb1c"]
    BB2["Block 2\n0x3fcb28\n0x3fcb2c"]
    BB3["Block 3\n0x3fcb30\n0x3fcb34"]
    BB4["Block 4\n0x3fcb38\n0x3fcb44"]
    BB5["Block 5\n0x3fcb48\n0x3fcb64"]
    BB6["Block 6\n0x3fcb68\n0x3fcb70"]
    BB7["Block 7\n0x3fcb74\n0x3fcb7c"]
    BB8["Block 8\n0x3fcb80\n0x3fcb80"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fcb0c | 0x3fcb1c | 0 | 1 |
| 1 | 0x3fcb1c | 0x3fcb1c | 2 | 2 |
| 2 | 0x3fcb28 | 0x3fcb2c | 1 | 2 |
| 3 | 0x3fcb30 | 0x3fcb34 | 1 | 1 |
| 4 | 0x3fcb38 | 0x3fcb44 | 2 | 2 |
| 5 | 0x3fcb48 | 0x3fcb64 | 1 | 1 |
| 6 | 0x3fcb68 | 0x3fcb70 | 2 | 2 |
| 7 | 0x3fcb74 | 0x3fcb7c | 2 | 1 |
| 8 | 0x3fcb80 | 0x3fcb80 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcb0c\n0x3fcb1f"]
    BB1["Block 1\n0x3fcb20\n0x3fcb27"]
    BB2["Block 2\n0x3fcb28\n0x3fcb2f"]
    BB3["Block 3\n0x3fcb30\n0x3fcb37"]
    BB4["Block 4\n0x3fcb38\n0x3fcb47"]
    BB5["Block 5\n0x3fcb48\n0x3fcb67"]
    BB6["Block 6\n0x3fcb68\n0x3fcb73"]
    BB7["Block 7\n0x3fcb74\n0x3fcb7f"]
    BB8["Block 8\n0x3fcb80\n0x3fcb83"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fcb0c | 0x3fcb1f | 5 |
| 1 | 0x3fcb20 | 0x3fcb27 | 2 |
| 2 | 0x3fcb28 | 0x3fcb2f | 2 |
| 3 | 0x3fcb30 | 0x3fcb37 | 2 |
| 4 | 0x3fcb38 | 0x3fcb47 | 4 |
| 5 | 0x3fcb48 | 0x3fcb67 | 8 |
| 6 | 0x3fcb68 | 0x3fcb73 | 3 |
| 7 | 0x3fcb74 | 0x3fcb7f | 3 |
| 8 | 0x3fcb80 | 0x3fcb83 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 2 | 7 |
| 1 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c428` | — | — | INDIRECTION | No | Yes |
| `0x89dd20` | — | — | DATA | No | Yes |
