# Function: `png_warning_parameter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3907fc` |
| **Signature** | `void png_warning_parameter(char[32] * p, int number, png_const_charp string)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3907fc` .. `0x39085b` |

## Function Metadata

**Comment:**

pngerror.c:247
DWARF DIE: 16de5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3907fc
 * Signature: void png_warning_parameter(char[32] * p, int number, png_const_charp string)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: char[32] * | char[32
 * TYPE: int | int
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: char | char
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* pngerror.c:247
   DWARF DIE: 16de5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_warning_parameter(char (*p) [32],int number,png_const_charp string)

{
  uint uVar1;
  char cVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar1 = number - 1;
                    /* Begin: inline size_t png_safecat(png_charp buffer, size_t bufsize, size_t
                       pos, png_const_charp string) */
  if ((uVar1 < 8) && (p + (int)uVar1 != (char (*) [32])0x0)) {
    if ((string == (png_const_charp)0x0) || (cVar2 = *string, cVar2 == '\0')) {
      uVar3 = 0;
    }
    else {
      uVar4 = 0;
      do {
        uVar3 = uVar4 + 1;
        p[(int)uVar1][uVar4] = cVar2;
        if (0x1e < uVar3) break;
        cVar2 = string[uVar4 + 1];
        uVar4 = uVar3;
      } while (cVar2 != '\0');
    }
    p[(int)uVar1][uVar3] = '\0';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3907fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Integer subtraction |
| 1 | `0x390804` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 2 | `0x390804` | **CBRANCH** | `` | `(ram, 0x390858, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x390808` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000072, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x390808` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000076, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x390808` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000007a, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x390808` | **CAST** | `(unique, 0x10000072, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 7 | `0x390808` | **CAST** | `(unique, 0x10000076, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 8 | `0x390808` | **CAST** | `(unique, 0x1000007a, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 9 | `0x39080c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x390810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 11 | `0x390810` | **CBRANCH** | `` | `(ram, 0x390858, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x390814` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x390814` | **CBRANCH** | `` | `(ram, 0x39084c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x390818` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4010, 8)` | Load value from memory address |
| 15 | `0x39081c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x39081c` | **CBRANCH** | `` | `(ram, 0x39084c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x390820` | **COPY** | `(register, 0x4060, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 18 | `0x390828` | **COPY** | `(unique, 0x10000062, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 19 | `0x39082c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x39082c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x10000062, 8), (unique, 0x1000006a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x39082c` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x390834` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1)` | Store value to memory address |
| 23 | `0x390834` | **PTRADD** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x390834` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x390834` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000032, 8), (register, 0x4060, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x390838` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1e, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 27 | `0x390838` | **CBRANCH** | `` | `(ram, 0x390850, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 28 | `0x39083c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4010, 8), (unique, 0x1000001a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x39083c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x39083c` | **INT_ADD** | `(unique, 0x1000001a, 8)` | `(register, 0x4060, 8), (const, 0x1, 8)` | Integer addition |
| 31 | `0x390844` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 32 | `0x390844` | **CBRANCH** | `` | `(ram, 0x39082c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 33 | `0x390844` | **COPY** | `(unique, 0x1000006a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x39084c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 35 | `0x390850` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x390854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 37 | `0x390854` | **PTRADD** | `(unique, 0x1000004a, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x390854` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x390854` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000052, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x390858` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p | (register, 0x4000, 8) | ? | — | 220 | 227 | 7 |
| number | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| string | (register, 0x4010, 8) | ? | — | 26 | 78 | 52 |
| cVar2 | (unique, 0x4a100, 1) | ? | — | 29 | 218 | 189 |
| cVar2 | (unique, 0x4a300, 1) | ? | — | 79 | 218 | 139 |
| cVar2 | (register, 0x4048, 1) | ? | — | 71 | 218 | 147 |
| uVar1 | (unique, 0x78c00, 4) | ? | — | 0 | 237 | 237 |
| uVar4 | (unique, 0x10000062, 8) | ? | — | 202 | 233 | 31 |
| uVar4 | (unique, 0x1000006a, 8) | ? | — | 202 | 234 | 32 |
| uVar4 | (register, 0x4060, 8) | ? | — | 52 | 225 | 173 |
| uVar3 | (unique, 0x23700, 8) | ? | — | 52 | 234 | 182 |
| uVar3 | (register, 0x4058, 8) | ? | — | 199 | 229 | 30 |
| uVar3 | (register, 0x4058, 8) | ? | — | 102 | 199 | 97 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| p | char[32] * | 1 |
| number | int | 1 |
| string | typedef png_const_charp char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar2 | (register, 0x4048, 1) | 0x39082c | STORE@0x390834 |
| uVar4 | (register, 0x4060, 8) | 0x39082c | INT_ADD@0x39082c, PTRADD@0x390834, INT_ADD@0x39083c |
| uVar3 | (register, 0x4058, 8) | 0x390850 | PTRADD@0x390854 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 37

## Decompiler AST

Nodes: 93 | Edges: 92

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3907fc | — |
| block_1 | BlockNode | B1 | 0x390808 | — |
| block_2 | BlockNode | B2 | 0x390814 | — |
| block_3 | BlockNode | B3 | 0x390818 | — |
| block_4 | BlockNode | B4 | 0x39084c | — |
| block_5 | BlockNode | B5 | 0x390820 | — |
| block_6 | BlockNode | B6 | 0x39082c | — |
| block_7 | BlockNode | B7 | 0x39083c | — |
| block_8 | BlockNode | B8 | 0x390850 | — |
| block_9 | BlockNode | B9 | 0x390858 | — |
| stmt_0 | StmtNode | assignment | 0x3907fc | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x390804 | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x390804 | 2 |
| expr_5 | ExprNode | None (ram, 0x390858, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x390808 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x10000072, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x390808 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000076, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x390808 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x1000007a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x390808 | 6 |
| expr_13 | ExprNode | (unique, 0x10000072, 4) (unique, 0x78c00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x390808 | 7 |
| expr_15 | ExprNode | (unique, 0x10000076, 4) (unique, 0x78c00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x390808 | 8 |
| expr_17 | ExprNode | (unique, 0x1000007a, 4) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39080c | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_20 | StmtNode | assignment | 0x390810 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x390810 | 11 |
| expr_23 | ExprNode | None (ram, 0x390858, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x390814 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x390814 | 13 |
| expr_27 | ExprNode | None (ram, 0x39084c, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x390818 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x39081c | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x39081c | 16 |
| expr_33 | ExprNode | None (ram, 0x39084c, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x390820 | 17 |
| expr_35 | ExprNode | (register, 0x4060, 8) (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x390828 | 18 |
| expr_37 | ExprNode | (unique, 0x10000062, 8) (register, 0x4060, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x39082c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x39082c | 20 |
| expr_41 | ExprNode | (register, 0x4060, 8) (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x39082c | 21 |
| expr_43 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_44 | StmtNode | store | 0x390834 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x390834 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_48 | StmtNode | assignment | 0x390834 | 24 |
| expr_49 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x390834 | 25 |
| expr_51 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000032, 8), (register, 0x4060, 8), (const, 0... | — | — |
| stmt_52 | StmtNode | assignment | 0x390838 | 26 |
| expr_53 | ExprNode | (unique, 0x1d00, 1) (const, 0x1e, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x390838 | 27 |
| expr_55 | ExprNode | None (ram, 0x390850, 1), (unique, 0x1d00, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x39083c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4010, 8), (unique, 0x1000001a, 8), (const, 0... | — | — |
| stmt_58 | StmtNode | load | 0x39083c | 29 |
| expr_59 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x39083c | 30 |
| expr_61 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4060, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x390844 | 31 |
| expr_63 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x390844 | 32 |
| expr_65 | ExprNode | None (ram, 0x39082c, 1), (unique, 0x31300, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x390844 | 33 |
| expr_67 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x39084c | 34 |
| expr_69 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x390850 | 35 |
| expr_71 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4058, 8), (unique, 0... | — | — |
| stmt_72 | StmtNode | store | 0x390854 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x390854 | 37 |
| expr_75 | ExprNode | (unique, 0x1000004a, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_76 | StmtNode | assignment | 0x390854 | 38 |
| expr_77 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x390854 | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000052, 8), (register, 0x4058, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | return | 0x390858 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3907fc | (unique, 0x78c00, 4) = (register, 0x4008, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | exact |
| 1 | 0x390804 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 2 | 0x390804 | if ((unique, 0x1d00, 1)) goto (ram, 0x390858, 1) |  | (ram, 0x390858, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x390808 | (register, 0x4040, 8) = int_sext((unique, 0x10000072, 4)) | (register, 0x4040, 8) | (unique, 0x10000072, 4) | inferred |
| 4 | 0x390808 | (register, 0x4040, 8) = int_sext((unique, 0x10000076, 4)) | (register, 0x4040, 8) | (unique, 0x10000076, 4) | inferred |
| 5 | 0x390808 | (register, 0x4040, 8) = int_sext((unique, 0x1000007a, 4)) | (register, 0x4040, 8) | (unique, 0x1000007a, 4) | inferred |
| 6 | 0x390808 | (unique, 0x10000072, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000072, 4) | (unique, 0x78c00, 4) | inferred |
| 7 | 0x390808 | (unique, 0x10000076, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000076, 4) | (unique, 0x78c00, 4) | inferred |
| 8 | 0x390808 | (unique, 0x1000007a, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x1000007a, 4) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x39080c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 10 | 0x390810 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 11 | 0x390810 | if ((unique, 0x31600, 1)) goto (ram, 0x390858, 1) |  | (ram, 0x390858, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x390814 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x390814 | if ((unique, 0x31600, 1)) goto (ram, 0x39084c, 1) |  | (ram, 0x39084c, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x390818 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4010, 8) | exact |
| 15 | 0x39081c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x39081c | if ((unique, 0x31500, 1)) goto (ram, 0x39084c, 1) |  | (ram, 0x39084c, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x390820 | (register, 0x4060, 8) = copy((const, 0x0, 8)) | (register, 0x4060, 8) | (const, 0x0, 8) | inferred |
| 18 | 0x390828 | (unique, 0x10000062, 8) = copy((register, 0x4060, 8)) | (unique, 0x10000062, 8) | (register, 0x4060, 8) | inferred |
| 19 | 0x39082c | (unique, 0x23700, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 20 | 0x39082c | (register, 0x4060, 8) = phi((unique, 0x10000062, 8), (unique, 0x1000006a, 8)) | (register, 0x4060, 8) | (unique, 0x10000062, 8), (unique, 0x1000006a, 8) | inferred |
| 21 | 0x39082c | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 22 | 0x390834 | *((unique, 0xe300, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | exact |
| 23 | 0x390834 | (unique, 0x1000002a, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 24 | 0x390834 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x390834 | (unique, 0xe300, 8) = ptradd((unique, 0x10000032, 8), (register, 0x4060, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000032, 8), (register, 0x4060, 8), (const, 0x1, 8) | inferred |
| 26 | 0x390838 | (unique, 0x1d00, 1) = int_less((const, 0x1e, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0x1e, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x390838 | if ((unique, 0x1d00, 1)) goto (ram, 0x390850, 1) |  | (ram, 0x390850, 1), (unique, 0x1d00, 1) | inferred |
| 28 | 0x39083c | (unique, 0xe300, 8) = ptradd((register, 0x4010, 8), (unique, 0x1000001a, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4010, 8), (unique, 0x1000001a, 8), (const, 0x1, 8) | inferred |
| 29 | 0x39083c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x39083c | (unique, 0x1000001a, 8) = (register, 0x4060, 8) + (const, 0x1, 8) | (unique, 0x1000001a, 8) | (register, 0x4060, 8), (const, 0x1, 8) | exact |
| 31 | 0x390844 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 32 | 0x390844 | if ((unique, 0x31300, 1)) goto (ram, 0x39082c, 1) |  | (ram, 0x39082c, 1), (unique, 0x31300, 1) | inferred |
| 33 | 0x390844 | (unique, 0x1000006a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000006a, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x39084c | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 35 | 0x390850 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x390854 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 37 | 0x390854 | (unique, 0x1000004a, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000004a, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 38 | 0x390854 | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x390854 | (unique, 0xe300, 8) = ptradd((unique, 0x10000052, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000052, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 40 | 0x390858 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3907fc\n0x390804"]
    BB1["Block 1\n0x390808\n0x390810"]
    BB2["Block 2\n0x390814\n0x390814"]
    BB3["Block 3\n0x390818\n0x39081c"]
    BB4["Block 4\n0x39084c\n0x39084c"]
    BB5["Block 5\n0x390820\n0x390828"]
    BB6["Block 6\n0x39082c\n0x390838"]
    BB7["Block 7\n0x39083c\n0x390844"]
    BB8["Block 8\n0x390850\n0x390854"]
    BB9["Block 9\n0x390858\n0x390858"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB6
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3907fc | 0x390804 | 0 | 2 |
| 1 | 0x390808 | 0x390810 | 1 | 2 |
| 2 | 0x390814 | 0x390814 | 1 | 2 |
| 3 | 0x390818 | 0x39081c | 1 | 2 |
| 4 | 0x39084c | 0x39084c | 2 | 1 |
| 5 | 0x390820 | 0x390828 | 1 | 1 |
| 6 | 0x39082c | 0x390838 | 2 | 2 |
| 7 | 0x39083c | 0x390844 | 1 | 2 |
| 8 | 0x390850 | 0x390854 | 3 | 1 |
| 9 | 0x390858 | 0x390858 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3907fc\n0x390807"]
    BB1["Block 1\n0x390808\n0x390813"]
    BB2["Block 2\n0x390814\n0x390817"]
    BB3["Block 3\n0x390818\n0x39081f"]
    BB4["Block 4\n0x390820\n0x39082b"]
    BB5["Block 5\n0x39082c\n0x39083b"]
    BB6["Block 6\n0x39083c\n0x390847"]
    BB7["Block 7\n0x390848\n0x39084b"]
    BB8["Block 8\n0x39084c\n0x39084f"]
    BB9["Block 9\n0x390850\n0x390857"]
    BB10["Block 10\n0x390858\n0x39085b"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB5
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3907fc | 0x390807 | 3 |
| 1 | 0x390808 | 0x390813 | 3 |
| 2 | 0x390814 | 0x390817 | 1 |
| 3 | 0x390818 | 0x39081f | 2 |
| 4 | 0x390820 | 0x39082b | 3 |
| 5 | 0x39082c | 0x39083b | 4 |
| 6 | 0x39083c | 0x390847 | 3 |
| 7 | 0x390848 | 0x39084b | 1 |
| 8 | 0x39084c | 0x39084f | 1 |
| 9 | 0x390850 | 0x390857 | 2 |
| 10 | 0x390858 | 0x39085b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | p | char[32] * |
| parameter | number | int |
| parameter | string | typedef png_const_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_warning_parameter["png_warning_parameter"]
    png_warning_parameter_caller["png_warning_parameter"]
    png_warning_parameter_caller --> png_warning_parameter
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_warning_parameter` | `—` | `0x322b00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942630` | — | — | DATA | No | Yes |
| `0x322b0c` | png_warning_parameter | — | COMPUTED_CALL | Yes | Yes |
| `0x869d88` | — | — | INDIRECTION | No | Yes |
| `0x894048` | — | — | DATA | No | Yes |
