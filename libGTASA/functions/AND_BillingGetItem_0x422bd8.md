# Function: `AND_BillingGetItem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x422bd8` |
| **Signature** | `ANDBillingItem * AND_BillingGetItem(char * byId)` |
| **Return Type** | `ANDBillingItem *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x422bd8` .. `0x422c4b` |

## Function Metadata

**Comment:**

ANDBilling.cpp:24
DWARF DIE: 23f38f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x422bd8
 * Signature: ANDBillingItem * AND_BillingGetItem(char * byId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: ANDBillingItem * | ANDBillingItem
 * TYPE: long | long
 * TYPE: char * | char
 */

/* ANDBilling.cpp:24
   DWARF DIE: 23f38f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ANDBillingItem * AND_BillingGetItem(char *byId)

{
  int iVar1;
  ANDBillingItem *pAVar2;
  long lVar3;
  long lVar4;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
  lVar3 = (long)numItems;
  if (0 < numItems) {
    lVar4 = 0;
    pAVar2 = items;
    do {
      iVar1 = strcmp(pAVar2->id->identifier,byId);
      if (iVar1 == 0) {
        return pAVar2;
      }
      lVar4 = lVar4 + 1;
      pAVar2 = pAVar2 + 1;
    } while (lVar4 < lVar3);
  }
  return (ANDBillingItem *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x422bf4` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0x9b4f78, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x422bfc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0x9b4f78, 4)` | Signed integer less-than (<) |
| 2 | `0x422bfc` | **CBRANCH** | `` | `(ram, 0x422c34, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 3 | `0x422c08` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4 | `0x422c0c` | **COPY** | `(unique, 0x1000002e, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 5 | `0x422c10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 6 | `0x422c10` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x1000002e, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x422c10` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x422c10` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x422c10` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x422c10` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x422c18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000026, 8)` | Load value from memory address |
| 12 | `0x422c18` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x422c1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x422c1c` | **INDIRECT** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x422c1c` | **INDIRECT** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x422c20` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 17 | `0x422c20` | **CBRANCH** | `` | `(ram, 0x422c38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 18 | `0x422c24` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 19 | `0x422c2c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x422c30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 21 | `0x422c30` | **CBRANCH** | `` | `(ram, 0x422c10, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 22 | `0x422c34` | **MULTIEQUAL** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x422c34` | **MULTIEQUAL** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x422c38` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x422c38` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 26 | `0x422c38` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 27 | `0x422c38` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 28 | `0x422c48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 29 | `0x422c48` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 30 | `0x422c48` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 31 | `0x422c48` | **COPY** | `(ram, 0x9b4f70, 8)` | `(ram, 0x9b4f70, 8)` | Direct copy/assignment of a value |
| 32 | `0x422c48` | **COPY** | `(ram, 0x9b4f78, 4)` | `(ram, 0x9b4f78, 4)` | Direct copy/assignment of a value |
| 33 | `0x422c48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 56 | 57 | 1 |
| pAVar2 | (unique, 0x23700, 8) | ? | — | 183 | 241 | 58 |
| pAVar2 | (unique, 0x1000002e, 8) | ? | — | 183 | 243 | 60 |
| pAVar2 | (register, 0x4098, 8) | ? | — | 183 | 241 | 58 |
| lVar3 | (register, 0x40a8, 8) | ? | — | 31 | 82 | 51 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 62 | 189 | 127 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 62 | 189 | 127 |
| lVar4 | (register, 0x40b0, 8) | ? | — | 47 | 189 | 142 |
| byId | (register, 0x4000, 8) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| byId | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| byId | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar2 | (register, 0x4098, 8) | 0x422c10 | PTRSUB@0x422c10, COPY@0x422c38, PTRADD@0x422c2c |
| lVar4 | (register, 0x40b0, 8) | 0x422c10 | INT_ADD@0x422c24 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 75 | Edges: 74

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x422bd8 | — |
| block_1 | BlockNode | B1 | 0x422c00 | — |
| block_2 | BlockNode | B2 | 0x422c10 | — |
| block_3 | BlockNode | B3 | 0x422c38 | — |
| block_4 | BlockNode | B4 | 0x422c24 | — |
| block_5 | BlockNode | B5 | 0x422c34 | — |
| stmt_0 | StmtNode | assignment | 0x422bf4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (ram, 0x9b4f78, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x422bfc | 1 |
| expr_3 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x422bfc | 2 |
| expr_5 | ExprNode | None (ram, 0x422c34, 1), (unique, 0x2400, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x422c08 | 3 |
| expr_7 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x422c0c | 4 |
| expr_9 | ExprNode | (unique, 0x1000002e, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_10 | StmtNode | load | 0x422c10 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x422c10 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (unique, 0x1000002e, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x422c10 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x422c10 | 8 |
| expr_17 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x422c10 | 9 |
| expr_19 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x422c10 | 10 |
| expr_21 | ExprNode | (unique, 0x10000016, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x422c18 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000026, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x422c18 | 12 |
| expr_25 | ExprNode | (unique, 0x10000026, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | call | 0x422c1c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_28 | StmtNode | assignment | 0x422c1c | 14 |
| expr_29 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (const, 0x38, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x422c1c | 15 |
| expr_31 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (const, 0x38, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x422c20 | 16 |
| expr_33 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x422c20 | 17 |
| expr_35 | ExprNode | None (ram, 0x422c38, 1), (unique, 0x31500, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x422c24 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x422c2c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x422c30 | 20 |
| expr_41 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x422c30 | 21 |
| expr_43 | ExprNode | None (ram, 0x422c10, 1), (unique, 0x2400, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x422c34 | 22 |
| expr_45 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x422c34 | 23 |
| expr_47 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x422c38 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x422c38 | 25 |
| expr_51 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x422c38 | 26 |
| expr_53 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x422c38 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | return | 0x422c48 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x422c48 | 29 |
| expr_59 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x422c48 | 30 |
| expr_61 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x422c48 | 31 |
| expr_63 | ExprNode | (ram, 0x9b4f70, 8) (ram, 0x9b4f70, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x422c48 | 32 |
| expr_65 | ExprNode | (ram, 0x9b4f78, 4) (ram, 0x9b4f78, 4) | — | — |
| stmt_66 | StmtNode | return | 0x422c48 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x422bf4 | (register, 0x40a8, 8) = int_sext((ram, 0x9b4f78, 4)) | (register, 0x40a8, 8) | (ram, 0x9b4f78, 4) | inferred |
| 1 | 0x422bfc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0x9b4f78, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0x9b4f78, 4) | inferred |
| 2 | 0x422bfc | if ((unique, 0x2400, 1)) goto (ram, 0x422c34, 1) |  | (ram, 0x422c34, 1), (unique, 0x2400, 1) | inferred |
| 3 | 0x422c08 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 4 | 0x422c0c | (unique, 0x1000002e, 8) = copy((ram, 0x9b4f70, 8)) | (unique, 0x1000002e, 8) | (ram, 0x9b4f70, 8) | inferred |
| 5 | 0x422c10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 6 | 0x422c10 | (register, 0x4098, 8) = phi((unique, 0x1000002e, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x1000002e, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x422c10 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x422c10 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 9 | 0x422c10 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 10 | 0x422c10 | (unique, 0x10000016, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 11 | 0x422c18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000026, 8) | exact |
| 12 | 0x422c18 | (unique, 0x10000026, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000026, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x422c1c | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x422c1c | (ram, 0x9b4f70, 8) = indirect((ram, 0x9b4f70, 8), (const, 0x38, 4)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (const, 0x38, 4) | inferred |
| 15 | 0x422c1c | (ram, 0x9b4f78, 4) = indirect((ram, 0x9b4f78, 4), (const, 0x38, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (const, 0x38, 4) | inferred |
| 16 | 0x422c20 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x422c20 | if ((unique, 0x31500, 1)) goto (ram, 0x422c38, 1) |  | (ram, 0x422c38, 1), (unique, 0x31500, 1) | inferred |
| 18 | 0x422c24 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 19 | 0x422c2c | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x422c30 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 21 | 0x422c30 | if ((unique, 0x2400, 1)) goto (ram, 0x422c10, 1) |  | (ram, 0x422c10, 1), (unique, 0x2400, 1) | inferred |
| 22 | 0x422c34 | (ram, 0x9b4f70, 8) = phi((ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8), (ram, 0x9b4f70, 8) | inferred |
| 23 | 0x422c34 | (ram, 0x9b4f78, 4) = phi((ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4), (ram, 0x9b4f78, 4) | inferred |
| 24 | 0x422c38 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x422c38 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 26 | 0x422c38 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 27 | 0x422c38 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x422c48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x422c48 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 30 | 0x422c48 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 31 | 0x422c48 | (ram, 0x9b4f70, 8) = copy((ram, 0x9b4f70, 8)) | (ram, 0x9b4f70, 8) | (ram, 0x9b4f70, 8) | inferred |
| 32 | 0x422c48 | (ram, 0x9b4f78, 4) = copy((ram, 0x9b4f78, 4)) | (ram, 0x9b4f78, 4) | (ram, 0x9b4f78, 4) | inferred |
| 33 | 0x422c48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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
    BB0["Block 0\n0x422bd8\n0x422bfc"]
    BB1["Block 1\n0x422c00\n0x422c0c"]
    BB2["Block 2\n0x422c10\n0x422c20"]
    BB3["Block 3\n0x422c38\n0x422c48"]
    BB4["Block 4\n0x422c24\n0x422c30"]
    BB5["Block 5\n0x422c34\n0x422c48"]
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
| 0 | 0x422bd8 | 0x422bfc | 0 | 2 |
| 1 | 0x422c00 | 0x422c0c | 1 | 1 |
| 2 | 0x422c10 | 0x422c20 | 2 | 2 |
| 3 | 0x422c38 | 0x422c48 | 1 | 0 |
| 4 | 0x422c24 | 0x422c30 | 1 | 2 |
| 5 | 0x422c34 | 0x422c48 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x422bd8\n0x422bff"]
    BB1["Block 1\n0x422c00\n0x422c0f"]
    BB2["Block 2\n0x422c10\n0x422c23"]
    BB3["Block 3\n0x422c24\n0x422c33"]
    BB4["Block 4\n0x422c34\n0x422c37"]
    BB5["Block 5\n0x422c38\n0x422c4b"]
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
| 0 | 0x422bd8 | 0x422bff | 10 |
| 1 | 0x422c00 | 0x422c0f | 4 |
| 2 | 0x422c10 | 0x422c23 | 5 |
| 3 | 0x422c24 | 0x422c33 | 4 |
| 4 | 0x422c34 | 0x422c37 | 1 |
| 5 | 0x422c38 | 0x422c4b | 5 |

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
| parameter | byId | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AND_BillingGetItem["AND_BillingGetItem"]
    strcmp_callee["strcmp"]
    AND_BillingGetItem -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x422c1c` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d418` | — | — | INDIRECTION | No | Yes |
| `0x8a2150` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | AND_BillingGetItem | — | WRITE | Yes | Yes |
