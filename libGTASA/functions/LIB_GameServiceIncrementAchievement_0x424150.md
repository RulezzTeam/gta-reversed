# Function: `LIB_GameServiceIncrementAchievement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424150` |
| **Signature** | `void LIB_GameServiceIncrementAchievement(char * id, int numSteps)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 48 |
| **Body Range** | `0x424150` .. `0x42420f` |

## Function Metadata

**Comment:**

ANDGameService.cpp:312
DWARF DIE: 240c87
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424150
 * Signature: void LIB_GameServiceIncrementAchievement(char * id, int numSteps)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: WarGameService_IncrementAchievement @ 0x424210 | (global)
 * CALLEE: WarGameService_RefreshData @ 0x424638 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: long | long
 */

/* ANDGameService.cpp:312
   DWARF DIE: 240c87
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LIB_GameServiceIncrementAchievement(char *id,int numSteps)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
                    /* Begin: lexical_block_1
                       Unresolved local var: ANDAchievementItem * achievement@[???]
                       Begin: inline ANDAchievementItem * AND_GameServiceGetAchievement(char * id)
                       Begin: lexical_block_1_0_0
                       Unresolved local var: int i@[???] */
  if ((achievements != (ANDAchievementItem *)0x0) &&
     (lVar3 = (long)achievementCount, 0 < achievementCount)) {
    lVar4 = 0;
    piVar2 = &achievements->currentSteps;
    do {
      iVar1 = strcmp(id,((ANDAchievementItem *)(piVar2 + -3))->id);
      if (iVar1 == 0) {
        WarGameService_IncrementAchievement(id,numSteps);
                    /* Begin: inline void LIB_GameServiceRefreshData(bool forceReload) */
                    /* Begin: inline int Min<int>(int a, int b) */
        iVar1 = *piVar2 + numSteps;
        if (piVar2[1] <= *piVar2 + numSteps) {
          iVar1 = piVar2[1];
        }
        *piVar2 = iVar1;
        WarGameService_RefreshData(false);
        break;
      }
      lVar4 = lVar4 + 1;
      piVar2 = piVar2 + 6;
    } while (lVar4 < lVar3);
  }
                    /* Begin: inline void OS_MutexRelease(OSMutex fromMutex)
                       Begin: inline void Release(ANDMutex * this) */
  pthread_mutex_unlock(gameServiceMutex);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42417c` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x42417c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42417c` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x42417c` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x42418c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x42418c` | **CBRANCH** | `` | `(ram, 0x4241f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x424198` | **INT_SEXT** | `(register, 0x40b8, 8)` | `(ram, 0x9b4fa8, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x4241a0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4fa8, 4)` | Signed integer less-than (<) |
| 8 | `0x4241a0` | **CBRANCH** | `` | `(ram, 0x4241f8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4241a4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x4241a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4241ac` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 12 | `0x4241ac` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4241ac` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4241ac` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4241ac` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4241ac` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4241ac` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4241ac` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4241ac` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 20 | `0x4241b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 21 | `0x4241b4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4241b4` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4241b4` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4241b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 25 | `0x4241b8` | **CBRANCH** | `` | `(ram, 0x4241d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4241bc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 27 | `0x4241c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x6, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x4241c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b8, 8)` | Signed integer less-than (<) |
| 29 | `0x4241c8` | **CBRANCH** | `` | `(ram, 0x4241ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 30 | `0x4241d8` | **CALL** | `` | `(ram, 0x424210, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 31 | `0x4241d8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4241d8` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4241d8` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4241dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 35 | `0x4241dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 36 | `0x4241dc` | **PTRADD** | `(unique, 0x47f00, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x4241e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (register, 0x4008, 4)` | Integer addition |
| 38 | `0x4241ec` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x48000, 4), (unique, 0x23d00, 4)` | Signed integer less-than-or-equal (<=) |
| 39 | `0x4241ec` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 40 | `0x4241ec` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000068, 4), (unique, 0x1000006c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4241ec` | **COPY** | `(unique, 0x10000068, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 42 | `0x4241ec` | **COPY** | `(unique, 0x1000006c, 4)` | `(unique, 0x48000, 4)` | Direct copy/assignment of a value |
| 43 | `0x4241f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 44 | `0x4241f0` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4241f0` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4241f0` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4241f4` | **CALL** | `` | `(ram, 0x424638, 8), (const, 0x0, 1)` | Direct function call |
| 48 | `0x4241f4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4241f4` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4241f4` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4241f8` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x4241f8` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4241f8` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x42420c` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 55 | `0x42420c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x42420c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x42420c` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 58 | `0x42420c` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x42420c` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 60 | `0x42420c` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x42420c` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 78 | 139 | 61 |
| numSteps | (register, 0x4008, 4) | ? | — | 139 | 153 | 14 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 331 | 440 | 109 |
| piVar2 | (unique, 0x23700, 8) | ? | — | 331 | 443 | 112 |
| piVar2 | (register, 0x40b0, 8) | ? | — | 141 | 444 | 303 |
| iVar1 | (unique, 0x3b200, 4) | ? | — | 172 | 211 | 39 |
| iVar1 | (unique, 0x10000068, 4) | ? | — | 211 | 445 | 234 |
| iVar1 | (unique, 0x1000006c, 4) | ? | — | 211 | 446 | 235 |
| iVar1 | (register, 0x4000, 4) | ? | — | 78 | 79 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 84 | 337 | 253 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 84 | 337 | 253 |
| lVar4 | (register, 0x40c0, 8) | ? | — | 66 | 337 | 271 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 53 | 104 | 51 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |
| numSteps | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| piVar2 | (register, 0x40b0, 8) | 0x4241ac | PTRADD@0x4241ac, LOAD@0x4241dc, PTRADD@0x4241dc, STORE@0x4241f0, PTRADD@0x4241c4 |
| iVar1 | (unique, 0x3b200, 4) | 0x4241ec | STORE@0x4241f0 |
| lVar4 | (register, 0x40c0, 8) | 0x4241ac | INT_ADD@0x4241bc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 31

## Decompiler AST

Nodes: 134 | Edges: 133

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424150 | — |
| block_1 | BlockNode | B1 | 0x424190 | — |
| block_2 | BlockNode | B2 | 0x4241a4 | — |
| block_3 | BlockNode | B3 | 0x4241ac | — |
| block_4 | BlockNode | B4 | 0x4241d0 | — |
| block_5 | BlockNode | B5 | 0x4241ec | — |
| block_6 | BlockNode | B6 | 0x4241ec | — |
| block_7 | BlockNode | B7 | 0x4241bc | — |
| block_8 | BlockNode | B8 | 0x4241f8 | — |
| stmt_0 | StmtNode | call | 0x42417c | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42417c | 1 |
| expr_3 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x28, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42417c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x28, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42417c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x28, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x42418c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x42418c | 5 |
| expr_11 | ExprNode | None (ram, 0x4241f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x424198 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (ram, 0x9b4fa8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4241a0 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4241a0 | 8 |
| expr_17 | ExprNode | None (ram, 0x4241f8, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4241a4 | 9 |
| expr_19 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4241a8 | 10 |
| expr_21 | ExprNode | (unique, 0x23700, 8) (ram, 0x9b4fa0, 8), (const, 0xc, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4241ac | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4241ac | 12 |
| expr_25 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4241ac | 13 |
| expr_27 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4241ac | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4241ac | 15 |
| expr_31 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4241ac | 16 |
| expr_33 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4241ac | 17 |
| expr_35 | ExprNode | (unique, 0x10000070, 8) (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8)... | — | — |
| stmt_36 | StmtNode | assignment | 0x4241ac | 18 |
| expr_37 | ExprNode | (unique, 0x10000050, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4241ac | 19 |
| expr_39 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000070, 8) | — | — |
| stmt_40 | StmtNode | call | 0x4241b4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_42 | StmtNode | assignment | 0x4241b4 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x4e, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4241b4 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x4e, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4241b4 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x4e, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4241b8 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x4241b8 | 25 |
| expr_51 | ExprNode | None (ram, 0x4241d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4241bc | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4241c4 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x6, 8), (const, 0x4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4241c8 | 28 |
| expr_57 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b8, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x4241c8 | 29 |
| expr_59 | ExprNode | None (ram, 0x4241ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_60 | StmtNode | call | 0x4241d8 | 30 |
| expr_61 | ExprNode | None (ram, 0x424210, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4241d8 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x8b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4241d8 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x8b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4241d8 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x8b, 4) | — | — |
| stmt_68 | StmtNode | load | 0x4241dc | 34 |
| expr_69 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_70 | StmtNode | load | 0x4241dc | 35 |
| expr_71 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4241dc | 36 |
| expr_73 | ExprNode | (unique, 0x47f00, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4241e4 | 37 |
| expr_75 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (register, 0x4008, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4241ec | 38 |
| expr_77 | ExprNode | (unique, 0x3d00, 1) (unique, 0x48000, 4), (unique, 0x23d00, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x4241ec | 39 |
| expr_79 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x4241ec | 40 |
| expr_81 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000068, 4), (unique, 0x1000006c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4241ec | 41 |
| expr_83 | ExprNode | (unique, 0x10000068, 4) (unique, 0x23d00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4241ec | 42 |
| expr_85 | ExprNode | (unique, 0x1000006c, 4) (unique, 0x48000, 4) | — | — |
| stmt_86 | StmtNode | store | 0x4241f0 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x3b200, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4241f0 | 44 |
| expr_89 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xac, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4241f0 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xac, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4241f0 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0xac, 4) | — | — |
| stmt_94 | StmtNode | call | 0x4241f4 | 47 |
| expr_95 | ExprNode | None (ram, 0x424638, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x4241f4 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0xae, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4241f4 | 49 |
| expr_99 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0xae, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4241f4 | 50 |
| expr_101 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0xae, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4241f8 | 51 |
| expr_103 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)... | — | — |
| stmt_104 | StmtNode | assignment | 0x4241f8 | 52 |
| expr_105 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)... | — | — |
| stmt_106 | StmtNode | assignment | 0x4241f8 | 53 |
| expr_107 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)... | — | — |
| stmt_108 | StmtNode | call | 0x42420c | 54 |
| expr_109 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_110 | StmtNode | return | 0x42420c | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x42420c | 56 |
| expr_113 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x42420c | 57 |
| expr_115 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x42420c | 58 |
| expr_117 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x86, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x42420c | 59 |
| expr_119 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x42420c | 60 |
| expr_121 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x86, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x42420c | 61 |
| expr_123 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42417c | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x42417c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x28, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x28, 4) | inferred |
| 2 | 0x42417c | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x28, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x28, 4) | inferred |
| 3 | 0x42417c | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x28, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x28, 4) | inferred |
| 4 | 0x42418c | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x42418c | if ((unique, 0x31600, 1)) goto (ram, 0x4241f8, 1) |  | (ram, 0x4241f8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x424198 | (register, 0x40b8, 8) = int_sext((ram, 0x9b4fa8, 4)) | (register, 0x40b8, 8) | (ram, 0x9b4fa8, 4) | inferred |
| 7 | 0x4241a0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4fa8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4fa8, 4) | inferred |
| 8 | 0x4241a0 | if ((unique, 0x2400, 1)) goto (ram, 0x4241f8, 1) |  | (ram, 0x4241f8, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x4241a4 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x4241a8 | (unique, 0x23700, 8) = ptrsub((ram, 0x9b4fa0, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (ram, 0x9b4fa0, 8), (const, 0xc, 8) | inferred |
| 11 | 0x4241ac | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 12 | 0x4241ac | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x4241ac | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x4241ac | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 15 | 0x4241ac | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 16 | 0x4241ac | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 17 | 0x4241ac | (unique, 0x10000070, 8) = ptradd((register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8)) | (unique, 0x10000070, 8) | (register, 0x40b0, 8), (const, 0xfffffffffffffffd, 8), (const, 0x4, 8) | inferred |
| 18 | 0x4241ac | (unique, 0x10000050, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4241ac | (unique, 0xcb00, 8) = cast((unique, 0x10000070, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000070, 8) | inferred |
| 20 | 0x4241b4 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x4241b4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x4e, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x4e, 4) | inferred |
| 22 | 0x4241b4 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x4e, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x4e, 4) | inferred |
| 23 | 0x4241b4 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x4e, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x4e, 4) | inferred |
| 24 | 0x4241b8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 25 | 0x4241b8 | if ((unique, 0x31500, 1)) goto (ram, 0x4241d0, 1) |  | (ram, 0x4241d0, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x4241bc | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 27 | 0x4241c4 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x6, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x6, 8), (const, 0x4, 8) | inferred |
| 28 | 0x4241c8 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b8, 8) | inferred |
| 29 | 0x4241c8 | if ((unique, 0x2400, 1)) goto (ram, 0x4241ac, 1) |  | (ram, 0x4241ac, 1), (unique, 0x2400, 1) | inferred |
| 30 | 0x4241d8 | (ram, 0x424210, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x424210, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 31 | 0x4241d8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x8b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x8b, 4) | inferred |
| 32 | 0x4241d8 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x8b, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x8b, 4) | inferred |
| 33 | 0x4241d8 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x8b, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x8b, 4) | inferred |
| 34 | 0x4241dc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 35 | 0x4241dc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 36 | 0x4241dc | (unique, 0x47f00, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 37 | 0x4241e4 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (register, 0x4008, 4) | exact |
| 38 | 0x4241ec | (unique, 0x3d00, 1) = int_slessequal((unique, 0x48000, 4), (unique, 0x23d00, 4)) | (unique, 0x3d00, 1) | (unique, 0x48000, 4), (unique, 0x23d00, 4) | inferred |
| 39 | 0x4241ec | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 40 | 0x4241ec | (unique, 0x3b200, 4) = phi((unique, 0x10000068, 4), (unique, 0x1000006c, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000068, 4), (unique, 0x1000006c, 4) | inferred |
| 41 | 0x4241ec | (unique, 0x10000068, 4) = copy((unique, 0x23d00, 4)) | (unique, 0x10000068, 4) | (unique, 0x23d00, 4) | inferred |
| 42 | 0x4241ec | (unique, 0x1000006c, 4) = copy((unique, 0x48000, 4)) | (unique, 0x1000006c, 4) | (unique, 0x48000, 4) | inferred |
| 43 | 0x4241f0 | *((register, 0x40b0, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (unique, 0x3b200, 4) | exact |
| 44 | 0x4241f0 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xac, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xac, 4) | inferred |
| 45 | 0x4241f0 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xac, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xac, 4) | inferred |
| 46 | 0x4241f0 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0xac, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0xac, 4) | inferred |
| 47 | 0x4241f4 | (ram, 0x424638, 8)((const, 0x0, 1)) |  | (ram, 0x424638, 8), (const, 0x0, 1) | inferred |
| 48 | 0x4241f4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0xae, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0xae, 4) | inferred |
| 49 | 0x4241f4 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0xae, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0xae, 4) | inferred |
| 50 | 0x4241f4 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0xae, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0xae, 4) | inferred |
| 51 | 0x4241f8 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0... | inferred |
| 52 | 0x4241f8 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0... | inferred |
| 53 | 0x4241f8 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0... | inferred |
| 54 | 0x42420c | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 55 | 0x42420c | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x42420c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x86, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x86, 4) | inferred |
| 57 | 0x42420c | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 58 | 0x42420c | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x86, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x86, 4) | inferred |
| 59 | 0x42420c | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 60 | 0x42420c | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x86, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x86, 4) | inferred |
| 61 | 0x42420c | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x424150\n0x42418c"]
    BB1["Block 1\n0x424190\n0x4241a0"]
    BB2["Block 2\n0x4241a4\n0x4241a8"]
    BB3["Block 3\n0x4241ac\n0x4241b8"]
    BB4["Block 4\n0x4241d0\n0x4241ec"]
    BB5["Block 5\n0x4241ec\n0x4241ec"]
    BB6["Block 6\n0x4241ec\n0x4241f4"]
    BB7["Block 7\n0x4241bc\n0x4241c8"]
    BB8["Block 8\n0x4241f8\n0x42420c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424150 | 0x42418c | 0 | 2 |
| 1 | 0x424190 | 0x4241a0 | 1 | 2 |
| 2 | 0x4241a4 | 0x4241a8 | 1 | 1 |
| 3 | 0x4241ac | 0x4241b8 | 2 | 2 |
| 4 | 0x4241d0 | 0x4241ec | 1 | 2 |
| 5 | 0x4241ec | 0x4241ec | 1 | 1 |
| 6 | 0x4241ec | 0x4241f4 | 2 | 1 |
| 7 | 0x4241bc | 0x4241c8 | 1 | 2 |
| 8 | 0x4241f8 | 0x42420c | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x424150\n0x42418f"]
    BB1["Block 1\n0x424190\n0x4241a3"]
    BB2["Block 2\n0x4241a4\n0x4241ab"]
    BB3["Block 3\n0x4241ac\n0x4241bb"]
    BB4["Block 4\n0x4241bc\n0x4241cb"]
    BB5["Block 5\n0x4241cc\n0x4241cf"]
    BB6["Block 6\n0x4241d0\n0x4241f7"]
    BB7["Block 7\n0x4241f8\n0x42420f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x424150 | 0x42418f | 16 |
| 1 | 0x424190 | 0x4241a3 | 5 |
| 2 | 0x4241a4 | 0x4241ab | 2 |
| 3 | 0x4241ac | 0x4241bb | 4 |
| 4 | 0x4241bc | 0x4241cb | 4 |
| 5 | 0x4241cc | 0x4241cf | 1 |
| 6 | 0x4241d0 | 0x4241f7 | 10 |
| 7 | 0x4241f8 | 0x42420f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | char * |
| parameter | numSteps | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x424210, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| call_arg | callee: (ram, 0x424638, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LIB_GameServiceIncrementAchievement["LIB_GameServiceIncrementAchievement"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    LIB_GameServiceIncrementAchievement -->|"call"| pthread_mutex_lock_callee
    strcmp_callee["strcmp"]
    LIB_GameServiceIncrementAchievement -->|"call"| strcmp_callee
    WarGameService_IncrementAchievement_callee["WarGameService_IncrementAchievement"]
    LIB_GameServiceIncrementAchievement -->|"call"| WarGameService_IncrementAchievement_callee
    WarGameService_RefreshData_callee["WarGameService_RefreshData"]
    LIB_GameServiceIncrementAchievement -->|"call"| WarGameService_RefreshData_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    LIB_GameServiceIncrementAchievement -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x42417c` | No | Yes | pthread_mutex_lock |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4241b4` | No | Yes | strcmp |
| `WarGameService_IncrementAchievement` | `—` | `0x424210` | `0x4241d8` | No | No |  |
| `WarGameService_RefreshData` | `—` | `0x424638` | `0x4241f4` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x42420c` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d538` | — | — | INDIRECTION | No | Yes |
| `0x8a25f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | LIB_GameServiceIncrementAchievement | — | WRITE | Yes | Yes |
