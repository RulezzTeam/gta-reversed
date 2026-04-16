# Function: `CutString`

> **Qualified Name:** `CMessages::CutString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76bc88` |
| **Signature** | `Int16 CutString(Int16 CharNum, char * pInString, char * * ppCutStrings)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CMessages` |
| **Class** | `CMessages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x76bc88` .. `0x76bd27` |

## Function Metadata

**Comment:**

messages.cpp:259
DWARF DIE: 10addc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76bc88
 * Qualified namespace: CMessages
 * Class / struct (namespace): CMessages
 * Signature: Int16 CutString(Int16 CharNum, char * pInString, char * * ppCutStrings)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: int | int
 * TYPE: short | short
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* messages.cpp:259
   DWARF DIE: 10addc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 CMessages::CutString(Int16 CharNum,char *pInString,char **ppCutStrings)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  
                    /* Unresolved local var: Int16 Pos@[???]
                       Unresolved local var: Int16 NumStrings@[???]
                       Unresolved local var: Int16 TotalLength@[???] */
  sVar4 = strlen(pInString);
  iVar3 = (int)(short)sVar4;
  if (iVar3 < 1) {
    lVar5 = 0;
  }
  else {
    iVar7 = 0;
    lVar6 = 0;
    while( true ) {
      iVar8 = (int)CharNum + (int)(short)iVar7;
      lVar5 = lVar6 + 1;
      ppCutStrings[lVar6] = pInString + (short)iVar7;
      if (iVar3 <= iVar8) break;
      do {
        sVar2 = (short)iVar8;
        iVar8 = iVar8 + -1;
      } while (pInString[sVar2] != ' ');
      iVar7 = (int)(short)(sVar2 + 1);
      pInString[sVar2] = '\0';
      if ((iVar3 <= iVar7) || (bVar1 = 6 < lVar6, lVar6 = lVar5, bVar1)) break;
    }
  }
  return (Int16)lVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76bca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x76bcac` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x7c800, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x76bcac` | **SUBPIECE** | `(unique, 0x7c800, 2)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3 | `0x76bcb4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x7cb00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x76bcb4` | **CBRANCH** | `` | `(ram, 0x76bd14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x76bcb8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x76bcbc` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x76bcc0` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x76bcc0` | **COPY** | `(unique, 0x10000032, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 9 | `0x76bcc4` | **INT_SEXT** | `(unique, 0xb500, 8)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 10 | `0x76bcc4` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4008, 8), (unique, 0xb500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x76bcc4` | **SUBPIECE** | `(unique, 0xb300, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x76bcc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x76bcc4` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x7cb00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x76bcc8` | **INT_SEXT** | `(unique, 0x9f00, 4)` | `(unique, 0xb300, 2)` | Sign-extend integer to a larger bit-width |
| 15 | `0x76bcc8` | **INT_ADD** | `(unique, 0x22400, 4)` | `(unique, 0x7cb00, 4), (unique, 0x9f00, 4)` | Integer addition |
| 16 | `0x76bcd0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 17 | `0x76bcd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 18 | `0x76bcd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x76bcd8` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x7cb00, 4), (unique, 0x22400, 4)` | Signed integer less-than-or-equal (<=) |
| 20 | `0x76bcd8` | **CBRANCH** | `` | `(ram, 0x76bd18, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76bcdc` | **SUBPIECE** | `(unique, 0x7c400, 2)` | `(register, 0x4058, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x76bcdc` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x22400, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x76bcdc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 24 | `0x76bcdc` | **INT_SEXT** | `(register, 0x4060, 8)` | `(unique, 0x7c400, 2)` | Sign-extend integer to a larger bit-width |
| 25 | `0x76bce0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x76bce0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 27 | `0x76bce4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4058, 4), (const, 0xffffffff, 4)` | Integer addition |
| 28 | `0x76bce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x20, 1)` | Integer inequality comparison (!=) |
| 29 | `0x76bcec` | **CBRANCH** | `` | `(ram, 0x76bcdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x76bcf0` | **INT_ADD** | `(unique, 0x7c800, 2)` | `(unique, 0x7c400, 2), (const, 0x1, 2)` | Integer addition |
| 31 | `0x76bcf4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(unique, 0x10000042, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x76bcf4` | **CAST** | `(unique, 0x10000042, 2)` | `(unique, 0x7c800, 2)` | Type cast without changing bit representation |
| 33 | `0x76bcfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x76bcfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x76bd00` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x7cb00, 4), (unique, 0x7cb00, 4)` | Signed integer less-than-or-equal (<=) |
| 36 | `0x76bd00` | **CBRANCH** | `` | `(ram, 0x76bd18, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 37 | `0x76bd0c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x6, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 38 | `0x76bd0c` | **CBRANCH** | `` | `(ram, 0x76bcc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x76bd0c` | **COPY** | `(unique, 0x1000003a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 40 | `0x76bd14` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 41 | `0x76bd18` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x76bd24` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 43 | `0x76bd24` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInString | (register, 0x4008, 8) | ? | — | 27 | 141 | 114 |
| CharNum | (register, 0x4000, 2) | ? | — | 47 | 47 | 0 |
| ppCutStrings | (register, 0x4010, 8) | ? | — | 380 | 380 | 0 |
| iVar3 | (unique, 0x7cb00, 4) | ? | — | 29 | 143 | 114 |
| sVar2 | (unique, 0x7c400, 2) | ? | — | 120 | 383 | 263 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 156 | 157 | 1 |
| iVar7 | (unique, 0x7cb00, 4) | ? | — | 125 | 361 | 236 |
| iVar7 | (register, 0x4058, 4) | ? | — | 201 | 361 | 160 |
| iVar7 | (register, 0x4058, 4) | ? | — | 360 | 361 | 1 |
| lVar6 | (unique, 0x10000032, 8) | ? | — | 316 | 384 | 68 |
| lVar6 | (unique, 0x1000003a, 8) | ? | — | 316 | 385 | 69 |
| lVar6 | (register, 0x4048, 8) | ? | — | 83 | 380 | 297 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 83 | 385 | 302 |
| lVar5 | (register, 0x4000, 8) | ? | — | 298 | 301 | 3 |
| lVar5 | (register, 0x4000, 8) | ? | — | 177 | 301 | 124 |
| sVar4 | (register, 0x4000, 8) | ? | — | 27 | 257 | 230 |
| iVar8 | (unique, 0x22400, 4) | ? | — | 67 | 365 | 298 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 103 | 365 | 262 |
| iVar8 | (register, 0x4058, 4) | ? | — | 103 | 365 | 262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInString | char * | 1 |
| CharNum | typedef Int16 sword | 1 |
| ppCutStrings | char * * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| CharNum | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar7 | (register, 0x4058, 4) | 0x76bcc4 | SUBPIECE@0x76bcc4 |
| lVar6 | (register, 0x4048, 8) | 0x76bcc4 | INT_ADD@0x76bcd0, PTRADD@0x76bcd4, INT_SLESS@0x76bd0c |
| lVar5 | (register, 0x4000, 8) | 0x76bd18 | SUBPIECE@0x76bd24 |
| iVar8 | (register, 0x4058, 4) | 0x76bcdc | SUBPIECE@0x76bcdc, INT_ADD@0x76bce4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 50

## Decompiler AST

Nodes: 97 | Edges: 96

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76bc88 | — |
| block_1 | BlockNode | B1 | 0x76bd14 | — |
| block_2 | BlockNode | B2 | 0x76bcb8 | — |
| block_3 | BlockNode | B3 | 0x76bcc4 | — |
| block_4 | BlockNode | B4 | 0x76bcdc | — |
| block_5 | BlockNode | B5 | 0x76bcf0 | — |
| block_6 | BlockNode | B6 | 0x76bd04 | — |
| block_7 | BlockNode | B7 | 0x76bd18 | — |
| stmt_0 | StmtNode | call | 0x76bca8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76bcac | 1 |
| expr_3 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x7c800, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76bcac | 2 |
| expr_5 | ExprNode | (unique, 0x7c800, 2) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x76bcb4 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x7cb00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x76bcb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x76bd14, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x76bcb8 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x76bcbc | 6 |
| expr_13 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x76bcc0 | 7 |
| expr_15 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4000, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x76bcc0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (register, 0x4048, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76bcc4 | 9 |
| expr_19 | ExprNode | (unique, 0xb500, 8) (unique, 0xb300, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x76bcc4 | 10 |
| expr_21 | ExprNode | (unique, 0x22800, 8) (register, 0x4008, 8), (unique, 0xb500, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76bcc4 | 11 |
| expr_23 | ExprNode | (unique, 0xb300, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x76bcc4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76bcc4 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x76bcc8 | 14 |
| expr_29 | ExprNode | (unique, 0x9f00, 4) (unique, 0xb300, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x76bcc8 | 15 |
| expr_31 | ExprNode | (unique, 0x22400, 4) (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x76bcd0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | store | 0x76bcd4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x76bcd4 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_38 | StmtNode | assignment | 0x76bcd8 | 19 |
| expr_39 | ExprNode | (unique, 0x2200, 1) (unique, 0x7cb00, 4), (unique, 0x22400, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x76bcd8 | 20 |
| expr_41 | ExprNode | None (ram, 0x76bd18, 1), (unique, 0x2200, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x76bcdc | 21 |
| expr_43 | ExprNode | (unique, 0x7c400, 2) (register, 0x4058, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x76bcdc | 22 |
| expr_45 | ExprNode | (register, 0x4058, 4) (unique, 0x22400, 4), (unique, 0x78c00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x76bcdc | 23 |
| expr_47 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x76bcdc | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (unique, 0x7c400, 2) | — | — |
| stmt_50 | StmtNode | assignment | 0x76bce0 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_52 | StmtNode | load | 0x76bce0 | 26 |
| expr_53 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x76bce4 | 27 |
| expr_55 | ExprNode | (unique, 0x78c00, 4) (register, 0x4058, 4), (const, 0xffffffff, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x76bce8 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x20, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x76bcec | 29 |
| expr_59 | ExprNode | None (ram, 0x76bcdc, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x76bcf0 | 30 |
| expr_61 | ExprNode | (unique, 0x7c800, 2) (unique, 0x7c400, 2), (const, 0x1, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x76bcf4 | 31 |
| expr_63 | ExprNode | (unique, 0x7cb00, 4) (unique, 0x10000042, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x76bcf4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000042, 2) (unique, 0x7c800, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x76bcfc | 33 |
| expr_67 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1... | — | — |
| stmt_68 | StmtNode | store | 0x76bcfc | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x76bd00 | 35 |
| expr_71 | ExprNode | (unique, 0x2200, 1) (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x76bd00 | 36 |
| expr_73 | ExprNode | None (ram, 0x76bd18, 1), (unique, 0x2200, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x76bd0c | 37 |
| expr_75 | ExprNode | (unique, 0x2400, 1) (const, 0x6, 8), (register, 0x4048, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x76bd0c | 38 |
| expr_77 | ExprNode | None (ram, 0x76bcc4, 1), (unique, 0x2400, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x76bd0c | 39 |
| expr_79 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76bd14 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x76bd18 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (register, ... | — | — |
| stmt_84 | StmtNode | return | 0x76bd24 | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x76bd24 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76bca8 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x76bcac | (unique, 0x7cb00, 4) = int_sext((unique, 0x7c800, 2)) | (unique, 0x7cb00, 4) | (unique, 0x7c800, 2) | inferred |
| 2 | 0x76bcac | (unique, 0x7c800, 2) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x7c800, 2) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x76bcb4 | (unique, 0x2400, 1) = int_sless((unique, 0x7cb00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x7cb00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x76bcb4 | if ((unique, 0x2400, 1)) goto (ram, 0x76bd14, 1) |  | (ram, 0x76bd14, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x76bcb8 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x76bcbc | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x76bcc0 | (unique, 0x7cb00, 4) = int_sext((register, 0x4000, 2)) | (unique, 0x7cb00, 4) | (register, 0x4000, 2) | inferred |
| 8 | 0x76bcc0 | (unique, 0x10000032, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000032, 8) | (register, 0x4048, 8) | inferred |
| 9 | 0x76bcc4 | (unique, 0xb500, 8) = int_sext((unique, 0xb300, 2)) | (unique, 0xb500, 8) | (unique, 0xb300, 2) | inferred |
| 10 | 0x76bcc4 | (unique, 0x22800, 8) = ptradd((register, 0x4008, 8), (unique, 0xb500, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (register, 0x4008, 8), (unique, 0xb500, 8), (const, 0x1, 8) | inferred |
| 11 | 0x76bcc4 | (unique, 0xb300, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0xb300, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 12 | 0x76bcc4 | (register, 0x4048, 8) = phi((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) | (register, 0x4048, 8) | (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 13 | 0x76bcc4 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x7cb00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x7cb00, 4) | inferred |
| 14 | 0x76bcc8 | (unique, 0x9f00, 4) = int_sext((unique, 0xb300, 2)) | (unique, 0x9f00, 4) | (unique, 0xb300, 2) | inferred |
| 15 | 0x76bcc8 | (unique, 0x22400, 4) = (unique, 0x7cb00, 4) + (unique, 0x9f00, 4) | (unique, 0x22400, 4) | (unique, 0x7cb00, 4), (unique, 0x9f00, 4) | exact |
| 16 | 0x76bcd0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 17 | 0x76bcd4 | *((unique, 0xe300, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x22800, 8) | exact |
| 18 | 0x76bcd4 | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 19 | 0x76bcd8 | (unique, 0x2200, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x22400, 4)) | (unique, 0x2200, 1) | (unique, 0x7cb00, 4), (unique, 0x22400, 4) | inferred |
| 20 | 0x76bcd8 | if ((unique, 0x2200, 1)) goto (ram, 0x76bd18, 1) |  | (ram, 0x76bd18, 1), (unique, 0x2200, 1) | inferred |
| 21 | 0x76bcdc | (unique, 0x7c400, 2) = subpiece((register, 0x4058, 4), (const, 0x0, 4)) | (unique, 0x7c400, 2) | (register, 0x4058, 4), (const, 0x0, 4) | inferred |
| 22 | 0x76bcdc | (register, 0x4058, 4) = phi((unique, 0x22400, 4), (unique, 0x78c00, 4)) | (register, 0x4058, 4) | (unique, 0x22400, 4), (unique, 0x78c00, 4) | inferred |
| 23 | 0x76bcdc | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 24 | 0x76bcdc | (register, 0x4060, 8) = int_sext((unique, 0x7c400, 2)) | (register, 0x4060, 8) | (unique, 0x7c400, 2) | inferred |
| 25 | 0x76bce0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 26 | 0x76bce0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 27 | 0x76bce4 | (unique, 0x78c00, 4) = (register, 0x4058, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4058, 4), (const, 0xffffffff, 4) | exact |
| 28 | 0x76bce8 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x20, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x20, 1) | inferred |
| 29 | 0x76bcec | if ((register, 0x108, 1)) goto (ram, 0x76bcdc, 1) |  | (ram, 0x76bcdc, 1), (register, 0x108, 1) | inferred |
| 30 | 0x76bcf0 | (unique, 0x7c800, 2) = (unique, 0x7c400, 2) + (const, 0x1, 2) | (unique, 0x7c800, 2) | (unique, 0x7c400, 2), (const, 0x1, 2) | exact |
| 31 | 0x76bcf4 | (unique, 0x7cb00, 4) = int_sext((unique, 0x10000042, 2)) | (unique, 0x7cb00, 4) | (unique, 0x10000042, 2) | inferred |
| 32 | 0x76bcf4 | (unique, 0x10000042, 2) = cast((unique, 0x7c800, 2)) | (unique, 0x10000042, 2) | (unique, 0x7c800, 2) | inferred |
| 33 | 0x76bcfc | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 34 | 0x76bcfc | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 35 | 0x76bd00 | (unique, 0x2200, 1) = int_slessequal((unique, 0x7cb00, 4), (unique, 0x7cb00, 4)) | (unique, 0x2200, 1) | (unique, 0x7cb00, 4), (unique, 0x7cb00, 4) | inferred |
| 36 | 0x76bd00 | if ((unique, 0x2200, 1)) goto (ram, 0x76bd18, 1) |  | (ram, 0x76bd18, 1), (unique, 0x2200, 1) | inferred |
| 37 | 0x76bd0c | (unique, 0x2400, 1) = int_sless((const, 0x6, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x6, 8), (register, 0x4048, 8) | inferred |
| 38 | 0x76bd0c | if ((unique, 0x2400, 1)) goto (ram, 0x76bcc4, 1) |  | (ram, 0x76bcc4, 1), (unique, 0x2400, 1) | inferred |
| 39 | 0x76bd0c | (unique, 0x1000003a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000003a, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x76bd14 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 41 | 0x76bd18 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x4000, 8), ... | inferred |
| 42 | 0x76bd24 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 43 | 0x76bd24 | (register, 0x4000, 2) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76bc88\n0x76bcb4"]
    BB1["Block 1\n0x76bd14\n0x76bd14"]
    BB2["Block 2\n0x76bcb8\n0x76bcc0"]
    BB3["Block 3\n0x76bcc4\n0x76bcd8"]
    BB4["Block 4\n0x76bcdc\n0x76bcec"]
    BB5["Block 5\n0x76bcf0\n0x76bd00"]
    BB6["Block 6\n0x76bd04\n0x76bd0c"]
    BB7["Block 7\n0x76bd18\n0x76bd24"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB3
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76bc88 | 0x76bcb4 | 0 | 2 |
| 1 | 0x76bd14 | 0x76bd14 | 1 | 1 |
| 2 | 0x76bcb8 | 0x76bcc0 | 1 | 1 |
| 3 | 0x76bcc4 | 0x76bcd8 | 2 | 2 |
| 4 | 0x76bcdc | 0x76bcec | 2 | 2 |
| 5 | 0x76bcf0 | 0x76bd00 | 1 | 2 |
| 6 | 0x76bd04 | 0x76bd0c | 1 | 2 |
| 7 | 0x76bd18 | 0x76bd24 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x76bc88\n0x76bcb7"]
    BB1["Block 1\n0x76bcb8\n0x76bcc3"]
    BB2["Block 2\n0x76bcc4\n0x76bcdb"]
    BB3["Block 3\n0x76bcdc\n0x76bcef"]
    BB4["Block 4\n0x76bcf0\n0x76bd03"]
    BB5["Block 5\n0x76bd04\n0x76bd0f"]
    BB6["Block 6\n0x76bd10\n0x76bd13"]
    BB7["Block 7\n0x76bd14\n0x76bd17"]
    BB8["Block 8\n0x76bd18\n0x76bd27"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76bc88 | 0x76bcb7 | 12 |
| 1 | 0x76bcb8 | 0x76bcc3 | 3 |
| 2 | 0x76bcc4 | 0x76bcdb | 6 |
| 3 | 0x76bcdc | 0x76bcef | 5 |
| 4 | 0x76bcf0 | 0x76bd03 | 5 |
| 5 | 0x76bd04 | 0x76bd0f | 3 |
| 6 | 0x76bd10 | 0x76bd13 | 1 |
| 7 | 0x76bd14 | 0x76bd17 | 1 |
| 8 | 0x76bd18 | 0x76bd27 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInString | char * |
| parameter | CharNum | typedef Int16 sword |
| parameter | ppCutStrings | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CutString["CutString"]
    strlen_callee["strlen"]
    CutString -->|"call"| strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x76bca8` | No | Yes | strlen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884728` | — | — | INDIRECTION | No | Yes |
| `0x902010` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMessages::CutString | CMessages | WRITE | Yes | Yes |

## Class Context: `CMessages`

```mermaid
classDiagram
    class CMessages {
        undefined ?
        ClearMessages()
        Display()
        AddMessageJumpQWithString()
        AddMessageJumpQWithNumber()
        ClearThisBigPrintNow()
    }
    note "No inheritance relations found"
```

