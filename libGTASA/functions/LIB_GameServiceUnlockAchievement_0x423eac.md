# Function: `LIB_GameServiceUnlockAchievement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423eac` |
| **Signature** | `void LIB_GameServiceUnlockAchievement(char * id)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 38 |
| **Body Range** | `0x423eac` .. `0x423f43` |

## Function Metadata

**Comment:**

ANDGameService.cpp:260
DWARF DIE: 2408e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423eac
 * Signature: void LIB_GameServiceUnlockAchievement(char * id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: WarGameService_UnlockAchievement @ 0x423f44 | (global)
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: long | long
 * TYPE: ANDAchievementItem * | ANDAchievementItem
 * TYPE: int | int
 */

/* ANDGameService.cpp:260
   DWARF DIE: 2408e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LIB_GameServiceUnlockAchievement(char *id)

{
  int iVar1;
  ANDAchievementItem *pAVar2;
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
    pAVar2 = achievements;
    do {
      iVar1 = strcmp(id,pAVar2->id);
      if (iVar1 == 0) {
        WarGameService_UnlockAchievement(id);
        break;
      }
      lVar4 = lVar4 + 1;
      pAVar2 = pAVar2 + 1;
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
| 0 | `0x423ed4` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x423ed4` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x423ed4` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x423ed4` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x423ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9b4fa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x423ee4` | **CBRANCH** | `` | `(ram, 0x423f2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x423ef0` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(ram, 0x9b4fa8, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x423ef8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4fa8, 4)` | Signed integer less-than (<) |
| 8 | `0x423ef8` | **CBRANCH** | `` | `(ram, 0x423f2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 9 | `0x423efc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x423efc` | **COPY** | `(unique, 0x10000042, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 11 | `0x423f00` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000032, 8)` | Load value from memory address |
| 12 | `0x423f00` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000042, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x423f00` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x423f00` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x423f00` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x423f00` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x423f00` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x423f08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 19 | `0x423f08` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x423f08` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x423f08` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x423f0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x423f0c` | **CBRANCH** | `` | `(ram, 0x423f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x423f10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x423f18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x423f1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40b0, 8)` | Signed integer less-than (<) |
| 27 | `0x423f1c` | **CBRANCH** | `` | `(ram, 0x423f00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 28 | `0x423f28` | **CALL** | `` | `(ram, 0x423f44, 8), (register, 0x4000, 8)` | Direct function call |
| 29 | `0x423f28` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x423f28` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x423f28` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x423f2c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x423f2c` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x423f2c` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x423f40` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 36 | `0x423f40` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x423f40` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x423f40` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 39 | `0x423f40` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x423f40` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 41 | `0x423f40` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x423f40` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |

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
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4000, 8) | ? | — | 67 | 123 | 56 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 73 | 234 | 161 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 73 | 234 | 161 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 62 | 234 | 172 |
| lVar3 | (register, 0x40b0, 8) | ? | — | 49 | 93 | 44 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 228 | 308 | 80 |
| pAVar2 | (unique, 0x10000042, 8) | ? | — | 228 | 309 | 81 |
| pAVar2 | (register, 0x40a8, 8) | ? | — | 228 | 308 | 80 |
| iVar1 | (register, 0x4000, 4) | ? | — | 67 | 68 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b8, 8) | 0x423f00 | INT_ADD@0x423f10 |
| pAVar2 | (register, 0x40a8, 8) | 0x423f00 | PTRSUB@0x423f00, PTRADD@0x423f18 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 94 | Edges: 93

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423eac | — |
| block_1 | BlockNode | B1 | 0x423ee8 | — |
| block_2 | BlockNode | B2 | 0x423efc | — |
| block_3 | BlockNode | B3 | 0x423f00 | — |
| block_4 | BlockNode | B4 | 0x423f24 | — |
| block_5 | BlockNode | B5 | 0x423f10 | — |
| block_6 | BlockNode | B6 | 0x423f2c | — |
| stmt_0 | StmtNode | call | 0x423ed4 | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x423ed4 | 1 |
| expr_3 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x423ed4 | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x423ed4 | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x423ee4 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (ram, 0x9b4fa0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x423ee4 | 5 |
| expr_11 | ExprNode | None (ram, 0x423f2c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x423ef0 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (ram, 0x9b4fa8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x423ef8 | 7 |
| expr_15 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x423ef8 | 8 |
| expr_17 | ExprNode | None (ram, 0x423f2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x423efc | 9 |
| expr_19 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x423efc | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x423f00 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000032, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x423f00 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000042, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x423f00 | 13 |
| expr_27 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x423f00 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x423f00 | 15 |
| expr_31 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x423f00 | 16 |
| expr_33 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x423f00 | 17 |
| expr_35 | ExprNode | (unique, 0x10000032, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x423f08 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_38 | StmtNode | assignment | 0x423f08 | 19 |
| expr_39 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x423f08 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x423f08 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x423f0c | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x423f0c | 23 |
| expr_47 | ExprNode | None (ram, 0x423f24, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x423f10 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x423f18 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x423f1c | 26 |
| expr_53 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40b0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x423f1c | 27 |
| expr_55 | ExprNode | None (ram, 0x423f00, 1), (unique, 0x2400, 1) | — | — |
| stmt_56 | StmtNode | call | 0x423f28 | 28 |
| expr_57 | ExprNode | None (ram, 0x423f44, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x423f28 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x7b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x423f28 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x7b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x423f28 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x7b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x423f2c | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)... | — | — |
| stmt_66 | StmtNode | assignment | 0x423f2c | 33 |
| expr_67 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)... | — | — |
| stmt_68 | StmtNode | assignment | 0x423f2c | 34 |
| expr_69 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)... | — | — |
| stmt_70 | StmtNode | call | 0x423f40 | 35 |
| expr_71 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_72 | StmtNode | return | 0x423f40 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x423f40 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x77, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x423f40 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x423f40 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x77, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x423f40 | 40 |
| expr_81 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x423f40 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x77, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x423f40 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x423ed4 | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x423ed4 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x24, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x24, 4) | inferred |
| 2 | 0x423ed4 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x24, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x24, 4) | inferred |
| 3 | 0x423ed4 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x24, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x24, 4) | inferred |
| 4 | 0x423ee4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9b4fa0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9b4fa0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x423ee4 | if ((unique, 0x31600, 1)) goto (ram, 0x423f2c, 1) |  | (ram, 0x423f2c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x423ef0 | (register, 0x40b0, 8) = int_sext((ram, 0x9b4fa8, 4)) | (register, 0x40b0, 8) | (ram, 0x9b4fa8, 4) | inferred |
| 7 | 0x423ef8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4fa8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4fa8, 4) | inferred |
| 8 | 0x423ef8 | if ((unique, 0x2400, 1)) goto (ram, 0x423f2c, 1) |  | (ram, 0x423f2c, 1), (unique, 0x2400, 1) | inferred |
| 9 | 0x423efc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x423efc | (unique, 0x10000042, 8) = copy((ram, 0x9b4fa0, 8)) | (unique, 0x10000042, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 11 | 0x423f00 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000032, 8) | exact |
| 12 | 0x423f00 | (register, 0x40a8, 8) = phi((unique, 0x10000042, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x10000042, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x423f00 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x423f00 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 15 | 0x423f00 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 16 | 0x423f00 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 17 | 0x423f00 | (unique, 0x10000032, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x423f08 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x423f08 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x43, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x43, 4) | inferred |
| 20 | 0x423f08 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x43, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x43, 4) | inferred |
| 21 | 0x423f08 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x43, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x43, 4) | inferred |
| 22 | 0x423f0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 23 | 0x423f0c | if ((unique, 0x31500, 1)) goto (ram, 0x423f24, 1) |  | (ram, 0x423f24, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x423f10 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 25 | 0x423f18 | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 26 | 0x423f1c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40b0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40b0, 8) | inferred |
| 27 | 0x423f1c | if ((unique, 0x2400, 1)) goto (ram, 0x423f00, 1) |  | (ram, 0x423f00, 1), (unique, 0x2400, 1) | inferred |
| 28 | 0x423f28 | (ram, 0x423f44, 8)((register, 0x4000, 8)) |  | (ram, 0x423f44, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x423f28 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x7b, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x7b, 4) | inferred |
| 30 | 0x423f28 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x7b, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x7b, 4) | inferred |
| 31 | 0x423f28 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x7b, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x7b, 4) | inferred |
| 32 | 0x423f2c | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0... | inferred |
| 33 | 0x423f2c | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0... | inferred |
| 34 | 0x423f2c | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0... | inferred |
| 35 | 0x423f40 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 36 | 0x423f40 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x423f40 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x77, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x77, 4) | inferred |
| 38 | 0x423f40 | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 39 | 0x423f40 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x77, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x77, 4) | inferred |
| 40 | 0x423f40 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 41 | 0x423f40 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x77, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x77, 4) | inferred |
| 42 | 0x423f40 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x423eac\n0x423ee4"]
    BB1["Block 1\n0x423ee8\n0x423ef8"]
    BB2["Block 2\n0x423efc\n0x423efc"]
    BB3["Block 3\n0x423f00\n0x423f0c"]
    BB4["Block 4\n0x423f24\n0x423f28"]
    BB5["Block 5\n0x423f10\n0x423f1c"]
    BB6["Block 6\n0x423f2c\n0x423f40"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423eac | 0x423ee4 | 0 | 2 |
| 1 | 0x423ee8 | 0x423ef8 | 1 | 2 |
| 2 | 0x423efc | 0x423efc | 1 | 1 |
| 3 | 0x423f00 | 0x423f0c | 2 | 2 |
| 4 | 0x423f24 | 0x423f28 | 1 | 1 |
| 5 | 0x423f10 | 0x423f1c | 1 | 2 |
| 6 | 0x423f2c | 0x423f40 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x423eac\n0x423ee7"]
    BB1["Block 1\n0x423ee8\n0x423efb"]
    BB2["Block 2\n0x423efc\n0x423eff"]
    BB3["Block 3\n0x423f00\n0x423f0f"]
    BB4["Block 4\n0x423f10\n0x423f1f"]
    BB5["Block 5\n0x423f20\n0x423f23"]
    BB6["Block 6\n0x423f24\n0x423f2b"]
    BB7["Block 7\n0x423f2c\n0x423f43"]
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
| 0 | 0x423eac | 0x423ee7 | 15 |
| 1 | 0x423ee8 | 0x423efb | 5 |
| 2 | 0x423efc | 0x423eff | 1 |
| 3 | 0x423f00 | 0x423f0f | 4 |
| 4 | 0x423f10 | 0x423f1f | 4 |
| 5 | 0x423f20 | 0x423f23 | 1 |
| 6 | 0x423f24 | 0x423f2b | 2 |
| 7 | 0x423f2c | 0x423f43 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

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
| call_arg | callee: (ram, 0x423f44, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LIB_GameServiceUnlockAchievement["LIB_GameServiceUnlockAchievement"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    LIB_GameServiceUnlockAchievement -->|"call"| pthread_mutex_lock_callee
    strcmp_callee["strcmp"]
    LIB_GameServiceUnlockAchievement -->|"call"| strcmp_callee
    WarGameService_UnlockAchievement_callee["WarGameService_UnlockAchievement"]
    LIB_GameServiceUnlockAchievement -->|"call"| WarGameService_UnlockAchievement_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    LIB_GameServiceUnlockAchievement -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x423ed4` | No | Yes | pthread_mutex_lock |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x423f08` | No | Yes | strcmp |
| `WarGameService_UnlockAchievement` | `—` | `0x423f44` | `0x423f28` | No | No |  |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x423f40` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d520` | — | — | INDIRECTION | No | Yes |
| `0x8a2580` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | LIB_GameServiceUnlockAchievement | — | WRITE | Yes | Yes |
