# Function: `GetEntryExitIndex`

> **Qualified Name:** `CEntryExitManager::GetEntryExitIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cbb44` |
| **Signature** | `int32 GetEntryExitIndex(char * pName, uint16 flagsSet, uint16 flagsClear)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 52 |
| **Body Range** | `0x4cbb44` .. `0x4cbc13` |

## Function Metadata

**Comment:**

entryexits.cpp:659
DWARF DIE: 5487fa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4cbb44
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: int32 GetEntryExitIndex(char * pName, uint16 flagsSet, uint16 flagsClear)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncasecmp @ 0x325660 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: CEntryExitPool * | CEntryExitPool
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: ushort | ushort
 */

/* entryexits.cpp:659
   DWARF DIE: 5487fa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CEntryExitManager::GetEntryExitIndex(char *pName,uint16 flagsSet,uint16 flagsClear)

{
  uint8 *puVar1;
  ushort uVar2;
  long lVar3;
  CEntryExitPool *pCVar4;
  int iVar5;
  int iVar6;
  uint8 *puVar7;
  
                    /* Unresolved local var: int32 i@[???] */
  pCVar4 = mp_poolEntryExits;
  iVar5 = mp_poolEntryExits->m_nSize;
  if (iVar5 == 0) {
    iVar6 = -1;
  }
  else {
    iVar6 = iVar5 + -1;
    puVar7 = mp_poolEntryExits->m_aFlags + iVar5;
    lVar3 = (long)iVar5 * 0x40;
    do {
      puVar7 = puVar7 + -1;
                    /* Begin: lexical_block_1
                       Unresolved local var: CEntryExit * pEE@[???]
                       Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
      if (-1 < (char)*puVar7) {
        puVar1 = pCVar4->m_aStorage[-1] + lVar3;
        if ((((puVar1 != (uint8 *)0x0) &&
             (uVar2 = *(ushort *)(puVar1 + 0x30), (uVar2 & flagsSet) == flagsSet)) &&
            ((uVar2 & flagsClear) == 0)) &&
           (iVar5 = strncasecmp((char *)(pCVar4->m_aStorage[-1] + lVar3),pName,8), iVar5 == 0)) {
          return iVar6;
        }
      }
      iVar6 = iVar6 + -1;
      lVar3 = lVar3 + -0x40;
    } while (iVar6 != -1);
  }
  return iVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4cbb44` | **COPY** | `(unique, 0x10000099, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 1 | `0x4cbb74` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4cbb74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x4cbb74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f80, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4cbb78` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 5 | `0x4cbb78` | **CBRANCH** | `` | `(ram, 0x4cbbf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4cbb7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x4cbb7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4cbb80` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 9 | `0x4cbb84` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Integer multiplication |
| 10 | `0x4cbb88` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000045, 8), (const, 0xffffffffffffffc0, 8)` | Integer addition |
| 11 | `0x4cbb8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x4cbb90` | **PTRADD** | `(register, 0x40c0, 8)` | `(unique, 0x1000003d, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x4cbb90` | **COPY** | `(unique, 0x100000a1, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 14 | `0x4cbb94` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 15 | `0x4cbb94` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x78c00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4cbb94` | **MULTIEQUAL** | `(unique, 0x1000003d, 8)` | `(unique, 0x24100, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4cbb94` | **MULTIEQUAL** | `(unique, 0x10000045, 8)` | `(unique, 0x100000a1, 8), (unique, 0x100000a9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4cbb94` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x4cbb98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000b1, 1)` | Signed integer less-than (<) |
| 20 | `0x4cbb98` | **CBRANCH** | `` | `(ram, 0x4cbbdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4cbb98` | **CAST** | `(unique, 0x100000b1, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 22 | `0x4cbb9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000061, 8)` | Load value from memory address |
| 23 | `0x4cbb9c` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(unique, 0x10000099, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4cbba0` | **PTRADD** | `(unique, 0x10000069, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x4cbba0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000069, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4cbba0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000071, 8), (unique, 0x10000045, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x4cbba4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4cbba4` | **CBRANCH** | `` | `(ram, 0x4cbbdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4cbba8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x4cbba8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 31 | `0x4cbba8` | **CAST** | `(unique, 0x100000b2, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 32 | `0x4cbbac` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (register, 0x4008, 2)` | Bitwise AND |
| 33 | `0x4cbbb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24900, 2), (register, 0x4008, 2)` | Integer equality comparison (==) |
| 34 | `0x4cbbb8` | **CBRANCH** | `` | `(ram, 0x4cbbdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x4cbbbc` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (register, 0x4010, 2)` | Bitwise AND |
| 36 | `0x4cbbc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24900, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 37 | `0x4cbbc4` | **CBRANCH** | `` | `(ram, 0x4cbbdc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 38 | `0x4cbbc8` | **PTRADD** | `(unique, 0x10000081, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x4cbbc8` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(unique, 0x10000081, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x4cbbc8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000089, 8), (unique, 0x10000045, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x4cbbd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325660, 8), (unique, 0x100000ba, 8), (register, 0x4000, 8), (...` | Direct function call |
| 42 | `0x4cbbd4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4cbbd4` | **CAST** | `(unique, 0x100000ba, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 44 | `0x4cbbd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 45 | `0x4cbbd8` | **CBRANCH** | `` | `(ram, 0x4cbbf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x4cbbdc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x4cbbdc` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4cbbe4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 49 | `0x4cbbec` | **CBRANCH** | `` | `(ram, 0x4cbb94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 50 | `0x4cbbec` | **COPY** | `(unique, 0x100000a9, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 51 | `0x4cbbf4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 52 | `0x4cbbf8` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x4cbbf8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x4cbc10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 55 | `0x4cbc10` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 56 | `0x4cbc10` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 57 | `0x4cbc10` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a8, 4)` | Direct copy/assignment of a value |
| 58 | `0x4cbc10` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 59 | `0x4cbc10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x4cd00, 4) | ? | — | 43 | 49 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 118 | 119 | 1 |
| pName | (register, 0x4000, 8) | ? | — | 118 | 118 | 0 |
| pCVar4 | (unique, 0x10000099, 8) | ? | — | 427 | 439 | 12 |
| flagsClear | (register, 0x4010, 2) | ? | — | 348 | 348 | 0 |
| puVar7 | (unique, 0x24100, 8) | ? | — | 56 | 374 | 318 |
| puVar7 | (unique, 0x1000003d, 8) | ? | — | 60 | 374 | 314 |
| puVar7 | (register, 0x40c0, 8) | ? | — | 60 | 374 | 314 |
| flagsSet | (register, 0x4008, 2) | ? | — | 95 | 342 | 247 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 49 | 357 | 308 |
| iVar6 | (unique, 0x78c00, 4) | ? | — | 121 | 358 | 237 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 276 | 358 | 82 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 358 | 359 | 1 |
| iVar6 | (register, 0x40a8, 4) | ? | — | 121 | 436 | 315 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 78 | 430 | 352 |
| lVar3 | (unique, 0x10000045, 8) | ? | — | 52 | 433 | 381 |
| lVar3 | (unique, 0x100000a1, 8) | ? | — | 375 | 440 | 65 |
| lVar3 | (unique, 0x100000a9, 8) | ? | — | 375 | 441 | 66 |
| uVar2 | (unique, 0x4a500, 2) | ? | — | 81 | 348 | 267 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |
| flagsClear | typedef uint16 word | 1 |
| flagsSet | typedef uint16 word | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar7 | (unique, 0x1000003d, 8) | 0x4cbb94 | PTRADD@0x4cbb90 |
| iVar6 | (register, 0x40a8, 4) | 0x4cbbf8 | COPY@0x4cbc10 |
| iVar6 | (register, 0x40a8, 4) | 0x4cbb94 | COPY@0x4cbc10, INT_ADD@0x4cbbdc |
| lVar3 | (unique, 0x10000045, 8) | 0x4cbb94 | INT_ADD@0x4cbb88, PTRADD@0x4cbba0, PTRADD@0x4cbbc8 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 46

## Decompiler AST

Nodes: 132 | Edges: 131

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4cbb44 | — |
| block_1 | BlockNode | B1 | 0x4cbbf4 | — |
| block_2 | BlockNode | B2 | 0x4cbb7c | — |
| block_3 | BlockNode | B3 | 0x4cbb94 | — |
| block_4 | BlockNode | B4 | 0x4cbb9c | — |
| block_5 | BlockNode | B5 | 0x4cbba8 | — |
| block_6 | BlockNode | B6 | 0x4cbbbc | — |
| block_7 | BlockNode | B7 | 0x4cbbc8 | — |
| block_8 | BlockNode | B8 | 0x4cbbf8 | — |
| block_9 | BlockNode | B9 | 0x4cbbdc | — |
| block_10 | BlockNode | B10 | 0x4cbbf8 | — |
| stmt_0 | StmtNode | assignment | 0x4cbb44 | 0 |
| expr_1 | ExprNode | (unique, 0x10000099, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4cbb74 | 1 |
| expr_3 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4cbb74 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4cbb74 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f80, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4cbb78 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4cd00, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x4cbb78 | 5 |
| expr_11 | ExprNode | None (ram, 0x4cbbf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4cbb7c | 6 |
| expr_13 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4cbb7c | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f80, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4cbb80 | 8 |
| expr_17 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4cbb84 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4cbb88 | 10 |
| expr_21 | ExprNode | (register, 0x40c8, 8) (unique, 0x10000045, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4cbb8c | 11 |
| expr_23 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_24 | StmtNode | assignment | 0x4cbb90 | 12 |
| expr_25 | ExprNode | (register, 0x40c0, 8) (unique, 0x1000003d, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x4cbb90 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4050, 8) | — | — |
| stmt_28 | StmtNode | load | 0x4cbb94 | 14 |
| expr_29 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4cbb94 | 15 |
| expr_31 | ExprNode | (register, 0x40a8, 4) (unique, 0x78c00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4cbb94 | 16 |
| expr_33 | ExprNode | (unique, 0x1000003d, 8) (unique, 0x24100, 8), (register, 0x40c0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4cbb94 | 17 |
| expr_35 | ExprNode | (unique, 0x10000045, 8) (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4cbb94 | 18 |
| expr_37 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4cbb98 | 19 |
| expr_39 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000b1, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x4cbb98 | 20 |
| expr_41 | ExprNode | None (ram, 0x4cbbdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4cbb98 | 21 |
| expr_43 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_44 | StmtNode | load | 0x4cbb9c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000061, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4cbb9c | 23 |
| expr_47 | ExprNode | (unique, 0x10000061, 8) (unique, 0x10000099, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4cbba0 | 24 |
| expr_49 | ExprNode | (unique, 0x10000069, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_50 | StmtNode | assignment | 0x4cbba0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000069, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4cbba0 | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000071, 8), (unique, 0x10000045, 8), (const... | — | — |
| stmt_54 | StmtNode | assignment | 0x4cbba4 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4cbba4 | 28 |
| expr_57 | ExprNode | None (ram, 0x4cbbdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4cbba8 | 29 |
| expr_59 | ExprNode | (unique, 0xbe00, 8) (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_60 | StmtNode | load | 0x4cbba8 | 30 |
| expr_61 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4cbba8 | 31 |
| expr_63 | ExprNode | (unique, 0x100000b2, 8) (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4cbbac | 32 |
| expr_65 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (register, 0x4008, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x4cbbb4 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (unique, 0x24900, 2), (register, 0x4008, 2) | — | — |
| stmt_68 | StmtNode | branch | 0x4cbbb8 | 34 |
| expr_69 | ExprNode | None (ram, 0x4cbbdc, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x4cbbbc | 35 |
| expr_71 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (register, 0x4010, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x4cbbc4 | 36 |
| expr_73 | ExprNode | (unique, 0x31300, 1) (unique, 0x24900, 2), (const, 0x0, 2) | — | — |
| stmt_74 | StmtNode | branch | 0x4cbbc4 | 37 |
| expr_75 | ExprNode | None (ram, 0x4cbbdc, 1), (unique, 0x31300, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x4cbbc8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000081, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_78 | StmtNode | assignment | 0x4cbbc8 | 39 |
| expr_79 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000081, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x4cbbc8 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000089, 8), (unique, 0x10000045, 8), (const... | — | — |
| stmt_82 | StmtNode | call | 0x4cbbd4 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x325660, 8), (unique, 0x100000ba, 8), (register,... | — | — |
| stmt_84 | StmtNode | assignment | 0x4cbbd4 | 42 |
| expr_85 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x76, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4cbbd4 | 43 |
| expr_87 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4cbbd8 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x4cbbd8 | 45 |
| expr_91 | ExprNode | None (ram, 0x4cbbf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x4cbbdc | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4cbbdc | 47 |
| expr_95 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x4cbbe4 | 48 |
| expr_97 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x4cbbec | 49 |
| expr_99 | ExprNode | None (ram, 0x4cbb94, 1), (register, 0x108, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x4cbbec | 50 |
| expr_101 | ExprNode | (unique, 0x100000a9, 8) (register, 0x40c8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x4cbbf4 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (const, 0xffffffff, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4cbbf8 | 52 |
| expr_105 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4cbbf8 | 53 |
| expr_107 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_108 | StmtNode | return | 0x4cbc10 | 54 |
| expr_109 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4cbc10 | 55 |
| expr_111 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4cbc10 | 56 |
| expr_113 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x4cbc10 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x40a8, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4cbc10 | 58 |
| expr_117 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8) | — | — |
| stmt_118 | StmtNode | return | 0x4cbc10 | 59 |
| expr_119 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4cbb44 | (unique, 0x10000099, 8) = copy((ram, 0xa81f80, 8)) | (unique, 0x10000099, 8) | (ram, 0xa81f80, 8) | inferred |
| 1 | 0x4cbb74 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4cbb74 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 3 | 0x4cbb74 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f80, 8), (const, 0x10, 8) | inferred |
| 4 | 0x4cbb78 | (unique, 0x31500, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x4cd00, 4), (const, 0x0, 4) | inferred |
| 5 | 0x4cbb78 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbbf4, 1) |  | (ram, 0x4cbbf4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x4cbb7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x4cbb7c | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f80, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f80, 8), (const, 0x8, 8) | inferred |
| 8 | 0x4cbb80 | (unique, 0x78c00, 4) = (unique, 0x4cd00, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | exact |
| 9 | 0x4cbb84 | (register, 0x4050, 8) = int_mult((register, 0x4040, 8), (const, 0x40, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 10 | 0x4cbb88 | (register, 0x40c8, 8) = (unique, 0x10000045, 8) + (const, 0xffffffffffffffc0, 8) | (register, 0x40c8, 8) | (unique, 0x10000045, 8), (const, 0xffffffffffffffc0, 8) | exact |
| 11 | 0x4cbb8c | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 12 | 0x4cbb90 | (register, 0x40c0, 8) = ptradd((unique, 0x1000003d, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x40c0, 8) | (unique, 0x1000003d, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 13 | 0x4cbb90 | (unique, 0x100000a1, 8) = copy((register, 0x4050, 8)) | (unique, 0x100000a1, 8) | (register, 0x4050, 8) | inferred |
| 14 | 0x4cbb94 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 15 | 0x4cbb94 | (register, 0x40a8, 4) = phi((unique, 0x78c00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x78c00, 4), (unique, 0x78c00, 4) | inferred |
| 16 | 0x4cbb94 | (unique, 0x1000003d, 8) = phi((unique, 0x24100, 8), (register, 0x40c0, 8)) | (unique, 0x1000003d, 8) | (unique, 0x24100, 8), (register, 0x40c0, 8) | inferred |
| 17 | 0x4cbb94 | (unique, 0x10000045, 8) = phi((unique, 0x100000a1, 8), (unique, 0x100000a9, 8)) | (unique, 0x10000045, 8) | (unique, 0x100000a1, 8), (unique, 0x100000a9, 8) | inferred |
| 18 | 0x4cbb94 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 19 | 0x4cbb98 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000b1, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000b1, 1) | inferred |
| 20 | 0x4cbb98 | if ((unique, 0x30c00, 1)) goto (ram, 0x4cbbdc, 1) |  | (ram, 0x4cbbdc, 1), (unique, 0x30c00, 1) | inferred |
| 21 | 0x4cbb98 | (unique, 0x100000b1, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x100000b1, 1) | (unique, 0x4ab00, 1) | inferred |
| 22 | 0x4cbb9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000061, 8) | exact |
| 23 | 0x4cbb9c | (unique, 0x10000061, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x0, 8)) | (unique, 0x10000061, 8) | (unique, 0x10000099, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4cbba0 | (unique, 0x10000069, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x10000069, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 25 | 0x4cbba0 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000069, 8), (const, 0x0, 8) | inferred |
| 26 | 0x4cbba0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000071, 8), (unique, 0x10000045, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000071, 8), (unique, 0x10000045, 8), (const, 0x1, 8) | inferred |
| 27 | 0x4cbba4 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4cbba4 | if ((unique, 0x31600, 1)) goto (ram, 0x4cbbdc, 1) |  | (ram, 0x4cbbdc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4cbba8 | (unique, 0xbe00, 8) = ptradd((unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0xbe00, 8) | (unique, 0x24100, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 30 | 0x4cbba8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 31 | 0x4cbba8 | (unique, 0x100000b2, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000b2, 8) | (unique, 0xbe00, 8) | inferred |
| 32 | 0x4cbbac | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (register, 0x4008, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (register, 0x4008, 2) | inferred |
| 33 | 0x4cbbb4 | (register, 0x108, 1) = int_equal((unique, 0x24900, 2), (register, 0x4008, 2)) | (register, 0x108, 1) | (unique, 0x24900, 2), (register, 0x4008, 2) | inferred |
| 34 | 0x4cbbb8 | if ((register, 0x108, 1)) goto (ram, 0x4cbbdc, 1) |  | (ram, 0x4cbbdc, 1), (register, 0x108, 1) | inferred |
| 35 | 0x4cbbbc | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (register, 0x4010, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (register, 0x4010, 2) | inferred |
| 36 | 0x4cbbc4 | (unique, 0x31300, 1) = int_equal((unique, 0x24900, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x24900, 2), (const, 0x0, 2) | inferred |
| 37 | 0x4cbbc4 | if ((unique, 0x31300, 1)) goto (ram, 0x4cbbdc, 1) |  | (ram, 0x4cbbdc, 1), (unique, 0x31300, 1) | inferred |
| 38 | 0x4cbbc8 | (unique, 0x10000081, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40, 8)) | (unique, 0x10000081, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x40... | inferred |
| 39 | 0x4cbbc8 | (unique, 0x10000089, 8) = ptrsub((unique, 0x10000081, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000081, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4cbbc8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000089, 8), (unique, 0x10000045, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000089, 8), (unique, 0x10000045, 8), (const, 0x1, 8) | inferred |
| 41 | 0x4cbbd4 | (register, 0x4000, 4) = (ram, 0x325660, 8)((unique, 0x100000ba, 8), (register, 0x4000, 8), (const, 0x8, 8)) | (register, 0x4000, 4) | (ram, 0x325660, 8), (unique, 0x100000ba, 8), (register, 0x4000, 8),... | inferred |
| 42 | 0x4cbbd4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x76, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x76, 4) | inferred |
| 43 | 0x4cbbd4 | (unique, 0x100000ba, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100000ba, 8) | (unique, 0x24100, 8) | inferred |
| 44 | 0x4cbbd8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 45 | 0x4cbbd8 | if ((unique, 0x31500, 1)) goto (ram, 0x4cbbf8, 1) |  | (ram, 0x4cbbf8, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x4cbbdc | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 47 | 0x4cbbdc | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0... | inferred |
| 48 | 0x4cbbe4 | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (const, 0xffffffff, 4) | inferred |
| 49 | 0x4cbbec | if ((register, 0x108, 1)) goto (ram, 0x4cbb94, 1) |  | (ram, 0x4cbb94, 1), (register, 0x108, 1) | inferred |
| 50 | 0x4cbbec | (unique, 0x100000a9, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100000a9, 8) | (register, 0x40c8, 8) | inferred |
| 51 | 0x4cbbf4 | (register, 0x40a8, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a8, 4) | (const, 0xffffffff, 4) | inferred |
| 52 | 0x4cbbf8 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x78c00, 4) | inferred |
| 53 | 0x4cbbf8 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 54 | 0x4cbc10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 55 | 0x4cbc10 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 56 | 0x4cbc10 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 57 | 0x4cbc10 | (register, 0x4000, 4) = copy((register, 0x40a8, 4)) | (register, 0x4000, 4) | (register, 0x40a8, 4) | inferred |
| 58 | 0x4cbc10 | (ram, 0xa81f80, 8) = copy((ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8) | inferred |
| 59 | 0x4cbc10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbb44\n0x4cbb78"]
    BB1["Block 1\n0x4cbbf4\n0x4cbbf4"]
    BB2["Block 2\n0x4cbb7c\n0x4cbb90"]
    BB3["Block 3\n0x4cbb94\n0x4cbb98"]
    BB4["Block 4\n0x4cbb9c\n0x4cbba4"]
    BB5["Block 5\n0x4cbba8\n0x4cbbb8"]
    BB6["Block 6\n0x4cbbbc\n0x4cbbc4"]
    BB7["Block 7\n0x4cbbc8\n0x4cbbd8"]
    BB8["Block 8\n0x4cbbf8\n0x4cbc10"]
    BB9["Block 9\n0x4cbbdc\n0x4cbbec"]
    BB10["Block 10\n0x4cbbf8\n0x4cbc10"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cbb44 | 0x4cbb78 | 0 | 2 |
| 1 | 0x4cbbf4 | 0x4cbbf4 | 1 | 1 |
| 2 | 0x4cbb7c | 0x4cbb90 | 1 | 1 |
| 3 | 0x4cbb94 | 0x4cbb98 | 2 | 2 |
| 4 | 0x4cbb9c | 0x4cbba4 | 1 | 2 |
| 5 | 0x4cbba8 | 0x4cbbb8 | 1 | 2 |
| 6 | 0x4cbbbc | 0x4cbbc4 | 1 | 2 |
| 7 | 0x4cbbc8 | 0x4cbbd8 | 1 | 2 |
| 8 | 0x4cbbf8 | 0x4cbc10 | 1 | 0 |
| 9 | 0x4cbbdc | 0x4cbbec | 5 | 2 |
| 10 | 0x4cbbf8 | 0x4cbc10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4cbb44\n0x4cbb7b"]
    BB1["Block 1\n0x4cbb7c\n0x4cbb93"]
    BB2["Block 2\n0x4cbb94\n0x4cbb9b"]
    BB3["Block 3\n0x4cbb9c\n0x4cbba7"]
    BB4["Block 4\n0x4cbba8\n0x4cbbbb"]
    BB5["Block 5\n0x4cbbbc\n0x4cbbc7"]
    BB6["Block 6\n0x4cbbc8\n0x4cbbdb"]
    BB7["Block 7\n0x4cbbdc\n0x4cbbef"]
    BB8["Block 8\n0x4cbbf0\n0x4cbbf3"]
    BB9["Block 9\n0x4cbbf4\n0x4cbbf7"]
    BB10["Block 10\n0x4cbbf8\n0x4cbc13"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4cbb44 | 0x4cbb7b | 14 |
| 1 | 0x4cbb7c | 0x4cbb93 | 6 |
| 2 | 0x4cbb94 | 0x4cbb9b | 2 |
| 3 | 0x4cbb9c | 0x4cbba7 | 3 |
| 4 | 0x4cbba8 | 0x4cbbbb | 5 |
| 5 | 0x4cbbbc | 0x4cbbc7 | 3 |
| 6 | 0x4cbbc8 | 0x4cbbdb | 5 |
| 7 | 0x4cbbdc | 0x4cbbef | 5 |
| 8 | 0x4cbbf0 | 0x4cbbf3 | 1 |
| 9 | 0x4cbbf4 | 0x4cbbf7 | 1 |
| 10 | 0x4cbbf8 | 0x4cbc13 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 9 |
| 0 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |
| parameter | flagsClear | typedef uint16 word |
| parameter | flagsSet | typedef uint16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325660, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEntryExitIndex["GetEntryExitIndex"]
    strncasecmp_callee["strncasecmp"]
    GetEntryExitIndex -->|"call"| strncasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncasecmp` | `<EXTERNAL>` | `0x325660` | `0x4cbbd4` | No | Yes | strncasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871c10` | — | — | INDIRECTION | No | Yes |
| `0x8b4f08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CEntryExitManager::GetEntryExitIndex | CEntryExitManager | WRITE | Yes | Yes |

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

