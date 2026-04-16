# Function: `LIB_GameServiceGetAchievementTotalSteps`

| Property | Value |
| -------- | ----- |
| **Address** | `0x424424` |
| **Signature** | `int LIB_GameServiceGetAchievementTotalSteps(char * id)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x424424` .. `0x4244c7` |

## Function Metadata

**Comment:**

ANDGameService.cpp:356
DWARF DIE: 241062
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x424424
 * Signature: int LIB_GameServiceGetAchievementTotalSteps(char * id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: ANDAchievementItem * | ANDAchievementItem
 * TYPE: char * | char
 * TYPE: int | int
 */

/* ANDGameService.cpp:356
   DWARF DIE: 241062
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int LIB_GameServiceGetAchievementTotalSteps(char *id)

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
          iVar1 = pAVar3->totalSteps;
          goto LAB_004244a8;
        }
        break;
      }
      lVar4 = lVar4 + 1;
      pAVar3 = pAVar3 + 1;
    } while (lVar4 < lVar2);
  }
  iVar1 = -1;
LAB_004244a8:
  pthread_mutex_unlock(gameServiceMutex);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x42444c` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x42444c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x42444c` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x42444c` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x424458` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x9b4fa8, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x424460` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4fa8, 4)` | Signed integer less-than (<) |
| 6 | `0x424460` | **CBRANCH** | `` | `(ram, 0x4244a4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x42446c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x424470` | **COPY** | `(unique, 0x10000041, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 9 | `0x424474` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 10 | `0x424474` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000041, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x424474` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x424474` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x424474` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x424474` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x424474` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x42447c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x42447c` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x42447c` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x42447c` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x424480` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x424480` | **CBRANCH** | `` | `(ram, 0x424498, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x424484` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x42448c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x424490` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 25 | `0x424490` | **CBRANCH** | `` | `(ram, 0x424474, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x424498` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x424498` | **CBRANCH** | `` | `(ram, 0x4244a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x42449c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x42449c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4244a0` | **BRANCH** | `` | `(ram, 0x4244a8, 1)` | Unconditional jump to target address |
| 31 | `0x4244a4` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 32 | `0x4244a4` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x4244a4` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x4244a4` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x4244a8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x4244a8` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4244a8` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x4244a8` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x4244ac` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 40 | `0x4244ac` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4244ac` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4244ac` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4244c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 44 | `0x4244c4` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 45 | `0x4244c4` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 46 | `0x4244c4` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 47 | `0x4244c4` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |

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
| lVar4 | (unique, 0x23700, 8) | ? | — | 71 | 253 | 182 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 71 | 253 | 182 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 58 | 253 | 195 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 250 | 331 | 81 |
| pAVar3 | (unique, 0x10000041, 8) | ? | — | 250 | 334 | 84 |
| pAVar3 | (register, 0x40b0, 8) | ? | — | 123 | 332 | 209 |
| id | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 42 | 91 | 49 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 126 | 264 | 138 |
| iVar1 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| iVar1 | (register, 0x4098, 4) | ? | — | 217 | 264 | 47 |
| iVar1 | (register, 0x4098, 4) | ? | — | 264 | 265 | 1 |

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
| lVar4 | (register, 0x40b8, 8) | 0x424474 | INT_ADD@0x424484 |
| pAVar3 | (register, 0x40b0, 8) | 0x424474 | PTRSUB@0x424474, INT_NOTEQUAL@0x424498, PTRSUB@0x42449c, PTRADD@0x42448c |
| iVar1 | (register, 0x4098, 4) | 0x4244a8 | COPY@0x4244c4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x424424 | — |
| block_1 | BlockNode | B1 | 0x424464 | — |
| block_2 | BlockNode | B2 | 0x424474 | — |
| block_3 | BlockNode | B3 | 0x424498 | — |
| block_4 | BlockNode | B4 | 0x42449c | — |
| block_5 | BlockNode | B5 | 0x424484 | — |
| block_6 | BlockNode | B6 | 0x4244a4 | — |
| block_7 | BlockNode | B7 | 0x4244a8 | — |
| stmt_0 | StmtNode | call | 0x42444c | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x42444c | 1 |
| expr_3 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x42444c | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x42444c | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x424458 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (ram, 0x9b4fa8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x424460 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x424460 | 6 |
| expr_13 | ExprNode | None (ram, 0x4244a4, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x42446c | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x424470 | 8 |
| expr_17 | ExprNode | (unique, 0x10000041, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x424474 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x424474 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000041, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x424474 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x424474 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x424474 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x424474 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x424474 | 15 |
| expr_31 | ExprNode | (unique, 0x10000028, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x42447c | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x42447c | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x42447c | 18 |
| expr_37 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x42447c | 19 |
| expr_39 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x424480 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x424480 | 21 |
| expr_43 | ExprNode | None (ram, 0x424498, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x424484 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x42448c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x424490 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x424490 | 25 |
| expr_51 | ExprNode | None (ram, 0x424474, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x424498 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x424498 | 27 |
| expr_55 | ExprNode | None (ram, 0x4244a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x42449c | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42449c | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (register, 0x40b0, 8), (const, 0x10, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x4244a0 | 30 |
| expr_61 | ExprNode | None (ram, 0x4244a8, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x4244a4 | 31 |
| expr_63 | ExprNode | (register, 0x4098, 4) (const, 0xffffffff, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4244a4 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x4244a4 | 33 |
| expr_67 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4244a4 | 34 |
| expr_69 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4244a8 | 35 |
| expr_71 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4244a8 | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x4244a8 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4244a8 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4244ac | 39 |
| expr_79 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4244ac | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x62, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4244ac | 41 |
| expr_83 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x62, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4244ac | 42 |
| expr_85 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x62, 4) | — | — |
| stmt_86 | StmtNode | return | 0x4244c4 | 43 |
| expr_87 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4244c4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 4) (register, 0x4098, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4244c4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x4244c4 | 46 |
| expr_93 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x4244c4 | 47 |
| expr_95 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x42444c | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x42444c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x24, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x24, 4) | inferred |
| 2 | 0x42444c | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x24, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x24, 4) | inferred |
| 3 | 0x42444c | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x24, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x24, 4) | inferred |
| 4 | 0x424458 | (register, 0x40a8, 8) = int_sext((ram, 0x9b4fa8, 4)) | (register, 0x40a8, 8) | (ram, 0x9b4fa8, 4) | inferred |
| 5 | 0x424460 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4fa8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4fa8, 4) | inferred |
| 6 | 0x424460 | if ((unique, 0x2400, 1)) goto (ram, 0x4244a4, 1) |  | (ram, 0x4244a4, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x42446c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x424470 | (unique, 0x10000041, 8) = copy((ram, 0x9b4fa0, 8)) | (unique, 0x10000041, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 9 | 0x424474 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 10 | 0x424474 | (register, 0x40b0, 8) = phi((unique, 0x10000041, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x10000041, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x424474 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x424474 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 13 | 0x424474 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 14 | 0x424474 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 15 | 0x424474 | (unique, 0x10000028, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000028, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x42447c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x42447c | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x41, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x41, 4) | inferred |
| 18 | 0x42447c | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x41, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x41, 4) | inferred |
| 19 | 0x42447c | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x41, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x41, 4) | inferred |
| 20 | 0x424480 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x424480 | if ((unique, 0x31500, 1)) goto (ram, 0x424498, 1) |  | (ram, 0x424498, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x424484 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 23 | 0x42448c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x424490 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x424490 | if ((unique, 0x2400, 1)) goto (ram, 0x424474, 1) |  | (ram, 0x424474, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x424498 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x424498 | if ((unique, 0x31600, 1)) goto (ram, 0x4244a4, 1) |  | (ram, 0x4244a4, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x42449c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x42449c | (unique, 0xc000, 8) = ptrsub((register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 30 | 0x4244a0 | branch((ram, 0x4244a8, 1)) |  | (ram, 0x4244a8, 1) | inferred |
| 31 | 0x4244a4 | (register, 0x4098, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4098, 4) | (const, 0xffffffff, 4) | inferred |
| 32 | 0x4244a4 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 33 | 0x4244a4 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 34 | 0x4244a4 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 35 | 0x4244a8 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (unique, 0x48f00, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (unique, 0x48f00, 4) | inferred |
| 36 | 0x4244a8 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 37 | 0x4244a8 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 38 | 0x4244a8 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 39 | 0x4244ac | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 40 | 0x4244ac | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x62, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x62, 4) | inferred |
| 41 | 0x4244ac | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x62, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x62, 4) | inferred |
| 42 | 0x4244ac | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x62, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x62, 4) | inferred |
| 43 | 0x4244c4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 44 | 0x4244c4 | (register, 0x4000, 4) = copy((register, 0x4098, 4)) | (register, 0x4000, 4) | (register, 0x4098, 4) | inferred |
| 45 | 0x4244c4 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 46 | 0x4244c4 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 47 | 0x4244c4 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |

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
    BB0["Block 0\n0x424424\n0x424460"]
    BB1["Block 1\n0x424464\n0x424470"]
    BB2["Block 2\n0x424474\n0x424480"]
    BB3["Block 3\n0x424498\n0x424498"]
    BB4["Block 4\n0x42449c\n0x4244a0"]
    BB5["Block 5\n0x424484\n0x424490"]
    BB6["Block 6\n0x4244a4\n0x4244a4"]
    BB7["Block 7\n0x4244a8\n0x4244c4"]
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
| 0 | 0x424424 | 0x424460 | 0 | 2 |
| 1 | 0x424464 | 0x424470 | 1 | 1 |
| 2 | 0x424474 | 0x424480 | 2 | 2 |
| 3 | 0x424498 | 0x424498 | 1 | 2 |
| 4 | 0x42449c | 0x4244a0 | 1 | 1 |
| 5 | 0x424484 | 0x424490 | 1 | 2 |
| 6 | 0x4244a4 | 0x4244a4 | 3 | 1 |
| 7 | 0x4244a8 | 0x4244c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x424424\n0x424463"]
    BB1["Block 1\n0x424464\n0x424473"]
    BB2["Block 2\n0x424474\n0x424483"]
    BB3["Block 3\n0x424484\n0x424493"]
    BB4["Block 4\n0x424494\n0x424497"]
    BB5["Block 5\n0x424498\n0x42449b"]
    BB6["Block 6\n0x42449c\n0x4244a3"]
    BB7["Block 7\n0x4244a4\n0x4244a7"]
    BB8["Block 8\n0x4244a8\n0x4244c7"]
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
| 0 | 0x424424 | 0x424463 | 16 |
| 1 | 0x424464 | 0x424473 | 4 |
| 2 | 0x424474 | 0x424483 | 4 |
| 3 | 0x424484 | 0x424493 | 4 |
| 4 | 0x424494 | 0x424497 | 1 |
| 5 | 0x424498 | 0x42449b | 1 |
| 6 | 0x42449c | 0x4244a3 | 2 |
| 7 | 0x4244a4 | 0x4244a7 | 1 |
| 8 | 0x4244a8 | 0x4244c7 | 8 |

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
    LIB_GameServiceGetAchievementTotalSteps["LIB_GameServiceGetAchievementTotalSteps"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    LIB_GameServiceGetAchievementTotalSteps -->|"call"| pthread_mutex_lock_callee
    strcmp_callee["strcmp"]
    LIB_GameServiceGetAchievementTotalSteps -->|"call"| strcmp_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    LIB_GameServiceGetAchievementTotalSteps -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x42444c` | No | Yes | pthread_mutex_lock |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x42447c` | No | Yes | strcmp |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x4244ac` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d558` | — | — | INDIRECTION | No | Yes |
| `0x8a2680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | LIB_GameServiceGetAchievementTotalSteps | — | WRITE | Yes | Yes |
