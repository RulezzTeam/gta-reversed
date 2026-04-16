# Function: `LIB_GameServiceIsAchievementUnlocked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4240a4` |
| **Signature** | `bool LIB_GameServiceIsAchievementUnlocked(char * id)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 43 |
| **Body Range** | `0x4240a4` .. `0x42414f` |

## Function Metadata

**Comment:**

ANDGameService.cpp:296
DWARF DIE: 240b54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4240a4
 * Signature: bool LIB_GameServiceIsAchievementUnlocked(char * id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: ANDAchievementItem * | ANDAchievementItem
 * TYPE: bool | bool
 */

/* ANDGameService.cpp:296
   DWARF DIE: 240b54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool LIB_GameServiceIsAchievementUnlocked(char *id)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  ANDAchievementItem *pAVar4;
  long lVar5;
  
                    /* Unresolved local var: bool result@[???]
                       Unresolved local var: ANDAchievementItem * achievement@[???] */
                    /* Begin: inline void OS_MutexObtain(OSMutex onMutex)
                       Begin: inline void Obtain(ANDMutex * this) */
  pthread_mutex_lock(gameServiceMutex);
                    /* Begin: inline ANDAchievementItem * AND_GameServiceGetAchievement(char * id)
                       Begin: lexical_block_1_0
                       Unresolved local var: int i@[???] */
  lVar3 = (long)achievementCount;
  if (0 < achievementCount) {
    lVar5 = 0;
    pAVar4 = achievements;
    do {
      iVar2 = strcmp(id,pAVar4->id);
      if (iVar2 == 0) {
        if (pAVar4 != (ANDAchievementItem *)0x0) {
          bVar1 = pAVar4->unlockState != false;
          goto LAB_00424130;
        }
        break;
      }
      lVar5 = lVar5 + 1;
      pAVar4 = pAVar4 + 1;
    } while (lVar5 < lVar3);
  }
  bVar1 = false;
LAB_00424130:
  pthread_mutex_unlock(gameServiceMutex);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4240cc` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 1 | `0x4240cc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4240cc` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4240cc` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4240d8` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x9b4fa8, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4240e0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4fa8, 4)` | Signed integer less-than (<) |
| 6 | `0x4240e0` | **CBRANCH** | `` | `(ram, 0x42412c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4240ec` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 8 | `0x4240f0` | **COPY** | `(unique, 0x10000045, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 9 | `0x4240f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 10 | `0x4240f4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x10000045, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4240f4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4240f4` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4240f4` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4240f4` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4240f4` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4240fc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x4240fc` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4240fc` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4240fc` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x424100` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x424100` | **CBRANCH** | `` | `(ram, 0x424118, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x424104` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x42410c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x424110` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 25 | `0x424110` | **CBRANCH** | `` | `(ram, 0x4240f4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x424118` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 27 | `0x424118` | **CBRANCH** | `` | `(ram, 0x42412c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 28 | `0x42411c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x42411c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x424120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 31 | `0x424128` | **BRANCH** | `` | `(ram, 0x424130, 1)` | Unconditional jump to target address |
| 32 | `0x42412c` | **COPY** | `(register, 0x4098, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x42412c` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x42412c` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x42412c` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x424130` | **MULTIEQUAL** | `(register, 0x4098, 1)` | `(register, 0x4098, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x424130` | **MULTIEQUAL** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x424130` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x424130` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x424134` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4f88, 8)` | Direct function call |
| 41 | `0x424134` | **INDIRECT** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x424134` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x424134` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x42414c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 45 | `0x42414c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4098, 1)` | Direct copy/assignment of a value |
| 46 | `0x42414c` | **COPY** | `(ram, 0x9b4f88, 8)` | `(ram, 0x9b4f88, 8)` | Direct copy/assignment of a value |
| 47 | `0x42414c` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 48 | `0x42414c` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |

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
| iVar2 | (register, 0x4000, 4) | ? | — | 65 | 66 | 1 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 42 | 91 | 49 |
| id | (register, 0x4000, 8) | ? | — | 65 | 65 | 0 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 270 | 358 | 88 |
| pAVar4 | (unique, 0x10000045, 8) | ? | — | 270 | 361 | 91 |
| pAVar4 | (register, 0x40b0, 8) | ? | — | 124 | 359 | 235 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 71 | 273 | 202 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 71 | 273 | 202 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 58 | 273 | 215 |
| bVar1 | (register, 0x108, 1) | ? | — | 134 | 285 | 151 |
| bVar1 | (register, 0x4098, 1) | ? | — | 233 | 285 | 52 |
| bVar1 | (register, 0x4098, 1) | ? | — | 285 | 288 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar4 | (register, 0x40b0, 8) | 0x4240f4 | PTRSUB@0x4240f4, INT_NOTEQUAL@0x424118, PTRSUB@0x42411c, PTRADD@0x42410c |
| lVar5 | (register, 0x40b8, 8) | 0x4240f4 | INT_ADD@0x424104 |
| bVar1 | (register, 0x4098, 1) | 0x424130 | COPY@0x42414c |

### SSA Def-Use Graph

Nodes: 12 | Edges: 27

## Decompiler AST

Nodes: 107 | Edges: 106

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4240a4 | — |
| block_1 | BlockNode | B1 | 0x4240e4 | — |
| block_2 | BlockNode | B2 | 0x4240f4 | — |
| block_3 | BlockNode | B3 | 0x424118 | — |
| block_4 | BlockNode | B4 | 0x42411c | — |
| block_5 | BlockNode | B5 | 0x424104 | — |
| block_6 | BlockNode | B6 | 0x42412c | — |
| block_7 | BlockNode | B7 | 0x424130 | — |
| stmt_0 | StmtNode | call | 0x4240cc | 0 |
| expr_1 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4240cc | 1 |
| expr_3 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4240cc | 2 |
| expr_5 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4240cc | 3 |
| expr_7 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4240d8 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (ram, 0x9b4fa8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4240e0 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4240e0 | 6 |
| expr_13 | ExprNode | None (ram, 0x42412c, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4240ec | 7 |
| expr_15 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4240f0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000045, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4240f4 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4240f4 | 10 |
| expr_21 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000045, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4240f4 | 11 |
| expr_23 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4240f4 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4240f4 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4240f4 | 14 |
| expr_29 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4240f4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002c, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4240fc | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_34 | StmtNode | assignment | 0x4240fc | 17 |
| expr_35 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x41, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4240fc | 18 |
| expr_37 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x41, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4240fc | 19 |
| expr_39 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x41, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x424100 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x424100 | 21 |
| expr_43 | ExprNode | None (ram, 0x424118, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x424104 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x42410c | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x424110 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x424110 | 25 |
| expr_51 | ExprNode | None (ram, 0x4240f4, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x424118 | 26 |
| expr_53 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x424118 | 27 |
| expr_55 | ExprNode | None (ram, 0x42412c, 1), (unique, 0x31600, 1) | — | — |
| stmt_56 | StmtNode | load | 0x42411c | 28 |
| expr_57 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x42411c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x424120 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x424128 | 31 |
| expr_63 | ExprNode | None (ram, 0x424130, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x42412c | 32 |
| expr_65 | ExprNode | (register, 0x4098, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x42412c | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42412c | 34 |
| expr_69 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x42412c | 35 |
| expr_71 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x424130 | 36 |
| expr_73 | ExprNode | (register, 0x4098, 1) (register, 0x4098, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x424130 | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x424130 | 38 |
| expr_77 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x424130 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_80 | StmtNode | call | 0x424134 | 40 |
| expr_81 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x424134 | 41 |
| expr_83 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8), (const, 0x63, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x424134 | 42 |
| expr_85 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x63, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x424134 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x63, 4) | — | — |
| stmt_88 | StmtNode | return | 0x42414c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x42414c | 45 |
| expr_91 | ExprNode | (register, 0x4000, 1) (register, 0x4098, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x42414c | 46 |
| expr_93 | ExprNode | (ram, 0x9b4f88, 8) (ram, 0x9b4f88, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x42414c | 47 |
| expr_95 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x42414c | 48 |
| expr_97 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4240cc | (ram, 0x326d00, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4f88, 8) | inferred |
| 1 | 0x4240cc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x24, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x24, 4) | inferred |
| 2 | 0x4240cc | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x24, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x24, 4) | inferred |
| 3 | 0x4240cc | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x24, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x24, 4) | inferred |
| 4 | 0x4240d8 | (register, 0x40a8, 8) = int_sext((ram, 0x9b4fa8, 4)) | (register, 0x40a8, 8) | (ram, 0x9b4fa8, 4) | inferred |
| 5 | 0x4240e0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4fa8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4fa8, 4) | inferred |
| 6 | 0x4240e0 | if ((unique, 0x2400, 1)) goto (ram, 0x42412c, 1) |  | (ram, 0x42412c, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x4240ec | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 8 | 0x4240f0 | (unique, 0x10000045, 8) = copy((ram, 0x9b4fa0, 8)) | (unique, 0x10000045, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 9 | 0x4240f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 10 | 0x4240f4 | (register, 0x40b0, 8) = phi((unique, 0x10000045, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x10000045, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4240f4 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4240f4 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 13 | 0x4240f4 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 14 | 0x4240f4 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 15 | 0x4240f4 | (unique, 0x1000002c, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4240fc | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x4240fc | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x41, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x41, 4) | inferred |
| 18 | 0x4240fc | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x41, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x41, 4) | inferred |
| 19 | 0x4240fc | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x41, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x41, 4) | inferred |
| 20 | 0x424100 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x424100 | if ((unique, 0x31500, 1)) goto (ram, 0x424118, 1) |  | (ram, 0x424118, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x424104 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 23 | 0x42410c | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 24 | 0x424110 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 25 | 0x424110 | if ((unique, 0x2400, 1)) goto (ram, 0x4240f4, 1) |  | (ram, 0x4240f4, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x424118 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x424118 | if ((unique, 0x31600, 1)) goto (ram, 0x42412c, 1) |  | (ram, 0x42412c, 1), (unique, 0x31600, 1) | inferred |
| 28 | 0x42411c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x42411c | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x8, 8) | inferred |
| 30 | 0x424120 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x424128 | branch((ram, 0x424130, 1)) |  | (ram, 0x424130, 1) | inferred |
| 32 | 0x42412c | (register, 0x4098, 1) = copy((const, 0x0, 1)) | (register, 0x4098, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x42412c | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 34 | 0x42412c | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 35 | 0x42412c | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 36 | 0x424130 | (register, 0x4098, 1) = phi((register, 0x4098, 1), (register, 0x108, 1)) | (register, 0x4098, 1) | (register, 0x4098, 1), (register, 0x108, 1) | inferred |
| 37 | 0x424130 | (ram, 0x9b4f88, 8) = phi((ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (ram, 0x9b4f88, 8) | inferred |
| 38 | 0x424130 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 39 | 0x424130 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 40 | 0x424134 | (ram, 0x31c990, 8)((ram, 0x9b4f88, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4f88, 8) | inferred |
| 41 | 0x424134 | (ram, 0x9b4f88, 8) = indirect((ram, 0x9b4f88, 8), (const, 0x63, 4)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8), (const, 0x63, 4) | inferred |
| 42 | 0x424134 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x63, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x63, 4) | inferred |
| 43 | 0x424134 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x63, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x63, 4) | inferred |
| 44 | 0x42414c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 45 | 0x42414c | (register, 0x4000, 1) = copy((register, 0x4098, 1)) | (register, 0x4000, 1) | (register, 0x4098, 1) | inferred |
| 46 | 0x42414c | (ram, 0x9b4f88, 8) = copy((ram, 0x9b4f88, 8)) | (ram, 0x9b4f88, 8) | (ram, 0x9b4f88, 8) | inferred |
| 47 | 0x42414c | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 48 | 0x42414c | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |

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
    BB0["Block 0\n0x4240a4\n0x4240e0"]
    BB1["Block 1\n0x4240e4\n0x4240f0"]
    BB2["Block 2\n0x4240f4\n0x424100"]
    BB3["Block 3\n0x424118\n0x424118"]
    BB4["Block 4\n0x42411c\n0x424128"]
    BB5["Block 5\n0x424104\n0x424110"]
    BB6["Block 6\n0x42412c\n0x42412c"]
    BB7["Block 7\n0x424130\n0x42414c"]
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
| 0 | 0x4240a4 | 0x4240e0 | 0 | 2 |
| 1 | 0x4240e4 | 0x4240f0 | 1 | 1 |
| 2 | 0x4240f4 | 0x424100 | 2 | 2 |
| 3 | 0x424118 | 0x424118 | 1 | 2 |
| 4 | 0x42411c | 0x424128 | 1 | 1 |
| 5 | 0x424104 | 0x424110 | 1 | 2 |
| 6 | 0x42412c | 0x42412c | 3 | 1 |
| 7 | 0x424130 | 0x42414c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4240a4\n0x4240e3"]
    BB1["Block 1\n0x4240e4\n0x4240f3"]
    BB2["Block 2\n0x4240f4\n0x424103"]
    BB3["Block 3\n0x424104\n0x424113"]
    BB4["Block 4\n0x424114\n0x424117"]
    BB5["Block 5\n0x424118\n0x42411b"]
    BB6["Block 6\n0x42411c\n0x42412b"]
    BB7["Block 7\n0x42412c\n0x42412f"]
    BB8["Block 8\n0x424130\n0x42414f"]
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
| 0 | 0x4240a4 | 0x4240e3 | 16 |
| 1 | 0x4240e4 | 0x4240f3 | 4 |
| 2 | 0x4240f4 | 0x424103 | 4 |
| 3 | 0x424104 | 0x424113 | 4 |
| 4 | 0x424114 | 0x424117 | 1 |
| 5 | 0x424118 | 0x42411b | 1 |
| 6 | 0x42411c | 0x42412b | 4 |
| 7 | 0x42412c | 0x42412f | 1 |
| 8 | 0x424130 | 0x42414f | 8 |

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
    LIB_GameServiceIsAchievementUnlocked["LIB_GameServiceIsAchievementUnlocked"]
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    LIB_GameServiceIsAchievementUnlocked -->|"call"| pthread_mutex_lock_callee
    strcmp_callee["strcmp"]
    LIB_GameServiceIsAchievementUnlocked -->|"call"| strcmp_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    LIB_GameServiceIsAchievementUnlocked -->|"call"| pthread_mutex_unlock_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x4240cc` | No | Yes | pthread_mutex_lock |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4240fc` | No | Yes | strcmp |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x424134` | No | Yes | pthread_mutex_unlock |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d530` | — | — | INDIRECTION | No | Yes |
| `0x8a25c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | LIB_GameServiceIsAchievementUnlocked | — | WRITE | Yes | Yes |
