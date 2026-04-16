# Function: `LIB_GameServiceGetAchievementCurrentSteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424380` |
| **Signature** | `int LIB_GameServiceGetAchievementCurrentSteps(char * id)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x424380` .. `0x424423` |

## Function Metadata

**Comment:**

ANDGameService.cpp:340
DWARF DIE: 240f76
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424380
 * Signature: int LIB_GameServiceGetAchievementCurrentSteps(char * id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: ANDAchievementItem * | ANDAchievementItem
 */

/* ANDGameService.cpp:340
   DWARF DIE: 240f76
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int LIB_GameServiceGetAchievementCurrentSteps(char *id)

{
  int iVar1;
  long lVar2;
  ANDAchievementItem *pAVar3;
  long lVar4;
  
                    /* Unresolved local var: int result@[???]
                       Unresolved local var: ANDAchievementItem * achievement@[???] */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
                    /* Begin: inline ANDAchievementItem * AND_GameServiceGetAchievement(char * id)
                       Begin: lexical_block_1_0
                       Unresolved local var: int i@[???] */
  lVar2 = (long)achievementCount;
  if (0 < achievementCount) {
    lVar4 = 0;
    pAVar3 = achievements;
    do {
      iVar1 = strcmp(id,pAVar3->id);
      if (iVar1 == 0) {
        if (pAVar3 != (ANDAchievementItem *)0x0) {
          iVar1 = pAVar3->currentSteps;
          goto LAB_00424404;
        }
        break;
      }
      lVar4 = lVar4 + 1;
      pAVar3 = pAVar3 + 1;
    } while (lVar4 < lVar2);
  }
  iVar1 = -1;
LAB_00424404:
  pthread_mutex_unlock(gameServiceMutex);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4243a8` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x4243a8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4243a8` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4243a8` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4243b4` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x9b4fa8, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4243bc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4fa8, 4)` | Signed integer less-than (<) |
| 6 | `0x4243bc` | **CBRANCH** | `` | `(ram, 0x424400, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4243c8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4243cc` | **COPY** | `(unique, 0x10000041, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 9 | `0x4243d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 10 | `0x4243d0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000041, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4243d0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4243d0` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4243d0` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4243d0` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4243d0` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4243d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x4243d8` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4243d8` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4243d8` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4243dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x4243dc` | **CBRANCH** | `` | `(ram, 0x4243f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4243e0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x4243e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4243ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 25 | `0x4243ec` | **CBRANCH** | `` | `(ram, 0x4243d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x4243f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x4243f4` | **CBRANCH** | `` | `(ram, 0x424400, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x4243f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4243f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4243fc` | **BRANCH** | `` | `(ram, 0x424404, 1)` | Unconditional jump to target address |
| 31 | `0x424400` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 32 | `0x424400` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x424400` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x424400` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x424404` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x424404` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x424404` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x424404` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x424408` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 40 | `0x424408` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x424408` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x424408` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x424420` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x424420` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 45 | `0x424420` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 46 | `0x424420` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 47 | `0x424420` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 126 | 264 | 138 |
| iVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar1 | (register, 0x4098, 4) | ? | — | 217 | 264 | 47 |
| iVar1 | (register, 0x4098, 4) | ? | — | 264 | 265 | 1 |
| id | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 71 | 253 | 182 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 71 | 253 | 182 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 58 | 253 | 195 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 42 | 91 | 49 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 250 | 331 | 81 |
| pAVar3 | (unique, 0x10000041, 8) | ? | — | 250 | 334 | 84 |
| pAVar3 | (register, 0x40b0, 8) | ? | — | 123 | 332 | 209 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4098, 4) | 0x424404 | COPY@0x424420 |
| lVar4 | (register, 0x40b8, 8) | 0x4243d0 | INT_ADD@0x4243e0 |
| pAVar3 | (register, 0x40b0, 8) | 0x4243d0 | PTRSUB@0x4243d0, INT_NOTEQUAL@0x4243f4, PTRSUB@0x4243f8, PTRADD@0x4243e8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424380 | — |
| block_1 | BlockNode | B1 | 0x4243c0 | — |
| block_2 | BlockNode | B2 | 0x4243d0 | — |
| block_3 | BlockNode | B3 | 0x4243f4 | — |
| block_4 | BlockNode | B4 | 0x4243f8 | — |
| block_5 | BlockNode | B5 | 0x4243e0 | — |
| block_6 | BlockNode | B6 | 0x424400 | — |
| block_7 | BlockNode | B7 | 0x424404 | — |
| stmt_0 | StmtNode | call | 0x4243a8 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4243a8 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4243a8 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4243a8 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4243b4 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (ram, 0x9b4fa8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4243bc | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4243bc | 6 |
| expr_13 | ExprNode | None (ram, 0x424400, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4243c8 | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4243cc | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4243d0 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4243d0 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000041, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4243d0 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4243d0 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4243d0 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4243d0 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4243d0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4243d8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4243d8 | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4243d8 | 18 |
| expr_37 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4243d8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4243dc | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4243dc | 21 |
| expr_43 | ExprNode | None (ram, 0x4243f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4243e0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4243e8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4243ec | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4243ec | 25 |
| expr_51 | ExprNode | None (ram, 0x4243d0, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x4243f4 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x4243f4 | 27 |
| expr_55 | ExprNode | None (ram, 0x424400, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x4243f8 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4243f8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0xc, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4243fc | 30 |
| expr_61 | ExprNode | None (ram, 0x424404, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x424400 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x424400 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x424400 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x424400 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x424404 | 35 |
| expr_71 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x424404 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x424404 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x424404 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_78 | StmtNode | call | 0x424408 | 39 |
| expr_79 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x424408 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x424408 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x424408 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | return | 0x424420 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x424420 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x424420 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x424420 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x424420 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4243a8 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x4243a8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x24, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x24, 4) | inferred |
| 2 | 0x4243a8 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x24, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x24, 4) | inferred |
| 3 | 0x4243a8 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x24, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x24, 4) | inferred |
| 4 | 0x4243b4 | (register, 0x40a8, 8) = int_sext((ram, 0x9b4fa8, 4)) | (register, 0x40a8, 8) | (ram, 0x9b4fa8, 4) | inferred |
| 5 | 0x4243bc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4fa8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4fa8, 4) | inferred |
| 6 | 0x4243bc | if ((unique, 0x2400, 1)) goto (ram, 0x424400, 1) |  | (ram, 0x424400, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x4243c8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4243cc | (unique, 0x10000041, 8) = copy((ram, 0x9b4fa0, 8)) | (unique, 0x10000041, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 9 | 0x4243d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 10 | 0x4243d0 | (register, 0x40b0, 8) = phi((unique, 0x10000041, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x10000041, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4243d0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4243d0 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 13 | 0x4243d0 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 14 | 0x4243d0 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 15 | 0x4243d0 | (unique, 0x10000028, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4243d8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x4243d8 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x41, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x41, 4) | inferred |
| 18 | 0x4243d8 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x41, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x41, 4) | inferred |
| 19 | 0x4243d8 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x41, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x41, 4) | inferred |
| 20 | 0x4243dc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4243dc | if ((unique, 0x31500, 1)) goto (ram, 0x4243f4, 1) |  | (ram, 0x4243f4, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x4243e0 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 23 | 0x4243e8 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x4243ec | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x4243ec | if ((unique, 0x2400, 1)) goto (ram, 0x4243d0, 1) |  | (ram, 0x4243d0, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x4243f4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4243f4 | if ((unique, 0x31600, 1)) goto (ram, 0x424400, 1) |  | (ram, 0x424400, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x4243f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4243f8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0xc, 8) | inferred |
| 30 | 0x4243fc | branch((ram, 0x424404, 1)) |  | (ram, 0x424404, 1) | inferred |
| 31 | 0x424400 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 32 | 0x424400 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 33 | 0x424400 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 34 | 0x424400 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 35 | 0x424404 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x48f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x424404 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 37 | 0x424404 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 38 | 0x424404 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 39 | 0x424408 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 40 | 0x424408 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x62, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x62, 4) | inferred |
| 41 | 0x424408 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x62, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x62, 4) | inferred |
| 42 | 0x424408 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x62, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x62, 4) | inferred |
| 43 | 0x424420 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x424420 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 45 | 0x424420 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 46 | 0x424420 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 47 | 0x424420 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |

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
    BB0["Block 0\n0x424380\n0x4243bc"]
    BB1["Block 1\n0x4243c0\n0x4243cc"]
    BB2["Block 2\n0x4243d0\n0x4243dc"]
    BB3["Block 3\n0x4243f4\n0x4243f4"]
    BB4["Block 4\n0x4243f8\n0x4243fc"]
    BB5["Block 5\n0x4243e0\n0x4243ec"]
    BB6["Block 6\n0x424400\n0x424400"]
    BB7["Block 7\n0x424404\n0x424420"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x424380 | 0x4243bc | 0 | 2 |
| 1 | 0x4243c0 | 0x4243cc | 1 | 1 |
| 2 | 0x4243d0 | 0x4243dc | 2 | 2 |
| 3 | 0x4243f4 | 0x4243f4 | 1 | 2 |
| 4 | 0x4243f8 | 0x4243fc | 1 | 1 |
| 5 | 0x4243e0 | 0x4243ec | 1 | 2 |
| 6 | 0x424400 | 0x424400 | 3 | 1 |
| 7 | 0x424404 | 0x424420 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x424380\n0x4243bf"]
    BB1["Block 1\n0x4243c0\n0x4243cf"]
    BB2["Block 2\n0x4243d0\n0x4243df"]
    BB3["Block 3\n0x4243e0\n0x4243ef"]
    BB4["Block 4\n0x4243f0\n0x4243f3"]
    BB5["Block 5\n0x4243f4\n0x4243f7"]
    BB6["Block 6\n0x4243f8\n0x4243ff"]
    BB7["Block 7\n0x424400\n0x424403"]
    BB8["Block 8\n0x424404\n0x424423"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x424380 | 0x4243bf | 16 |
| 1 | 0x4243c0 | 0x4243cf | 4 |
| 2 | 0x4243d0 | 0x4243df | 4 |
| 3 | 0x4243e0 | 0x4243ef | 4 |
| 4 | 0x4243f0 | 0x4243f3 | 1 |
| 5 | 0x4243f4 | 0x4243f7 | 1 |
| 6 | 0x4243f8 | 0x4243ff | 2 |
| 7 | 0x424400 | 0x424403 | 1 |
| 8 | 0x424404 | 0x424423 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326d00, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LIB_GameServiceGetAchievementCurrentSteps["LIB_GameServiceGetAchievementCurrentSteps"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    LIB_GameServiceGetAchievementCurrentSteps -->|"call"| pthread_mutex_lock_callee
    strcmp_callee["strcmp"]
    LIB_GameServiceGetAchievementCurrentSteps -->|"call"| strcmp_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    LIB_GameServiceGetAchievementCurrentSteps -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x4243a8` | No | Yes | pthread_mutex_lock |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4243d8` | No | Yes | strcmp |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x424408` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d550` | — | — | INDIRECTION | No | Yes |
| `0x8a2658` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | LIB_GameServiceGetAchievementCurrentSteps | — | WRITE | Yes | Yes |
