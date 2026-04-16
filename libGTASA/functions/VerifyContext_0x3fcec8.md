# Function: `VerifyContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fcec8` |
| **Signature** | `ALCcontext * VerifyContext(ALCcontext * context)` |
| **Return Type** | `ALCcontext *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x3fcec8` .. `0x3fcf6b` |

## Function Metadata

**Comment:**

ALc.c:2010
DWARF DIE: 2142de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fcec8
 * Signature: ALCcontext * VerifyContext(ALCcontext * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: UnlockLists @ 0x3fa33c | (global)
 * CALLEE: ALCcontext_IncRef @ 0x3fa2ec | (global)
 * CALLEE: __assert2 @ 0x3303a0 | <EXTERNAL>
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: int | int
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* ALc.c:2010
   DWARF DIE: 2142de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALCcontext * VerifyContext(ALCcontext *context)

{
  ALCdevice *pAVar1;
  int iVar2;
  ALCcontext *pAVar3;
  
                    /* Unresolved local var: ALCdevice * dev@[???] */
                    /* Begin: inline void LockLists(void)
                       Begin: inline void EnterCriticalSection(CRITICAL_SECTION * cs)
                       Unresolved local var: int ret@[???] */
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&ListLock);
  pAVar1 = DeviceList;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    __assert2("C:/Projects/OSWrapper\\OAL/Soft/helpers.c",0x16b,
              "void EnterCriticalSection(CRITICAL_SECTION *)","ret == 0");
  }
  do {
    if (pAVar1 == (ALCdevice *)0x0) {
      UnlockLists();
      return (ALCcontext *)0x0;
    }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: ALCcontext * tmp_ctx@[???] */
    for (pAVar3 = pAVar1->ContextList; pAVar3 != (ALCcontext *)0x0; pAVar3 = pAVar3->next) {
      if (pAVar3 == context) {
        ALCcontext_IncRef(context);
        UnlockLists();
        return context;
      }
    }
    pAVar1 = pAVar1->next;
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fcee0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326d00, 8), (unique, 0x10000092, 8)` | Direct function call |
| 1 | `0x3fcee0` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3fcee0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(const, 0x0, 8), (const, 0x9b3f74, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3fcee0` | **CAST** | `(unique, 0x10000092, 8)` | `(unique, 0x10000058, 8)` | Type cast without changing bit representation |
| 4 | `0x3fcee4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x3fcee4` | **CBRANCH** | `` | `(ram, 0x3fcf4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3fcee4` | **COPY** | `(unique, 0x1000008a, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 7 | `0x3fcef0` | **INT_EQUAL** | `(unique, 0x10000078, 1)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x3fcef0` | **CBRANCH** | `` | `(ram, 0x3fcf24, 1), (unique, 0x10000078, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3fcef0` | **MULTIEQUAL** | `(unique, 0x10000079, 8)` | `(unique, 0x10000082, 8), (unique, 0x1000008a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3fcf04` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x3fcf04` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (const, 0x161f0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3fcf08` | **INT_NOTEQUAL** | `(unique, 0x1000003f, 1)` | `(unique, 0x10000037, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x3fcf08` | **CBRANCH** | `` | `(ram, 0x3fcf1c, 1), (unique, 0x1000003f, 1)` | Conditional branch based on boolean condition |
| 14 | `0x3fcf08` | **MULTIEQUAL** | `(unique, 0x10000037, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3fcf0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000037, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 16 | `0x3fcf10` | **CBRANCH** | `` | `(ram, 0x3fcf30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3fcf14` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x3fcf14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000037, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3fcf1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x3fcf1c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000079, 8), (const, 0x16210, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3fcf20` | **COPY** | `(unique, 0x10000082, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 22 | `0x3fcf24` | **CALL** | `` | `(ram, 0x3fa33c, 8)` | Direct function call |
| 23 | `0x3fcf24` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x3fcf34` | **CALL** | `` | `(ram, 0x3fa2ec, 8), (register, 0x4000, 8)` | Direct function call |
| 25 | `0x3fcf34` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3fcf38` | **CALL** | `` | `(ram, 0x3fa33c, 8)` | Direct function call |
| 27 | `0x3fcf38` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x3fcf3c` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 29 | `0x3fcf40` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 30 | `0x3fcf40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 31 | `0x3fcf48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x3fcf48` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 33 | `0x3fcf48` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 34 | `0x3fcf48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x3fcf68` | **CALL** | `` | `(ram, 0x3303a0, 8), (unique, 0x10000040, 8), (const, 0x16b, 8), (uniq...` | Direct function call |
| 36 | `0x3fcf68` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 37 | `0x3fcf68` | **INDIRECT** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x3fcf68` | **COPY** | `(ram, 0x9b41e8, 8)` | `(ram, 0x9b41e8, 8)` | Direct copy/assignment of a value |
| 39 | `0x3fcf68` | **COPY** | `(unique, 0x10000040, 8)` | `(const, 0x8340e5, 8)` | Direct copy/assignment of a value |
| 40 | `0x3fcf68` | **COPY** | `(unique, 0x10000048, 8)` | `(const, 0x834141, 8)` | Direct copy/assignment of a value |
| 41 | `0x3fcf68` | **COPY** | `(unique, 0x10000050, 8)` | `(const, 0x834179, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar3 | (unique, 0x10000037, 8) | ? | — | 47 | 348 | 301 |
| pAVar3 | (register, 0x4058, 8) | ? | — | 46 | 341 | 295 |
| pAVar3 | (register, 0x4058, 8) | ? | — | 60 | 341 | 281 |
| iVar2 | (register, 0x4000, 4) | ? | — | 26 | 27 | 1 |
| context | (register, 0x4000, 8) | ? | — | 53 | 355 | 302 |
| pAVar1 | (unique, 0x10000079, 8) | ? | — | 32 | 351 | 319 |
| pAVar1 | (unique, 0x10000082, 8) | ? | — | 351 | 358 | 7 |
| pAVar1 | (unique, 0x1000008a, 8) | ? | — | 351 | 359 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| context | ALCcontext * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar3 | (unique, 0x10000037, 8) | 0x3fcf08 | INT_NOTEQUAL@0x3fcf08, INT_EQUAL@0x3fcf0c, PTRSUB@0x3fcf14 |
| pAVar1 | (unique, 0x10000079, 8) | 0x3fcef0 | INT_EQUAL@0x3fcef0, PTRSUB@0x3fcf04, PTRSUB@0x3fcf1c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 21

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fcec8 | — |
| block_1 | BlockNode | B1 | 0x3fcf4c | — |
| block_2 | BlockNode | B2 | 0x3fcef0 | — |
| block_3 | BlockNode | B3 | 0x3fcf24 | — |
| block_4 | BlockNode | B4 | 0x3fcf04 | — |
| block_5 | BlockNode | B5 | 0x3fcf08 | — |
| block_6 | BlockNode | B6 | 0x3fcf0c | — |
| block_7 | BlockNode | B7 | 0x3fcf30 | — |
| block_8 | BlockNode | B8 | 0x3fcf14 | — |
| block_9 | BlockNode | B9 | 0x3fcf1c | — |
| stmt_0 | StmtNode | call | 0x3fcee0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x326d00, 8), (unique, 0x10000092, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3fcee0 | 1 |
| expr_3 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3fcee0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000058, 8) (const, 0x0, 8), (const, 0x9b3f74, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fcee0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000092, 8) (unique, 0x10000058, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3fcee4 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x3fcee4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3fcf4c, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3fcee4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000008a, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fcef0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 1) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3fcef0 | 8 |
| expr_17 | ExprNode | None (ram, 0x3fcf24, 1), (unique, 0x10000078, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fcef0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000079, 8) (unique, 0x10000082, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3fcf04 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3fcf04 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (const, 0x161f0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3fcf08 | 12 |
| expr_25 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x10000037, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x3fcf08 | 13 |
| expr_27 | ExprNode | None (ram, 0x3fcf1c, 1), (unique, 0x1000003f, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3fcf08 | 14 |
| expr_29 | ExprNode | (unique, 0x10000037, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3fcf0c | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x10000037, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3fcf10 | 16 |
| expr_33 | ExprNode | None (ram, 0x3fcf30, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x3fcf14 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3fcf14 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000037, 8), (const, 0xb0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x3fcf1c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3fcf1c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000079, 8), (const, 0x16210, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3fcf20 | 21 |
| expr_43 | ExprNode | (unique, 0x10000082, 8) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | call | 0x3fcf24 | 22 |
| expr_45 | ExprNode | None (ram, 0x3fa33c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3fcf24 | 23 |
| expr_47 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x47, 4) | — | — |
| stmt_48 | StmtNode | call | 0x3fcf34 | 24 |
| expr_49 | ExprNode | None (ram, 0x3fa2ec, 8), (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3fcf34 | 25 |
| expr_51 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x58, 4) | — | — |
| stmt_52 | StmtNode | call | 0x3fcf38 | 26 |
| expr_53 | ExprNode | None (ram, 0x3fa33c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3fcf38 | 27 |
| expr_55 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x5a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x3fcf3c | 28 |
| expr_57 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3fcf40 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3fcf40 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | return | 0x3fcf48 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3fcf48 | 32 |
| expr_65 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3fcf48 | 33 |
| expr_67 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_68 | StmtNode | return | 0x3fcf48 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | call | 0x3fcf68 | 35 |
| expr_71 | ExprNode | None (ram, 0x3303a0, 8), (unique, 0x10000040, 8), (const, 0x16b, 8), (unique,... | — | — |
| stmt_72 | StmtNode | return | 0x3fcf68 | 36 |
| expr_73 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x3fcf68 | 37 |
| expr_75 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8), (const, 0x75, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x3fcf68 | 38 |
| expr_77 | ExprNode | (ram, 0x9b41e8, 8) (ram, 0x9b41e8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3fcf68 | 39 |
| expr_79 | ExprNode | (unique, 0x10000040, 8) (const, 0x8340e5, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3fcf68 | 40 |
| expr_81 | ExprNode | (unique, 0x10000048, 8) (const, 0x834141, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3fcf68 | 41 |
| expr_83 | ExprNode | (unique, 0x10000050, 8) (const, 0x834179, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fcee0 | (register, 0x4000, 4) = (ram, 0x326d00, 8)((unique, 0x10000092, 8)) | (register, 0x4000, 4) | (ram, 0x326d00, 8), (unique, 0x10000092, 8) | inferred |
| 1 | 0x3fcee0 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x1a, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x3fcee0 | (unique, 0x10000058, 8) = ptrsub((const, 0x0, 8), (const, 0x9b3f74, 8)) | (unique, 0x10000058, 8) | (const, 0x0, 8), (const, 0x9b3f74, 8) | inferred |
| 3 | 0x3fcee0 | (unique, 0x10000092, 8) = cast((unique, 0x10000058, 8)) | (unique, 0x10000092, 8) | (unique, 0x10000058, 8) | inferred |
| 4 | 0x3fcee4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 5 | 0x3fcee4 | if ((unique, 0x31300, 1)) goto (ram, 0x3fcf4c, 1) |  | (ram, 0x3fcf4c, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x3fcee4 | (unique, 0x1000008a, 8) = copy((ram, 0x9b41e8, 8)) | (unique, 0x1000008a, 8) | (ram, 0x9b41e8, 8) | inferred |
| 7 | 0x3fcef0 | (unique, 0x10000078, 1) = int_equal((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000078, 1) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 8 | 0x3fcef0 | if ((unique, 0x10000078, 1)) goto (ram, 0x3fcf24, 1) |  | (ram, 0x3fcf24, 1), (unique, 0x10000078, 1) | inferred |
| 9 | 0x3fcef0 | (unique, 0x10000079, 8) = phi((unique, 0x10000082, 8), (unique, 0x1000008a, 8)) | (unique, 0x10000079, 8) | (unique, 0x10000082, 8), (unique, 0x1000008a, 8) | inferred |
| 10 | 0x3fcf04 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x3fcf04 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x161f0, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (const, 0x161f0, 8) | inferred |
| 12 | 0x3fcf08 | (unique, 0x1000003f, 1) = int_notequal((unique, 0x10000037, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 1) | (unique, 0x10000037, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3fcf08 | if ((unique, 0x1000003f, 1)) goto (ram, 0x3fcf1c, 1) |  | (ram, 0x3fcf1c, 1), (unique, 0x1000003f, 1) | inferred |
| 14 | 0x3fcf08 | (unique, 0x10000037, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000037, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 15 | 0x3fcf0c | (register, 0x108, 1) = int_equal((unique, 0x10000037, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (unique, 0x10000037, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3fcf10 | if ((register, 0x108, 1)) goto (ram, 0x3fcf30, 1) |  | (ram, 0x3fcf30, 1), (register, 0x108, 1) | inferred |
| 17 | 0x3fcf14 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x3fcf14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000037, 8), (const, 0xb0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000037, 8), (const, 0xb0, 8) | inferred |
| 19 | 0x3fcf1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x3fcf1c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x16210, 8)) | (unique, 0xe300, 8) | (unique, 0x10000079, 8), (const, 0x16210, 8) | inferred |
| 21 | 0x3fcf20 | (unique, 0x10000082, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000082, 8) | (register, 0x4040, 8) | inferred |
| 22 | 0x3fcf24 | (ram, 0x3fa33c, 8)() |  | (ram, 0x3fa33c, 8) | inferred |
| 23 | 0x3fcf24 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x47, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x47, 4) | inferred |
| 24 | 0x3fcf34 | (ram, 0x3fa2ec, 8)((register, 0x4000, 8)) |  | (ram, 0x3fa2ec, 8), (register, 0x4000, 8) | inferred |
| 25 | 0x3fcf34 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x58, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x58, 4) | inferred |
| 26 | 0x3fcf38 | (ram, 0x3fa33c, 8)() |  | (ram, 0x3fa33c, 8) | inferred |
| 27 | 0x3fcf38 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x5a, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x5a, 4) | inferred |
| 28 | 0x3fcf3c | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 29 | 0x3fcf40 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 30 | 0x3fcf40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x3fcf48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x3fcf48 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 33 | 0x3fcf48 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 34 | 0x3fcf48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x3fcf68 | (ram, 0x3303a0, 8)((unique, 0x10000040, 8), (const, 0x16b, 8), (unique, 0x10000050, 8), (unique, 0x10000048, 8)) |  | (ram, 0x3303a0, 8), (unique, 0x10000040, 8), (const, 0x16b, 8), (un... | inferred |
| 36 | 0x3fcf68 | return  |  | (const, 0x1, 4) | inferred |
| 37 | 0x3fcf68 | (ram, 0x9b41e8, 8) = indirect((ram, 0x9b41e8, 8), (const, 0x75, 4)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8), (const, 0x75, 4) | inferred |
| 38 | 0x3fcf68 | (ram, 0x9b41e8, 8) = copy((ram, 0x9b41e8, 8)) | (ram, 0x9b41e8, 8) | (ram, 0x9b41e8, 8) | inferred |
| 39 | 0x3fcf68 | (unique, 0x10000040, 8) = copy((const, 0x8340e5, 8)) | (unique, 0x10000040, 8) | (const, 0x8340e5, 8) | inferred |
| 40 | 0x3fcf68 | (unique, 0x10000048, 8) = copy((const, 0x834141, 8)) | (unique, 0x10000048, 8) | (const, 0x834141, 8) | inferred |
| 41 | 0x3fcf68 | (unique, 0x10000050, 8) = copy((const, 0x834179, 8)) | (unique, 0x10000050, 8) | (const, 0x834179, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcec8\n0x3fcee4"]
    BB1["Block 1\n0x3fcf4c\n0x3fcf68"]
    BB2["Block 2\n0x3fcef0\n0x3fcef0"]
    BB3["Block 3\n0x3fcf24\n0x3fcf48"]
    BB4["Block 4\n0x3fcf04\n0x3fcf08"]
    BB5["Block 5\n0x3fcf08\n0x3fcf08"]
    BB6["Block 6\n0x3fcf0c\n0x3fcf10"]
    BB7["Block 7\n0x3fcf30\n0x3fcf48"]
    BB8["Block 8\n0x3fcf14\n0x3fcf18"]
    BB9["Block 9\n0x3fcf1c\n0x3fcf20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fcec8 | 0x3fcee4 | 0 | 2 |
| 1 | 0x3fcf4c | 0x3fcf68 | 1 | 0 |
| 2 | 0x3fcef0 | 0x3fcef0 | 2 | 2 |
| 3 | 0x3fcf24 | 0x3fcf48 | 1 | 0 |
| 4 | 0x3fcf04 | 0x3fcf08 | 1 | 1 |
| 5 | 0x3fcf08 | 0x3fcf08 | 2 | 2 |
| 6 | 0x3fcf0c | 0x3fcf10 | 1 | 2 |
| 7 | 0x3fcf30 | 0x3fcf48 | 1 | 0 |
| 8 | 0x3fcf14 | 0x3fcf18 | 1 | 1 |
| 9 | 0x3fcf1c | 0x3fcf20 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3fcec8\n0x3fcee7"]
    BB1["Block 1\n0x3fcee8\n0x3fcef3"]
    BB2["Block 2\n0x3fcef4\n0x3fcf03"]
    BB3["Block 3\n0x3fcf04\n0x3fcf0b"]
    BB4["Block 4\n0x3fcf0c\n0x3fcf13"]
    BB5["Block 5\n0x3fcf14\n0x3fcf1b"]
    BB6["Block 6\n0x3fcf1c\n0x3fcf23"]
    BB7["Block 7\n0x3fcf24\n0x3fcf2f"]
    BB8["Block 8\n0x3fcf30\n0x3fcf3b"]
    BB9["Block 9\n0x3fcf3c\n0x3fcf4b"]
    BB10["Block 10\n0x3fcf4c\n0x3fcf6b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fcec8 | 0x3fcee7 | 8 |
| 1 | 0x3fcee8 | 0x3fcef3 | 3 |
| 2 | 0x3fcef4 | 0x3fcf03 | 4 |
| 3 | 0x3fcf04 | 0x3fcf0b | 2 |
| 4 | 0x3fcf0c | 0x3fcf13 | 2 |
| 5 | 0x3fcf14 | 0x3fcf1b | 2 |
| 6 | 0x3fcf1c | 0x3fcf23 | 2 |
| 7 | 0x3fcf24 | 0x3fcf2f | 3 |
| 8 | 0x3fcf30 | 0x3fcf3b | 3 |
| 9 | 0x3fcf3c | 0x3fcf4b | 4 |
| 10 | 0x3fcf4c | 0x3fcf6b | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x3fa33c, 8) |
| call_arg | callee: (ram, 0x3fa2ec, 8) |
| call_arg | callee: (ram, 0x3fa33c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x3303a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    VerifyContext["VerifyContext"]
    alcDestroyContext_caller["alcDestroyContext"]
    alcDestroyContext_caller --> VerifyContext
    alcGetContextsDevice_caller["alcGetContextsDevice"]
    alcGetContextsDevice_caller --> VerifyContext
    alcMakeContextCurrent_caller["alcMakeContextCurrent"]
    alcMakeContextCurrent_caller --> VerifyContext
    alcSetThreadContext_caller["alcSetThreadContext"]
    alcSetThreadContext_caller --> VerifyContext
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    VerifyContext -->|"call"| pthread_mutex_lock_callee
    UnlockLists_callee["UnlockLists"]
    VerifyContext -->|"call"| UnlockLists_callee
    ALCcontext_IncRef_callee["ALCcontext_IncRef"]
    VerifyContext -->|"call"| ALCcontext_IncRef_callee
    UnlockLists_callee["UnlockLists"]
    VerifyContext -->|"call"| UnlockLists_callee
    __assert2_callee["__assert2"]
    VerifyContext -->|"call"| __assert2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alcDestroyContext` | `—` | `0x3fcb84` |
| `alcGetContextsDevice` | `—` | `0x3fcc7c` |
| `alcMakeContextCurrent` | `—` | `0x3fce30` |
| `alcSetThreadContext` | `—` | `0x3fcf6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x3fcee0` | No | Yes | pthread_mutex_lock |
| `UnlockLists` | `—` | `0x3fa33c` | `0x3fcf24` | No | No |  |
| `ALCcontext_IncRef` | `—` | `0x3fa2ec` | `0x3fcf34` | No | No |  |
| `UnlockLists` | `—` | `0x3fa33c` | `0x3fcf38` | No | No |  |
| `__assert2` | `<EXTERNAL>` | `0x3303a0` | `0x3fcf68` | No | Yes | __assert2 |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c460` | — | — | INDIRECTION | No | Yes |
| `0x89ddf0` | — | — | DATA | No | Yes |
| `0x3fcba8` | alcDestroyContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcc88` | alcGetContextsDevice | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fcf7c` | alcSetThreadContext | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3fce40` | alcMakeContextCurrent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | VerifyContext | — | WRITE | Yes | Yes |
