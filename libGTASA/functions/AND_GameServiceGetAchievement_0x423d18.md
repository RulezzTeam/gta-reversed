# Function: `AND_GameServiceGetAchievement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423d18` |
| **Signature** | `ANDAchievementItem * AND_GameServiceGetAchievement(char * id)` |
| **Return Type** | `ANDAchievementItem *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x423d18` .. `0x423d87` |

## Function Metadata

**Comment:**

ANDGameService.cpp:243
DWARF DIE: 240755
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423d18
 * Signature: ANDAchievementItem * AND_GameServiceGetAchievement(char * id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: ANDAchievementItem * | ANDAchievementItem
 */

/* ANDGameService.cpp:243
   DWARF DIE: 240755
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ANDAchievementItem * AND_GameServiceGetAchievement(char *id)

{
  int iVar1;
  ANDAchievementItem *pAVar2;
  long lVar3;
  long lVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  lVar3 = (long)achievementCount;
  if (0 < achievementCount) {
    lVar4 = 0;
    pAVar2 = achievements;
    do {
      iVar1 = strcmp(id,pAVar2->id);
      if (iVar1 == 0) {
        return pAVar2;
      }
      lVar4 = lVar4 + 1;
      pAVar2 = pAVar2 + 1;
    } while (lVar4 < lVar3);
  }
  return (ANDAchievementItem *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423d34` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x9b4fa8, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x423d3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4fa8, 4)` | Signed integer less-than (<) |
| 2 | `0x423d3c` | **CBRANCH** | `` | `(ram, 0x423d70, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x423d48` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x423d4c` | **COPY** | `(unique, 0x10000026, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 5 | `0x423d50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 6 | `0x423d50` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000026, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x423d50` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x423d50` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x423d50` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x423d50` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x423d58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 12 | `0x423d58` | **INDIRECT** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x423d58` | **INDIRECT** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x423d5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 15 | `0x423d5c` | **CBRANCH** | `` | `(ram, 0x423d74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x423d60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x423d68` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x423d6c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 19 | `0x423d6c` | **CBRANCH** | `` | `(ram, 0x423d50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x423d70` | **MULTIEQUAL** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x423d70` | **MULTIEQUAL** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x423d74` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x423d74` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 24 | `0x423d74` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |
| 25 | `0x423d74` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 26 | `0x423d84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x423d84` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 28 | `0x423d84` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |
| 29 | `0x423d84` | **COPY** | `(ram, 0x9b4fa0, 8)` | `(ram, 0x9b4fa0, 8)` | Direct copy/assignment of a value |
| 30 | `0x423d84` | **COPY** | `(ram, 0x9b4fa8, 4)` | `(ram, 0x9b4fa8, 4)` | Direct copy/assignment of a value |
| 31 | `0x423d84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (register, 0x40a8, 8) | ? | — | 31 | 80 | 49 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 60 | 187 | 127 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 60 | 187 | 127 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 47 | 187 | 140 |
| iVar1 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |
| id | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 181 | 239 | 58 |
| pAVar2 | (unique, 0x10000026, 8) | ? | — | 181 | 240 | 59 |
| pAVar2 | (register, 0x4098, 8) | ? | — | 181 | 239 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| id | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x423d50 | INT_ADD@0x423d60 |
| pAVar2 | (register, 0x4098, 8) | 0x423d50 | PTRSUB@0x423d50, COPY@0x423d74, PTRADD@0x423d68 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 71 | Edges: 70

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423d18 | — |
| block_1 | BlockNode | B1 | 0x423d40 | — |
| block_2 | BlockNode | B2 | 0x423d50 | — |
| block_3 | BlockNode | B3 | 0x423d74 | — |
| block_4 | BlockNode | B4 | 0x423d60 | — |
| block_5 | BlockNode | B5 | 0x423d70 | — |
| stmt_0 | StmtNode | assignment | 0x423d34 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (ram, 0x9b4fa8, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x423d3c | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x423d3c | 2 |
| expr_5 | ExprNode | None (ram, 0x423d70, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x423d48 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x423d4c | 4 |
| expr_9 | ExprNode | (unique, 0x10000026, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x423d50 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x423d50 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x10000026, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x423d50 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x423d50 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x423d50 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x423d50 | 10 |
| expr_21 | ExprNode | (unique, 0x10000016, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x423d58 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_24 | StmtNode | assignment | 0x423d58 | 12 |
| expr_25 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (const, 0x36, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x423d58 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (const, 0x36, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x423d5c | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x423d5c | 15 |
| expr_31 | ExprNode | None (ram, 0x423d74, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x423d60 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x423d68 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x423d6c | 18 |
| expr_37 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x423d6c | 19 |
| expr_39 | ExprNode | None (ram, 0x423d50, 1), (unique, 0x2400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x423d70 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x423d70 | 21 |
| expr_43 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x423d74 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x423d74 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x423d74 | 24 |
| expr_49 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x423d74 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_52 | StmtNode | return | 0x423d84 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x423d84 | 27 |
| expr_55 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x423d84 | 28 |
| expr_57 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x423d84 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4fa0, 8) (ram, 0x9b4fa0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x423d84 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4fa8, 4) (ram, 0x9b4fa8, 4) | — | — |
| stmt_62 | StmtNode | return | 0x423d84 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x423d34 | (register, 0x40a8, 8) = int_sext((ram, 0x9b4fa8, 4)) | (register, 0x40a8, 8) | (ram, 0x9b4fa8, 4) | inferred |
| 1 | 0x423d3c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4fa8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4fa8, 4) | inferred |
| 2 | 0x423d3c | if ((unique, 0x2400, 1)) goto (ram, 0x423d70, 1) |  | (ram, 0x423d70, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x423d48 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x423d4c | (unique, 0x10000026, 8) = copy((ram, 0x9b4fa0, 8)) | (unique, 0x10000026, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 5 | 0x423d50 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 6 | 0x423d50 | (register, 0x4098, 8) = phi((unique, 0x10000026, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x10000026, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x423d50 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x423d50 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 9 | 0x423d50 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 10 | 0x423d50 | (unique, 0x10000016, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 11 | 0x423d58 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 12 | 0x423d58 | (ram, 0x9b4fa0, 8) = indirect((ram, 0x9b4fa0, 8), (const, 0x36, 4)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (const, 0x36, 4) | inferred |
| 13 | 0x423d58 | (ram, 0x9b4fa8, 4) = indirect((ram, 0x9b4fa8, 4), (const, 0x36, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (const, 0x36, 4) | inferred |
| 14 | 0x423d5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 15 | 0x423d5c | if ((unique, 0x31500, 1)) goto (ram, 0x423d74, 1) |  | (ram, 0x423d74, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x423d60 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 17 | 0x423d68 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 18 | 0x423d6c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 19 | 0x423d6c | if ((unique, 0x2400, 1)) goto (ram, 0x423d50, 1) |  | (ram, 0x423d50, 1), (unique, 0x2400, 1) | inferred |
| 20 | 0x423d70 | (ram, 0x9b4fa0, 8) = phi((ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8), (ram, 0x9b4fa0, 8) | inferred |
| 21 | 0x423d70 | (ram, 0x9b4fa8, 4) = phi((ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4), (ram, 0x9b4fa8, 4) | inferred |
| 22 | 0x423d74 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x423d74 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 24 | 0x423d74 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |
| 25 | 0x423d74 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 26 | 0x423d84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x423d84 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 28 | 0x423d84 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |
| 29 | 0x423d84 | (ram, 0x9b4fa0, 8) = copy((ram, 0x9b4fa0, 8)) | (ram, 0x9b4fa0, 8) | (ram, 0x9b4fa0, 8) | inferred |
| 30 | 0x423d84 | (ram, 0x9b4fa8, 4) = copy((ram, 0x9b4fa8, 4)) | (ram, 0x9b4fa8, 4) | (ram, 0x9b4fa8, 4) | inferred |
| 31 | 0x423d84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x423d18\n0x423d3c"]
    BB1["Block 1\n0x423d40\n0x423d4c"]
    BB2["Block 2\n0x423d50\n0x423d5c"]
    BB3["Block 3\n0x423d74\n0x423d84"]
    BB4["Block 4\n0x423d60\n0x423d6c"]
    BB5["Block 5\n0x423d70\n0x423d84"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423d18 | 0x423d3c | 0 | 2 |
| 1 | 0x423d40 | 0x423d4c | 1 | 1 |
| 2 | 0x423d50 | 0x423d5c | 2 | 2 |
| 3 | 0x423d74 | 0x423d84 | 1 | 0 |
| 4 | 0x423d60 | 0x423d6c | 1 | 2 |
| 5 | 0x423d70 | 0x423d84 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x423d18\n0x423d3f"]
    BB1["Block 1\n0x423d40\n0x423d4f"]
    BB2["Block 2\n0x423d50\n0x423d5f"]
    BB3["Block 3\n0x423d60\n0x423d6f"]
    BB4["Block 4\n0x423d70\n0x423d73"]
    BB5["Block 5\n0x423d74\n0x423d87"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x423d18 | 0x423d3f | 10 |
| 1 | 0x423d40 | 0x423d4f | 4 |
| 2 | 0x423d50 | 0x423d5f | 4 |
| 3 | 0x423d60 | 0x423d6f | 4 |
| 4 | 0x423d70 | 0x423d73 | 1 |
| 5 | 0x423d74 | 0x423d87 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_GameServiceGetAchievement["AND_GameServiceGetAchievement"]
    strcmp_callee["strcmp"]
    AND_GameServiceGetAchievement -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x423d58` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d508` | — | — | INDIRECTION | No | Yes |
| `0x8a2520` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_GameServiceGetAchievement | — | WRITE | Yes | Yes |
