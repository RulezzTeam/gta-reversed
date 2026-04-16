# Function: `findDataMatch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x431c64` |
| **Signature** | `char * findDataMatch(char * data, char * str)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x431c64` .. `0x431cb7` |

## Function Metadata

**Comment:**

nv_syscaps.cpp:109
DWARF DIE: 24db86
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x431c64
 * Signature: char * findDataMatch(char * data, char * str)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: char | char
 */

/* nv_syscaps.cpp:109
   DWARF DIE: 24db86
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

char * findDataMatch(char *data,char *str)

{
  char cVar1;
  long lVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  
                    /* Unresolved local var: char * d@[DW_OP_reg0(x0)]
                       Unresolved local var: char * c@[DW_OP_reg1(x1)]
                       Unresolved local var: char * f@[???] */
  cVar4 = *data;
  if (cVar4 != '\0') {
    cVar1 = *str;
    do {
      if (cVar4 == cVar1) {
        if (cVar1 == '\0') {
          return data;
        }
        lVar5 = 0;
        do {
          lVar2 = lVar5 + 1;
          if (str[lVar2] == '\0') {
            return data;
          }
          lVar3 = lVar5 + 1;
          lVar5 = lVar5 + 1;
        } while (data[lVar3] == str[lVar2]);
        if (cVar1 == '\0') {
          return data;
        }
        data = data + lVar5;
      }
      data = data + 1;
      cVar4 = *data;
    } while (cVar4 != '\0');
  }
  return (char *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x431c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 1 | `0x431c68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2 | `0x431c68` | **CBRANCH** | `` | `(ram, 0x431cb0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x431c6c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 4 | `0x431c70` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x431c70` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x431c74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 1), (unique, 0x49f00, 1)` | Integer equality comparison (==) |
| 7 | `0x431c78` | **CBRANCH** | `` | `(ram, 0x431ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x431c7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 9 | `0x431c7c` | **CBRANCH** | `` | `(ram, 0x431cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x431c80` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x431c84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x1000000a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x431c84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x431c84` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x431c84` | **INT_ADD** | `(unique, 0x1000000a, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x431c88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x431c88` | **CBRANCH** | `` | `(ram, 0x431cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x431c90` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (unique, 0x10000012, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x431c90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x431c90` | **INT_ADD** | `(unique, 0x10000012, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x431c94` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 21 | `0x431c98` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | Integer equality comparison (==) |
| 22 | `0x431c9c` | **CBRANCH** | `` | `(ram, 0x431c84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x431ca0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 24 | `0x431ca0` | **CBRANCH** | `` | `(ram, 0x431cb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x431ca4` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x431ca8` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x431ca8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 28 | `0x431ca8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x431cac` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 30 | `0x431cac` | **CBRANCH** | `` | `(ram, 0x431c70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 31 | `0x431cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x431cb4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x431cb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 34 | `0x431cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 35 | `0x431cb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 36 | `0x431cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 37 | `0x431cb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 38 | `0x431cb4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x1000000a, 8) | ? | — | 28 | 252 | 224 |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 7 | 60 | 53 |
| cVar4 | (unique, 0x49f00, 1) | ? | — | 70 | 243 | 173 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 1 | 243 | 242 |
| cVar4 | (register, 0x4048, 1) | ? | — | 15 | 243 | 228 |
| lVar3 | (unique, 0x10000012, 8) | ? | — | 40 | 253 | 213 |
| data | (unique, 0x24100, 8) | ? | — | 65 | 191 | 126 |
| data | (register, 0x4000, 8) | ? | — | 69 | 191 | 122 |
| data | (register, 0x4000, 8) | ? | — | 40 | 250 | 210 |
| data | (register, 0x4000, 8) | ? | — | 1 | 193 | 192 |
| data | (register, 0x4000, 8) | ? | — | 69 | 193 | 124 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 46 | 210 | 164 |
| lVar5 | (register, 0x4048, 8) | ? | — | 46 | 253 | 207 |
| lVar5 | (register, 0x4048, 8) | ? | — | 24 | 210 | 186 |
| str | (register, 0x4008, 8) | ? | — | 7 | 28 | 21 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | char * | 5 |
| str | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| data | char * | (register, 0x4000, 8) |
| data | char * | (register, 0x4000, 8) |
| data | char * | (register, 0x4000, 8) |
| data | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar4 | (register, 0x4048, 1) | 0x431c70 | INT_EQUAL@0x431c74 |
| data | (register, 0x4000, 8) | 0x431ca8 | PTRADD@0x431ca8 |
| data | (register, 0x4000, 8) | 0x431c70 | COPY@0x431cb4, COPY@0x431cb4, PTRADD@0x431c90, COPY@0x431cb4, PTRADD@0x431ca4, MULTIEQU... |
| lVar5 | (register, 0x4048, 8) | 0x431c84 | INT_ADD@0x431c84, INT_ADD@0x431c90, INT_ADD@0x431c94 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 43

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x431c64 | — |
| block_1 | BlockNode | B1 | 0x431c6c | — |
| block_2 | BlockNode | B2 | 0x431c70 | — |
| block_3 | BlockNode | B3 | 0x431c7c | — |
| block_4 | BlockNode | B4 | 0x431cb4 | — |
| block_5 | BlockNode | B5 | 0x431c80 | — |
| block_6 | BlockNode | B6 | 0x431c84 | — |
| block_7 | BlockNode | B7 | 0x431cb4 | — |
| block_8 | BlockNode | B8 | 0x431c8c | — |
| block_9 | BlockNode | B9 | 0x431ca0 | — |
| block_10 | BlockNode | B10 | 0x431cb4 | — |
| block_11 | BlockNode | B11 | 0x431ca4 | — |
| block_12 | BlockNode | B12 | 0x431ca8 | — |
| block_13 | BlockNode | B13 | 0x431cb0 | — |
| stmt_0 | StmtNode | load | 0x431c64 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x431c68 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | branch | 0x431c68 | 2 |
| expr_5 | ExprNode | None (ram, 0x431cb0, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | load | 0x431c6c | 3 |
| expr_7 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x431c70 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x431c70 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x431c74 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4048, 1), (unique, 0x49f00, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x431c78 | 7 |
| expr_15 | ExprNode | None (ram, 0x431ca8, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x431c7c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | branch | 0x431c7c | 9 |
| expr_19 | ExprNode | None (ram, 0x431cb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x431c80 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x431c84 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x1000000a, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x431c84 | 12 |
| expr_25 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x431c84 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x431c84 | 14 |
| expr_29 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x431c88 | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x431c88 | 16 |
| expr_33 | ExprNode | None (ram, 0x431cb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x431c90 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (unique, 0x10000012, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | load | 0x431c90 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x431c90 | 19 |
| expr_39 | ExprNode | (unique, 0x10000012, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x431c94 | 20 |
| expr_41 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x431c98 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x431c9c | 22 |
| expr_45 | ExprNode | None (ram, 0x431c84, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x431ca0 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x431ca0 | 24 |
| expr_49 | ExprNode | None (ram, 0x431cb4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x431ca4 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | assignment | 0x431ca8 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_54 | StmtNode | load | 0x431ca8 | 27 |
| expr_55 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x431ca8 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x431cac | 29 |
| expr_59 | ExprNode | (unique, 0x31300, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x431cac | 30 |
| expr_61 | ExprNode | None (ram, 0x431c70, 1), (unique, 0x31300, 1) | — | — |
| stmt_62 | StmtNode | return | 0x431cb4 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x431cb4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x431cb4 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_68 | StmtNode | return | 0x431cb4 | 34 |
| expr_69 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x431cb4 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | return | 0x431cb4 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x431cb4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x431cb4 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x431c64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 1 | 0x431c68 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 2 | 0x431c68 | if ((unique, 0x31500, 1)) goto (ram, 0x431cb0, 1) |  | (ram, 0x431cb0, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x431c6c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 4 | 0x431c70 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x431c70 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 6 | 0x431c74 | (register, 0x108, 1) = int_equal((register, 0x4048, 1), (unique, 0x49f00, 1)) | (register, 0x108, 1) | (register, 0x4048, 1), (unique, 0x49f00, 1) | inferred |
| 7 | 0x431c78 | if ((register, 0x108, 1)) goto (ram, 0x431ca8, 1) |  | (ram, 0x431ca8, 1), (register, 0x108, 1) | inferred |
| 8 | 0x431c7c | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 9 | 0x431c7c | if ((unique, 0x31500, 1)) goto (ram, 0x431cb4, 1) |  | (ram, 0x431cb4, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x431c80 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x431c84 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000000a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x1000000a, 8), (const, 0x1, 8) | inferred |
| 12 | 0x431c84 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x431c84 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x431c84 | (unique, 0x1000000a, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x1000000a, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 15 | 0x431c88 | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 16 | 0x431c88 | if ((unique, 0x31500, 1)) goto (ram, 0x431cb4, 1) |  | (ram, 0x431cb4, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x431c90 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (unique, 0x10000012, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (unique, 0x10000012, 8), (const, 0x1, 8) | inferred |
| 18 | 0x431c90 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x431c90 | (unique, 0x10000012, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x10000012, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 20 | 0x431c94 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 21 | 0x431c98 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 22 | 0x431c9c | if ((register, 0x108, 1)) goto (ram, 0x431c84, 1) |  | (ram, 0x431c84, 1), (register, 0x108, 1) | inferred |
| 23 | 0x431ca0 | (unique, 0x31500, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 24 | 0x431ca0 | if ((unique, 0x31500, 1)) goto (ram, 0x431cb4, 1) |  | (ram, 0x431cb4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x431ca4 | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1, 8) | inferred |
| 26 | 0x431ca8 | (register, 0x4000, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x431ca8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 28 | 0x431ca8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 29 | 0x431cac | (unique, 0x31300, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 30 | 0x431cac | if ((unique, 0x31300, 1)) goto (ram, 0x431c70, 1) |  | (ram, 0x431c70, 1), (unique, 0x31300, 1) | inferred |
| 31 | 0x431cb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x431cb4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x431cb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 34 | 0x431cb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x431cb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x431cb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 37 | 0x431cb4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x431cb4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x431c64\n0x431c68"]
    BB1["Block 1\n0x431c6c\n0x431c6c"]
    BB2["Block 2\n0x431c70\n0x431c78"]
    BB3["Block 3\n0x431c7c\n0x431c7c"]
    BB4["Block 4\n0x431cb4\n0x431cb4"]
    BB5["Block 5\n0x431c80\n0x431c80"]
    BB6["Block 6\n0x431c84\n0x431c88"]
    BB7["Block 7\n0x431cb4\n0x431cb4"]
    BB8["Block 8\n0x431c8c\n0x431c9c"]
    BB9["Block 9\n0x431ca0\n0x431ca0"]
    BB10["Block 10\n0x431cb4\n0x431cb4"]
    BB11["Block 11\n0x431ca4\n0x431ca4"]
    BB12["Block 12\n0x431ca8\n0x431cac"]
    BB13["Block 13\n0x431cb0\n0x431cb4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB10
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x431c64 | 0x431c68 | 0 | 2 |
| 1 | 0x431c6c | 0x431c6c | 1 | 1 |
| 2 | 0x431c70 | 0x431c78 | 2 | 2 |
| 3 | 0x431c7c | 0x431c7c | 1 | 2 |
| 4 | 0x431cb4 | 0x431cb4 | 1 | 0 |
| 5 | 0x431c80 | 0x431c80 | 1 | 1 |
| 6 | 0x431c84 | 0x431c88 | 2 | 2 |
| 7 | 0x431cb4 | 0x431cb4 | 1 | 0 |
| 8 | 0x431c8c | 0x431c9c | 1 | 2 |
| 9 | 0x431ca0 | 0x431ca0 | 1 | 2 |
| 10 | 0x431cb4 | 0x431cb4 | 1 | 0 |
| 11 | 0x431ca4 | 0x431ca4 | 1 | 1 |
| 12 | 0x431ca8 | 0x431cac | 2 | 2 |
| 13 | 0x431cb0 | 0x431cb4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x431c64\n0x431c6b"]
    BB1["Block 1\n0x431c6c\n0x431c6f"]
    BB2["Block 2\n0x431c70\n0x431c7b"]
    BB3["Block 3\n0x431c7c\n0x431c7f"]
    BB4["Block 4\n0x431c80\n0x431c83"]
    BB5["Block 5\n0x431c84\n0x431c8b"]
    BB6["Block 6\n0x431c8c\n0x431c9f"]
    BB7["Block 7\n0x431ca0\n0x431ca3"]
    BB8["Block 8\n0x431ca4\n0x431ca7"]
    BB9["Block 9\n0x431ca8\n0x431caf"]
    BB10["Block 10\n0x431cb0\n0x431cb3"]
    BB11["Block 11\n0x431cb4\n0x431cb7"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x431c64 | 0x431c6b | 2 |
| 1 | 0x431c6c | 0x431c6f | 1 |
| 2 | 0x431c70 | 0x431c7b | 3 |
| 3 | 0x431c7c | 0x431c7f | 1 |
| 4 | 0x431c80 | 0x431c83 | 1 |
| 5 | 0x431c84 | 0x431c8b | 2 |
| 6 | 0x431c8c | 0x431c9f | 5 |
| 7 | 0x431ca0 | 0x431ca3 | 1 |
| 8 | 0x431ca4 | 0x431ca7 | 1 |
| 9 | 0x431ca8 | 0x431caf | 2 |
| 10 | 0x431cb0 | 0x431cb3 | 1 |
| 11 | 0x431cb4 | 0x431cb7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 8 |
| 8 | 9 |
| 3 | 10 |
| 9 | 11 |
| 2 | 12 |
| 0 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | char * |
| parameter | str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86db60` | — | — | INDIRECTION | No | Yes |
| `0x8a4030` | — | — | DATA | No | Yes |
