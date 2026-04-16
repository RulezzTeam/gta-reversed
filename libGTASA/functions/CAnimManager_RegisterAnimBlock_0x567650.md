# Function: `RegisterAnimBlock`

> **Qualified Name:** `CAnimManager::RegisterAnimBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x567650` |
| **Signature** | `int32 RegisterAnimBlock(char * pName)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 60 |
| **Body Range** | `0x567650` .. `0x56773f` |

## Function Metadata

**Comment:**

AnimManager.cpp:867
DWARF DIE: 846eaa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x567650
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: int32 RegisterAnimBlock(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 * TYPE: CAnimBlock * | CAnimBlock
 * TYPE: int | int
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* AnimManager.cpp:867
   DWARF DIE: 846eaa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int32 CAnimManager::RegisterAnimBlock(char *pName)

{
  int32 iVar1;
  int iVar2;
  AssocGroupId AVar3;
  CAnimBlock *__s1;
  char *__s1_00;
  long lVar4;
  long lVar5;
  
                    /* Unresolved local var: CAnimBlock * pAnimBlock@[???] */
  iVar1 = ms_numAnimBlocks;
                    /* Begin: inline CAnimBlock * GetAnimationBlock(char * pName)
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 i@[???] */
  lVar4 = (long)ms_numAnimBlocks;
  if (0 < ms_numAnimBlocks) {
    __s1 = ms_aAnimBlocks;
    lVar5 = 0;
    do {
      iVar2 = strcasecmp(__s1->m_name,pName);
      if (iVar2 == 0) {
        if (__s1 != (CAnimBlock *)0x0) goto LAB_0056771c;
        break;
      }
      lVar5 = lVar5 + 1;
      __s1 = __s1 + 1;
    } while (lVar5 < lVar4);
  }
  ms_numAnimBlocks = iVar1 + 1;
                    /* Begin: inline void SetName(CAnimBlock * this, char * pName) */
  __s1 = ms_aAnimBlocks + lVar4;
  strncpy(__s1->m_name,pName,0x10);
  ms_aAnimBlocks[lVar4].m_numAnims = 0;
  lVar5 = -1;
  __s1_00 = ms_aAnimAssocDefinitions[0].pBlockName;
  do {
                    /* Begin: inline AssocGroupId GetFirstAssocGroup(char * pName)
                       Begin: lexical_block_2_0
                       Unresolved local var: int32 i@[???] */
    iVar2 = strcasecmp(__s1_00,__s1->m_name);
    if (iVar2 == 0) {
      AVar3 = (int)lVar5 + ANIM_STD_DOOR;
      goto LAB_00567714;
    }
    lVar5 = lVar5 + 1;
    __s1_00 = __s1_00 + 0x38;
  } while (lVar5 < 0x75);
  AVar3 = ANIM_NUM_ASSOCGROUPS;
LAB_00567714:
  ms_aAnimBlocks[lVar4].m_firstAssocGroup = AVar3;
LAB_0056771c:
  return (int32)((ulong)(__s1 + -0x65391) >> 5);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x567650` | **COPY** | `(unique, 0x100000ba, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |
| 1 | `0x567670` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(ram, 0xca88a4, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x567678` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xca88a4, 4)` | Signed integer less-than (<) |
| 3 | `0x567678` | **CBRANCH** | `` | `(ram, 0x5676b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 4 | `0x567680` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x567684` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x567688` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x567688` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x567688` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x567690` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100000be, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x567690` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x567690` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 12 | `0x567694` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 13 | `0x567694` | **CBRANCH** | `` | `(ram, 0x5676ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 14 | `0x567698` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 15 | `0x5676a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x5676a4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x40a8, 8)` | Signed integer less-than (<) |
| 17 | `0x5676a4` | **CBRANCH** | `` | `(ram, 0x567688, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x5676ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 19 | `0x5676ac` | **CBRANCH** | `` | `(ram, 0x56771c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 20 | `0x5676b8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000ba, 4), (const, 0x1, 4)` | Integer addition |
| 21 | `0x5676c4` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5676c4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000041, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x5676d0` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x100000c6, 8), (register, 0x4000, 8), (...` | Direct function call |
| 24 | `0x5676d0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(unique, 0x22f00, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5676d0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 26 | `0x5676d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 27 | `0x5676d4` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5676d4` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5676d4` | **PTRADD** | `(unique, 0x10000089, 8)` | `(unique, 0x10000049, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5676d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000089, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5676e0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 32 | `0x5676e4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5676e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000039, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5676e8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x5676e8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x5676e8` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5676f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a0, 8), (unique, 0x100000ce, 8)` | Direct function call |
| 38 | `0x5676f0` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5676f0` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 40 | `0x5676f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 41 | `0x5676f4` | **CBRANCH** | `` | `(ram, 0x567710, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5676f8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 43 | `0x567700` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x567704` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x75, 8)` | Signed integer less-than (<) |
| 45 | `0x567704` | **CBRANCH** | `` | `(ram, 0x5676e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 46 | `0x567708` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| 47 | `0x56770c` | **BRANCH** | `` | `(ram, 0x567714, 1)` | Unconditional jump to target address |
| 48 | `0x567710` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 49 | `0x567710` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x567714` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x567718` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 52 | `0x567718` | **INDIRECT** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x567718` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x567718` | **PTRADD** | `(unique, 0x10000099, 8)` | `(unique, 0x10000059, 8), (register, 0x40a8, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x567718` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000099, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x56771c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x24100, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x56771c` | **MULTIEQUAL** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4), (ram, 0xca88a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x56772c` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x567734` | **INT_RIGHT** | `(register, 0x4000, 8)` | `(unique, 0x100000d6, 8), (const, 0x5, 8)` | Unsigned (logical) right bit shift |
| 60 | `0x567734` | **CAST** | `(unique, 0x100000d6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 61 | `0x56773c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 62 | `0x56773c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x56773c` | **COPY** | `(ram, 0xca88a4, 4)` | `(ram, 0xca88a4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (register, 0x40a8, 8) | ? | — | 34 | 480 | 446 |
| pName | (register, 0x4000, 8) | ? | — | 54 | 107 | 53 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 60 | 382 | 322 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 131 | 388 | 257 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 60 | 382 | 322 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 50 | 382 | 332 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 131 | 388 | 257 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 114 | 388 | 274 |
| __s1 | (unique, 0x23700, 8) | ? | — | 370 | 483 | 113 |
| __s1 | (unique, 0x24100, 8) | ? | — | 372 | 488 | 116 |
| __s1 | (register, 0x4098, 8) | ? | — | 372 | 484 | 112 |
| __s1 | (register, 0x4098, 8) | ? | — | 201 | 486 | 285 |
| __s1 | (register, 0x4098, 8) | ? | — | 49 | 370 | 321 |
| __s1_00 | (unique, 0x23700, 8) | ? | — | 373 | 476 | 103 |
| __s1_00 | (unique, 0x23700, 8) | ? | — | 148 | 373 | 225 |
| __s1_00 | (register, 0x40a0, 8) | ? | — | 125 | 373 | 248 |
| iVar2 | (register, 0x4000, 4) | ? | — | 54 | 55 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 125 | 126 | 1 |
| AVar3 | (unique, 0x22f00, 4) | ? | — | 197 | 404 | 207 |
| AVar3 | (register, 0x4040, 4) | ? | — | 165 | 404 | 239 |
| AVar3 | (register, 0x4040, 4) | ? | — | 404 | 405 | 1 |
| iVar1 | (unique, 0x100000ba, 4) | ? | — | 89 | 485 | 396 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40b0, 8) | 0x567688 | INT_ADD@0x567698 |
| lVar5 | (register, 0x40b8, 8) | 0x5676e8 | SUBPIECE@0x567710, INT_ADD@0x5676f8 |
| __s1 | (register, 0x4098, 8) | 0x56771c | PTRADD@0x56772c |
| __s1 | (register, 0x4098, 8) | 0x567688 | PTRSUB@0x567690, INT_NOTEQUAL@0x5676ac, PTRADD@0x5676a0, MULTIEQUAL@0x56771c |
| __s1_00 | (register, 0x40a0, 8) | 0x5676e8 | CALL@0x5676f0, PTRADD@0x567700 |
| AVar3 | (register, 0x4040, 4) | 0x567714 | STORE@0x567718 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 56

## Decompiler AST

Nodes: 141 | Edges: 140

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x567650 | — |
| block_1 | BlockNode | B1 | 0x56767c | — |
| block_2 | BlockNode | B2 | 0x567688 | — |
| block_3 | BlockNode | B3 | 0x5676ac | — |
| block_4 | BlockNode | B4 | 0x567698 | — |
| block_5 | BlockNode | B5 | 0x5676b0 | — |
| block_6 | BlockNode | B6 | 0x5676e8 | — |
| block_7 | BlockNode | B7 | 0x567710 | — |
| block_8 | BlockNode | B8 | 0x5676f8 | — |
| block_9 | BlockNode | B9 | 0x567708 | — |
| block_10 | BlockNode | B10 | 0x567714 | — |
| block_11 | BlockNode | B11 | 0x56771c | — |
| stmt_0 | StmtNode | assignment | 0x567650 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ba, 4) (ram, 0xca88a4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x567670 | 1 |
| expr_3 | ExprNode | (register, 0x40a8, 8) (ram, 0xca88a4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x567678 | 2 |
| expr_5 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x567678 | 3 |
| expr_7 | ExprNode | None (ram, 0x5676b0, 1), (unique, 0x2400, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x567680 | 4 |
| expr_9 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x567684 | 5 |
| expr_11 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x567688 | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x567688 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x567688 | 8 |
| expr_17 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_18 | StmtNode | call | 0x567690 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x100000be, 8), (register,... | — | — |
| stmt_20 | StmtNode | assignment | 0x567690 | 10 |
| expr_21 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x567690 | 11 |
| expr_23 | ExprNode | (unique, 0x100000be, 8) (register, 0x4098, 8), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x567694 | 12 |
| expr_25 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x567694 | 13 |
| expr_27 | ExprNode | None (ram, 0x5676ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x567698 | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5676a0 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5676a4 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x40a8, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x5676a4 | 17 |
| expr_35 | ExprNode | None (ram, 0x567688, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x5676ac | 18 |
| expr_37 | ExprNode | (unique, 0x31400, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x5676ac | 19 |
| expr_39 | ExprNode | None (ram, 0x56771c, 1), (unique, 0x31400, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5676b8 | 20 |
| expr_41 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000ba, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5676c4 | 21 |
| expr_43 | ExprNode | (unique, 0x10000041, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5676c4 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000041, 8), (register, 0x40a8, 8), (const, ... | — | — |
| stmt_46 | StmtNode | call | 0x5676d0 | 23 |
| expr_47 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x100000c6, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_48 | StmtNode | assignment | 0x5676d0 | 24 |
| expr_49 | ExprNode | (ram, 0xca88a4, 4) (unique, 0x22f00, 4), (const, 0x6b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5676d0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | store | 0x5676d4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5676d4 | 27 |
| expr_55 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x6e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5676d4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000049, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5676d4 | 29 |
| expr_59 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000049, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_60 | StmtNode | assignment | 0x5676d4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000089, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5676e0 | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5676e4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000039, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5676e4 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000039, 8), (const, 0x10, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5676e8 | 34 |
| expr_69 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5676e8 | 35 |
| expr_71 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5676e8 | 36 |
| expr_73 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5676f0 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40a0, 8), (unique, 0x1... | — | — |
| stmt_76 | StmtNode | assignment | 0x5676f0 | 38 |
| expr_77 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0x7d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5676f0 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ce, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5676f4 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x5676f4 | 41 |
| expr_83 | ExprNode | None (ram, 0x567710, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5676f8 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x567700 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x567704 | 44 |
| expr_89 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x75, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x567704 | 45 |
| expr_91 | ExprNode | None (ram, 0x5676e8, 1), (unique, 0x2400, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x567708 | 46 |
| expr_93 | ExprNode | (register, 0x4040, 4) (const, 0x76, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x56770c | 47 |
| expr_95 | ExprNode | None (ram, 0x567714, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x567710 | 48 |
| expr_97 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x567710 | 49 |
| expr_99 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x567714 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_102 | StmtNode | store | 0x567718 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x567718 | 52 |
| expr_105 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (const, 0xa5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x567718 | 53 |
| expr_107 | ExprNode | (unique, 0x10000059, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x567718 | 54 |
| expr_109 | ExprNode | (unique, 0x10000099, 8) (unique, 0x10000059, 8), (register, 0x40a8, 8), (cons... | — | — |
| stmt_110 | StmtNode | assignment | 0x567718 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000099, 8), (const, 0x1c, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x56771c | 56 |
| expr_113 | ExprNode | (register, 0x4098, 8) (unique, 0x24100, 8), (register, 0x4098, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x56771c | 57 |
| expr_115 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x56772c | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (register, 0x4098, 8), (const, 0xfffffffffff9ac6f, 8), ... | — | — |
| stmt_118 | StmtNode | assignment | 0x567734 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d6, 8), (const, 0x5, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x567734 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4040, 8) | — | — |
| stmt_122 | StmtNode | return | 0x56773c | 61 |
| expr_123 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x56773c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x56773c | 63 |
| expr_127 | ExprNode | (ram, 0xca88a4, 4) (ram, 0xca88a4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x567650 | (unique, 0x100000ba, 4) = copy((ram, 0xca88a4, 4)) | (unique, 0x100000ba, 4) | (ram, 0xca88a4, 4) | inferred |
| 1 | 0x567670 | (register, 0x40a8, 8) = int_sext((ram, 0xca88a4, 4)) | (register, 0x40a8, 8) | (ram, 0xca88a4, 4) | inferred |
| 2 | 0x567678 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xca88a4, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xca88a4, 4) | inferred |
| 3 | 0x567678 | if ((unique, 0x2400, 1)) goto (ram, 0x5676b0, 1) |  | (ram, 0x5676b0, 1), (unique, 0x2400, 1) | inferred |
| 4 | 0x567680 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 5 | 0x567684 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x567688 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 7 | 0x567688 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x567688 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 9 | 0x567690 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x100000be, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x100000be, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x567690 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x36, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x36, 4) | inferred |
| 11 | 0x567690 | (unique, 0x100000be, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 4)) | (unique, 0x100000be, 8) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 12 | 0x567694 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 13 | 0x567694 | if ((unique, 0x31500, 1)) goto (ram, 0x5676ac, 1) |  | (ram, 0x5676ac, 1), (unique, 0x31500, 1) | inferred |
| 14 | 0x567698 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 15 | 0x5676a0 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 16 | 0x5676a4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x40a8, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x40a8, 8) | inferred |
| 17 | 0x5676a4 | if ((unique, 0x2400, 1)) goto (ram, 0x567688, 1) |  | (ram, 0x567688, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x5676ac | (unique, 0x31400, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 19 | 0x5676ac | if ((unique, 0x31400, 1)) goto (ram, 0x56771c, 1) |  | (ram, 0x56771c, 1), (unique, 0x31400, 1) | inferred |
| 20 | 0x5676b8 | (unique, 0x22f00, 4) = (unique, 0x100000ba, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000ba, 4), (const, 0x1, 4) | exact |
| 21 | 0x5676c4 | (unique, 0x10000041, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000041, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 22 | 0x5676c4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000041, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000041, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 23 | 0x5676d0 | (ram, 0x32f890, 8)((unique, 0x100000c6, 8), (register, 0x4000, 8), (const, 0x10, 8)) |  | (ram, 0x32f890, 8), (unique, 0x100000c6, 8), (register, 0x4000, 8),... | inferred |
| 24 | 0x5676d0 | (ram, 0xca88a4, 4) = indirect((unique, 0x22f00, 4), (const, 0x6b, 4)) | (ram, 0xca88a4, 4) | (unique, 0x22f00, 4), (const, 0x6b, 4) | inferred |
| 25 | 0x5676d0 | (unique, 0x100000c6, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100000c6, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 26 | 0x5676d4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 27 | 0x5676d4 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x6e, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x6e, 4) | inferred |
| 28 | 0x5676d4 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 29 | 0x5676d4 | (unique, 0x10000089, 8) = ptradd((unique, 0x10000049, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000049, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 30 | 0x5676d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (unique, 0x10000089, 8), (const, 0x18, 8) | inferred |
| 31 | 0x5676e0 | (register, 0x40b8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 32 | 0x5676e4 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 33 | 0x5676e4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000039, 8), (const, 0x10, 8) | inferred |
| 34 | 0x5676e8 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 35 | 0x5676e8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 36 | 0x5676e8 | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 37 | 0x5676f0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40a0, 8), (unique, 0x100000ce, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40a0, 8), (unique, 0x100000ce, 8) | inferred |
| 38 | 0x5676f0 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0x7d, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0x7d, 4) | inferred |
| 39 | 0x5676f0 | (unique, 0x100000ce, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100000ce, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 40 | 0x5676f4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 41 | 0x5676f4 | if ((unique, 0x31500, 1)) goto (ram, 0x567710, 1) |  | (ram, 0x567710, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x5676f8 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 43 | 0x567700 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 44 | 0x567704 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x75, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x75, 8) | inferred |
| 45 | 0x567704 | if ((unique, 0x2400, 1)) goto (ram, 0x5676e8, 1) |  | (ram, 0x5676e8, 1), (unique, 0x2400, 1) | inferred |
| 46 | 0x567708 | (register, 0x4040, 4) = copy((const, 0x76, 4)) | (register, 0x4040, 4) | (const, 0x76, 4) | inferred |
| 47 | 0x56770c | branch((ram, 0x567714, 1)) |  | (ram, 0x567714, 1) | inferred |
| 48 | 0x567710 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 49 | 0x567710 | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 50 | 0x567714 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 51 | 0x567718 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 52 | 0x567718 | (ram, 0xca88a4, 4) = indirect((ram, 0xca88a4, 4), (const, 0xa5, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (const, 0xa5, 4) | inferred |
| 53 | 0x567718 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 54 | 0x567718 | (unique, 0x10000099, 8) = ptradd((unique, 0x10000059, 8), (register, 0x40a8, 8), (const, 0x20, 8)) | (unique, 0x10000099, 8) | (unique, 0x10000059, 8), (register, 0x40a8, 8), (const, 0x20, 8) | inferred |
| 55 | 0x567718 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000099, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000099, 8), (const, 0x1c, 8) | inferred |
| 56 | 0x56771c | (register, 0x4098, 8) = phi((unique, 0x24100, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (unique, 0x24100, 8), (register, 0x4098, 8) | inferred |
| 57 | 0x56771c | (ram, 0xca88a4, 4) = phi((ram, 0xca88a4, 4), (ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4), (ram, 0xca88a4, 4) | inferred |
| 58 | 0x56772c | (register, 0x4040, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4098, 8), (const, 0xfffffffffff9ac6f, 8), (const, 0x20... | inferred |
| 59 | 0x567734 | (register, 0x4000, 8) = int_right((unique, 0x100000d6, 8), (const, 0x5, 8)) | (register, 0x4000, 8) | (unique, 0x100000d6, 8), (const, 0x5, 8) | inferred |
| 60 | 0x567734 | (unique, 0x100000d6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000d6, 8) | (register, 0x4040, 8) | inferred |
| 61 | 0x56773c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 62 | 0x56773c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 63 | 0x56773c | (ram, 0xca88a4, 4) = copy((ram, 0xca88a4, 4)) | (ram, 0xca88a4, 4) | (ram, 0xca88a4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x567650\n0x567678"]
    BB1["Block 1\n0x56767c\n0x567684"]
    BB2["Block 2\n0x567688\n0x567694"]
    BB3["Block 3\n0x5676ac\n0x5676ac"]
    BB4["Block 4\n0x567698\n0x5676a4"]
    BB5["Block 5\n0x5676b0\n0x5676e4"]
    BB6["Block 6\n0x5676e8\n0x5676f4"]
    BB7["Block 7\n0x567710\n0x567710"]
    BB8["Block 8\n0x5676f8\n0x567704"]
    BB9["Block 9\n0x567708\n0x56770c"]
    BB10["Block 10\n0x567714\n0x567718"]
    BB11["Block 11\n0x56771c\n0x56773c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x567650 | 0x567678 | 0 | 2 |
| 1 | 0x56767c | 0x567684 | 1 | 1 |
| 2 | 0x567688 | 0x567694 | 2 | 2 |
| 3 | 0x5676ac | 0x5676ac | 1 | 2 |
| 4 | 0x567698 | 0x5676a4 | 1 | 2 |
| 5 | 0x5676b0 | 0x5676e4 | 3 | 1 |
| 6 | 0x5676e8 | 0x5676f4 | 2 | 2 |
| 7 | 0x567710 | 0x567710 | 1 | 1 |
| 8 | 0x5676f8 | 0x567704 | 1 | 2 |
| 9 | 0x567708 | 0x56770c | 1 | 1 |
| 10 | 0x567714 | 0x567718 | 2 | 1 |
| 11 | 0x56771c | 0x56773c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x567650\n0x56767b"]
    BB1["Block 1\n0x56767c\n0x567687"]
    BB2["Block 2\n0x567688\n0x567697"]
    BB3["Block 3\n0x567698\n0x5676a7"]
    BB4["Block 4\n0x5676a8\n0x5676ab"]
    BB5["Block 5\n0x5676ac\n0x5676af"]
    BB6["Block 6\n0x5676b0\n0x5676e7"]
    BB7["Block 7\n0x5676e8\n0x5676f7"]
    BB8["Block 8\n0x5676f8\n0x567707"]
    BB9["Block 9\n0x567708\n0x56770f"]
    BB10["Block 10\n0x567710\n0x567713"]
    BB11["Block 11\n0x567714\n0x56771b"]
    BB12["Block 12\n0x56771c\n0x56773f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x567650 | 0x56767b | 11 |
| 1 | 0x56767c | 0x567687 | 3 |
| 2 | 0x567688 | 0x567697 | 4 |
| 3 | 0x567698 | 0x5676a7 | 4 |
| 4 | 0x5676a8 | 0x5676ab | 1 |
| 5 | 0x5676ac | 0x5676af | 1 |
| 6 | 0x5676b0 | 0x5676e7 | 14 |
| 7 | 0x5676e8 | 0x5676f7 | 4 |
| 8 | 0x5676f8 | 0x567707 | 4 |
| 9 | 0x567708 | 0x56770f | 2 |
| 10 | 0x567710 | 0x567713 | 1 |
| 11 | 0x567714 | 0x56771b | 2 |
| 12 | 0x56771c | 0x56773f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 6 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x32f890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RegisterAnimBlock["RegisterAnimBlock"]
    RegisterAnimBlock_caller["RegisterAnimBlock"]
    RegisterAnimBlock_caller --> RegisterAnimBlock
    strcasecmp_callee["strcasecmp"]
    RegisterAnimBlock -->|"call"| strcasecmp_callee
    strncpy_callee["strncpy"]
    RegisterAnimBlock -->|"call"| strncpy_callee
    strcasecmp_callee["strcasecmp"]
    RegisterAnimBlock -->|"call"| strcasecmp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterAnimBlock` | `CAnimManager` | `0x32d210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x567690` | No | Yes | strcasecmp |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x5676d0` | No | Yes | strncpy |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x5676f0` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9479b8` | — | — | DATA | No | Yes |
| `0x32d21c` | CAnimManager::RegisterAnimBlock | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f60` | — | — | INDIRECTION | No | Yes |
| `0x8c5bc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAnimManager::RegisterAnimBlock | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

