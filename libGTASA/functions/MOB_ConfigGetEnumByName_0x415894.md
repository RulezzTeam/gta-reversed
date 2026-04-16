# Function: `MOB_ConfigGetEnumByName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415894` |
| **Signature** | `int MOB_ConfigGetEnumByName(char * blockName, char * keyName)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x415894` .. `0x415913` |

## Function Metadata

**Comment:**

alConfigMob.c:67
DWARF DIE: 2254a1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415894
 * Signature: int MOB_ConfigGetEnumByName(char * blockName, char * keyName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: long | long
 */

/* alConfigMob.c:67
   DWARF DIE: 2254a1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int MOB_ConfigGetEnumByName(char *blockName,char *keyName)

{
  char *__s2;
  int iVar1;
  long lVar2;
  char **ppcVar3;
  
                    /* Unresolved local var: int arrayLength@[???]
                       Unresolved local var: char * blockSearchName@[???]
                       Unresolved local var: int i@[???] */
  __s2 = "root";
  if (blockName != (char *)0x0) {
    __s2 = blockName;
  }
  ppcVar3 = &g_ex_configPairs[0].key;
  lVar2 = -1;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: MOB_BlockKeyPair * curr@[???] */
  while ((iVar1 = strcmp(((MOB_BlockKeyPair *)(ppcVar3 + -1))->block,__s2), iVar1 != 0 ||
         (iVar1 = strcmp(*ppcVar3,keyName), iVar1 != 0))) {
    lVar2 = lVar2 + 1;
    ppcVar3 = ppcVar3 + 2;
    if (0x1c < lVar2) {
      return -1;
    }
  }
  return (int)lVar2 + 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4158b0` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x834247, 8)` | Direct copy/assignment of a value |
| 1 | `0x4158b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x4158bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4158bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000004d, 8), (unique, 0x10000055, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x4158bc` | **COPY** | `(unique, 0x1000004d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 5 | `0x4158bc` | **COPY** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 6 | `0x4158c0` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x924810, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4158c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000025, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4158c4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 9 | `0x4158c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 10 | `0x4158c8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x4158c8` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4158c8` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4158c8` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4158c8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000005d, 8)` | Type cast without changing bit representation |
| 15 | `0x4158d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x3b500, 8)` | Direct function call |
| 16 | `0x4158d4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 17 | `0x4158d4` | **CBRANCH** | `` | `(ram, 0x4158e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4158d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 19 | `0x4158e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 20 | `0x4158e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 21 | `0x4158e4` | **CBRANCH** | `` | `(ram, 0x415900, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4158e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 23 | `0x4158f0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x4158f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1c, 8), (unique, 0x23700, 8)` | Signed integer less-than (<) |
| 25 | `0x4158f4` | **CBRANCH** | `` | `(ram, 0x4158c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 26 | `0x415900` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 27 | `0x415900` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x415910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 29 | `0x415910` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 30 | `0x415910` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 31 | `0x415910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __s2 | (unique, 0x3b500, 8) | ? | — | 63 | 155 | 92 |
| __s2 | (unique, 0x1000004d, 8) | ? | — | 155 | 290 | 135 |
| __s2 | (unique, 0x10000055, 8) | ? | — | 155 | 291 | 136 |
| iVar1 | (register, 0x4000, 4) | ? | — | 63 | 64 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 70 | 71 | 1 |
| blockName | (register, 0x4000, 8) | ? | — | 41 | 291 | 250 |
| keyName | (register, 0x4008, 8) | ? | — | 70 | 70 | 0 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 76 | 233 | 157 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 76 | 233 | 157 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 58 | 233 | 175 |
| ppcVar3 | (unique, 0x23700, 8) | ? | — | 235 | 286 | 51 |
| ppcVar3 | (unique, 0x23700, 8) | ? | — | 235 | 288 | 53 |
| ppcVar3 | (register, 0x40b0, 8) | ? | — | 67 | 288 | 221 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockName | char * | 1 |
| keyName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s2 | (unique, 0x3b500, 8) | 0x4158bc | CALL@0x4158d0 |
| lVar2 | (register, 0x40a8, 8) | 0x4158c8 | INT_ADD@0x4158e8, SUBPIECE@0x415900 |
| ppcVar3 | (register, 0x40b0, 8) | 0x4158c8 | PTRADD@0x4158c8, LOAD@0x4158d8, PTRADD@0x4158f0 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 29

## Decompiler AST

Nodes: 73 | Edges: 72

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415894 | — |
| block_1 | BlockNode | B1 | 0x4158bc | — |
| block_2 | BlockNode | B2 | 0x4158bc | — |
| block_3 | BlockNode | B3 | 0x4158c8 | — |
| block_4 | BlockNode | B4 | 0x4158d8 | — |
| block_5 | BlockNode | B5 | 0x4158e8 | — |
| block_6 | BlockNode | B6 | 0x4158f8 | — |
| block_7 | BlockNode | B7 | 0x415900 | — |
| stmt_0 | StmtNode | assignment | 0x4158b0 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x834247, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4158b4 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4158bc | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4158bc | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4158bc | 4 |
| expr_9 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4158bc | 5 |
| expr_11 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4158c0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x924810, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4158c0 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000025, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4158c4 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_18 | StmtNode | load | 0x4158c8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4158c8 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4158c8 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4158c8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000005d, 8) (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x4158c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000045, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4158c8 | 14 |
| expr_29 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000005d, 8) | — | — |
| stmt_30 | StmtNode | call | 0x4158d0 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_32 | StmtNode | assignment | 0x4158d4 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x4158d4 | 17 |
| expr_35 | ExprNode | None (ram, 0x4158e8, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x4158d8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x40b0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x4158e0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x4158e4 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x4158e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x415900, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4158e8 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4158f0 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4158f4 | 24 |
| expr_49 | ExprNode | (unique, 0x2400, 1) (const, 0x1c, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x4158f4 | 25 |
| expr_51 | ExprNode | None (ram, 0x4158c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x415900 | 26 |
| expr_53 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x415900 | 27 |
| expr_55 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | return | 0x415910 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x415910 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x415910 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_62 | StmtNode | return | 0x415910 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4158b0 | (unique, 0x23700, 8) = copy((const, 0x834247, 8)) | (unique, 0x23700, 8) | (const, 0x834247, 8) | inferred |
| 1 | 0x4158b4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4158bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x4158bc | (unique, 0x3b500, 8) = phi((unique, 0x1000004d, 8), (unique, 0x10000055, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000004d, 8), (unique, 0x10000055, 8) | inferred |
| 4 | 0x4158bc | (unique, 0x1000004d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000004d, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x4158bc | (unique, 0x10000055, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x4158c0 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x924810, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x924810, 8) | inferred |
| 7 | 0x4158c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000025, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000025, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4158c4 | (register, 0x40a8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40a8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 9 | 0x4158c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 10 | 0x4158c8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x4158c8 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 12 | 0x4158c8 | (unique, 0x1000005d, 8) = ptradd((register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x1000005d, 8) | (register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 13 | 0x4158c8 | (unique, 0x10000045, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4158c8 | (unique, 0xcb00, 8) = cast((unique, 0x1000005d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000005d, 8) | inferred |
| 15 | 0x4158d0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (unique, 0x3b500, 8) | inferred |
| 16 | 0x4158d4 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x4158d4 | if ((unique, 0x31300, 1)) goto (ram, 0x4158e8, 1) |  | (ram, 0x4158e8, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x4158d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 19 | 0x4158e0 | (register, 0x4000, 4) = (ram, 0x328660, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 20 | 0x4158e4 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 21 | 0x4158e4 | if ((unique, 0x31500, 1)) goto (ram, 0x415900, 1) |  | (ram, 0x415900, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x4158e8 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 23 | 0x4158f0 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 24 | 0x4158f4 | (unique, 0x2400, 1) = int_sless((const, 0x1c, 8), (unique, 0x23700, 8)) | (unique, 0x2400, 1) | (const, 0x1c, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x4158f4 | if ((unique, 0x2400, 1)) goto (ram, 0x4158c8, 1) |  | (ram, 0x4158c8, 1), (unique, 0x2400, 1) | inferred |
| 26 | 0x415900 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 27 | 0x415900 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 28 | 0x415910 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 29 | 0x415910 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 30 | 0x415910 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 31 | 0x415910 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x415894\n0x4158bc"]
    BB1["Block 1\n0x4158bc\n0x4158bc"]
    BB2["Block 2\n0x4158bc\n0x4158c4"]
    BB3["Block 3\n0x4158c8\n0x4158d4"]
    BB4["Block 4\n0x4158d8\n0x4158e4"]
    BB5["Block 5\n0x4158e8\n0x4158f4"]
    BB6["Block 6\n0x4158f8\n0x415910"]
    BB7["Block 7\n0x415900\n0x415910"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB3
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415894 | 0x4158bc | 0 | 2 |
| 1 | 0x4158bc | 0x4158bc | 1 | 1 |
| 2 | 0x4158bc | 0x4158c4 | 2 | 1 |
| 3 | 0x4158c8 | 0x4158d4 | 2 | 2 |
| 4 | 0x4158d8 | 0x4158e4 | 1 | 2 |
| 5 | 0x4158e8 | 0x4158f4 | 2 | 2 |
| 6 | 0x4158f8 | 0x415910 | 1 | 0 |
| 7 | 0x415900 | 0x415910 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x415894\n0x4158c7"]
    BB1["Block 1\n0x4158c8\n0x4158d7"]
    BB2["Block 2\n0x4158d8\n0x4158e7"]
    BB3["Block 3\n0x4158e8\n0x4158f7"]
    BB4["Block 4\n0x4158f8\n0x4158ff"]
    BB5["Block 5\n0x415900\n0x415903"]
    BB6["Block 6\n0x415904\n0x415913"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB1
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415894 | 0x4158c7 | 13 |
| 1 | 0x4158c8 | 0x4158d7 | 4 |
| 2 | 0x4158d8 | 0x4158e7 | 4 |
| 3 | 0x4158e8 | 0x4158f7 | 4 |
| 4 | 0x4158f8 | 0x4158ff | 2 |
| 5 | 0x415900 | 0x415903 | 1 |
| 6 | 0x415904 | 0x415913 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 4 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockName | char * |
| parameter | keyName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    MOB_ConfigGetEnumByName["MOB_ConfigGetEnumByName"]
    strcmp_callee["strcmp"]
    MOB_ConfigGetEnumByName -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    MOB_ConfigGetEnumByName -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4158d0` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x4158e0` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86cad8` | — | — | INDIRECTION | No | Yes |
| `0x89fb40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | MOB_ConfigGetEnumByName | — | WRITE | Yes | Yes |
