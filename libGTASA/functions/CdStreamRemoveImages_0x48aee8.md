# Function: `CdStreamRemoveImages`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48aee8` |
| **Signature** | `void CdStreamRemoveImages(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x48aee8` .. `0x48af93` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:380
DWARF DIE: 4442b6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48aee8
 * Signature: void CdStreamRemoveImages(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_MutexObtain @ 0x31d690 | (global)
 * CALLEE: OS_MutexRelease @ 0x31c310 | (global)
 * CALLEE: OS_SemaphoreWait @ 0x3255a0 | (global)
 * TYPE: long | long
 * TYPE: CdStreamReadInfo * | CdStreamReadInfo
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* eecdstream_osw.cpp:380
   DWARF DIE: 4442b6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CdStreamRemoveImages(void)

{
  CdStreamReadInfo *pCVar1;
  long lVar2;
  long lVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  if (0 < gNumChannels) {
    lVar2 = 0;
    lVar3 = 0;
    do {
                    /* Begin: inline int CdStreamSync(int cid) */
      pCVar1 = gpReadInfo;
      OS_MutexObtain(*(OSMutex *)((long)&gpReadInfo->mutex + lVar2));
      if (*(int *)((long)&pCVar1->size + lVar2) == 0) {
        (&pCVar1->loading)[lVar2] = '\0';
        OS_MutexRelease(*(OSMutex *)((long)&pCVar1->mutex + lVar2));
      }
      else {
        (&pCVar1->sync)[lVar2] = '\x01';
        OS_MutexRelease(*(OSMutex *)((long)&pCVar1->mutex + lVar2));
        OS_SemaphoreWait(*(OSSemaphore *)((long)&pCVar1->semaphore + lVar2));
        (&pCVar1->loading)[lVar2] = '\0';
      }
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x30;
    } while (lVar3 < gNumChannels);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48af0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9eaa10, 4)` | Signed integer less-than (<) |
| 1 | `0x48af0c` | **CBRANCH** | `` | `(ram, 0x48af7c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2 | `0x48af10` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x48af14` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x48af20` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x48af20` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x48af20` | **MULTIEQUAL** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x48af20` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x48af20` | **COPY** | `(unique, 0x10000131, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 9 | `0x48af28` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x48af28` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(ram, 0x9eaa18, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x48af28` | **INT_ADD** | `(unique, 0x10000141, 8)` | `(unique, 0x10000139, 8), (register, 0x40a0, 8)` | Integer addition |
| 12 | `0x48af28` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x10000079, 8)` | Type cast without changing bit representation |
| 13 | `0x48af28` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000141, 8)` | Type cast without changing bit representation |
| 14 | `0x48af2c` | **CALL** | `` | `(ram, 0x31d690, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x48af2c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48af2c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x48af30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x48af30` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000131, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x48af30` | **INT_ADD** | `(unique, 0x10000151, 8)` | `(unique, 0x10000149, 8), (register, 0x40a0, 8)` | Integer addition |
| 20 | `0x48af30` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x10000091, 8)` | Type cast without changing bit representation |
| 21 | `0x48af30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000151, 8)` | Type cast without changing bit representation |
| 22 | `0x48af34` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x48af34` | **CBRANCH** | `` | `(ram, 0x48af54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x48af38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x48af38` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x48af38` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x48af38` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000131, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x48af38` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000a9, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x48af3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x48af3c` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(unique, 0x10000131, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x48af3c` | **INT_ADD** | `(unique, 0x10000171, 8)` | `(unique, 0x10000169, 8), (register, 0x40a0, 8)` | Integer addition |
| 32 | `0x48af3c` | **CAST** | `(unique, 0x10000169, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 33 | `0x48af3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000171, 8)` | Type cast without changing bit representation |
| 34 | `0x48af40` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x48af40` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x48af40` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x48af44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x48af44` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(unique, 0x10000131, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x48af44` | **INT_ADD** | `(unique, 0x10000181, 8)` | `(unique, 0x10000179, 8), (register, 0x40a0, 8)` | Integer addition |
| 40 | `0x48af44` | **CAST** | `(unique, 0x10000179, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 41 | `0x48af44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000181, 8)` | Type cast without changing bit representation |
| 42 | `0x48af48` | **CALL** | `` | `(ram, 0x3255a0, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x48af48` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x48af48` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x48af4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 46 | `0x48af4c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x48af4c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x48af4c` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x10000131, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x48af4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f1, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x48af50` | **BRANCH** | `` | `(ram, 0x48af60, 1)` | Unconditional jump to target address |
| 51 | `0x48af54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 52 | `0x48af54` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48af54` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48af54` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x10000131, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x48af54` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000109, 8), (register, 0x40a0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x48af58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x48af58` | **PTRSUB** | `(unique, 0x10000121, 8)` | `(unique, 0x10000131, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x48af58` | **INT_ADD** | `(unique, 0x10000161, 8)` | `(unique, 0x10000159, 8), (register, 0x40a0, 8)` | Integer addition |
| 59 | `0x48af58` | **CAST** | `(unique, 0x10000159, 8)` | `(unique, 0x10000121, 8)` | Type cast without changing bit representation |
| 60 | `0x48af58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8)` | Type cast without changing bit representation |
| 61 | `0x48af5c` | **CALL** | `` | `(ram, 0x31c310, 8), (register, 0x4000, 8)` | Direct function call |
| 62 | `0x48af5c` | **INDIRECT** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48af5c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x48af60` | **MULTIEQUAL** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x48af60` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x48af68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x9eaa10, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x48af6c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 68 | `0x48af70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Integer addition |
| 69 | `0x48af78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 70 | `0x48af78` | **CBRANCH** | `` | `(ram, 0x48af20, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 71 | `0x48af7c` | **MULTIEQUAL** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x48af7c` | **MULTIEQUAL** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x48af90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 74 | `0x48af90` | **COPY** | `(ram, 0x9eaa10, 4)` | `(ram, 0x9eaa10, 4)` | Direct copy/assignment of a value |
| 75 | `0x48af90` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x23700, 8) | ? | — | 113 | 290 | 177 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 113 | 427 | 314 |
| lVar2 | (register, 0x40a0, 8) | ? | — | 50 | 290 | 240 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 106 | 292 | 186 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 106 | 292 | 186 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 51 | 292 | 241 |
| pCVar1 | (unique, 0x10000131, 8) | ? | — | 408 | 428 | 20 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | 0x48af20 | INT_ADD@0x48af28, INT_ADD@0x48af30, PTRADD@0x48af54, INT_ADD@0x48af58, PTRADD@0x48af38,... |
| lVar3 | (register, 0x40a8, 8) | 0x48af20 | INT_ADD@0x48af6c |

### SSA Def-Use Graph

Nodes: 7 | Edges: 29

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48aee8 | — |
| block_1 | BlockNode | B1 | 0x48af10 | — |
| block_2 | BlockNode | B2 | 0x48af20 | — |
| block_3 | BlockNode | B3 | 0x48af54 | — |
| block_4 | BlockNode | B4 | 0x48af38 | — |
| block_5 | BlockNode | B5 | 0x48af60 | — |
| block_6 | BlockNode | B6 | 0x48af7c | — |
| stmt_0 | StmtNode | assignment | 0x48af0c | 0 |
| expr_1 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x48af0c | 1 |
| expr_3 | ExprNode | None (ram, 0x48af7c, 1), (unique, 0x2400, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x48af10 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x48af14 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48af20 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48af20 | 5 |
| expr_11 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x48af20 | 6 |
| expr_13 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48af20 | 7 |
| expr_15 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x48af20 | 8 |
| expr_17 | ExprNode | (unique, 0x10000131, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x48af28 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48af28 | 10 |
| expr_21 | ExprNode | (unique, 0x10000079, 8) (ram, 0x9eaa18, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x48af28 | 11 |
| expr_23 | ExprNode | (unique, 0x10000141, 8) (unique, 0x10000139, 8), (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x48af28 | 12 |
| expr_25 | ExprNode | (unique, 0x10000139, 8) (unique, 0x10000079, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x48af28 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000141, 8) | — | — |
| stmt_28 | StmtNode | call | 0x48af2c | 14 |
| expr_29 | ExprNode | None (ram, 0x31d690, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x48af2c | 15 |
| expr_31 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x42, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48af2c | 16 |
| expr_33 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x42, 4) | — | — |
| stmt_34 | StmtNode | load | 0x48af30 | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x48af30 | 18 |
| expr_37 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000131, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48af30 | 19 |
| expr_39 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000149, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x48af30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000091, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48af30 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000151, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x48af34 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x48af34 | 23 |
| expr_47 | ExprNode | None (ram, 0x48af54, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | store | 0x48af38 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x48af38 | 25 |
| expr_51 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x48af38 | 26 |
| expr_53 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x48af38 | 27 |
| expr_55 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000131, 8), (const, 0x11, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x48af38 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000a9, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x48af3c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x48af3c | 30 |
| expr_61 | ExprNode | (unique, 0x100000c1, 8) (unique, 0x10000131, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48af3c | 31 |
| expr_63 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000169, 8), (register, 0x40a0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x48af3c | 32 |
| expr_65 | ExprNode | (unique, 0x10000169, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x48af3c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000171, 8) | — | — |
| stmt_68 | StmtNode | call | 0x48af40 | 34 |
| expr_69 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x48af40 | 35 |
| expr_71 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x4e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x48af40 | 36 |
| expr_73 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x4e, 4) | — | — |
| stmt_74 | StmtNode | load | 0x48af44 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x48af44 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d9, 8) (unique, 0x10000131, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x48af44 | 39 |
| expr_79 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000179, 8), (register, 0x40a0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x48af44 | 40 |
| expr_81 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48af44 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000181, 8) | — | — |
| stmt_84 | StmtNode | call | 0x48af48 | 42 |
| expr_85 | ExprNode | None (ram, 0x3255a0, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x48af48 | 43 |
| expr_87 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x52, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48af48 | 44 |
| expr_89 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x52, 4) | — | — |
| stmt_90 | StmtNode | store | 0x48af4c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x48af4c | 46 |
| expr_93 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48af4c | 47 |
| expr_95 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x56, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x48af4c | 48 |
| expr_97 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x10000131, 8), (const, 0x12, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x48af4c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f1, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_100 | StmtNode | branch | 0x48af50 | 50 |
| expr_101 | ExprNode | None (ram, 0x48af60, 1) | — | — |
| stmt_102 | StmtNode | store | 0x48af54 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x48af54 | 52 |
| expr_105 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0xa0, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48af54 | 53 |
| expr_107 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xa0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48af54 | 54 |
| expr_109 | ExprNode | (unique, 0x10000109, 8) (unique, 0x10000131, 8), (const, 0x12, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x48af54 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000109, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_112 | StmtNode | load | 0x48af58 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x48af58 | 57 |
| expr_115 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000131, 8), (const, 0x20, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x48af58 | 58 |
| expr_117 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000159, 8), (register, 0x40a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x48af58 | 59 |
| expr_119 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000121, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x48af58 | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8) | — | — |
| stmt_122 | StmtNode | call | 0x48af5c | 61 |
| expr_123 | ExprNode | None (ram, 0x31c310, 8), (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x48af5c | 62 |
| expr_125 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (const, 0xa4, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48af5c | 63 |
| expr_127 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0xa4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x48af60 | 64 |
| expr_129 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48af60 | 65 |
| expr_131 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x48af68 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (ram, 0x9eaa10, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48af6c | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x48af70 | 68 |
| expr_137 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x48af78 | 69 |
| expr_139 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x48af78 | 70 |
| expr_141 | ExprNode | None (ram, 0x48af20, 1), (unique, 0x2400, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x48af7c | 71 |
| expr_143 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x48af7c | 72 |
| expr_145 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | — | — |
| stmt_146 | StmtNode | return | 0x48af90 | 73 |
| expr_147 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x48af90 | 74 |
| expr_149 | ExprNode | (ram, 0x9eaa10, 4) (ram, 0x9eaa10, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48af90 | 75 |
| expr_151 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48af0c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9eaa10, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9eaa10, 4) | inferred |
| 1 | 0x48af0c | if ((unique, 0x2400, 1)) goto (ram, 0x48af7c, 1) |  | (ram, 0x48af7c, 1), (unique, 0x2400, 1) | inferred |
| 2 | 0x48af10 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x48af14 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x48af20 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x48af20 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x48af20 | (ram, 0x9eaa10, 4) = phi((ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | inferred |
| 7 | 0x48af20 | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 8 | 0x48af20 | (unique, 0x10000131, 8) = copy((ram, 0x9eaa18, 8)) | (unique, 0x10000131, 8) | (ram, 0x9eaa18, 8) | inferred |
| 9 | 0x48af28 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x48af28 | (unique, 0x10000079, 8) = ptrsub((ram, 0x9eaa18, 8), (const, 0x20, 8)) | (unique, 0x10000079, 8) | (ram, 0x9eaa18, 8), (const, 0x20, 8) | inferred |
| 11 | 0x48af28 | (unique, 0x10000141, 8) = (unique, 0x10000139, 8) + (register, 0x40a0, 8) | (unique, 0x10000141, 8) | (unique, 0x10000139, 8), (register, 0x40a0, 8) | exact |
| 12 | 0x48af28 | (unique, 0x10000139, 8) = cast((unique, 0x10000079, 8)) | (unique, 0x10000139, 8) | (unique, 0x10000079, 8) | inferred |
| 13 | 0x48af28 | (unique, 0xc200, 8) = cast((unique, 0x10000141, 8)) | (unique, 0xc200, 8) | (unique, 0x10000141, 8) | inferred |
| 14 | 0x48af2c | (ram, 0x31d690, 8)((register, 0x4000, 8)) |  | (ram, 0x31d690, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x48af2c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x42, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x42, 4) | inferred |
| 16 | 0x48af2c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x42, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x42, 4) | inferred |
| 17 | 0x48af30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x48af30 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x4, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000131, 8), (const, 0x4, 8) | inferred |
| 19 | 0x48af30 | (unique, 0x10000151, 8) = (unique, 0x10000149, 8) + (register, 0x40a0, 8) | (unique, 0x10000151, 8) | (unique, 0x10000149, 8), (register, 0x40a0, 8) | exact |
| 20 | 0x48af30 | (unique, 0x10000149, 8) = cast((unique, 0x10000091, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000091, 8) | inferred |
| 21 | 0x48af30 | (unique, 0xc000, 8) = cast((unique, 0x10000151, 8)) | (unique, 0xc000, 8) | (unique, 0x10000151, 8) | inferred |
| 22 | 0x48af34 | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x48af34 | if ((unique, 0x31500, 1)) goto (ram, 0x48af54, 1) |  | (ram, 0x48af54, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x48af38 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x48af38 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x4a, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x4a, 4) | inferred |
| 26 | 0x48af38 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x4a, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x4a, 4) | inferred |
| 27 | 0x48af38 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x11, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000131, 8), (const, 0x11, 8) | inferred |
| 28 | 0x48af38 | (unique, 0xbc00, 8) = ptradd((unique, 0x100000a9, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000a9, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 29 | 0x48af3c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x48af3c | (unique, 0x100000c1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x20, 8)) | (unique, 0x100000c1, 8) | (unique, 0x10000131, 8), (const, 0x20, 8) | inferred |
| 31 | 0x48af3c | (unique, 0x10000171, 8) = (unique, 0x10000169, 8) + (register, 0x40a0, 8) | (unique, 0x10000171, 8) | (unique, 0x10000169, 8), (register, 0x40a0, 8) | exact |
| 32 | 0x48af3c | (unique, 0x10000169, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x10000169, 8) | (unique, 0x100000c1, 8) | inferred |
| 33 | 0x48af3c | (unique, 0xc200, 8) = cast((unique, 0x10000171, 8)) | (unique, 0xc200, 8) | (unique, 0x10000171, 8) | inferred |
| 34 | 0x48af40 | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x48af40 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x4e, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x4e, 4) | inferred |
| 36 | 0x48af40 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x4e, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x4e, 4) | inferred |
| 37 | 0x48af44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x48af44 | (unique, 0x100000d9, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x18, 8)) | (unique, 0x100000d9, 8) | (unique, 0x10000131, 8), (const, 0x18, 8) | inferred |
| 39 | 0x48af44 | (unique, 0x10000181, 8) = (unique, 0x10000179, 8) + (register, 0x40a0, 8) | (unique, 0x10000181, 8) | (unique, 0x10000179, 8), (register, 0x40a0, 8) | exact |
| 40 | 0x48af44 | (unique, 0x10000179, 8) = cast((unique, 0x100000d9, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000d9, 8) | inferred |
| 41 | 0x48af44 | (unique, 0xc200, 8) = cast((unique, 0x10000181, 8)) | (unique, 0xc200, 8) | (unique, 0x10000181, 8) | inferred |
| 42 | 0x48af48 | (ram, 0x3255a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3255a0, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x48af48 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x52, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x52, 4) | inferred |
| 44 | 0x48af48 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x52, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x52, 4) | inferred |
| 45 | 0x48af4c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 46 | 0x48af4c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0x56, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0x56, 4) | inferred |
| 47 | 0x48af4c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x56, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x56, 4) | inferred |
| 48 | 0x48af4c | (unique, 0x100000f1, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x12, 8)) | (unique, 0x100000f1, 8) | (unique, 0x10000131, 8), (const, 0x12, 8) | inferred |
| 49 | 0x48af4c | (unique, 0xbc00, 8) = ptradd((unique, 0x100000f1, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f1, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 50 | 0x48af50 | branch((ram, 0x48af60, 1)) |  | (ram, 0x48af60, 1) | inferred |
| 51 | 0x48af54 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 52 | 0x48af54 | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0xa0, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0xa0, 4) | inferred |
| 53 | 0x48af54 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xa0, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xa0, 4) | inferred |
| 54 | 0x48af54 | (unique, 0x10000109, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x12, 8)) | (unique, 0x10000109, 8) | (unique, 0x10000131, 8), (const, 0x12, 8) | inferred |
| 55 | 0x48af54 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000109, 8), (register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000109, 8), (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 56 | 0x48af58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x48af58 | (unique, 0x10000121, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x20, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000131, 8), (const, 0x20, 8) | inferred |
| 58 | 0x48af58 | (unique, 0x10000161, 8) = (unique, 0x10000159, 8) + (register, 0x40a0, 8) | (unique, 0x10000161, 8) | (unique, 0x10000159, 8), (register, 0x40a0, 8) | exact |
| 59 | 0x48af58 | (unique, 0x10000159, 8) = cast((unique, 0x10000121, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000121, 8) | inferred |
| 60 | 0x48af58 | (unique, 0xc200, 8) = cast((unique, 0x10000161, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8) | inferred |
| 61 | 0x48af5c | (ram, 0x31c310, 8)((register, 0x4000, 8)) |  | (ram, 0x31c310, 8), (register, 0x4000, 8) | inferred |
| 62 | 0x48af5c | (ram, 0x9eaa10, 4) = indirect((ram, 0x9eaa10, 4), (const, 0xa4, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (const, 0xa4, 4) | inferred |
| 63 | 0x48af5c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0xa4, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0xa4, 4) | inferred |
| 64 | 0x48af60 | (ram, 0x9eaa10, 4) = phi((ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | inferred |
| 65 | 0x48af60 | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 66 | 0x48af68 | (register, 0x4040, 8) = int_sext((ram, 0x9eaa10, 4)) | (register, 0x4040, 8) | (ram, 0x9eaa10, 4) | inferred |
| 67 | 0x48af6c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 68 | 0x48af70 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x30, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | exact |
| 69 | 0x48af78 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 70 | 0x48af78 | if ((unique, 0x2400, 1)) goto (ram, 0x48af20, 1) |  | (ram, 0x48af20, 1), (unique, 0x2400, 1) | inferred |
| 71 | 0x48af7c | (ram, 0x9eaa10, 4) = phi((ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4), (ram, 0x9eaa10, 4) | inferred |
| 72 | 0x48af7c | (ram, 0x9eaa18, 8) = phi((ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (ram, 0x9eaa18, 8) | inferred |
| 73 | 0x48af90 | return  |  | (const, 0x0, 8) | inferred |
| 74 | 0x48af90 | (ram, 0x9eaa10, 4) = copy((ram, 0x9eaa10, 4)) | (ram, 0x9eaa10, 4) | (ram, 0x9eaa10, 4) | inferred |
| 75 | 0x48af90 | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x48aee8\n0x48af0c"]
    BB1["Block 1\n0x48af10\n0x48af1c"]
    BB2["Block 2\n0x48af20\n0x48af34"]
    BB3["Block 3\n0x48af54\n0x48af5c"]
    BB4["Block 4\n0x48af38\n0x48af50"]
    BB5["Block 5\n0x48af60\n0x48af78"]
    BB6["Block 6\n0x48af7c\n0x48af90"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48aee8 | 0x48af0c | 0 | 2 |
| 1 | 0x48af10 | 0x48af1c | 1 | 1 |
| 2 | 0x48af20 | 0x48af34 | 2 | 2 |
| 3 | 0x48af54 | 0x48af5c | 1 | 1 |
| 4 | 0x48af38 | 0x48af50 | 1 | 1 |
| 5 | 0x48af60 | 0x48af78 | 2 | 2 |
| 6 | 0x48af7c | 0x48af90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x48aee8\n0x48af0f"]
    BB1["Block 1\n0x48af10\n0x48af1f"]
    BB2["Block 2\n0x48af20\n0x48af37"]
    BB3["Block 3\n0x48af38\n0x48af53"]
    BB4["Block 4\n0x48af54\n0x48af5f"]
    BB5["Block 5\n0x48af60\n0x48af7b"]
    BB6["Block 6\n0x48af7c\n0x48af93"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48aee8 | 0x48af0f | 10 |
| 1 | 0x48af10 | 0x48af1f | 4 |
| 2 | 0x48af20 | 0x48af37 | 6 |
| 3 | 0x48af38 | 0x48af53 | 7 |
| 4 | 0x48af54 | 0x48af5f | 3 |
| 5 | 0x48af60 | 0x48af7b | 7 |
| 6 | 0x48af7c | 0x48af93 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d690, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| call_arg | callee: (ram, 0x3255a0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CdStreamRemoveImages["CdStreamRemoveImages"]
    CdStreamRemoveImages_caller["CdStreamRemoveImages"]
    CdStreamRemoveImages_caller --> CdStreamRemoveImages
    OS_MutexObtain_callee["OS_MutexObtain"]
    CdStreamRemoveImages -->|"call"| OS_MutexObtain_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    CdStreamRemoveImages -->|"call"| OS_MutexRelease_callee
    OS_SemaphoreWait_callee["OS_SemaphoreWait"]
    CdStreamRemoveImages -->|"call"| OS_SemaphoreWait_callee
    OS_MutexRelease_callee["OS_MutexRelease"]
    CdStreamRemoveImages -->|"call"| OS_MutexRelease_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamRemoveImages` | `—` | `0x3195e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_MutexObtain` | `—` | `0x31d690` | `0x48af2c` | No | Yes | OS_MutexObtain |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x48af40` | No | Yes | OS_MutexRelease |
| `OS_SemaphoreWait` | `—` | `0x3255a0` | `0x48af48` | No | Yes | OS_SemaphoreWait |
| `OS_MutexRelease` | `—` | `0x31c310` | `0x48af5c` | No | Yes | OS_MutexRelease |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dba0` | — | — | DATA | No | Yes |
| `0x3195ec` | CdStreamRemoveImages | — | COMPUTED_CALL | Yes | Yes |
| `0x870330` | — | — | INDIRECTION | No | Yes |
| `0x8ae430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CdStreamRemoveImages | — | WRITE | Yes | Yes |
