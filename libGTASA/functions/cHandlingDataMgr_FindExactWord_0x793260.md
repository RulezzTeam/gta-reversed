# Function: `FindExactWord`

> **Qualified Name:** `cHandlingDataMgr::FindExactWord`

| Property | Value |
| -------- | ----- |
| **Address** | `0x793260` |
| **Signature** | `int FindExactWord(cHandlingDataMgr * this, char * szLine, char * szArray, int nWidth, int nMaxCount)` |
| **Return Type** | `int` |
| **Namespace** | `cHandlingDataMgr` |
| **Class** | `cHandlingDataMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x793260` .. `0x79332b` |

## Function Metadata

**Comment:**

handlingMgr.cpp:278
DWARF DIE: 113c192
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: int FindExactWord(cHandlingDataMgr * this, char * szLine, char * szArray, int nWidth, int nMaxCount)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x793260
 * Qualified namespace: cHandlingDataMgr
 * Class / struct (namespace): cHandlingDataMgr
 * Signature: int FindExactWord(cHandlingDataMgr * this, char * szLine, char * szArray, int nWidth, int nMaxCount)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: char * | char
 * TYPE: cHandlingDataMgr * | cHandlingDataMgr
 * TYPE: bool | bool
 */

/* handlingMgr.cpp:278
   DWARF DIE: 113c192
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: int FindExactWord(cHandlingDataMgr * this, char * szLine, char *
   szArray, int nWidth, int nMaxCount) */

int __thiscall
cHandlingDataMgr::FindExactWord
          (cHandlingDataMgr *this,char *szLine,char *szArray,int nWidth,int nMaxCount)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  char acStack_6c [20];
  long local_58;
  
                    /* Unresolved local var: char[20] szKeyword@[DW_OP_breg31(sp): +4]
                       Unresolved local var: char * ptrArray@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: int index@[???]
                       Unresolved local var: bool bfound@[???] */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar5 = 0;
  do {
    sVar4 = strlen(szArray);
    strncpy(acStack_6c,szArray,(long)(int)sVar4);
    iVar3 = strncmp(szLine,acStack_6c,(long)(int)sVar4);
    bVar2 = iVar3 != 0;
    if (bVar2) {
      iVar5 = iVar5 + 1;
      szArray = szArray + nWidth;
    }
  } while ((iVar5 < nMaxCount) && (bVar2));
  if (bVar2) {
    iVar5 = nMaxCount;
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79327c` | **CALLOTHER** | `(unique, 0x10000024, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x793280` | **INT_ADD** | `(unique, 0x10000077, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x793280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x793280` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000077, 8)` | Type cast without changing bit representation |
| 4 | `0x793294` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x793298` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4018, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7932a0` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4010, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7932a0` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x1000004a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x7932a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x7932a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x40a0, 8)` | Direct function call |
| 10 | `0x7932a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7932a8` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 12 | `0x7932a8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7932ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7932b8` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 15 | `0x7932b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7932bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff94, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7932c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 18 | `0x7932c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7932cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 20 | `0x7932d8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x7932dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x7932dc` | **INT_ADD** | `(unique, 0x34700, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x7932dc` | **COPY** | `(unique, 0x10000067, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 24 | `0x7932e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000067, 8), (unique, 0x1000006f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x7932e4` | **MULTIEQUAL** | `(unique, 0x1000004a, 4)` | `(register, 0x40c0, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7932e4` | **COPY** | `(unique, 0x1000006f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 27 | `0x7932ec` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000004a, 4), (register, 0x4020, 4)` | Signed integer less-than (<) |
| 28 | `0x7932ec` | **CBRANCH** | `` | `(ram, 0x7932f4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x7932f0` | **CBRANCH** | `` | `(ram, 0x7932a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x7932f4` | **INT_ADD** | `(unique, 0x1000007f, 8)` | `(unique, 0x10000024, 8), (const, 0x28, 8)` | Integer addition |
| 31 | `0x7932f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7932f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007f, 8)` | Type cast without changing bit representation |
| 33 | `0x793300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 34 | `0x793300` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000005f, 4), (unique, 0x10000063, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x793300` | **COPY** | `(unique, 0x1000005f, 4)` | `(unique, 0x1000004a, 4)` | Direct copy/assignment of a value |
| 36 | `0x793300` | **COPY** | `(unique, 0x10000063, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 37 | `0x793304` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 38 | `0x793308` | **CBRANCH** | `` | `(ram, 0x793328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x793324` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 40 | `0x793324` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 41 | `0x793328` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 42 | `0x793328` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 43 | `0x793328` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_58 | (register, 0x4040, 8) | ? | — | 40 | 367 | 327 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 363 | 367 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 363 | 364 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 364 | 365 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 151 | 367 | 216 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 366 | 366 | 0 |
| iVar5 | (unique, 0x34700, 4) | ? | — | 101 | 428 | 327 |
| iVar5 | (unique, 0x3b200, 4) | ? | — | 232 | 288 | 56 |
| iVar5 | (unique, 0x1000004a, 4) | ? | — | 124 | 432 | 308 |
| iVar5 | (unique, 0x1000005f, 4) | ? | — | 232 | 432 | 200 |
| iVar5 | (unique, 0x10000063, 4) | ? | — | 232 | 433 | 201 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 101 | 428 | 327 |
| iVar5 | (register, 0x40c0, 4) | ? | — | 355 | 356 | 1 |
| sVar4 | (register, 0x4000, 8) | ? | — | 53 | 284 | 231 |
| szArray | (unique, 0x3b500, 8) | ? | — | 233 | 334 | 101 |
| szArray | (unique, 0x10000067, 8) | ? | — | 233 | 434 | 201 |
| szArray | (unique, 0x1000006f, 8) | ? | — | 233 | 435 | 202 |
| szArray | (register, 0x4010, 8) | ? | — | 334 | 334 | 0 |
| szArray | (register, 0x40a0, 8) | ? | — | 53 | 434 | 381 |
| iVar3 | (register, 0x4000, 4) | ? | — | 76 | 82 | 6 |
| szLine | (register, 0x4008, 8) | ? | — | 76 | 76 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar2 | (register, 0x108, 1) | ? | — | 82 | 144 | 62 |
| nMaxCount | (register, 0x4020, 4) | ? | — | 124 | 433 | 309 |
| lVar1 | (unique, 0x10000024, 8) | ? | — | 39 | 212 | 173 |
| nWidth | (register, 0x4018, 4) | ? | — | 48 | 48 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| szArray | char * | 5 |
| szLine | char * | 1 |
| this | cHandlingDataMgr * | 1 |
| nMaxCount | int | 1 |
| nWidth | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x7932a0 | INDIRECT@0x7932a4 |
| iVar5 | (unique, 0x3b200, 4) | 0x793300 | COPY@0x793324 |
| iVar5 | (unique, 0x1000004a, 4) | 0x7932e4 | MULTIEQUAL@0x7932a0, INT_SLESS@0x7932ec, COPY@0x793300 |
| iVar5 | (register, 0x40c0, 4) | 0x7932a0 | INT_ADD@0x7932dc, MULTIEQUAL@0x7932e4 |
| szArray | (unique, 0x3b500, 8) | 0x7932e4 | MULTIEQUAL@0x7932a0 |
| szArray | (register, 0x40a0, 8) | 0x7932a0 | CALL@0x7932a4, CALL@0x7932b8, PTRADD@0x7932d8, COPY@0x7932dc |

### SSA Def-Use Graph

Nodes: 26 | Edges: 57

## Decompiler AST

Nodes: 99 | Edges: 98

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x793260 | — |
| block_1 | BlockNode | B1 | 0x7932a0 | — |
| block_2 | BlockNode | B2 | 0x7932dc | — |
| block_3 | BlockNode | B3 | 0x7932e4 | — |
| block_4 | BlockNode | B4 | 0x7932f0 | — |
| block_5 | BlockNode | B5 | 0x7932f4 | — |
| block_6 | BlockNode | B6 | 0x793300 | — |
| block_7 | BlockNode | B7 | 0x793300 | — |
| block_8 | BlockNode | B8 | 0x79330c | — |
| block_9 | BlockNode | B9 | 0x793328 | — |
| stmt_0 | StmtNode | call | 0x79327c | 0 |
| expr_1 | ExprNode | (unique, 0x10000024, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x793280 | 1 |
| expr_3 | ExprNode | (unique, 0x10000077, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x793280 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x793280 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000077, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x793294 | 4 |
| expr_9 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x793298 | 5 |
| expr_11 | ExprNode | (register, 0x40d0, 8) (register, 0x4018, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7932a0 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (register, 0x4010, 8), (unique, 0x3b500, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7932a0 | 7 |
| expr_15 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x1000004a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7932a0 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_18 | StmtNode | call | 0x7932a4 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x40a0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7932a4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7932a8 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7932a8 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7932ac | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_28 | StmtNode | call | 0x7932b8 | 14 |
| expr_29 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_30 | StmtNode | assignment | 0x7932b8 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x41, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7932bc | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | — | — |
| stmt_34 | StmtNode | call | 0x7932c8 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_36 | StmtNode | assignment | 0x7932c8 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x4c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7932cc | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7932d8 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x... | — | — |
| stmt_42 | StmtNode | branch | 0x7932dc | 21 |
| expr_43 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7932dc | 22 |
| expr_45 | ExprNode | (unique, 0x34700, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7932dc | 23 |
| expr_47 | ExprNode | (unique, 0x10000067, 8) (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7932e4 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7932e4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000004a, 4) (register, 0x40c0, 4), (unique, 0x34700, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x7932e4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000006f, 8) (unique, 0x24100, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7932ec | 27 |
| expr_55 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000004a, 4), (register, 0x4020, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x7932ec | 28 |
| expr_57 | ExprNode | None (ram, 0x7932f4, 1), (unique, 0x2200, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x7932f0 | 29 |
| expr_59 | ExprNode | None (ram, 0x7932a0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x7932f4 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007f, 8) (unique, 0x10000024, 8), (const, 0x28, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7932f4 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7932f4 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007f, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x793300 | 33 |
| expr_67 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x793300 | 34 |
| expr_69 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000005f, 4), (unique, 0x10000063, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x793300 | 35 |
| expr_71 | ExprNode | (unique, 0x1000005f, 4) (unique, 0x1000004a, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x793300 | 36 |
| expr_73 | ExprNode | (unique, 0x10000063, 4) (register, 0x4020, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x793304 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x793308 | 38 |
| expr_77 | ExprNode | None (ram, 0x793328, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | return | 0x793324 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x793324 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (unique, 0x3b200, 4) | — | — |
| stmt_82 | StmtNode | call | 0x793328 | 41 |
| expr_83 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_84 | StmtNode | return | 0x793328 | 42 |
| expr_85 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x793328 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79327c | (unique, 0x10000024, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000024, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x793280 | (unique, 0x10000077, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x10000077, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 2 | 0x793280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x793280 | (unique, 0xc200, 8) = cast((unique, 0x10000077, 8)) | (unique, 0xc200, 8) | (unique, 0x10000077, 8) | inferred |
| 4 | 0x793294 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x793298 | (register, 0x40d0, 8) = int_sext((register, 0x4018, 4)) | (register, 0x40d0, 8) | (register, 0x4018, 4) | inferred |
| 6 | 0x7932a0 | (register, 0x40a0, 8) = phi((register, 0x4010, 8), (unique, 0x3b500, 8)) | (register, 0x40a0, 8) | (register, 0x4010, 8), (unique, 0x3b500, 8) | inferred |
| 7 | 0x7932a0 | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x1000004a, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x1000004a, 4) | inferred |
| 8 | 0x7932a0 | (stack, 0xffffffffffffffa8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 9 | 0x7932a4 | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x40a0, 8) | inferred |
| 10 | 0x7932a4 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x35, 4) | inferred |
| 11 | 0x7932a8 | (register, 0x40b0, 8) = int_sext((register, 0x4000, 4)) | (register, 0x40b0, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x7932a8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 13 | 0x7932ac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 14 | 0x7932b8 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x40a0, 8), (register, 0x40b0, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (r... | inferred |
| 15 | 0x7932b8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x41, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x41, 4) | inferred |
| 16 | 0x7932bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff94, 8) | inferred |
| 17 | 0x7932c8 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((register, 0x4008, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (r... | inferred |
| 18 | 0x7932c8 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x4c, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x4c, 4) | inferred |
| 19 | 0x7932cc | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 20 | 0x7932d8 | (unique, 0x24100, 8) = ptradd((register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 21 | 0x7932dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 22 | 0x7932dc | (unique, 0x34700, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x34700, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 23 | 0x7932dc | (unique, 0x10000067, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000067, 8) | (register, 0x40a0, 8) | inferred |
| 24 | 0x7932e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000067, 8), (unique, 0x1000006f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000067, 8), (unique, 0x1000006f, 8) | inferred |
| 25 | 0x7932e4 | (unique, 0x1000004a, 4) = phi((register, 0x40c0, 4), (unique, 0x34700, 4)) | (unique, 0x1000004a, 4) | (register, 0x40c0, 4), (unique, 0x34700, 4) | inferred |
| 26 | 0x7932e4 | (unique, 0x1000006f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000006f, 8) | (unique, 0x24100, 8) | inferred |
| 27 | 0x7932ec | (unique, 0x2200, 1) = int_sless((unique, 0x1000004a, 4), (register, 0x4020, 4)) | (unique, 0x2200, 1) | (unique, 0x1000004a, 4), (register, 0x4020, 4) | inferred |
| 28 | 0x7932ec | if ((unique, 0x2200, 1)) goto (ram, 0x7932f4, 1) |  | (ram, 0x7932f4, 1), (unique, 0x2200, 1) | inferred |
| 29 | 0x7932f0 | if ((register, 0x108, 1)) goto (ram, 0x7932a0, 1) |  | (ram, 0x7932a0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x7932f4 | (unique, 0x1000007f, 8) = (unique, 0x10000024, 8) + (const, 0x28, 8) | (unique, 0x1000007f, 8) | (unique, 0x10000024, 8), (const, 0x28, 8) | exact |
| 31 | 0x7932f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7932f4 | (unique, 0xc200, 8) = cast((unique, 0x1000007f, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007f, 8) | inferred |
| 33 | 0x793300 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 34 | 0x793300 | (unique, 0x3b200, 4) = phi((unique, 0x1000005f, 4), (unique, 0x10000063, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000005f, 4), (unique, 0x10000063, 4) | inferred |
| 35 | 0x793300 | (unique, 0x1000005f, 4) = copy((unique, 0x1000004a, 4)) | (unique, 0x1000005f, 4) | (unique, 0x1000004a, 4) | inferred |
| 36 | 0x793300 | (unique, 0x10000063, 4) = copy((register, 0x4020, 4)) | (unique, 0x10000063, 4) | (register, 0x4020, 4) | inferred |
| 37 | 0x793304 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8) | inferred |
| 38 | 0x793308 | if ((register, 0x108, 1)) goto (ram, 0x793328, 1) |  | (ram, 0x793328, 1), (register, 0x108, 1) | inferred |
| 39 | 0x793324 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 40 | 0x793324 | (register, 0x4000, 4) = copy((unique, 0x3b200, 4)) | (register, 0x4000, 4) | (unique, 0x3b200, 4) | inferred |
| 41 | 0x793328 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 42 | 0x793328 | return  |  | (const, 0x1, 4) | inferred |
| 43 | 0x793328 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0xc6, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x793260\n0x79329c"]
    BB1["Block 1\n0x7932a0\n0x7932dc"]
    BB2["Block 2\n0x7932dc\n0x7932e4"]
    BB3["Block 3\n0x7932e4\n0x7932ec"]
    BB4["Block 4\n0x7932f0\n0x7932f0"]
    BB5["Block 5\n0x7932f4\n0x793300"]
    BB6["Block 6\n0x793300\n0x793300"]
    BB7["Block 7\n0x793300\n0x793308"]
    BB8["Block 8\n0x79330c\n0x793324"]
    BB9["Block 9\n0x793328\n0x793328"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x793260 | 0x79329c | 0 | 1 |
| 1 | 0x7932a0 | 0x7932dc | 2 | 2 |
| 2 | 0x7932dc | 0x7932e4 | 1 | 1 |
| 3 | 0x7932e4 | 0x7932ec | 2 | 2 |
| 4 | 0x7932f0 | 0x7932f0 | 1 | 2 |
| 5 | 0x7932f4 | 0x793300 | 2 | 2 |
| 6 | 0x793300 | 0x793300 | 1 | 1 |
| 7 | 0x793300 | 0x793308 | 2 | 2 |
| 8 | 0x79330c | 0x793324 | 1 | 0 |
| 9 | 0x793328 | 0x793328 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x793260\n0x79329f"]
    BB1["Block 1\n0x7932a0\n0x7932ef"]
    BB2["Block 2\n0x7932f0\n0x7932f3"]
    BB3["Block 3\n0x7932f4\n0x79330b"]
    BB4["Block 4\n0x79330c\n0x793327"]
    BB5["Block 5\n0x793328\n0x79332b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x793260 | 0x79329f | 16 |
| 1 | 0x7932a0 | 0x7932ef | 20 |
| 2 | 0x7932f0 | 0x7932f3 | 1 |
| 3 | 0x7932f4 | 0x79330b | 6 |
| 4 | 0x79330c | 0x793327 | 7 |
| 5 | 0x793328 | 0x79332b | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | szArray | char * |
| parameter | szLine | char * |
| parameter | this | cHandlingDataMgr * |
| parameter | nMaxCount | int |
| parameter | nWidth | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FindExactWord["FindExactWord"]
    FindExactWord_caller["FindExactWord"]
    FindExactWord_caller --> FindExactWord
    None_callee[""]
    FindExactWord -->|"call"| None_callee
    strlen_callee["strlen"]
    FindExactWord -->|"call"| strlen_callee
    strncpy_callee["strncpy"]
    FindExactWord -->|"call"| strncpy_callee
    strncmp_callee["strncmp"]
    FindExactWord -->|"call"| strncmp_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    FindExactWord -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindExactWord` | `cHandlingDataMgr` | `0x31cb50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x79327c` | No | No |  |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x7932a4` | No | Yes | strlen |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x7932b8` | No | Yes | strncpy |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x7932c8` | No | Yes | strncmp |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x793328` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f658` | — | — | DATA | No | Yes |
| `0x31cb5c` | cHandlingDataMgr::FindExactWord | cHandlingDataMgr | COMPUTED_CALL | Yes | Yes |
| `0x885240` | — | — | INDIRECTION | No | Yes |
| `0x904fe0` | — | — | DATA | No | Yes |

## Class Context: `cHandlingDataMgr`

```mermaid
classDiagram
    class cHandlingDataMgr {
        float m_fCoefficientOfRestitution
        float m_fWheelFriction
        float[3] m_aResistanceTable
        tHandlingData[210] m_aHandlingData
        tBikeHandlingData[13] m_aBikeHandlingData
        FindExactWord()
        ConvertDataToGameUnits()
        GetHandlingId()
        GetBoatPointer()
        ConvertBikeDataToGameUnits()
    }
    note "No inheritance relations found"
```

