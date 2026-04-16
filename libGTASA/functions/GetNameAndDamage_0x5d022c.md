# Function: `GetNameAndDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d022c` |
| **Signature** | `void GetNameAndDamage(char * pName, char * pObjName, bool * bIsDamageModel)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 78 |
| **Body Range** | `0x5d022c` .. `0x5d0363` |

## Function Metadata

**Comment:**

FileLoader.cpp:238
DWARF DIE: 9c2029
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d022c
 * Signature: void GetNameAndDamage(char * pName, char * pObjName, bool * bIsDamageModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char | char
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: bool * | bool
 */

/* FileLoader.cpp:238
   DWARF DIE: 9c2029
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void GetNameAndDamage(char *pName,char *pObjName,bool *bIsDamageModel)

{
  char cVar1;
  size_t sVar2;
  long lVar3;
  size_t __n;
  
                    /* Unresolved local var: char * pChar@[???]
                       Unresolved local var: char * pExtension@[???]
                       Unresolved local var: int32 len@[???] */
  sVar2 = strlen(pName);
  lVar3 = sVar2 << 0x20;
  __n = lVar3 + -0x400000000 >> 0x20;
  sVar2 = lVar3 + -0x300000000 >> 0x20;
  if (pName[__n] == '_') {
    cVar1 = pName[sVar2];
    if (cVar1 != 'd') goto LAB_005d02dc;
    if ((pName[lVar3 + -0x200000000 >> 0x20] == 'a') && (pName[lVar3 + -0x100000000 >> 0x20] == 'm')
       ) {
      *bIsDamageModel = true;
      strncpy(pObjName,pName,__n);
      pObjName[__n] = '\0';
      return;
    }
  }
  cVar1 = pName[sVar2];
LAB_005d02dc:
  if (((cVar1 == '_') && ((byte)(pName[lVar3 + -0x200000000 >> 0x20] | 0x20U) == 0x6c)) &&
     (pName[lVar3 + -0x100000000 >> 0x20] == '0')) {
    *bIsDamageModel = false;
    strncpy(pObjName,pName,sVar2);
    pObjName[sVar2] = '\0';
    return;
  }
  *bIsDamageModel = false;
  strcpy(pObjName,pName);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d024c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x5d0250` | **INT_LEFT** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Left bit shift |
| 2 | `0x5d0258` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffc00000000, 8)` | Integer addition |
| 3 | `0x5d025c` | **INT_SRIGHT** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 4 | `0x5d0260` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x5d0260` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x5d026c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffd00000000, 8)` | Integer addition |
| 7 | `0x5d0270` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 8 | `0x5d0274` | **INT_SRIGHT** | `(register, 0x40b0, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 9 | `0x5d0278` | **CBRANCH** | `` | `(ram, 0x5d02d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x5d027c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x5d027c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 12 | `0x5d0280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x64, 1)` | Integer inequality comparison (!=) |
| 13 | `0x5d0284` | **CBRANCH** | `` | `(ram, 0x5d02dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d028c` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffe00000000, 8)` | Integer addition |
| 15 | `0x5d0290` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 16 | `0x5d0294` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x5d0294` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 18 | `0x5d0298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x61, 1)` | Integer equality comparison (==) |
| 19 | `0x5d029c` | **CBRANCH** | `` | `(ram, 0x5d02d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5d02a4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 21 | `0x5d02a8` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 22 | `0x5d02ac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5d02ac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x5d02b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x6d, 1)` | Integer equality comparison (==) |
| 25 | `0x5d02b4` | **CBRANCH** | `` | `(ram, 0x5d02d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x5d02c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1)` | Store value to memory address |
| 27 | `0x5d02cc` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 28 | `0x5d02d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d02d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x5d02d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x5d02d8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x5d02dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 33 | `0x5d02dc` | **MULTIEQUAL** | `(unique, 0x4a300, 1)` | `(unique, 0x4a300, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x5d02e0` | **CBRANCH** | `` | `(ram, 0x5d0344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5d02e8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xfffffffe00000000, 8)` | Integer addition |
| 36 | `0x5d02ec` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 37 | `0x5d02f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5d02f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 39 | `0x5d02f4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x20, 1)` | Bitwise OR |
| 40 | `0x5d02f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000048, 1), (const, 0x6c, 1)` | Integer equality comparison (==) |
| 41 | `0x5d02f8` | **CAST** | `(unique, 0x10000048, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 42 | `0x5d02fc` | **CBRANCH** | `` | `(ram, 0x5d0344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x5d0304` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (const, 0xffffffff00000000, 8)` | Integer addition |
| 44 | `0x5d0308` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 45 | `0x5d030c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x5d030c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 47 | `0x5d0310` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x30, 1)` | Integer equality comparison (==) |
| 48 | `0x5d0314` | **CBRANCH** | `` | `(ram, 0x5d0344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5d0324` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 50 | `0x5d0328` | **CALL** | `` | `(ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 51 | `0x5d032c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x5d032c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 53 | `0x5d0340` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x5d0340` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 55 | `0x5d0344` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1)` | Store value to memory address |
| 56 | `0x5d0360` | **CALL** | `` | `(ram, 0x32b850, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 57 | `0x5d0360` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_LEFT | Left bit shift |
| INT_ADD | Integer addition |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 198 | 504 | 306 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 77 | 504 | 427 |
| cVar1 | (unique, 0x4a300, 1) | ? | — | 191 | 504 | 313 |
| lVar3 | (register, 0x4040, 8) | ? | — | 33 | 240 | 207 |
| pObjName | (register, 0x4008, 8) | ? | — | 155 | 306 | 151 |
| pName | (register, 0x4000, 8) | ? | — | 32 | 306 | 274 |
| sVar2 | (register, 0x4000, 8) | ? | — | 32 | 33 | 1 |
| sVar2 | (register, 0x40b0, 8) | ? | — | 70 | 277 | 207 |
| __n | (register, 0x40b8, 8) | ? | — | 43 | 161 | 118 |
| bIsDamageModel | (register, 0x4010, 8) | ? | — | 153 | 282 | 129 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObjName | char * | 1 |
| pName | char * | 1 |
| bIsDamageModel | bool * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| cVar1 | (unique, 0x4a300, 1) | 0x5d02dc | INT_EQUAL@0x5d02dc |

### SSA Def-Use Graph

Nodes: 10 | Edges: 44

## Decompiler AST

Nodes: 128 | Edges: 127

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d022c | — |
| block_1 | BlockNode | B1 | 0x5d027c | — |
| block_2 | BlockNode | B2 | 0x5d0288 | — |
| block_3 | BlockNode | B3 | 0x5d02a0 | — |
| block_4 | BlockNode | B4 | 0x5d02b8 | — |
| block_5 | BlockNode | B5 | 0x5d02d8 | — |
| block_6 | BlockNode | B6 | 0x5d02dc | — |
| block_7 | BlockNode | B7 | 0x5d02e4 | — |
| block_8 | BlockNode | B8 | 0x5d0300 | — |
| block_9 | BlockNode | B9 | 0x5d0344 | — |
| block_10 | BlockNode | B10 | 0x5d0318 | — |
| stmt_0 | StmtNode | call | 0x5d024c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d0250 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d0258 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffc00000000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d025c | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d0260 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x5d0260 | 5 |
| expr_11 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d026c | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffd00000000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d0270 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x5f, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d0274 | 8 |
| expr_17 | ExprNode | (register, 0x40b0, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x5d0278 | 9 |
| expr_19 | ExprNode | None (ram, 0x5d02d8, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d027c | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | load | 0x5d027c | 11 |
| expr_23 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d0280 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x64, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x5d0284 | 13 |
| expr_27 | ExprNode | None (ram, 0x5d02dc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d028c | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d0290 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d0294 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | load | 0x5d0294 | 17 |
| expr_35 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d0298 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x61, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x5d029c | 19 |
| expr_39 | ExprNode | None (ram, 0x5d02d8, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d02a4 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d02a8 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d02ac | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | load | 0x5d02ac | 23 |
| expr_47 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d02b0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x6d, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x5d02b4 | 25 |
| expr_51 | ExprNode | None (ram, 0x5d02d8, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | store | 0x5d02c8 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | — | — |
| stmt_54 | StmtNode | call | 0x5d02cc | 27 |
| expr_55 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_56 | StmtNode | assignment | 0x5d02d0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | store | 0x5d02d0 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d02d8 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_62 | StmtNode | load | 0x5d02d8 | 31 |
| expr_63 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d02dc | 32 |
| expr_65 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x5f, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d02dc | 33 |
| expr_67 | ExprNode | (unique, 0x4a300, 1) (unique, 0x4a300, 1), (unique, 0x4a300, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x5d02e0 | 34 |
| expr_69 | ExprNode | None (ram, 0x5d0344, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d02e8 | 35 |
| expr_71 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xfffffffe00000000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d02ec | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d02f0 | 37 |
| expr_75 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1... | — | — |
| stmt_76 | StmtNode | load | 0x5d02f0 | 38 |
| expr_77 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d02f4 | 39 |
| expr_79 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a300, 1), (const, 0x20, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d02f8 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (unique, 0x10000048, 1), (const, 0x6c, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d02f8 | 41 |
| expr_83 | ExprNode | (unique, 0x10000048, 1) (unique, 0x59b00, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x5d02fc | 42 |
| expr_85 | ExprNode | None (ram, 0x5d0344, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d0304 | 43 |
| expr_87 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d0308 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d030c | 45 |
| expr_91 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1... | — | — |
| stmt_92 | StmtNode | load | 0x5d030c | 46 |
| expr_93 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d0310 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (unique, 0x4a300, 1), (const, 0x30, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x5d0314 | 48 |
| expr_97 | ExprNode | None (ram, 0x5d0344, 1), (register, 0x108, 1) | — | — |
| stmt_98 | StmtNode | store | 0x5d0324 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | call | 0x5d0328 | 50 |
| expr_101 | ExprNode | None (ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_102 | StmtNode | assignment | 0x5d032c | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_104 | StmtNode | store | 0x5d032c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | return | 0x5d0340 | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | return | 0x5d0340 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | store | 0x5d0344 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | call | 0x5d0360 | 56 |
| expr_113 | ExprNode | None (ram, 0x32b850, 8), (register, 0x4008, 8), (register, 0x4000, 8) | — | — |
| stmt_114 | StmtNode | return | 0x5d0360 | 57 |
| expr_115 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d024c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x5d0250 | (register, 0x4040, 8) = int_left((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x5d0258 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffc00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffc00000000, 8) | exact |
| 3 | 0x5d025c | (register, 0x40b8, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x40b8, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 4 | 0x5d0260 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 5 | 0x5d0260 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x5d026c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffd00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffd00000000, 8) | exact |
| 7 | 0x5d0270 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x5f, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x5f, 1) | inferred |
| 8 | 0x5d0274 | (register, 0x40b0, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x40b0, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 9 | 0x5d0278 | if ((register, 0x108, 1)) goto (ram, 0x5d02d8, 1) |  | (ram, 0x5d02d8, 1), (register, 0x108, 1) | inferred |
| 10 | 0x5d027c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 11 | 0x5d027c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 12 | 0x5d0280 | (register, 0x108, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x64, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x64, 1) | inferred |
| 13 | 0x5d0284 | if ((register, 0x108, 1)) goto (ram, 0x5d02dc, 1) |  | (ram, 0x5d02dc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5d028c | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffe00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffe00000000, 8) | exact |
| 15 | 0x5d0290 | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5d0294 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 17 | 0x5d0294 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 18 | 0x5d0298 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x61, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x61, 1) | inferred |
| 19 | 0x5d029c | if ((register, 0x108, 1)) goto (ram, 0x5d02d8, 1) |  | (ram, 0x5d02d8, 1), (register, 0x108, 1) | inferred |
| 20 | 0x5d02a4 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | exact |
| 21 | 0x5d02a8 | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 22 | 0x5d02ac | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 23 | 0x5d02ac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x5d02b0 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x6d, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x6d, 1) | inferred |
| 25 | 0x5d02b4 | if ((register, 0x108, 1)) goto (ram, 0x5d02d8, 1) |  | (ram, 0x5d02d8, 1), (register, 0x108, 1) | inferred |
| 26 | 0x5d02c8 | *((register, 0x4010, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x1, 1) | exact |
| 27 | 0x5d02cc | (ram, 0x32f890, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40b8, 8)) |  | (ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 28 | 0x5d02d0 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5d02d0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 30 | 0x5d02d8 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 31 | 0x5d02d8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x5d02dc | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x5f, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x5f, 1) | inferred |
| 33 | 0x5d02dc | (unique, 0x4a300, 1) = phi((unique, 0x4a300, 1), (unique, 0x4a300, 1)) | (unique, 0x4a300, 1) | (unique, 0x4a300, 1), (unique, 0x4a300, 1) | inferred |
| 34 | 0x5d02e0 | if ((register, 0x108, 1)) goto (ram, 0x5d0344, 1) |  | (ram, 0x5d0344, 1), (register, 0x108, 1) | inferred |
| 35 | 0x5d02e8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xfffffffe00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xfffffffe00000000, 8) | exact |
| 36 | 0x5d02ec | (register, 0x4048, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 37 | 0x5d02f0 | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 38 | 0x5d02f0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 39 | 0x5d02f4 | (unique, 0x59b00, 1) = int_or((unique, 0x4a300, 1), (const, 0x20, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a300, 1), (const, 0x20, 1) | inferred |
| 40 | 0x5d02f8 | (register, 0x108, 1) = int_equal((unique, 0x10000048, 1), (const, 0x6c, 1)) | (register, 0x108, 1) | (unique, 0x10000048, 1), (const, 0x6c, 1) | inferred |
| 41 | 0x5d02f8 | (unique, 0x10000048, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x10000048, 1) | (unique, 0x59b00, 1) | inferred |
| 42 | 0x5d02fc | if ((register, 0x108, 1)) goto (ram, 0x5d0344, 1) |  | (ram, 0x5d0344, 1), (register, 0x108, 1) | inferred |
| 43 | 0x5d0304 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (const, 0xffffffff00000000, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (const, 0xffffffff00000000, 8) | exact |
| 44 | 0x5d0308 | (register, 0x4040, 8) = int_sright((unique, 0x24100, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (const, 0x20, 8) | inferred |
| 45 | 0x5d030c | (unique, 0xe300, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 46 | 0x5d030c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 47 | 0x5d0310 | (register, 0x108, 1) = int_equal((unique, 0x4a300, 1), (const, 0x30, 1)) | (register, 0x108, 1) | (unique, 0x4a300, 1), (const, 0x30, 1) | inferred |
| 48 | 0x5d0314 | if ((register, 0x108, 1)) goto (ram, 0x5d0344, 1) |  | (ram, 0x5d0344, 1), (register, 0x108, 1) | inferred |
| 49 | 0x5d0324 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 50 | 0x5d0328 | (ram, 0x32f890, 8)((register, 0x4008, 8), (register, 0x4000, 8), (register, 0x40b0, 8)) |  | (ram, 0x32f890, 8), (register, 0x4008, 8), (register, 0x4000, 8), (... | inferred |
| 51 | 0x5d032c | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 52 | 0x5d032c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 53 | 0x5d0340 | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x5d0340 | return  |  | (const, 0x0, 8) | inferred |
| 55 | 0x5d0344 | *((register, 0x4010, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (const, 0x0, 1) | exact |
| 56 | 0x5d0360 | (ram, 0x32b850, 8)((register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (register, 0x4008, 8), (register, 0x4000, 8) | inferred |
| 57 | 0x5d0360 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5d022c\n0x5d0278"]
    BB1["Block 1\n0x5d027c\n0x5d0284"]
    BB2["Block 2\n0x5d0288\n0x5d029c"]
    BB3["Block 3\n0x5d02a0\n0x5d02b4"]
    BB4["Block 4\n0x5d02b8\n0x5d0340"]
    BB5["Block 5\n0x5d02d8\n0x5d02d8"]
    BB6["Block 6\n0x5d02dc\n0x5d02e0"]
    BB7["Block 7\n0x5d02e4\n0x5d02fc"]
    BB8["Block 8\n0x5d0300\n0x5d0314"]
    BB9["Block 9\n0x5d0344\n0x5d0360"]
    BB10["Block 10\n0x5d0318\n0x5d0340"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d022c | 0x5d0278 | 0 | 2 |
| 1 | 0x5d027c | 0x5d0284 | 1 | 2 |
| 2 | 0x5d0288 | 0x5d029c | 1 | 2 |
| 3 | 0x5d02a0 | 0x5d02b4 | 1 | 2 |
| 4 | 0x5d02b8 | 0x5d0340 | 1 | 0 |
| 5 | 0x5d02d8 | 0x5d02d8 | 3 | 1 |
| 6 | 0x5d02dc | 0x5d02e0 | 2 | 2 |
| 7 | 0x5d02e4 | 0x5d02fc | 1 | 2 |
| 8 | 0x5d0300 | 0x5d0314 | 1 | 2 |
| 9 | 0x5d0344 | 0x5d0360 | 3 | 0 |
| 10 | 0x5d0318 | 0x5d0340 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5d022c\n0x5d027b"]
    BB1["Block 1\n0x5d027c\n0x5d0287"]
    BB2["Block 2\n0x5d0288\n0x5d029f"]
    BB3["Block 3\n0x5d02a0\n0x5d02b7"]
    BB4["Block 4\n0x5d02b8\n0x5d02d7"]
    BB5["Block 5\n0x5d02d8\n0x5d02db"]
    BB6["Block 6\n0x5d02dc\n0x5d02e3"]
    BB7["Block 7\n0x5d02e4\n0x5d02ff"]
    BB8["Block 8\n0x5d0300\n0x5d0317"]
    BB9["Block 9\n0x5d0318\n0x5d032f"]
    BB10["Block 10\n0x5d0330\n0x5d0343"]
    BB11["Block 11\n0x5d0344\n0x5d0363"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d022c | 0x5d027b | 20 |
| 1 | 0x5d027c | 0x5d0287 | 3 |
| 2 | 0x5d0288 | 0x5d029f | 6 |
| 3 | 0x5d02a0 | 0x5d02b7 | 6 |
| 4 | 0x5d02b8 | 0x5d02d7 | 8 |
| 5 | 0x5d02d8 | 0x5d02db | 1 |
| 6 | 0x5d02dc | 0x5d02e3 | 2 |
| 7 | 0x5d02e4 | 0x5d02ff | 7 |
| 8 | 0x5d0300 | 0x5d0317 | 6 |
| 9 | 0x5d0318 | 0x5d032f | 6 |
| 10 | 0x5d0330 | 0x5d0343 | 5 |
| 11 | 0x5d0344 | 0x5d0363 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObjName | char * |
| parameter | pName | char * |
| parameter | bIsDamageModel | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (register, 0x4010, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetNameAndDamage["GetNameAndDamage"]
    SetRelatedModelInfoCB_caller["SetRelatedModelInfoCB"]
    SetRelatedModelInfoCB_caller --> GetNameAndDamage
    GetNameAndDamage_caller["GetNameAndDamage"]
    GetNameAndDamage_caller --> GetNameAndDamage
    strlen_callee["strlen"]
    GetNameAndDamage -->|"call"| strlen_callee
    strncpy_callee["strncpy"]
    GetNameAndDamage -->|"call"| strncpy_callee
    strncpy_callee["strncpy"]
    GetNameAndDamage -->|"call"| strncpy_callee
    strcpy_callee["strcpy"]
    GetNameAndDamage -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetRelatedModelInfoCB` | `CFileLoader` | `0x5d0364` |
| `GetNameAndDamage` | `—` | `0x31c570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x5d024c` | No | Yes | strlen |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x5d02cc` | No | Yes | strncpy |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x5d0328` | No | Yes | strncpy |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x5d0360` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f368` | — | — | DATA | No | Yes |
| `0x31c57c` | GetNameAndDamage | — | COMPUTED_CALL | Yes | Yes |
| `0x878408` | — | — | INDIRECTION | No | Yes |
| `0x8cf138` | — | — | DATA | No | Yes |
| `0x5d03cc` | CFileLoader::SetRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | GetNameAndDamage | — | WRITE | Yes | Yes |
