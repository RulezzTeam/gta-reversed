# Function: `HashStringNoCase`

| Property | Value |
| -------- | ----- |
| **Address** | `0x382efc` |
| **Signature** | `uint HashStringNoCase(char * str)` |
| **Return Type** | `uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x382efc` .. `0x382f8f` |

## Function Metadata

**Comment:**

batexdb.cpp:64
DWARF DIE: 14993e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x382efc
 * Signature: uint HashStringNoCase(char * str)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * TYPE: byte * | byte
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: ulong | ulong
 * TYPE: uint | uint
 */

/* batexdb.cpp:64
   DWARF DIE: 14993e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

uint HashStringNoCase(char *str)

{
  char cVar1;
  char *pcVar2;
  size_t sVar3;
  uint uVar4;
  ulong uVar5;
  byte *pbVar6;
  
  strcpy(HashStringNoCase::buffer,str);
  pcVar2 = HashStringNoCase::buffer;
  cVar1 = HashStringNoCase::buffer[0];
                    /* Begin: inline void MakeUpper(char * str) */
  while (cVar1 != '\0') {
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      *pcVar2 = cVar1 + -0x20;
    }
    cVar1 = pcVar2[1];
    pcVar2 = pcVar2 + 1;
  }
                    /* Begin: inline uint HashString(char * name) */
  sVar3 = strlen(HashStringNoCase::buffer);
  uVar4 = 0;
                    /* Begin: inline uint HashMem(uchar * mem, uint size)
                       Unresolved local var: uint h@[???]
                       Begin: lexical_block_1_0_0 - Disjoint
                       Unresolved local var: uchar * p@[???] */
  if ((int)sVar3 != 0) {
    uVar5 = sVar3 & 0xffffffff;
    pbVar6 = (byte *)HashStringNoCase::buffer;
    do {
      uVar5 = uVar5 - 1;
      uVar4 = uVar4 * 0x21 + (uint)*pbVar6;
      pbVar6 = pbVar6 + 1;
    } while (uVar5 != 0);
  }
  return uVar4 + (uVar4 >> 5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x382f10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x99a978, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x382f1c` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000034, 8), (register, 0x4000, 8)` | Direct function call |
| 2 | `0x382f1c` | **INDIRECT** | `(ram, 0x99a978, 1)` | `(ram, 0x99a978, 1), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x382f1c` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x99a978, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x382f24` | **INT_NOTEQUAL** | `(unique, 0x1000004c, 1)` | `(unique, 0x1000004d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x382f24` | **CBRANCH** | `` | `(ram, 0x382f4c, 1), (unique, 0x1000004c, 1)` | Conditional branch based on boolean condition |
| 6 | `0x382f24` | **MULTIEQUAL** | `(unique, 0x10000044, 8)` | `(unique, 0x1000005f, 8), (unique, 0x10000067, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x382f24` | **MULTIEQUAL** | `(unique, 0x1000004d, 1)` | `(unique, 0x1000006f, 1), (unique, 0x49f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x382f24` | **MULTIEQUAL** | `(unique, 0x1000004e, 1)` | `(ram, 0x99a978, 1), (ram, 0x99a978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x382f24` | **COPY** | `(unique, 0x1000005f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x382f24` | **COPY** | `(unique, 0x1000006f, 1)` | `(ram, 0x99a978, 1)` | Direct copy/assignment of a value |
| 11 | `0x382f28` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x382f2c` | **INT_ADD** | `(unique, 0x78c00, 1)` | `(unique, 0x1000004d, 1), (const, 0x9f, 1)` | Integer addition |
| 13 | `0x382f38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000070, 1), (const, 0x1a, 1)` | Unsigned integer less-than (<) |
| 14 | `0x382f38` | **CBRANCH** | `` | `(ram, 0x382f44, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x382f38` | **CAST** | `(unique, 0x10000070, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 16 | `0x382f3c` | **INT_ADD** | `(unique, 0x74e00, 1)` | `(unique, 0x1000004d, 1), (const, 0xe0, 1)` | Integer addition |
| 17 | `0x382f40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x74e00, 1)` | Store value to memory address |
| 18 | `0x382f40` | **INDIRECT** | `(ram, 0x99a978, 1)` | `(unique, 0x1000004e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x382f44` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 20 | `0x382f44` | **MULTIEQUAL** | `(ram, 0x99a978, 1)` | `(unique, 0x1000004e, 1), (ram, 0x99a978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x382f48` | **COPY** | `(unique, 0x10000067, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 22 | `0x382f54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x1000003c, 8)` | Direct function call |
| 23 | `0x382f54` | **INDIRECT** | `(ram, 0x99a978, 1)` | `(unique, 0x1000004e, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x382f54` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x99a978, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x382f58` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 26 | `0x382f5c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 27 | `0x382f5c` | **CBRANCH** | `` | `(ram, 0x382f80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 28 | `0x382f5c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 29 | `0x382f64` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 30 | `0x382f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x99a978, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x382f68` | **COPY** | `(unique, 0x1000004f, 8)` | `(unique, 0x10000071, 8)` | Direct copy/assignment of a value |
| 32 | `0x382f68` | **CAST** | `(unique, 0x10000071, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x382f6c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x382f6c` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 35 | `0x382f6c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x382f6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x1000004f, 8), (unique, 0x10000057, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x382f6c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x382f70` | **INT_MULT** | `(unique, 0x1000002c, 4)` | `(register, 0x4040, 4), (const, 0x21, 4)` | Integer multiplication |
| 39 | `0x382f74` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 40 | `0x382f78` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000002c, 4), (register, 0x4058, 4)` | Integer addition |
| 41 | `0x382f78` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x382f7c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x382f7c` | **CBRANCH** | `` | `(ram, 0x382f6c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x382f7c` | **COPY** | `(unique, 0x10000057, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 45 | `0x382f80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x382f84` | **INT_RIGHT** | `(unique, 0x7f00, 4)` | `(register, 0x4040, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x382f84` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x7f00, 4)` | Integer addition |
| 48 | `0x382f8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 49 | `0x382f8c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x23d00, 4)` | Direct copy/assignment of a value |
| 50 | `0x382f8c` | **COPY** | `(ram, 0x99a978, 1)` | `(ram, 0x99a978, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_AND | Bitwise AND |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pbVar6 | (unique, 0x1000004f, 8) | ? | — | 277 | 332 | 55 |
| pbVar6 | (unique, 0x10000057, 8) | ? | — | 277 | 333 | 56 |
| pbVar6 | (register, 0x4050, 8) | ? | — | 98 | 277 | 179 |
| sVar3 | (register, 0x4000, 8) | ? | — | 83 | 235 | 152 |
| str | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| pcVar2 | (unique, 0x10000044, 8) | ? | — | 37 | 328 | 291 |
| pcVar2 | (unique, 0x1000005f, 8) | ? | — | 328 | 334 | 6 |
| pcVar2 | (unique, 0x10000067, 8) | ? | — | 328 | 335 | 7 |
| uVar5 | (register, 0x4048, 8) | ? | — | 109 | 267 | 158 |
| uVar5 | (register, 0x4048, 8) | ? | — | 89 | 267 | 178 |
| uVar5 | (register, 0x4048, 8) | ? | — | 109 | 267 | 158 |
| uVar4 | (unique, 0x23d00, 4) | ? | — | 113 | 295 | 182 |
| uVar4 | (register, 0x4040, 4) | ? | — | 295 | 303 | 8 |
| uVar4 | (register, 0x4040, 4) | ? | — | 125 | 294 | 169 |
| uVar4 | (register, 0x4040, 4) | ? | — | 293 | 295 | 2 |
| cVar1 | (unique, 0x49f00, 1) | ? | — | 70 | 330 | 260 |
| cVar1 | (unique, 0x1000004d, 1) | ? | — | 32 | 330 | 298 |
| cVar1 | (unique, 0x1000006f, 1) | ? | — | 330 | 336 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| str | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pbVar6 | (register, 0x4050, 8) | 0x382f6c | PTRADD@0x382f6c, LOAD@0x382f6c |
| pcVar2 | (unique, 0x10000044, 8) | 0x382f24 | PTRADD@0x382f28, STORE@0x382f40 |
| uVar5 | (register, 0x4048, 8) | 0x382f6c | INT_SUB@0x382f74 |
| uVar4 | (register, 0x4040, 4) | 0x382f6c | INT_MULT@0x382f70 |
| uVar4 | (register, 0x4040, 4) | 0x382f80 | INT_RIGHT@0x382f84, INT_ADD@0x382f84 |
| cVar1 | (unique, 0x1000004d, 1) | 0x382f24 | INT_NOTEQUAL@0x382f24, INT_ADD@0x382f2c, INT_ADD@0x382f3c |

### SSA Def-Use Graph

Nodes: 18 | Edges: 44

## Decompiler AST

Nodes: 112 | Edges: 111

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x382efc | — |
| block_1 | BlockNode | B1 | 0x382f24 | — |
| block_2 | BlockNode | B2 | 0x382f2c | — |
| block_3 | BlockNode | B3 | 0x382f3c | — |
| block_4 | BlockNode | B4 | 0x382f44 | — |
| block_5 | BlockNode | B5 | 0x382f4c | — |
| block_6 | BlockNode | B6 | 0x382f60 | — |
| block_7 | BlockNode | B7 | 0x382f6c | — |
| block_8 | BlockNode | B8 | 0x382f80 | — |
| stmt_0 | StmtNode | assignment | 0x382f10 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x99a978, 8) | — | — |
| stmt_2 | StmtNode | call | 0x382f1c | 1 |
| expr_3 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000034, 8), (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x382f1c | 2 |
| expr_5 | ExprNode | (ram, 0x99a978, 1) (ram, 0x99a978, 1), (const, 0x1c, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x382f1c | 3 |
| expr_7 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x99a978, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x382f24 | 4 |
| expr_9 | ExprNode | (unique, 0x1000004c, 1) (unique, 0x1000004d, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x382f24 | 5 |
| expr_11 | ExprNode | None (ram, 0x382f4c, 1), (unique, 0x1000004c, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x382f24 | 6 |
| expr_13 | ExprNode | (unique, 0x10000044, 8) (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x382f24 | 7 |
| expr_15 | ExprNode | (unique, 0x1000004d, 1) (unique, 0x1000006f, 1), (unique, 0x49f00, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x382f24 | 8 |
| expr_17 | ExprNode | (unique, 0x1000004e, 1) (ram, 0x99a978, 1), (ram, 0x99a978, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x382f24 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005f, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x382f24 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006f, 1) (ram, 0x99a978, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x382f28 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x382f2c | 12 |
| expr_25 | ExprNode | (unique, 0x78c00, 1) (unique, 0x1000004d, 1), (const, 0x9f, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x382f38 | 13 |
| expr_27 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000070, 1), (const, 0x1a, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x382f38 | 14 |
| expr_29 | ExprNode | None (ram, 0x382f44, 1), (unique, 0x1d00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x382f38 | 15 |
| expr_31 | ExprNode | (unique, 0x10000070, 1) (unique, 0x78c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x382f3c | 16 |
| expr_33 | ExprNode | (unique, 0x74e00, 1) (unique, 0x1000004d, 1), (const, 0xe0, 1) | — | — |
| stmt_34 | StmtNode | store | 0x382f40 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x74e00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x382f40 | 18 |
| expr_37 | ExprNode | (ram, 0x99a978, 1) (unique, 0x1000004e, 1), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | load | 0x382f44 | 19 |
| expr_39 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x382f44 | 20 |
| expr_41 | ExprNode | (ram, 0x99a978, 1) (unique, 0x1000004e, 1), (ram, 0x99a978, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x382f48 | 21 |
| expr_43 | ExprNode | (unique, 0x10000067, 8) (register, 0x4048, 8) | — | — |
| stmt_44 | StmtNode | call | 0x382f54 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x382f54 | 23 |
| expr_47 | ExprNode | (ram, 0x99a978, 1) (unique, 0x1000004e, 1), (const, 0x53, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x382f54 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x99a978, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x382f58 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x382f5c | 26 |
| expr_53 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x382f5c | 27 |
| expr_55 | ExprNode | None (ram, 0x382f80, 1), (unique, 0x31500, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x382f5c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x382f64 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x382f68 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x99a978, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x382f68 | 31 |
| expr_63 | ExprNode | (unique, 0x1000004f, 8) (unique, 0x10000071, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x382f68 | 32 |
| expr_65 | ExprNode | (unique, 0x10000071, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x382f6c | 33 |
| expr_67 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | load | 0x382f6c | 34 |
| expr_69 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x382f6c | 35 |
| expr_71 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x382f6c | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x382f6c | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x382f70 | 38 |
| expr_77 | ExprNode | (unique, 0x1000002c, 4) (register, 0x4040, 4), (const, 0x21, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x382f74 | 39 |
| expr_79 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x382f78 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (unique, 0x1000002c, 4), (register, 0x4058, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x382f78 | 41 |
| expr_83 | ExprNode | (register, 0x4058, 4) (unique, 0x49f00, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x382f7c | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x382f7c | 43 |
| expr_87 | ExprNode | None (ram, 0x382f6c, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x382f7c | 44 |
| expr_89 | ExprNode | (unique, 0x10000057, 8) (register, 0x4050, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x382f80 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x23d00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x382f84 | 46 |
| expr_93 | ExprNode | (unique, 0x7f00, 4) (register, 0x4040, 4), (const, 0x5, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x382f84 | 47 |
| expr_95 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x7f00, 4) | — | — |
| stmt_96 | StmtNode | return | 0x382f8c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x382f8c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (unique, 0x23d00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x382f8c | 50 |
| expr_101 | ExprNode | (ram, 0x99a978, 1) (ram, 0x99a978, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x382f10 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x99a978, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x99a978, 8) | inferred |
| 1 | 0x382f1c | (ram, 0x32b850, 8)((unique, 0x10000034, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000034, 8), (register, 0x4000, 8) | inferred |
| 2 | 0x382f1c | (ram, 0x99a978, 1) = indirect((ram, 0x99a978, 1), (const, 0x1c, 4)) | (ram, 0x99a978, 1) | (ram, 0x99a978, 1), (const, 0x1c, 4) | inferred |
| 3 | 0x382f1c | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x99a978, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x99a978, 8) | inferred |
| 4 | 0x382f24 | (unique, 0x1000004c, 1) = int_notequal((unique, 0x1000004d, 1), (const, 0x0, 1)) | (unique, 0x1000004c, 1) | (unique, 0x1000004d, 1), (const, 0x0, 1) | inferred |
| 5 | 0x382f24 | if ((unique, 0x1000004c, 1)) goto (ram, 0x382f4c, 1) |  | (ram, 0x382f4c, 1), (unique, 0x1000004c, 1) | inferred |
| 6 | 0x382f24 | (unique, 0x10000044, 8) = phi((unique, 0x1000005f, 8), (unique, 0x10000067, 8)) | (unique, 0x10000044, 8) | (unique, 0x1000005f, 8), (unique, 0x10000067, 8) | inferred |
| 7 | 0x382f24 | (unique, 0x1000004d, 1) = phi((unique, 0x1000006f, 1), (unique, 0x49f00, 1)) | (unique, 0x1000004d, 1) | (unique, 0x1000006f, 1), (unique, 0x49f00, 1) | inferred |
| 8 | 0x382f24 | (unique, 0x1000004e, 1) = phi((ram, 0x99a978, 1), (ram, 0x99a978, 1)) | (unique, 0x1000004e, 1) | (ram, 0x99a978, 1), (ram, 0x99a978, 1) | inferred |
| 9 | 0x382f24 | (unique, 0x1000005f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000005f, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x382f24 | (unique, 0x1000006f, 1) = copy((ram, 0x99a978, 1)) | (unique, 0x1000006f, 1) | (ram, 0x99a978, 1) | inferred |
| 11 | 0x382f28 | (register, 0x4048, 8) = ptradd((unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (unique, 0x10000044, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 12 | 0x382f2c | (unique, 0x78c00, 1) = (unique, 0x1000004d, 1) + (const, 0x9f, 1) | (unique, 0x78c00, 1) | (unique, 0x1000004d, 1), (const, 0x9f, 1) | exact |
| 13 | 0x382f38 | (unique, 0x1d00, 1) = int_less((unique, 0x10000070, 1), (const, 0x1a, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000070, 1), (const, 0x1a, 1) | inferred |
| 14 | 0x382f38 | if ((unique, 0x1d00, 1)) goto (ram, 0x382f44, 1) |  | (ram, 0x382f44, 1), (unique, 0x1d00, 1) | inferred |
| 15 | 0x382f38 | (unique, 0x10000070, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000070, 1) | (unique, 0x78c00, 1) | inferred |
| 16 | 0x382f3c | (unique, 0x74e00, 1) = (unique, 0x1000004d, 1) + (const, 0xe0, 1) | (unique, 0x74e00, 1) | (unique, 0x1000004d, 1), (const, 0xe0, 1) | exact |
| 17 | 0x382f40 | *((unique, 0x10000044, 8)) = (unique, 0x74e00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000044, 8), (unique, 0x74e00, 1) | exact |
| 18 | 0x382f40 | (ram, 0x99a978, 1) = indirect((unique, 0x1000004e, 1), (const, 0x43, 4)) | (ram, 0x99a978, 1) | (unique, 0x1000004e, 1), (const, 0x43, 4) | inferred |
| 19 | 0x382f44 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 20 | 0x382f44 | (ram, 0x99a978, 1) = phi((unique, 0x1000004e, 1), (ram, 0x99a978, 1)) | (ram, 0x99a978, 1) | (unique, 0x1000004e, 1), (ram, 0x99a978, 1) | inferred |
| 21 | 0x382f48 | (unique, 0x10000067, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000067, 8) | (register, 0x4048, 8) | inferred |
| 22 | 0x382f54 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((unique, 0x1000003c, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (unique, 0x1000003c, 8) | inferred |
| 23 | 0x382f54 | (ram, 0x99a978, 1) = indirect((unique, 0x1000004e, 1), (const, 0x53, 4)) | (ram, 0x99a978, 1) | (unique, 0x1000004e, 1), (const, 0x53, 4) | inferred |
| 24 | 0x382f54 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x99a978, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x99a978, 8) | inferred |
| 25 | 0x382f58 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 26 | 0x382f5c | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 27 | 0x382f5c | if ((unique, 0x31500, 1)) goto (ram, 0x382f80, 1) |  | (ram, 0x382f80, 1), (unique, 0x31500, 1) | inferred |
| 28 | 0x382f5c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 29 | 0x382f64 | (register, 0x4048, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 30 | 0x382f68 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x99a978, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x99a978, 8) | inferred |
| 31 | 0x382f68 | (unique, 0x1000004f, 8) = copy((unique, 0x10000071, 8)) | (unique, 0x1000004f, 8) | (unique, 0x10000071, 8) | inferred |
| 32 | 0x382f68 | (unique, 0x10000071, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000071, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x382f6c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 34 | 0x382f6c | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 35 | 0x382f6c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 36 | 0x382f6c | (register, 0x4050, 8) = phi((unique, 0x1000004f, 8), (unique, 0x10000057, 8)) | (register, 0x4050, 8) | (unique, 0x1000004f, 8), (unique, 0x10000057, 8) | inferred |
| 37 | 0x382f6c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 38 | 0x382f70 | (unique, 0x1000002c, 4) = int_mult((register, 0x4040, 4), (const, 0x21, 4)) | (unique, 0x1000002c, 4) | (register, 0x4040, 4), (const, 0x21, 4) | inferred |
| 39 | 0x382f74 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 40 | 0x382f78 | (unique, 0x23d00, 4) = (unique, 0x1000002c, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x1000002c, 4), (register, 0x4058, 4) | exact |
| 41 | 0x382f78 | (register, 0x4058, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4058, 4) | (unique, 0x49f00, 1) | inferred |
| 42 | 0x382f7c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 43 | 0x382f7c | if ((unique, 0x31400, 1)) goto (ram, 0x382f6c, 1) |  | (ram, 0x382f6c, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x382f7c | (unique, 0x10000057, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000057, 8) | (register, 0x4050, 8) | inferred |
| 45 | 0x382f80 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x23d00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x23d00, 4) | inferred |
| 46 | 0x382f84 | (unique, 0x7f00, 4) = int_right((register, 0x4040, 4), (const, 0x5, 4)) | (unique, 0x7f00, 4) | (register, 0x4040, 4), (const, 0x5, 4) | inferred |
| 47 | 0x382f84 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x7f00, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x7f00, 4) | exact |
| 48 | 0x382f8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 49 | 0x382f8c | (register, 0x4000, 4) = copy((unique, 0x23d00, 4)) | (register, 0x4000, 4) | (unique, 0x23d00, 4) | inferred |
| 50 | 0x382f8c | (ram, 0x99a978, 1) = copy((ram, 0x99a978, 1)) | (ram, 0x99a978, 1) | (ram, 0x99a978, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x382efc\n0x382f24"]
    BB1["Block 1\n0x382f24\n0x382f24"]
    BB2["Block 2\n0x382f2c\n0x382f38"]
    BB3["Block 3\n0x382f3c\n0x382f40"]
    BB4["Block 4\n0x382f44\n0x382f48"]
    BB5["Block 5\n0x382f4c\n0x382f5c"]
    BB6["Block 6\n0x382f60\n0x382f68"]
    BB7["Block 7\n0x382f6c\n0x382f7c"]
    BB8["Block 8\n0x382f80\n0x382f8c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x382efc | 0x382f24 | 0 | 1 |
| 1 | 0x382f24 | 0x382f24 | 2 | 2 |
| 2 | 0x382f2c | 0x382f38 | 1 | 2 |
| 3 | 0x382f3c | 0x382f40 | 1 | 1 |
| 4 | 0x382f44 | 0x382f48 | 2 | 1 |
| 5 | 0x382f4c | 0x382f5c | 1 | 2 |
| 6 | 0x382f60 | 0x382f68 | 1 | 1 |
| 7 | 0x382f6c | 0x382f7c | 2 | 2 |
| 8 | 0x382f80 | 0x382f8c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x382efc\n0x382f27"]
    BB1["Block 1\n0x382f28\n0x382f2b"]
    BB2["Block 2\n0x382f2c\n0x382f3b"]
    BB3["Block 3\n0x382f3c\n0x382f43"]
    BB4["Block 4\n0x382f44\n0x382f4b"]
    BB5["Block 5\n0x382f4c\n0x382f5f"]
    BB6["Block 6\n0x382f60\n0x382f6b"]
    BB7["Block 7\n0x382f6c\n0x382f7f"]
    BB8["Block 8\n0x382f80\n0x382f8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x382efc | 0x382f27 | 11 |
| 1 | 0x382f28 | 0x382f2b | 1 |
| 2 | 0x382f2c | 0x382f3b | 4 |
| 3 | 0x382f3c | 0x382f43 | 2 |
| 4 | 0x382f44 | 0x382f4b | 2 |
| 5 | 0x382f4c | 0x382f5f | 5 |
| 6 | 0x382f60 | 0x382f6b | 3 |
| 7 | 0x382f6c | 0x382f7f | 5 |
| 8 | 0x382f80 | 0x382f8f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | str | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000044, 8) |
| call_arg | callee: (ram, 0x322d40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HashStringNoCase["HashStringNoCase"]
    strcpy_callee["strcpy"]
    HashStringNoCase -->|"call"| strcpy_callee
    strlen_callee["strlen"]
    HashStringNoCase -->|"call"| strlen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x382f1c` | No | Yes | strcpy |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x382f54` | No | Yes | strlen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869788` | — | — | INDIRECTION | No | Yes |
| `0x892698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | HashStringNoCase | — | WRITE | Yes | Yes |
