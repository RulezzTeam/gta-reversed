# Function: `png_safecat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3904a4` |
| **Signature** | `size_t png_safecat(png_charp buffer, size_t bufsize, size_t pos, png_const_charp string)` |
| **Return Type** | `typedef size_t ulong` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x3904a4` .. `0x3904ef` |

## Function Metadata

**Comment:**

pngerror.c:112
DWARF DIE: 16dd7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3904a4
 * Signature: size_t png_safecat(png_charp buffer, size_t bufsize, size_t pos, png_const_charp string)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: char | char
 * TYPE: typedef png_charp char * | typedef png_charp char
 */

/* pngerror.c:112
   DWARF DIE: 16dd7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

size_t png_safecat(png_charp buffer,size_t bufsize,size_t pos,png_const_charp string)

{
  char cVar1;
  
  if ((buffer != (png_charp)0x0) && (pos < bufsize)) {
    if ((string != (png_const_charp)0x0) && (pos < bufsize - 1)) {
      cVar1 = *string;
      do {
        if (cVar1 == '\0') break;
        string = string + 1;
        buffer[pos] = cVar1;
        cVar1 = *string;
        pos = pos + 1;
      } while (pos < bufsize - 1);
    }
    buffer[pos] = '\0';
  }
  return pos;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3904a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3904a4` | **CBRANCH** | `` | `(ram, 0x3904e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3904a8` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4010, 8), (register, 0x4008, 8)` | Unsigned integer less-than (<) |
| 3 | `0x3904ac` | **CBRANCH** | `` | `(ram, 0x3904e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3904b0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x3904b0` | **CBRANCH** | `` | `(ram, 0x3904e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3904b4` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4008, 8), (const, 0x1, 8)` | Integer subtraction |
| 7 | `0x3904bc` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4010, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 8 | `0x3904bc` | **CBRANCH** | `` | `(ram, 0x3904e4, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3904c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 10 | `0x3904c4` | **INT_EQUAL** | `(unique, 0x1000001e, 1)` | `(unique, 0x1000001d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x3904c4` | **CBRANCH** | `` | `(ram, 0x3904e4, 1), (unique, 0x1000001e, 1)` | Conditional branch based on boolean condition |
| 12 | `0x3904c4` | **MULTIEQUAL** | `(unique, 0x1000001d, 1)` | `(unique, 0x4a100, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3904c4` | **MULTIEQUAL** | `(unique, 0x1000001f, 8)` | `(register, 0x4010, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3904c4` | **MULTIEQUAL** | `(unique, 0x10000027, 8)` | `(register, 0x4018, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3904c8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000027, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3904cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (unique, 0x1000001f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x3904cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000001d, 1)` | Store value to memory address |
| 18 | `0x3904d0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 19 | `0x3904d4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000001f, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x3904d8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 21 | `0x3904dc` | **CBRANCH** | `` | `(ram, 0x3904e4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 22 | `0x3904e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x3904e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x3904e4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (unique, 0x1000001f, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3904e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 26 | `0x3904e8` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x3904ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bufsize | (register, 0x4008, 8) | ? | — | 2 | 14 | 12 |
| pos | (unique, 0x23700, 8) | ? | — | 52 | 176 | 124 |
| pos | (unique, 0x1000001f, 8) | ? | — | 43 | 176 | 133 |
| pos | (register, 0x4010, 8) | ? | — | 75 | 148 | 73 |
| pos | (register, 0x4010, 8) | ? | — | 73 | 148 | 75 |
| pos | (register, 0x4010, 8) | ? | — | 2 | 176 | 174 |
| string | (unique, 0x10000027, 8) | ? | — | 35 | 177 | 142 |
| string | (register, 0x4018, 8) | ? | — | 12 | 177 | 165 |
| string | (register, 0x4050, 8) | ? | — | 35 | 177 | 142 |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 47 | 174 | 127 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 174 | 146 |
| cVar1 | (unique, 0x1000001d, 1) | ? | — | 30 | 174 | 144 |
| buffer | (register, 0x4000, 8) | ? | — | 0 | 73 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bufsize | typedef size_t ulong | 1 |
| pos | typedef size_t ulong | 5 |
| string | typedef png_const_charp char * | 3 |
| buffer | typedef png_charp char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| buffer | typedef png_charp char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pos | (unique, 0x1000001f, 8) | 0x3904c4 | PTRADD@0x3904cc, INT_ADD@0x3904d4, MULTIEQUAL@0x3904e4 |
| pos | (register, 0x4010, 8) | 0x3904e8 | COPY@0x3904e8 |
| pos | (register, 0x4010, 8) | 0x3904e4 | PTRADD@0x3904e4, MULTIEQUAL@0x3904e8 |
| string | (unique, 0x10000027, 8) | 0x3904c4 | PTRADD@0x3904c8 |
| cVar1 | (unique, 0x1000001d, 1) | 0x3904c4 | INT_EQUAL@0x3904c4, STORE@0x3904cc |

### SSA Def-Use Graph

Nodes: 13 | Edges: 40

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3904a4 | — |
| block_1 | BlockNode | B1 | 0x3904a8 | — |
| block_2 | BlockNode | B2 | 0x3904b0 | — |
| block_3 | BlockNode | B3 | 0x3904b4 | — |
| block_4 | BlockNode | B4 | 0x3904c0 | — |
| block_5 | BlockNode | B5 | 0x3904c4 | — |
| block_6 | BlockNode | B6 | 0x3904cc | — |
| block_7 | BlockNode | B7 | 0x3904e4 | — |
| block_8 | BlockNode | B8 | 0x3904e8 | — |
| stmt_0 | StmtNode | assignment | 0x3904a4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3904a4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3904e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3904a8 | 2 |
| expr_5 | ExprNode | (register, 0x105, 1) (register, 0x4010, 8), (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3904ac | 3 |
| expr_7 | ExprNode | None (ram, 0x3904e8, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3904b0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3904b0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3904e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x3904b4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (register, 0x4008, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3904bc | 7 |
| expr_15 | ExprNode | (unique, 0x2000, 1) (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x3904bc | 8 |
| expr_17 | ExprNode | None (ram, 0x3904e4, 1), (unique, 0x2000, 1) | — | — |
| stmt_18 | StmtNode | load | 0x3904c0 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3904c4 | 10 |
| expr_21 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x1000001d, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x3904c4 | 11 |
| expr_23 | ExprNode | None (ram, 0x3904e4, 1), (unique, 0x1000001e, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x3904c4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4a100, 1), (unique, 0x49f00, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3904c4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000001f, 8) (register, 0x4010, 8), (unique, 0x23700, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3904c4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000027, 8) (register, 0x4018, 8), (register, 0x4050, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3904c8 | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (unique, 0x10000027, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3904cc | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (unique, 0x1000001f, 8), (const, 0... | — | — |
| stmt_34 | StmtNode | store | 0x3904cc | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000001d, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3904d0 | 18 |
| expr_37 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3904d4 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000001f, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3904d8 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x3904dc | 21 |
| expr_43 | ExprNode | None (ram, 0x3904e4, 1), (register, 0x105, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x3904e4 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | store | 0x3904e4 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x3904e4 | 24 |
| expr_49 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (unique, ... | — | — |
| stmt_50 | StmtNode | assignment | 0x3904e8 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (register, 0x4010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3904e8 | 26 |
| expr_53 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8), (register... | — | — |
| stmt_54 | StmtNode | return | 0x3904ec | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3904a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3904a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3904e8, 1) |  | (ram, 0x3904e8, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3904a8 | (register, 0x105, 1) = int_less((register, 0x4010, 8), (register, 0x4008, 8)) | (register, 0x105, 1) | (register, 0x4010, 8), (register, 0x4008, 8) | inferred |
| 3 | 0x3904ac | if ((register, 0x105, 1)) goto (ram, 0x3904e8, 1) |  | (ram, 0x3904e8, 1), (register, 0x105, 1) | inferred |
| 4 | 0x3904b0 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3904b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3904e4, 1) |  | (ram, 0x3904e4, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3904b4 | (register, 0x4040, 8) = (register, 0x4008, 8) - (const, 0x1, 8) | (register, 0x4040, 8) | (register, 0x4008, 8), (const, 0x1, 8) | exact |
| 7 | 0x3904bc | (unique, 0x2000, 1) = int_less((register, 0x4010, 8), (register, 0x4040, 8)) | (unique, 0x2000, 1) | (register, 0x4010, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x3904bc | if ((unique, 0x2000, 1)) goto (ram, 0x3904e4, 1) |  | (ram, 0x3904e4, 1), (unique, 0x2000, 1) | inferred |
| 9 | 0x3904c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 10 | 0x3904c4 | (unique, 0x1000001e, 1) = int_equal((unique, 0x1000001d, 1), (const, 0x0, 1)) | (unique, 0x1000001e, 1) | (unique, 0x1000001d, 1), (const, 0x0, 1) | inferred |
| 11 | 0x3904c4 | if ((unique, 0x1000001e, 1)) goto (ram, 0x3904e4, 1) |  | (ram, 0x3904e4, 1), (unique, 0x1000001e, 1) | inferred |
| 12 | 0x3904c4 | (unique, 0x1000001d, 1) = phi((unique, 0x4a100, 1), (unique, 0x49f00, 1)) | (unique, 0x1000001d, 1) | (unique, 0x4a100, 1), (unique, 0x49f00, 1) | inferred |
| 13 | 0x3904c4 | (unique, 0x1000001f, 8) = phi((register, 0x4010, 8), (unique, 0x23700, 8)) | (unique, 0x1000001f, 8) | (register, 0x4010, 8), (unique, 0x23700, 8) | inferred |
| 14 | 0x3904c4 | (unique, 0x10000027, 8) = phi((register, 0x4018, 8), (register, 0x4050, 8)) | (unique, 0x10000027, 8) | (register, 0x4018, 8), (register, 0x4050, 8) | inferred |
| 15 | 0x3904c8 | (register, 0x4050, 8) = ptradd((unique, 0x10000027, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000027, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 16 | 0x3904cc | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (unique, 0x1000001f, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (unique, 0x1000001f, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3904cc | *((unique, 0xe300, 8)) = (unique, 0x1000001d, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x1000001d, 1) | exact |
| 18 | 0x3904d0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 19 | 0x3904d4 | (unique, 0x23700, 8) = (unique, 0x1000001f, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (unique, 0x1000001f, 8), (const, 0x1, 8) | exact |
| 20 | 0x3904d8 | (register, 0x105, 1) = int_less((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x105, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 21 | 0x3904dc | if ((register, 0x105, 1)) goto (ram, 0x3904e4, 1) |  | (ram, 0x3904e4, 1), (register, 0x105, 1) | inferred |
| 22 | 0x3904e4 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4010, 8), (const, 0x1, 8) | inferred |
| 23 | 0x3904e4 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 24 | 0x3904e4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (unique, 0x1000001f, 8), (unique, 0x23700, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (unique, 0x1000001f, ... | inferred |
| 25 | 0x3904e8 | (register, 0x4000, 8) = copy((register, 0x4010, 8)) | (register, 0x4000, 8) | (register, 0x4010, 8) | inferred |
| 26 | 0x3904e8 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 27 | 0x3904ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3904a4\n0x3904a4"]
    BB1["Block 1\n0x3904a8\n0x3904ac"]
    BB2["Block 2\n0x3904b0\n0x3904b0"]
    BB3["Block 3\n0x3904b4\n0x3904bc"]
    BB4["Block 4\n0x3904c0\n0x3904c4"]
    BB5["Block 5\n0x3904c4\n0x3904c4"]
    BB6["Block 6\n0x3904cc\n0x3904dc"]
    BB7["Block 7\n0x3904e4\n0x3904e4"]
    BB8["Block 8\n0x3904e8\n0x3904ec"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3904a4 | 0x3904a4 | 0 | 2 |
| 1 | 0x3904a8 | 0x3904ac | 1 | 2 |
| 2 | 0x3904b0 | 0x3904b0 | 1 | 2 |
| 3 | 0x3904b4 | 0x3904bc | 1 | 2 |
| 4 | 0x3904c0 | 0x3904c4 | 1 | 1 |
| 5 | 0x3904c4 | 0x3904c4 | 2 | 2 |
| 6 | 0x3904cc | 0x3904dc | 1 | 2 |
| 7 | 0x3904e4 | 0x3904e4 | 4 | 1 |
| 8 | 0x3904e8 | 0x3904ec | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x3904a4\n0x3904a7"]
    BB1["Block 1\n0x3904a8\n0x3904af"]
    BB2["Block 2\n0x3904b0\n0x3904b3"]
    BB3["Block 3\n0x3904b4\n0x3904bf"]
    BB4["Block 4\n0x3904c0\n0x3904c7"]
    BB5["Block 5\n0x3904c8\n0x3904cb"]
    BB6["Block 6\n0x3904cc\n0x3904df"]
    BB7["Block 7\n0x3904e0\n0x3904e3"]
    BB8["Block 8\n0x3904e4\n0x3904e7"]
    BB9["Block 9\n0x3904e8\n0x3904ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB6
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3904a4 | 0x3904a7 | 1 |
| 1 | 0x3904a8 | 0x3904af | 2 |
| 2 | 0x3904b0 | 0x3904b3 | 1 |
| 3 | 0x3904b4 | 0x3904bf | 3 |
| 4 | 0x3904c0 | 0x3904c7 | 2 |
| 5 | 0x3904c8 | 0x3904cb | 1 |
| 6 | 0x3904cc | 0x3904df | 5 |
| 7 | 0x3904e0 | 0x3904e3 | 1 |
| 8 | 0x3904e4 | 0x3904e7 | 1 |
| 9 | 0x3904e8 | 0x3904ef | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 2 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bufsize | typedef size_t ulong |
| parameter | pos | typedef size_t ulong |
| parameter | string | typedef png_const_charp char * |
| parameter | buffer | typedef png_charp char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    png_safecat["png_safecat"]
    png_safecat_caller["png_safecat"]
    png_safecat_caller --> png_safecat
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_safecat` | `—` | `0x322b70` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942668` | — | — | DATA | No | Yes |
| `0x322b7c` | png_safecat | — | COMPUTED_CALL | Yes | Yes |
| `0x869d70` | — | — | INDIRECTION | No | Yes |
| `0x893ff8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3904e8` | png_safecat | png_safecat | — | CONDITIONAL_JUMP | No | Yes |
