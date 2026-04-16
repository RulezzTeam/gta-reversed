# Function: `SetEntryExitFlag`

> **Qualified Name:** `CEntryExitManager::SetEntryExitFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb4f8` |
| **Signature** | `void SetEntryExitFlag(char * pName, uint32 flag, bool bSet)` |
| **Return Type** | `void` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x4cb4f8` .. `0x4cb5c7` |

## Function Metadata

**Comment:**

entryexits.cpp:438
DWARF DIE: 547fa1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cb4f8
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: void SetEntryExitFlag(char * pName, uint32 flag, bool bSet)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * TYPE: ushort | ushort
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: uint | uint
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: StorageType * | StorageType
 */

/* entryexits.cpp:438
   DWARF DIE: 547fa1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CEntryExitManager::SetEntryExitFlag(char *pName,uint32 flag,bool bSet)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  StorageType *pauVar6;
  
                    /* Unresolved local var: int32 iSize@[???] */
  uVar2 = mp_poolEntryExits->m_nSize;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???] */
  if (0 < (int)uVar2) {
    lVar4 = 0;
    lVar5 = 0x30;
    while( true ) {
                    /* Begin: inline bool GetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index) */
      if (-1 < (char)mp_poolEntryExits->m_aFlags[lVar4]) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: CEntryExit * p_newEntryExit@[???] */
        pauVar6 = mp_poolEntryExits->m_aStorage;
        iVar3 = strncasecmp((char *)(pauVar6[-1] + lVar5 + 0x10),pName,8);
        if (iVar3 == 0) {
          uVar1 = *(ushort *)(*pauVar6 + lVar5) | (ushort)flag;
          if (!bSet) {
            uVar1 = ((ushort)flag ^ 0xffff) & *(ushort *)(*pauVar6 + lVar5);
          }
          *(ushort *)(*pauVar6 + lVar5) = uVar1;
        }
      }
      if ((ulong)uVar2 - 1 == lVar4) break;
      lVar4 = lVar4 + 1;
      lVar5 = lVar5 + 0x40;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cb52c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x4cb52c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 2 | `0x4cb52c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4cb534` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100000bc, 4)` | Signed integer less-than (<) |
| 4 | `0x4cb534` | **CBRANCH** | `` | `(ram, 0x4cb5ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4cb534` | **CAST** | `(unique, 0x100000bc, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 6 | `0x4cb538` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x4cb53c` | **INT_XOR** | `(unique, 0x1000003a, 2)` | `(unique, 0x1000003e, 2), (const, 0xffff, 2)` | Bitwise exclusive OR |
| 8 | `0x4cb540` | **INT_SUB** | `(register, 0x40c8, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 9 | `0x4cb544` | **COPY** | `(register, 0x40d0, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 10 | `0x4cb548` | **BRANCH** | `` | `(ram, 0x4cb558, 1)` | Unconditional jump to target address |
| 11 | `0x4cb550` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x4cb554` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x40, 8)` | Integer addition |
| 13 | `0x4cb558` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x4cb558` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4cb558` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(register, 0x40d0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4cb558` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (unique, 0x10000064, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4cb558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4cb55c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4cb55c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x4cb560` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000c0, 1)` | Signed integer less-than (<) |
| 21 | `0x4cb560` | **CBRANCH** | `` | `(ram, 0x4cb580, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4cb560` | **CAST** | `(unique, 0x100000c0, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x4cb564` | **LOAD** | `(register, 0x40d8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 24 | `0x4cb564` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4cb574` | **INT_ADD** | `(unique, 0x10000075, 8)` | `(register, 0x40d0, 8), (const, 0x10, 8)` | Integer addition |
| 26 | `0x4cb574` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4cb574` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x1000007d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4cb574` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000085, 8), (unique, 0x10000075, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x4cb578` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x100000c1, 8), (register, 0x4000, 8), (...` | Direct function call |
| 30 | `0x4cb578` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4cb578` | **CAST** | `(unique, 0x100000c1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x4cb57c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 33 | `0x4cb57c` | **CBRANCH** | `` | `(ram, 0x4cb58c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 34 | `0x4cb580` | **INT_EQUAL** | `(unique, 0x10000063, 1)` | `(register, 0x40c8, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 35 | `0x4cb584` | **CBRANCH** | `` | `(ram, 0x4cb54c, 1), (unique, 0x10000063, 1)` | Conditional branch based on boolean condition |
| 36 | `0x4cb584` | **MULTIEQUAL** | `(unique, 0x10000064, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x4cb58c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8)` | Load value from memory address |
| 38 | `0x4cb58c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x4cb58c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000095, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x4cb58c` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 41 | `0x4cb594` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x1000003a, 2), (unique, 0x4a900, 2)` | Bitwise AND |
| 42 | `0x4cb594` | **SUBPIECE** | `(unique, 0x1000003e, 2)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x4cb598` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x4a900, 2), (unique, 0x1000003e, 2)` | Bitwise OR |
| 44 | `0x4cb59c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000049, 1)` | Conditional branch based on boolean condition |
| 45 | `0x4cb59c` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x100000b8, 2), (unique, 0x100000ba, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x4cb59c` | **BOOL_NEGATE** | `(unique, 0x10000049, 1)` | `(register, 0x4010, 1)` | Boolean NOT (logical negation) |
| 47 | `0x4cb59c` | **COPY** | `(unique, 0x100000b8, 2)` | `(unique, 0x5a100, 2)` | Direct copy/assignment of a value |
| 48 | `0x4cb59c` | **COPY** | `(unique, 0x100000ba, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 49 | `0x4cb5a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 50 | `0x4cb5a0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4cb5a0` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x4cb5a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000a5, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x4cb5a0` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 54 | `0x4cb5ac` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (unique, 0x10000064, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x4cb5c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 56 | `0x4cb5c4` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_XOR | Bitwise exclusive OR |
| INT_SUB | Integer subtraction |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | ? | — | 190 | 404 | 214 |
| uVar1 | (unique, 0x100000b8, 2) | ? | — | 404 | 496 | 92 |
| uVar1 | (unique, 0x100000ba, 2) | ? | — | 404 | 497 | 93 |
| flag | (register, 0x4008, 4) | ? | — | 407 | 407 | 0 |
| iVar3 | (register, 0x4000, 4) | ? | — | 97 | 98 | 1 |
| pName | (register, 0x4000, 8) | ? | — | 97 | 97 | 0 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 49 | 498 | 449 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 159 | 375 | 216 |
| lVar5 | (register, 0x40d0, 8) | ? | — | 159 | 492 | 333 |
| lVar5 | (register, 0x40d0, 8) | ? | — | 69 | 375 | 306 |
| bSet | (register, 0x4010, 1) | ? | — | 469 | 469 | 0 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 152 | 370 | 218 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 76 | 370 | 294 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 63 | 370 | 307 |
| pauVar6 | (register, 0x40d8, 8) | ? | — | 85 | 491 | 406 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| flag | typedef uint32 dword | 1 |
| pName | char * | 1 |
| bSet | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3b200, 2) | 0x4cb59c | STORE@0x4cb5a0 |
| lVar5 | (register, 0x40d0, 8) | 0x4cb558 | INT_ADD@0x4cb574, PTRADD@0x4cb58c, PTRADD@0x4cb5a0, INT_ADD@0x4cb554 |
| lVar4 | (register, 0x40b8, 8) | 0x4cb558 | PTRADD@0x4cb55c, INT_EQUAL@0x4cb580, INT_ADD@0x4cb550 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 35

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cb4f8 | — |
| block_1 | BlockNode | B1 | 0x4cb538 | — |
| block_2 | BlockNode | B2 | 0x4cb558 | — |
| block_3 | BlockNode | B3 | 0x4cb564 | — |
| block_4 | BlockNode | B4 | 0x4cb58c | — |
| block_5 | BlockNode | B5 | 0x4cb59c | — |
| block_6 | BlockNode | B6 | 0x4cb59c | — |
| block_7 | BlockNode | B7 | 0x4cb584 | — |
| block_8 | BlockNode | B8 | 0x4cb54c | — |
| block_9 | BlockNode | B9 | 0x4cb5ac | — |
| stmt_0 | StmtNode | load | 0x4cb52c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4cb52c | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (unique, 0x48f00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cb52c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cb534 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4cb534 | 4 |
| expr_9 | ExprNode | None (ram, 0x4cb5ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4cb534 | 5 |
| expr_11 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4cb538 | 6 |
| expr_13 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cb53c | 7 |
| expr_15 | ExprNode | (unique, 0x1000003a, 2) (unique, 0x1000003e, 2), (const, 0xffff, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cb540 | 8 |
| expr_17 | ExprNode | (register, 0x40c8, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cb544 | 9 |
| expr_19 | ExprNode | (register, 0x40d0, 8) (const, 0x30, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x4cb548 | 10 |
| expr_21 | ExprNode | None (ram, 0x4cb558, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cb550 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4cb554 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x40d0, 8), (const, 0x40, 8) | — | — |
| stmt_26 | StmtNode | load | 0x4cb558 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4cb558 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cb558 | 15 |
| expr_31 | ExprNode | (register, 0x40d0, 8) (register, 0x40d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cb558 | 16 |
| expr_33 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (unique, 0x10000064, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cb558 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cb55c | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x4cb55c | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4cb560 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000c0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4cb560 | 21 |
| expr_43 | ExprNode | None (ram, 0x4cb580, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4cb560 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c0, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4cb564 | 23 |
| expr_47 | ExprNode | (register, 0x40d8, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cb564 | 24 |
| expr_49 | ExprNode | (unique, 0x1000005b, 8) (ram, 0xa81f80, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4cb574 | 25 |
| expr_51 | ExprNode | (unique, 0x10000075, 8) (register, 0x40d0, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cb574 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007d, 8) (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_54 | StmtNode | assignment | 0x4cb574 | 27 |
| expr_55 | ExprNode | (unique, 0x10000085, 8) (unique, 0x1000007d, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4cb574 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (unique, 0x10000085, 8), (unique, 0x10000075, 8), (cons... | — | — |
| stmt_58 | StmtNode | call | 0x4cb578 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (unique, 0x100000c1, 8), (register,... | — | — |
| stmt_60 | StmtNode | assignment | 0x4cb578 | 30 |
| expr_61 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x61, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cb578 | 31 |
| expr_63 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cb57c | 32 |
| expr_65 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x4cb57c | 33 |
| expr_67 | ExprNode | None (ram, 0x4cb58c, 1), (unique, 0x31500, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x4cb580 | 34 |
| expr_69 | ExprNode | (unique, 0x10000063, 1) (register, 0x40c8, 8), (register, 0x40b8, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x4cb584 | 35 |
| expr_71 | ExprNode | None (ram, 0x4cb54c, 1), (unique, 0x10000063, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cb584 | 36 |
| expr_73 | ExprNode | (unique, 0x10000064, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f8... | — | — |
| stmt_74 | StmtNode | load | 0x4cb58c | 37 |
| expr_75 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0x100000c9, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cb58c | 38 |
| expr_77 | ExprNode | (unique, 0x10000095, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x4cb58c | 39 |
| expr_79 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000095, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x4cb58c | 40 |
| expr_81 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xe300, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x4cb594 | 41 |
| expr_83 | ExprNode | (unique, 0x24900, 2) (unique, 0x1000003a, 2), (unique, 0x4a900, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x4cb594 | 42 |
| expr_85 | ExprNode | (unique, 0x1000003e, 2) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cb598 | 43 |
| expr_87 | ExprNode | (unique, 0x5a100, 2) (unique, 0x4a900, 2), (unique, 0x1000003e, 2) | — | — |
| stmt_88 | StmtNode | branch | 0x4cb59c | 44 |
| expr_89 | ExprNode | None (const, 0x2, 1), (unique, 0x10000049, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x4cb59c | 45 |
| expr_91 | ExprNode | (unique, 0x3b200, 2) (unique, 0x100000b8, 2), (unique, 0x100000ba, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cb59c | 46 |
| expr_93 | ExprNode | (unique, 0x10000049, 1) (register, 0x4010, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cb59c | 47 |
| expr_95 | ExprNode | (unique, 0x100000b8, 2) (unique, 0x5a100, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4cb59c | 48 |
| expr_97 | ExprNode | (unique, 0x100000ba, 2) (unique, 0x24900, 2) | — | — |
| stmt_98 | StmtNode | store | 0x4cb5a0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x3b200, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cb5a0 | 50 |
| expr_101 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xbe, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cb5a0 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a5, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cb5a0 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000a5, 8), (register, 0x40d0, 8), (const, 0... | — | — |
| stmt_106 | StmtNode | assignment | 0x4cb5a0 | 53 |
| expr_107 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xe300, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x4cb5ac | 54 |
| expr_109 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (unique, 0x10000064, 8) | — | — |
| stmt_110 | StmtNode | return | 0x4cb5c4 | 55 |
| expr_111 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cb5c4 | 56 |
| expr_113 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cb52c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x4cb52c | (register, 0x4048, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4048, 8) | (unique, 0x48f00, 4) | inferred |
| 2 | 0x4cb52c | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4cb534 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100000bc, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100000bc, 4) | inferred |
| 4 | 0x4cb534 | if ((unique, 0x2400, 1)) goto (ram, 0x4cb5ac, 1) |  | (ram, 0x4cb5ac, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x4cb534 | (unique, 0x100000bc, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100000bc, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4cb538 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x4cb53c | (unique, 0x1000003a, 2) = int_xor((unique, 0x1000003e, 2), (const, 0xffff, 2)) | (unique, 0x1000003a, 2) | (unique, 0x1000003e, 2), (const, 0xffff, 2) | inferred |
| 8 | 0x4cb540 | (register, 0x40c8, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x40c8, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 9 | 0x4cb544 | (register, 0x40d0, 8) = copy((const, 0x30, 8)) | (register, 0x40d0, 8) | (const, 0x30, 8) | inferred |
| 10 | 0x4cb548 | branch((ram, 0x4cb558, 1)) |  | (ram, 0x4cb558, 1) | inferred |
| 11 | 0x4cb550 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 12 | 0x4cb554 | (unique, 0x23700, 8) = (register, 0x40d0, 8) + (const, 0x40, 8) | (unique, 0x23700, 8) | (register, 0x40d0, 8), (const, 0x40, 8) | exact |
| 13 | 0x4cb558 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x4cb558 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x4cb558 | (register, 0x40d0, 8) = phi((register, 0x40d0, 8), (unique, 0x23700, 8)) | (register, 0x40d0, 8) | (register, 0x40d0, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x4cb558 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (unique, 0x10000064, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (unique, 0x10000064, 8) | inferred |
| 17 | 0x4cb558 | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4cb55c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4cb55c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x4cb560 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000c0, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000c0, 1) | inferred |
| 21 | 0x4cb560 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cb580, 1) |  | (ram, 0x4cb580, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4cb560 | (unique, 0x100000c0, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000c0, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x4cb564 | (register, 0x40d8, 8) = *((const, 0x1b1, 4)) | (register, 0x40d8, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 24 | 0x4cb564 | (unique, 0x1000005b, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (ram, 0xa81f80, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4cb574 | (unique, 0x10000075, 8) = (register, 0x40d0, 8) + (const, 0x10, 8) | (unique, 0x10000075, 8) | (register, 0x40d0, 8), (const, 0x10, 8) | exact |
| 26 | 0x4cb574 | (unique, 0x1000007d, 8) = ptradd((register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x1000007d, 8) | (register, 0x40d8, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 27 | 0x4cb574 | (unique, 0x10000085, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x0, 8)) | (unique, 0x10000085, 8) | (unique, 0x1000007d, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4cb574 | (register, 0x4000, 8) = ptradd((unique, 0x10000085, 8), (unique, 0x10000075, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (unique, 0x10000085, 8), (unique, 0x10000075, 8), (const, 0x1, 8) | inferred |
| 29 | 0x4cb578 | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x100000c1, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x100000c1, 8), (register, 0x4000, 8),... | inferred |
| 30 | 0x4cb578 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x61, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x61, 4) | inferred |
| 31 | 0x4cb578 | (unique, 0x100000c1, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c1, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x4cb57c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 33 | 0x4cb57c | if ((unique, 0x31500, 1)) goto (ram, 0x4cb58c, 1) |  | (ram, 0x4cb58c, 1), (unique, 0x31500, 1) | inferred |
| 34 | 0x4cb580 | (unique, 0x10000063, 1) = int_equal((register, 0x40c8, 8), (register, 0x40b8, 8)) | (unique, 0x10000063, 1) | (register, 0x40c8, 8), (register, 0x40b8, 8) | inferred |
| 35 | 0x4cb584 | if ((unique, 0x10000063, 1)) goto (ram, 0x4cb54c, 1) |  | (ram, 0x4cb54c, 1), (unique, 0x10000063, 1) | inferred |
| 36 | 0x4cb584 | (unique, 0x10000064, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (unique, 0x10000064, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 37 | 0x4cb58c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0x100000c9, 8) | exact |
| 38 | 0x4cb58c | (unique, 0x10000095, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 39 | 0x4cb58c | (unique, 0xe300, 8) = ptradd((unique, 0x10000095, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000095, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 40 | 0x4cb58c | (unique, 0x100000c9, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000c9, 8) | (unique, 0xe300, 8) | inferred |
| 41 | 0x4cb594 | (unique, 0x24900, 2) = int_and((unique, 0x1000003a, 2), (unique, 0x4a900, 2)) | (unique, 0x24900, 2) | (unique, 0x1000003a, 2), (unique, 0x4a900, 2) | inferred |
| 42 | 0x4cb594 | (unique, 0x1000003e, 2) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x1000003e, 2) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 43 | 0x4cb598 | (unique, 0x5a100, 2) = int_or((unique, 0x4a900, 2), (unique, 0x1000003e, 2)) | (unique, 0x5a100, 2) | (unique, 0x4a900, 2), (unique, 0x1000003e, 2) | inferred |
| 44 | 0x4cb59c | if ((unique, 0x10000049, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000049, 1) | inferred |
| 45 | 0x4cb59c | (unique, 0x3b200, 2) = phi((unique, 0x100000b8, 2), (unique, 0x100000ba, 2)) | (unique, 0x3b200, 2) | (unique, 0x100000b8, 2), (unique, 0x100000ba, 2) | inferred |
| 46 | 0x4cb59c | (unique, 0x10000049, 1) = bool_negate((register, 0x4010, 1)) | (unique, 0x10000049, 1) | (register, 0x4010, 1) | inferred |
| 47 | 0x4cb59c | (unique, 0x100000b8, 2) = copy((unique, 0x5a100, 2)) | (unique, 0x100000b8, 2) | (unique, 0x5a100, 2) | inferred |
| 48 | 0x4cb59c | (unique, 0x100000ba, 2) = copy((unique, 0x24900, 2)) | (unique, 0x100000ba, 2) | (unique, 0x24900, 2) | inferred |
| 49 | 0x4cb5a0 | *((unique, 0x100000d1, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (unique, 0x3b200, 2) | exact |
| 50 | 0x4cb5a0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xbe, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xbe, 4) | inferred |
| 51 | 0x4cb5a0 | (unique, 0x100000a5, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 52 | 0x4cb5a0 | (unique, 0xe300, 8) = ptradd((unique, 0x100000a5, 8), (register, 0x40d0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000a5, 8), (register, 0x40d0, 8), (const, 0x1, 8) | inferred |
| 53 | 0x4cb5a0 | (unique, 0x100000d1, 8) = cast((unique, 0xe300, 8)) | (unique, 0x100000d1, 8) | (unique, 0xe300, 8) | inferred |
| 54 | 0x4cb5ac | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (unique, 0x10000064, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (unique, 0x10000064, 8) | inferred |
| 55 | 0x4cb5c4 | return  |  | (const, 0x0, 8) | inferred |
| 56 | 0x4cb5c4 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb4f8\n0x4cb534"]
    BB1["Block 1\n0x4cb538\n0x4cb548"]
    BB2["Block 2\n0x4cb558\n0x4cb560"]
    BB3["Block 3\n0x4cb564\n0x4cb57c"]
    BB4["Block 4\n0x4cb58c\n0x4cb59c"]
    BB5["Block 5\n0x4cb59c\n0x4cb59c"]
    BB6["Block 6\n0x4cb59c\n0x4cb5a8"]
    BB7["Block 7\n0x4cb584\n0x4cb584"]
    BB8["Block 8\n0x4cb54c\n0x4cb554"]
    BB9["Block 9\n0x4cb5ac\n0x4cb5c4"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb4f8 | 0x4cb534 | 0 | 2 |
| 1 | 0x4cb538 | 0x4cb548 | 1 | 1 |
| 2 | 0x4cb558 | 0x4cb560 | 2 | 2 |
| 3 | 0x4cb564 | 0x4cb57c | 1 | 2 |
| 4 | 0x4cb58c | 0x4cb59c | 1 | 2 |
| 5 | 0x4cb59c | 0x4cb59c | 1 | 1 |
| 6 | 0x4cb59c | 0x4cb5a8 | 2 | 1 |
| 7 | 0x4cb584 | 0x4cb584 | 3 | 2 |
| 8 | 0x4cb54c | 0x4cb554 | 1 | 1 |
| 9 | 0x4cb5ac | 0x4cb5c4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb4f8\n0x4cb537"]
    BB1["Block 1\n0x4cb538\n0x4cb54b"]
    BB2["Block 2\n0x4cb54c\n0x4cb557"]
    BB3["Block 3\n0x4cb558\n0x4cb563"]
    BB4["Block 4\n0x4cb564\n0x4cb57f"]
    BB5["Block 5\n0x4cb580\n0x4cb587"]
    BB6["Block 6\n0x4cb588\n0x4cb58b"]
    BB7["Block 7\n0x4cb58c\n0x4cb5ab"]
    BB8["Block 8\n0x4cb5ac\n0x4cb5c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cb4f8 | 0x4cb537 | 16 |
| 1 | 0x4cb538 | 0x4cb54b | 5 |
| 2 | 0x4cb54c | 0x4cb557 | 3 |
| 3 | 0x4cb558 | 0x4cb563 | 3 |
| 4 | 0x4cb564 | 0x4cb57f | 7 |
| 5 | 0x4cb580 | 0x4cb587 | 2 |
| 6 | 0x4cb588 | 0x4cb58b | 1 |
| 7 | 0x4cb58c | 0x4cb5ab | 8 |
| 8 | 0x4cb5ac | 0x4cb5c7 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 2 | 3 |
| 3 | 4 |
| 7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | flag | typedef uint32 dword |
| parameter | pName | char * |
| parameter | bSet | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325660, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEntryExitFlag["SetEntryExitFlag"]
    SetEntryExitFlag_caller["SetEntryExitFlag"]
    SetEntryExitFlag_caller --> SetEntryExitFlag
    strncasecmp_callee["strncasecmp"]
    SetEntryExitFlag -->|"call"| strncasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEntryExitFlag` | `CEntryExitManager` | `0x31d1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4cb578` | No | Yes | strncasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f980` | — | — | DATA | No | Yes |
| `0x31d1ac` | CEntryExitManager::SetEntryExitFlag | CEntryExitManager | COMPUTED_CALL | Yes | Yes |
| `0x871be8` | — | — | INDIRECTION | No | Yes |
| `0x8b4e30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CEntryExitManager::SetEntryExitFlag | CEntryExitManager | WRITE | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

