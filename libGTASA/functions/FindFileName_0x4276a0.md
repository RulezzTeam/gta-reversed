# Function: `FindFileName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4276a0` |
| **Signature** | `char * FindFileName(char * path)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 28 |
| **Body Range** | `0x4276a0` .. `0x42770f` |

## Function Metadata

**Comment:**

nv_apk_file.cpp:81
DWARF DIE: 245571
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4276a0
 * Signature: char * FindFileName(char * path)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* nv_apk_file.cpp:81
   DWARF DIE: 245571
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * FindFileName(char *path)

{
  char **ppcVar1;
  int iVar2;
  char *__s2;
  ulong uVar3;
  ulong uVar4;
  
  ppcVar1 = assetsFiles.dataPtr;
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???]
                       Begin: inline uint n(OSArray<char_*> * this) */
  uVar3 = (ulong)assetsFiles.numEntries;
  if (assetsFiles.numEntries != 0) {
    uVar4 = 0;
    do {
      __s2 = ppcVar1[uVar4];
      iVar2 = strcasecmp(path,__s2);
      if (iVar2 == 0) {
        return __s2;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar3);
  }
  return path;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4276a0` | **COPY** | `(unique, 0x10000012, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 1 | `0x4276bc` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(ram, 0x9b609c, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4276c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9b609c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x4276c4` | **CBRANCH** | `` | `(ram, 0x4276f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4276cc` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x4276d0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x4276d0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x4276d0` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4276d0` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4276d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000012, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x4276dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 11 | `0x4276dc` | **INDIRECT** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4276dc` | **INDIRECT** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4276e0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 14 | `0x4276e0` | **CBRANCH** | `` | `(ram, 0x4276f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4276e4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 16 | `0x4276e8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Unsigned integer less-than (<) |
| 17 | `0x4276ec` | **CBRANCH** | `` | `(ram, 0x4276d0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 18 | `0x4276f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x4276f8` | **MULTIEQUAL** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4), (ram, 0x9b609c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4276f8` | **MULTIEQUAL** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x4276f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 22 | `0x42770c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x42770c` | **COPY** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 24 | `0x42770c` | **COPY** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 25 | `0x42770c` | **COPY** | `(ram, 0x9b609c, 4)` | `(ram, 0x9b609c, 4)` | Direct copy/assignment of a value |
| 26 | `0x42770c` | **COPY** | `(ram, 0x9b60a0, 8)` | `(ram, 0x9b60a0, 8)` | Direct copy/assignment of a value |
| 27 | `0x42770c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| path | (register, 0x4000, 8) | ? | — | 53 | 75 | 22 |
| ppcVar1 | (unique, 0x10000012, 8) | ? | — | 201 | 209 | 8 |
| uVar3 | (register, 0x40a8, 8) | ? | — | 38 | 63 | 25 |
| uVar4 | (unique, 0x23700, 8) | ? | — | 59 | 165 | 106 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 59 | 201 | 142 |
| uVar4 | (register, 0x40b8, 8) | ? | — | 44 | 165 | 121 |
| iVar2 | (register, 0x4000, 4) | ? | — | 53 | 54 | 1 |
| __s2 | (register, 0x40a0, 8) | ? | — | 49 | 205 | 156 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| path | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| path | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x40b8, 8) | 0x4276d0 | PTRADD@0x4276d0, INT_ADD@0x4276e4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 19

## Decompiler AST

Nodes: 63 | Edges: 62

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4276a0 | — |
| block_1 | BlockNode | B1 | 0x4276c8 | — |
| block_2 | BlockNode | B2 | 0x4276d0 | — |
| block_3 | BlockNode | B3 | 0x4276f8 | — |
| block_4 | BlockNode | B4 | 0x4276e4 | — |
| block_5 | BlockNode | B5 | 0x4276f8 | — |
| stmt_0 | StmtNode | assignment | 0x4276a0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4276bc | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (ram, 0x9b609c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4276c4 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0x9b609c, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4276c4 | 3 |
| expr_7 | ExprNode | None (ram, 0x4276f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4276cc | 4 |
| expr_9 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x4276d0 | 5 |
| expr_11 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4276d0 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4276d0 | 7 |
| expr_15 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4276d0 | 8 |
| expr_17 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4276d0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000012, 8), (register, 0x40b8, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | call | 0x4276dc | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x4276dc | 11 |
| expr_23 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4276dc | 12 |
| expr_25 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4276e0 | 13 |
| expr_27 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x4276e0 | 14 |
| expr_29 | ExprNode | None (ram, 0x4276f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4276e4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4276e8 | 16 |
| expr_33 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x4276ec | 17 |
| expr_35 | ExprNode | None (ram, 0x4276d0, 1), (register, 0x105, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4276f8 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4276f8 | 19 |
| expr_39 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4276f8 | 20 |
| expr_41 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4276f8 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_44 | StmtNode | return | 0x42770c | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x42770c | 23 |
| expr_47 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x42770c | 24 |
| expr_49 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x42770c | 25 |
| expr_51 | ExprNode | (ram, 0x9b609c, 4) (ram, 0x9b609c, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x42770c | 26 |
| expr_53 | ExprNode | (ram, 0x9b60a0, 8) (ram, 0x9b60a0, 8) | — | — |
| stmt_54 | StmtNode | return | 0x42770c | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4276a0 | (unique, 0x10000012, 8) = copy((ram, 0x9b60a0, 8)) | (unique, 0x10000012, 8) | (ram, 0x9b60a0, 8) | inferred |
| 1 | 0x4276bc | (register, 0x40a8, 8) = int_zext((ram, 0x9b609c, 4)) | (register, 0x40a8, 8) | (ram, 0x9b609c, 4) | inferred |
| 2 | 0x4276c4 | (unique, 0x31500, 1) = int_notequal((ram, 0x9b609c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9b609c, 4), (const, 0x0, 4) | inferred |
| 3 | 0x4276c4 | if ((unique, 0x31500, 1)) goto (ram, 0x4276f8, 1) |  | (ram, 0x4276f8, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x4276cc | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x4276d0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x4276d0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x4276d0 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 8 | 0x4276d0 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 9 | 0x4276d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000012, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000012, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 10 | 0x4276dc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 11 | 0x4276dc | (ram, 0x9b609c, 4) = indirect((ram, 0x9b609c, 4), (const, 0x35, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (const, 0x35, 4) | inferred |
| 12 | 0x4276dc | (ram, 0x9b60a0, 8) = indirect((ram, 0x9b60a0, 8), (const, 0x35, 4)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (const, 0x35, 4) | inferred |
| 13 | 0x4276e0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 14 | 0x4276e0 | if ((unique, 0x31500, 1)) goto (ram, 0x4276f4, 1) |  | (ram, 0x4276f4, 1), (unique, 0x31500, 1) | inferred |
| 15 | 0x4276e4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 16 | 0x4276e8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x40a8, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x4276ec | if ((register, 0x105, 1)) goto (ram, 0x4276d0, 1) |  | (ram, 0x4276d0, 1), (register, 0x105, 1) | inferred |
| 18 | 0x4276f8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x4276f8 | (ram, 0x9b609c, 4) = phi((ram, 0x9b609c, 4), (ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4), (ram, 0x9b609c, 4) | inferred |
| 20 | 0x4276f8 | (ram, 0x9b60a0, 8) = phi((ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8), (ram, 0x9b60a0, 8) | inferred |
| 21 | 0x4276f8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 22 | 0x42770c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x42770c | (ram, 0x9b609c, 4) = copy((ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4) | inferred |
| 24 | 0x42770c | (ram, 0x9b60a0, 8) = copy((ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8) | inferred |
| 25 | 0x42770c | (ram, 0x9b609c, 4) = copy((ram, 0x9b609c, 4)) | (ram, 0x9b609c, 4) | (ram, 0x9b609c, 4) | inferred |
| 26 | 0x42770c | (ram, 0x9b60a0, 8) = copy((ram, 0x9b60a0, 8)) | (ram, 0x9b60a0, 8) | (ram, 0x9b60a0, 8) | inferred |
| 27 | 0x42770c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4276a0\n0x4276c4"]
    BB1["Block 1\n0x4276c8\n0x4276cc"]
    BB2["Block 2\n0x4276d0\n0x4276e0"]
    BB3["Block 3\n0x4276f8\n0x42770c"]
    BB4["Block 4\n0x4276e4\n0x4276ec"]
    BB5["Block 5\n0x4276f8\n0x42770c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4276a0 | 0x4276c4 | 0 | 2 |
| 1 | 0x4276c8 | 0x4276cc | 1 | 1 |
| 2 | 0x4276d0 | 0x4276e0 | 2 | 2 |
| 3 | 0x4276f8 | 0x42770c | 1 | 0 |
| 4 | 0x4276e4 | 0x4276ec | 1 | 2 |
| 5 | 0x4276f8 | 0x42770c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4276a0\n0x4276c7"]
    BB1["Block 1\n0x4276c8\n0x4276cf"]
    BB2["Block 2\n0x4276d0\n0x4276e3"]
    BB3["Block 3\n0x4276e4\n0x4276ef"]
    BB4["Block 4\n0x4276f0\n0x4276f3"]
    BB5["Block 5\n0x4276f4\n0x4276f7"]
    BB6["Block 6\n0x4276f8\n0x42770f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4276a0 | 0x4276c7 | 10 |
| 1 | 0x4276c8 | 0x4276cf | 2 |
| 2 | 0x4276d0 | 0x4276e3 | 5 |
| 3 | 0x4276e4 | 0x4276ef | 3 |
| 4 | 0x4276f0 | 0x4276f3 | 1 |
| 5 | 0x4276f4 | 0x4276f7 | 1 |
| 6 | 0x4276f8 | 0x42770f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | path | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindFileName["FindFileName"]
    strcasecmp_callee["strcasecmp"]
    FindFileName -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x4276dc` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86d7a8` | — | — | INDIRECTION | No | Yes |
| `0x8a3098` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | FindFileName | — | WRITE | Yes | Yes |
