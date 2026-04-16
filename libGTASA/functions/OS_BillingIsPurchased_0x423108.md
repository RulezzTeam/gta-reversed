# Function: `OS_BillingIsPurchased`

| Property | Value |
| -------- | ----- |
| **Address** | `0x423108` |
| **Signature** | `bool OS_BillingIsPurchased(char * identifier)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 34 |
| **Body Range** | `0x423108` .. `0x42318f` |

## Function Metadata

**Comment:**

ANDBilling.cpp:187
DWARF DIE: 23fae6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x423108
 * Signature: bool OS_BillingIsPurchased(char * identifier)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ANDBillingItem * | ANDBillingItem
 * TYPE: char * | char
 */

/* ANDBilling.cpp:187
   DWARF DIE: 23fae6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool OS_BillingIsPurchased(char *identifier)

{
  int iVar1;
  long lVar2;
  ANDBillingItem *pAVar3;
  long lVar4;
  
                    /* Unresolved local var: ANDBillingItem * curItem@[???] */
                    /* Begin: inline ANDBillingItem * AND_BillingGetItem(char * byId)
                       Begin: lexical_block_0_0
                       Unresolved local var: int i@[???] */
  lVar2 = (long)numItems;
  if (0 < numItems) {
    lVar4 = 0;
    pAVar3 = items;
    do {
      iVar1 = strcmp(pAVar3->id->identifier,identifier);
      if (iVar1 == 0) {
        if (pAVar3 == (ANDBillingItem *)0x0) {
          return false;
        }
        return pAVar3->purchased != false;
      }
      lVar4 = lVar4 + 1;
      pAVar3 = pAVar3 + 1;
    } while (lVar4 < lVar2);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x423124` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(ram, 0x9b4f78, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x42312c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4f78, 4)` | Signed integer less-than (<) |
| 2 | `0x42312c` | **CBRANCH** | `` | `(ram, 0x42317c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x423138` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x42313c` | **COPY** | `(unique, 0x1000003c, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 5 | `0x423140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 6 | `0x423140` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000003c, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x423140` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x423140` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x423140` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x423140` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x423148` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000033, 8)` | Load value from memory address |
| 12 | `0x423148` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x42314c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x42314c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x42314c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x423150` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x423150` | **CBRANCH** | `` | `(ram, 0x423168, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x423154` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x42315c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x423160` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 21 | `0x423160` | **CBRANCH** | `` | `(ram, 0x423140, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x423168` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x423168` | **CBRANCH** | `` | `(ram, 0x42317c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x42316c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x42316c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x423170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 27 | `0x42317c` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x42317c` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x423180` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 30 | `0x423180` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 31 | `0x42318c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 32 | `0x42318c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x42318c` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 34 | `0x42318c` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 35 | `0x42318c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 36 | `0x42318c` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 37 | `0x42318c` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 38 | `0x42318c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x42318c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x42318c` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 41 | `0x42318c` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 42 | `0x42318c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (register, 0x40a0, 8) | ? | — | 31 | 82 | 51 |
| iVar1 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 62 | 219 | 157 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 62 | 219 | 157 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 47 | 219 | 172 |
| pAVar3 | (unique, 0x23700, 8) | ? | — | 216 | 270 | 54 |
| pAVar3 | (unique, 0x1000003c, 8) | ? | — | 216 | 290 | 74 |
| pAVar3 | (register, 0x40a8, 8) | ? | — | 108 | 271 | 163 |
| identifier | (register, 0x4000, 8) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| identifier | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b0, 8) | 0x423140 | INT_ADD@0x423154 |
| pAVar3 | (register, 0x40a8, 8) | 0x423140 | PTRSUB@0x423140, INT_EQUAL@0x423168, PTRSUB@0x42316c, PTRADD@0x42315c |

### SSA Def-Use Graph

Nodes: 9 | Edges: 21

## Decompiler AST

Nodes: 95 | Edges: 94

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x423108 | — |
| block_1 | BlockNode | B1 | 0x423130 | — |
| block_2 | BlockNode | B2 | 0x423140 | — |
| block_3 | BlockNode | B3 | 0x423168 | — |
| block_4 | BlockNode | B4 | 0x42316c | — |
| block_5 | BlockNode | B5 | 0x42317c | — |
| block_6 | BlockNode | B6 | 0x423154 | — |
| block_7 | BlockNode | B7 | 0x42317c | — |
| stmt_0 | StmtNode | assignment | 0x423124 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (ram, 0x9b4f78, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x42312c | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x42312c | 2 |
| expr_5 | ExprNode | None (ram, 0x42317c, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x423138 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x42313c | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_10 | StmtNode | load | 0x423140 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x423140 | 6 |
| expr_13 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000003c, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x423140 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x423140 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x423140 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x423140 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001a, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x423148 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000033, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x423148 | 12 |
| expr_25 | ExprNode | (unique, 0x10000033, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x42314c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x42314c | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x42314c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x423150 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x423150 | 17 |
| expr_35 | ExprNode | None (ram, 0x423168, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x423154 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x42315c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x423160 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x423160 | 21 |
| expr_43 | ExprNode | None (ram, 0x423140, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x423168 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x423168 | 23 |
| expr_47 | ExprNode | None (ram, 0x42317c, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x42316c | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42316c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x423170 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x42317c | 27 |
| expr_55 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x42317c | 28 |
| expr_57 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x423180 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x423180 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_62 | StmtNode | return | 0x42318c | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x42318c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x42318c | 33 |
| expr_67 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x42318c | 34 |
| expr_69 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x42318c | 35 |
| expr_71 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x42318c | 36 |
| expr_73 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x42318c | 37 |
| expr_75 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_76 | StmtNode | return | 0x42318c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x42318c | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x42318c | 40 |
| expr_81 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x42318c | 41 |
| expr_83 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_84 | StmtNode | return | 0x42318c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x423124 | (register, 0x40a0, 8) = int_sext((ram, 0x9b4f78, 4)) | (register, 0x40a0, 8) | (ram, 0x9b4f78, 4) | inferred |
| 1 | 0x42312c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4f78, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4f78, 4) | inferred |
| 2 | 0x42312c | if ((unique, 0x2400, 1)) goto (ram, 0x42317c, 1) |  | (ram, 0x42317c, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x423138 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x42313c | (unique, 0x1000003c, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x1000003c, 8) | (ram, 0x9b4f70, 8) | inferred |
| 5 | 0x423140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 6 | 0x423140 | (register, 0x40a8, 8) = phi((unique, 0x1000003c, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x1000003c, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x423140 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x423140 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 9 | 0x423140 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 10 | 0x423140 | (unique, 0x1000001a, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x423148 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000033, 8) | exact |
| 12 | 0x423148 | (unique, 0x10000033, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x42314c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x42314c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x38, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x38, 4) | inferred |
| 15 | 0x42314c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x38, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x38, 4) | inferred |
| 16 | 0x423150 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x423150 | if ((unique, 0x31500, 1)) goto (ram, 0x423168, 1) |  | (ram, 0x423168, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x423154 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 19 | 0x42315c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x423160 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a0, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a0, 8) | inferred |
| 21 | 0x423160 | if ((unique, 0x2400, 1)) goto (ram, 0x423140, 1) |  | (ram, 0x423140, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x423168 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 23 | 0x423168 | if ((unique, 0x31600, 1)) goto (ram, 0x42317c, 1) |  | (ram, 0x42317c, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x42316c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x42316c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x423170 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 27 | 0x42317c | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 28 | 0x42317c | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 29 | 0x423180 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 30 | 0x423180 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 31 | 0x42318c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 32 | 0x42318c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x42318c | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 34 | 0x42318c | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 35 | 0x42318c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 36 | 0x42318c | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 37 | 0x42318c | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 38 | 0x42318c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x42318c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x42318c | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 41 | 0x42318c | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 42 | 0x42318c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x423108\n0x42312c"]
    BB1["Block 1\n0x423130\n0x42313c"]
    BB2["Block 2\n0x423140\n0x423150"]
    BB3["Block 3\n0x423168\n0x423168"]
    BB4["Block 4\n0x42316c\n0x42318c"]
    BB5["Block 5\n0x42317c\n0x42318c"]
    BB6["Block 6\n0x423154\n0x423160"]
    BB7["Block 7\n0x42317c\n0x42318c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x423108 | 0x42312c | 0 | 2 |
| 1 | 0x423130 | 0x42313c | 1 | 1 |
| 2 | 0x423140 | 0x423150 | 2 | 2 |
| 3 | 0x423168 | 0x423168 | 1 | 2 |
| 4 | 0x42316c | 0x42318c | 1 | 0 |
| 5 | 0x42317c | 0x42318c | 1 | 0 |
| 6 | 0x423154 | 0x423160 | 1 | 2 |
| 7 | 0x42317c | 0x42318c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x423108\n0x42312f"]
    BB1["Block 1\n0x423130\n0x42313f"]
    BB2["Block 2\n0x423140\n0x423153"]
    BB3["Block 3\n0x423154\n0x423163"]
    BB4["Block 4\n0x423164\n0x423167"]
    BB5["Block 5\n0x423168\n0x42316b"]
    BB6["Block 6\n0x42316c\n0x42317b"]
    BB7["Block 7\n0x42317c\n0x42317f"]
    BB8["Block 8\n0x423180\n0x42318f"]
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
| 0 | 0x423108 | 0x42312f | 10 |
| 1 | 0x423130 | 0x42313f | 4 |
| 2 | 0x423140 | 0x423153 | 5 |
| 3 | 0x423154 | 0x423163 | 4 |
| 4 | 0x423164 | 0x423167 | 1 |
| 5 | 0x423168 | 0x42316b | 1 |
| 6 | 0x42316c | 0x42317b | 4 |
| 7 | 0x42317c | 0x42317f | 1 |
| 8 | 0x423180 | 0x42318f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | identifier | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_BillingIsPurchased["OS_BillingIsPurchased"]
    strcmp_callee["strcmp"]
    OS_BillingIsPurchased -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x42314c` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d470` | — | — | INDIRECTION | No | Yes |
| `0x8a22c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_BillingIsPurchased | — | WRITE | Yes | Yes |
