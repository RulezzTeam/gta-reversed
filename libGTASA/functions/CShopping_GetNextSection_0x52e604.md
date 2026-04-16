# Function: `GetNextSection`

> **Qualified Name:** `CShopping::GetNextSection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e604` |
| **Signature** | `char * GetNextSection(u_native fid)` |
| **Return Type** | `char *` |
| **Namespace** | `CShopping` |
| **Class** | `CShopping` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x52e604` .. `0x52e6bf` |

## Function Metadata

**Comment:**

shopping.cpp:738
DWARF DIE: 747975
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e604
 * Qualified namespace: CShopping
 * Class / struct (namespace): CShopping
 * Signature: char * GetNextSection(u_native fid)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadLine @ 0x329ed0 | CFileLoader
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: strtok @ 0x32fa30 | <EXTERNAL>
 * TYPE: typedef u_native ulong | typedef u_native ulong
 * TYPE: char | char
 * TYPE: int | int
 */

/* shopping.cpp:738
   DWARF DIE: 747975
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * CShopping::GetNextSection(u_native fid)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
                    /* Unresolved local var: int32 inParentSection@[???]
                       Unresolved local var: int32 inSection@[???]
                       Unresolved local var: char * pLine@[???]
                       Unresolved local var: char * seps@[???]
                       Unresolved local var: char * pToken@[???] */
  pcVar3 = CFileLoader::LoadLine(fid);
  do {
    if (pcVar3 == (char *)0x0) {
      return (char *)0x0;
    }
    cVar1 = *pcVar3;
    if ((cVar1 != '\0') && (cVar1 != '#')) {
      iVar2 = strncmp(pcVar3,"section",7);
      if (iVar2 == 0) {
        strtok(pcVar3," \t");
        pcVar3 = strtok((char *)0x0," \t");
        return pcVar3;
      }
      if (((cVar1 == 'e') && (pcVar3[1] == 'n')) && (pcVar3[2] == 'd')) {
        return (char *)0x0;
      }
    }
    pcVar3 = CFileLoader::LoadLine(fid);
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e618` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x52e620` | **INT_EQUAL** | `(unique, 0x1000005a, 1)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x52e620` | **CBRANCH** | `` | `(ram, 0x52e680, 1), (unique, 0x1000005a, 1)` | Conditional branch based on boolean condition |
| 3 | `0x52e620` | **MULTIEQUAL** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x52e62c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 5 | `0x52e630` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x52e630` | **CBRANCH** | `` | `(ram, 0x52e670, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 7 | `0x52e634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x23, 1)` | Integer inequality comparison (!=) |
| 8 | `0x52e638` | **CBRANCH** | `` | `(ram, 0x52e670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x52e648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x1000005b, 8), (unique, 0x10000042, 8),...` | Direct function call |
| 10 | `0x52e648` | **COPY** | `(unique, 0x10000042, 8)` | `(const, 0x844297, 8)` | Direct copy/assignment of a value |
| 11 | `0x52e64c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 12 | `0x52e64c` | **CBRANCH** | `` | `(ram, 0x52e694, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x52e650` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 14 | `0x52e654` | **CBRANCH** | `` | `(ram, 0x52e670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x52e658` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x52e658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x52e65c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x6e, 1)` | Integer equality comparison (==) |
| 18 | `0x52e660` | **CBRANCH** | `` | `(ram, 0x52e670, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x52e664` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x52e664` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 21 | `0x52e668` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x64, 1)` | Integer equality comparison (==) |
| 22 | `0x52e66c` | **CBRANCH** | `` | `(ram, 0x52e680, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x52e674` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329ed0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x52e688` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x52e688` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x52e690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 27 | `0x52e690` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 28 | `0x52e6a4` | **CALL** | `` | `(ram, 0x32fa30, 8), (unique, 0x1000005b, 8), (unique, 0x1000004a, 8)` | Direct function call |
| 29 | `0x52e6a4` | **COPY** | `(unique, 0x1000004a, 8)` | `(const, 0x856ffb, 8)` | Direct copy/assignment of a value |
| 30 | `0x52e6bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000052, 8)` | Direct function call |
| 31 | `0x52e6bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 32 | `0x52e6bc` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x856ffb, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fid | (register, 0x4000, 8) | ? | — | 27 | 107 | 80 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 40 | 69 | 29 |
| iVar2 | (register, 0x4000, 4) | ? | — | 61 | 62 | 1 |
| pcVar3 | (unique, 0x1000005b, 8) | ? | — | 29 | 398 | 369 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 27 | 398 | 371 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 107 | 398 | 291 |
| pcVar3 | (register, 0x4000, 8) | ? | — | 166 | 167 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fid | typedef u_native ulong | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fid | typedef u_native ulong | (register, 0x4000, 8) |
| pcVar3 | char * | (register, 0x4000, 8) |
| pcVar3 | char * | (register, 0x4000, 8) |
| pcVar3 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar3 | (unique, 0x1000005b, 8) | 0x52e620 | INT_EQUAL@0x52e620, LOAD@0x52e62c, CALL@0x52e648, CALL@0x52e6a4, PTRADD@0x52e658, PTRAD... |

### SSA Def-Use Graph

Nodes: 7 | Edges: 21

## Decompiler AST

Nodes: 79 | Edges: 78

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e604 | — |
| block_1 | BlockNode | B1 | 0x52e620 | — |
| block_2 | BlockNode | B2 | 0x52e62c | — |
| block_3 | BlockNode | B3 | 0x52e634 | — |
| block_4 | BlockNode | B4 | 0x52e63c | — |
| block_5 | BlockNode | B5 | 0x52e694 | — |
| block_6 | BlockNode | B6 | 0x52e650 | — |
| block_7 | BlockNode | B7 | 0x52e658 | — |
| block_8 | BlockNode | B8 | 0x52e664 | — |
| block_9 | BlockNode | B9 | 0x52e680 | — |
| block_10 | BlockNode | B10 | 0x52e670 | — |
| block_11 | BlockNode | B11 | 0x52e680 | — |
| stmt_0 | StmtNode | call | 0x52e618 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x52e620 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 1) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x52e620 | 2 |
| expr_5 | ExprNode | None (ram, 0x52e680, 1), (unique, 0x1000005a, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x52e620 | 3 |
| expr_7 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | load | 0x52e62c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52e630 | 5 |
| expr_11 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x52e630 | 6 |
| expr_13 | ExprNode | None (ram, 0x52e670, 1), (unique, 0x31500, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e634 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x23, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x52e638 | 8 |
| expr_17 | ExprNode | None (ram, 0x52e670, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | call | 0x52e648 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x1000005b, 8), (unique, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x52e648 | 10 |
| expr_21 | ExprNode | (unique, 0x10000042, 8) (const, 0x844297, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x52e64c | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x52e64c | 12 |
| expr_25 | ExprNode | None (ram, 0x52e694, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x52e650 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x52e654 | 14 |
| expr_29 | ExprNode | None (ram, 0x52e670, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x52e658 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | load | 0x52e658 | 16 |
| expr_33 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x52e65c | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x6e, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x52e660 | 18 |
| expr_37 | ExprNode | None (ram, 0x52e670, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x52e664 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | load | 0x52e664 | 20 |
| expr_41 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x52e668 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x64, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x52e66c | 22 |
| expr_45 | ExprNode | None (ram, 0x52e680, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x52e674 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (ram, 0x329ed0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x52e688 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x52e688 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | return | 0x52e690 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | return | 0x52e690 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | call | 0x52e6a4 | 28 |
| expr_57 | ExprNode | None (ram, 0x32fa30, 8), (unique, 0x1000005b, 8), (unique, 0x1000004a, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x52e6a4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000004a, 8) (const, 0x856ffb, 8) | — | — |
| stmt_60 | StmtNode | call | 0x52e6bc | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x1000005... | — | — |
| stmt_62 | StmtNode | return | 0x52e6bc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x52e6bc | 32 |
| expr_65 | ExprNode | (unique, 0x10000052, 8) (const, 0x856ffb, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e618 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x52e620 | (unique, 0x1000005a, 1) = int_equal((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 1) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 2 | 0x52e620 | if ((unique, 0x1000005a, 1)) goto (ram, 0x52e680, 1) |  | (ram, 0x52e680, 1), (unique, 0x1000005a, 1) | inferred |
| 3 | 0x52e620 | (unique, 0x1000005b, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x52e62c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 5 | 0x52e630 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x52e630 | if ((unique, 0x31500, 1)) goto (ram, 0x52e670, 1) |  | (ram, 0x52e670, 1), (unique, 0x31500, 1) | inferred |
| 7 | 0x52e634 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x23, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x23, 1) | inferred |
| 8 | 0x52e638 | if ((register, 0x108, 1)) goto (ram, 0x52e670, 1) |  | (ram, 0x52e670, 1), (register, 0x108, 1) | inferred |
| 9 | 0x52e648 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x1000005b, 8), (unique, 0x10000042, 8), (const, 0x7, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x1000005b, 8), (unique, 0x10000042, 8... | inferred |
| 10 | 0x52e648 | (unique, 0x10000042, 8) = copy((const, 0x844297, 8)) | (unique, 0x10000042, 8) | (const, 0x844297, 8) | inferred |
| 11 | 0x52e64c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 12 | 0x52e64c | if ((unique, 0x31500, 1)) goto (ram, 0x52e694, 1) |  | (ram, 0x52e694, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x52e650 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 14 | 0x52e654 | if ((register, 0x108, 1)) goto (ram, 0x52e670, 1) |  | (ram, 0x52e670, 1), (register, 0x108, 1) | inferred |
| 15 | 0x52e658 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x52e658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x52e65c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x6e, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x6e, 1) | inferred |
| 18 | 0x52e660 | if ((register, 0x108, 1)) goto (ram, 0x52e670, 1) |  | (ram, 0x52e670, 1), (register, 0x108, 1) | inferred |
| 19 | 0x52e664 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000005b, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 20 | 0x52e664 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 21 | 0x52e668 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x64, 1) | inferred |
| 22 | 0x52e66c | if ((register, 0x108, 1)) goto (ram, 0x52e680, 1) |  | (ram, 0x52e680, 1), (register, 0x108, 1) | inferred |
| 23 | 0x52e674 | (register, 0x4000, 8) = (ram, 0x329ed0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329ed0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x52e688 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x52e688 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x52e690 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x52e690 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x52e6a4 | (ram, 0x32fa30, 8)((unique, 0x1000005b, 8), (unique, 0x1000004a, 8)) |  | (ram, 0x32fa30, 8), (unique, 0x1000005b, 8), (unique, 0x1000004a, 8) | inferred |
| 29 | 0x52e6a4 | (unique, 0x1000004a, 8) = copy((const, 0x856ffb, 8)) | (unique, 0x1000004a, 8) | (const, 0x856ffb, 8) | inferred |
| 30 | 0x52e6bc | (register, 0x4000, 8) = (ram, 0x32fa30, 8)((const, 0x0, 8), (unique, 0x10000052, 8)) | (register, 0x4000, 8) | (ram, 0x32fa30, 8), (const, 0x0, 8), (unique, 0x10000052, 8) | inferred |
| 31 | 0x52e6bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 32 | 0x52e6bc | (unique, 0x10000052, 8) = copy((const, 0x856ffb, 8)) | (unique, 0x10000052, 8) | (const, 0x856ffb, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x52e604\n0x52e620"]
    BB1["Block 1\n0x52e620\n0x52e620"]
    BB2["Block 2\n0x52e62c\n0x52e630"]
    BB3["Block 3\n0x52e634\n0x52e638"]
    BB4["Block 4\n0x52e63c\n0x52e64c"]
    BB5["Block 5\n0x52e694\n0x52e6bc"]
    BB6["Block 6\n0x52e650\n0x52e654"]
    BB7["Block 7\n0x52e658\n0x52e660"]
    BB8["Block 8\n0x52e664\n0x52e66c"]
    BB9["Block 9\n0x52e680\n0x52e690"]
    BB10["Block 10\n0x52e670\n0x52e67c"]
    BB11["Block 11\n0x52e680\n0x52e690"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB11
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e604 | 0x52e620 | 0 | 1 |
| 1 | 0x52e620 | 0x52e620 | 2 | 2 |
| 2 | 0x52e62c | 0x52e630 | 1 | 2 |
| 3 | 0x52e634 | 0x52e638 | 1 | 2 |
| 4 | 0x52e63c | 0x52e64c | 1 | 2 |
| 5 | 0x52e694 | 0x52e6bc | 1 | 0 |
| 6 | 0x52e650 | 0x52e654 | 1 | 2 |
| 7 | 0x52e658 | 0x52e660 | 1 | 2 |
| 8 | 0x52e664 | 0x52e66c | 1 | 2 |
| 9 | 0x52e680 | 0x52e690 | 1 | 0 |
| 10 | 0x52e670 | 0x52e67c | 5 | 1 |
| 11 | 0x52e680 | 0x52e690 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x52e604\n0x52e623"]
    BB1["Block 1\n0x52e624\n0x52e62b"]
    BB2["Block 2\n0x52e62c\n0x52e633"]
    BB3["Block 3\n0x52e634\n0x52e63b"]
    BB4["Block 4\n0x52e63c\n0x52e64f"]
    BB5["Block 5\n0x52e650\n0x52e657"]
    BB6["Block 6\n0x52e658\n0x52e663"]
    BB7["Block 7\n0x52e664\n0x52e66f"]
    BB8["Block 8\n0x52e670\n0x52e67f"]
    BB9["Block 9\n0x52e680\n0x52e693"]
    BB10["Block 10\n0x52e694\n0x52e6bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e604 | 0x52e623 | 8 |
| 1 | 0x52e624 | 0x52e62b | 2 |
| 2 | 0x52e62c | 0x52e633 | 2 |
| 3 | 0x52e634 | 0x52e63b | 2 |
| 4 | 0x52e63c | 0x52e64f | 5 |
| 5 | 0x52e650 | 0x52e657 | 2 |
| 6 | 0x52e658 | 0x52e663 | 3 |
| 7 | 0x52e664 | 0x52e66f | 3 |
| 8 | 0x52e670 | 0x52e67f | 4 |
| 9 | 0x52e680 | 0x52e693 | 5 |
| 10 | 0x52e694 | 0x52e6bf | 11 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 10 |
| 1 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fid | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329ed0, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (ram, 0x329ed0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32fa30, 8) |
| call_arg | callee: (ram, 0x32fa30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNextSection["GetNextSection"]
    LoadStats_caller["LoadStats"]
    LoadStats_caller --> GetNextSection
    LoadLine_callee["LoadLine"]
    GetNextSection -->|"call"| LoadLine_callee
    strncmp_callee["strncmp"]
    GetNextSection -->|"call"| strncmp_callee
    LoadLine_callee["LoadLine"]
    GetNextSection -->|"call"| LoadLine_callee
    strtok_callee["strtok"]
    GetNextSection -->|"call"| strtok_callee
    strtok_callee["strtok"]
    GetNextSection -->|"call"| strtok_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadStats` | `CShopping` | `0x52e06c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52e618` | No | Yes | LoadLine |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x52e648` | No | Yes | strncmp |
| `LoadLine` | `CFileLoader` | `0x329ed0` | `0x52e674` | No | Yes | LoadLine |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e6a4` | No | Yes | strtok |
| `strtok` | `<EXTERNAL>` | `0x32fa30` | `0x52e6bc` | No | Yes | strtok |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873230` | — | — | INDIRECTION | No | Yes |
| `0x8bafe0` | — | — | DATA | No | Yes |
| `0x52e0c0` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52e284` | CShopping::LoadStats | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CShopping::GetNextSection | CShopping | WRITE | Yes | Yes |

## Class Context: `CShopping`

```mermaid
classDiagram
    class CShopping {
        undefined ?
        SetPlayerHasBought()
        RemoveLoadedShop()
        RestoreClothesState()
        GetExtraInfo()
        RestoreVehicleMods()
    }
    note "No inheritance relations found"
```

