# Function: `alGetEnumValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x406ba8` |
| **Signature** | `ALenum alGetEnumValue(ALchar * enumName)` |
| **Return Type** | `typedef ALenum int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x406ba8` .. `0x406c07` |

## Function Metadata

**Comment:**

alExtension.c:96
DWARF DIE: 21a38a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x406ba8
 * Signature: ALenum alGetEnumValue(ALchar * enumName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcmp @ 0x328660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: typedef ALCenum int | typedef ALCenum int
 * TYPE: ALchar * | ALchar
 * TYPE: long | long
 * TYPE: ALCenums * | ALCenums
 */

/* alExtension.c:96
   DWARF DIE: 21a38a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALenum alGetEnumValue(ALchar *enumName)

{
  int iVar1;
  ALCenum AVar2;
  long lVar3;
  ALCenums *pAVar4;
  
  AVar2 = 0;
  if (enumName != (ALchar *)0x0) {
    pAVar4 = enumeration;
    lVar3 = 0;
    do {
                    /* Begin: inline ALCenum alcGetEnumValue(ALCdevice * device, ALCchar * enumName)
                       Unresolved local var: ALCenum val@[???] */
      iVar1 = strcmp((char *)pAVar4->enumName,(char *)enumName);
      if (iVar1 == 0) break;
      lVar3 = lVar3 + 1;
      pAVar4 = pAVar4 + 1;
    } while (lVar3 != 0x103);
    AVar2 = enumeration[lVar3].value;
  }
  return AVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x406bbc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x406bbc` | **CBRANCH** | `` | `(ram, 0x406bf8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x406bbc` | **COPY** | `(unique, 0x10000012, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x406bc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x923610, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x406bc8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x406bd0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 6 | `0x406bd0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x406bd0` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x406bd0` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x406bd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x1000005a, 8), (unique, 0x10000062, 8)` | Direct function call |
| 10 | `0x406bd8` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x406bd8` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x406bdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x406bdc` | **CBRANCH** | `` | `(ram, 0x406bf0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x406be0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x406be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x103, 8)` | Integer inequality comparison (!=) |
| 16 | `0x406be8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x406bec` | **CBRANCH** | `` | `(ram, 0x406bd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x406bf0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x406bf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x406bf4` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x923610, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x406bf4` | **PTRADD** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x406bf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000003a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x406bf8` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10000012, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x406c04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 25 | `0x406c04` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 42 | 43 | 1 |
| AVar2 | (unique, 0x48f00, 4) | ? | — | 80 | 212 | 132 |
| AVar2 | (unique, 0x10000012, 4) | ? | — | 212 | 213 | 1 |
| AVar2 | (register, 0x4000, 4) | ? | — | 166 | 212 | 46 |
| enumName | (register, 0x4000, 8) | ? | — | 26 | 223 | 197 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 48 | 180 | 132 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 180 | 218 | 38 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 48 | 180 | 132 |
| lVar3 | (register, 0x40a0, 8) | ? | — | 36 | 179 | 143 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 32 | 183 | 151 |
| pAVar4 | (unique, 0x23700, 8) | ? | — | 183 | 221 | 38 |
| pAVar4 | (register, 0x40b0, 8) | ? | — | 183 | 221 | 38 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| enumName | ALchar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| AVar2 | typedef ALCenum int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| AVar2 | (register, 0x4000, 4) | 0x406bf8 | COPY@0x406c04 |
| lVar3 | (register, 0x40a0, 8) | 0x406bf0 | PTRADD@0x406bf4 |
| lVar3 | (register, 0x40a0, 8) | 0x406bd0 | INT_ADD@0x406be0, MULTIEQUAL@0x406bf0 |
| pAVar4 | (register, 0x40b0, 8) | 0x406bd0 | PTRSUB@0x406bd0, PTRADD@0x406be8 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 28

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x406ba8 | — |
| block_1 | BlockNode | B1 | 0x406bc0 | — |
| block_2 | BlockNode | B2 | 0x406bd0 | — |
| block_3 | BlockNode | B3 | 0x406be0 | — |
| block_4 | BlockNode | B4 | 0x406bf0 | — |
| block_5 | BlockNode | B5 | 0x406bf8 | — |
| stmt_0 | StmtNode | assignment | 0x406bbc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x406bbc | 1 |
| expr_3 | ExprNode | None (ram, 0x406bf8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x406bbc | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x406bc4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x923610, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x406bc8 | 4 |
| expr_9 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x406bd0 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x406bd0 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x406bd0 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x406bd0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004a, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | call | 0x406bd8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x328660, 8), (unique, 0x1000005a, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x406bd8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x406bd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x406bdc | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x406bdc | 13 |
| expr_27 | ExprNode | None (ram, 0x406bf0, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x406be0 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x406be4 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x103, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x406be8 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x406bec | 17 |
| expr_35 | ExprNode | None (ram, 0x406bd0, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x406bf0 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x406bf4 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x406bf4 | 20 |
| expr_41 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x923610, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x406bf4 | 21 |
| expr_43 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000001a, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_44 | StmtNode | assignment | 0x406bf4 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000003a, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x406bf8 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (unique, 0x10000012, 4), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | return | 0x406c04 | 24 |
| expr_49 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x406c04 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x406bbc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x406bbc | if ((unique, 0x31600, 1)) goto (ram, 0x406bf8, 1) |  | (ram, 0x406bf8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x406bbc | (unique, 0x10000012, 4) = copy((const, 0x0, 4)) | (unique, 0x10000012, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x406bc4 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x923610, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x923610, 8) | inferred |
| 4 | 0x406bc8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x406bd0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 6 | 0x406bd0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x406bd0 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x406bd0 | (unique, 0x1000004a, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x406bd8 | (register, 0x4000, 4) = (ram, 0x328660, 8)((unique, 0x1000005a, 8), (unique, 0x10000062, 8)) | (register, 0x4000, 4) | (ram, 0x328660, 8), (unique, 0x1000005a, 8), (unique, 0x10000062, 8) | inferred |
| 10 | 0x406bd8 | (unique, 0x1000005a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x406bd8 | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x406bdc | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x406bdc | if ((unique, 0x31500, 1)) goto (ram, 0x406bf0, 1) |  | (ram, 0x406bf0, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x406be0 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 15 | 0x406be4 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x103, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x103, 8) | inferred |
| 16 | 0x406be8 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 17 | 0x406bec | if ((register, 0x108, 1)) goto (ram, 0x406bd0, 1) |  | (ram, 0x406bd0, 1), (register, 0x108, 1) | inferred |
| 18 | 0x406bf0 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 19 | 0x406bf4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x406bf4 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x923610, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x923610, 8) | inferred |
| 21 | 0x406bf4 | (unique, 0x1000003a, 8) = ptradd((unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000001a, 8), (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 22 | 0x406bf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000003a, 8), (const, 0x8, 8) | inferred |
| 23 | 0x406bf8 | (register, 0x4000, 4) = phi((unique, 0x10000012, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x10000012, 4), (unique, 0x48f00, 4) | inferred |
| 24 | 0x406c04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 25 | 0x406c04 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x406ba8\n0x406bbc"]
    BB1["Block 1\n0x406bc0\n0x406bcc"]
    BB2["Block 2\n0x406bd0\n0x406bdc"]
    BB3["Block 3\n0x406be0\n0x406bec"]
    BB4["Block 4\n0x406bf0\n0x406bf4"]
    BB5["Block 5\n0x406bf8\n0x406c04"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x406ba8 | 0x406bbc | 0 | 2 |
| 1 | 0x406bc0 | 0x406bcc | 1 | 1 |
| 2 | 0x406bd0 | 0x406bdc | 2 | 2 |
| 3 | 0x406be0 | 0x406bec | 1 | 2 |
| 4 | 0x406bf0 | 0x406bf4 | 2 | 1 |
| 5 | 0x406bf8 | 0x406c04 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x406ba8\n0x406bbf"]
    BB1["Block 1\n0x406bc0\n0x406bcf"]
    BB2["Block 2\n0x406bd0\n0x406bdf"]
    BB3["Block 3\n0x406be0\n0x406bef"]
    BB4["Block 4\n0x406bf0\n0x406bf7"]
    BB5["Block 5\n0x406bf8\n0x406c07"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x406ba8 | 0x406bbf | 6 |
| 1 | 0x406bc0 | 0x406bcf | 4 |
| 2 | 0x406bd0 | 0x406bdf | 4 |
| 3 | 0x406be0 | 0x406bef | 4 |
| 4 | 0x406bf0 | 0x406bf7 | 2 |
| 5 | 0x406bf8 | 0x406c07 | 4 |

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
| parameter | enumName | ALchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alGetEnumValue["alGetEnumValue"]
    strcmp_callee["strcmp"]
    alGetEnumValue -->|"call"| strcmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x406bd8` | No | Yes | strcmp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922f08` | — | — | DATA | No | Yes |
| `0x86c680` | — | — | INDIRECTION | No | Yes |
| `0x89e808` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | alGetEnumValue | — | WRITE | Yes | Yes |
