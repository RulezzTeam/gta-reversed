# Function: `DeleteRwObjectsNotInFrustumInSectorList`

> **Qualified Name:** `CStreaming::DeleteRwObjectsNotInFrustumInSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x498f7c` |
| **Signature** | `bool DeleteRwObjectsNotInFrustumInSectorList(CPtrList * list, int32 memory)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x498f7c` .. `0x49907f` |

## Function Metadata

**Comment:**

streaming.cpp:4541
DWARF DIE: 48d400
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x498f7c
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool DeleteRwObjectsNotInFrustumInSectorList(CPtrList * list, int32 memory)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: bool | bool
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: CPtrList * | CPtrList
 * TYPE: CEntity * | CEntity
 */

/* streaming.cpp:4541
   DWARF DIE: 48d400
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::DeleteRwObjectsNotInFrustumInSectorList(CPtrList *list,int32 memory)

{
  CEntity *this;
  byte bVar1;
  short sVar2;
  bool bVar3;
  CPtrNode *pCVar4;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar4 = list->m_pHead;
  do {
    do {
      if (pCVar4 == (CPtrNode *)0x0) {
        return false;
      }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      this = pCVar4->m_pVoid;
      pCVar4 = pCVar4->m_pNext;
    } while ((((this->m_nScanCode == CWorld::ms_nCurrentScanCode) ||
              (bVar1 = (this->m_nFlags).field_0x1, this->m_nScanCode = CWorld::ms_nCurrentScanCode,
              (bVar1 & 0x24) != 0
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: int32 index@[???] */)) ||
             (this->m_pRwObject == (RwObject *)0x0)) ||
            ((bVar3 = CEntity::IsVisible(this), bVar3 &&
             (((byte)(this->m_nFlags).field_0x2 >> 1 & 1) == 0))));
    sVar2 = this->m_nModelIndex;
                    /* Begin: inline bool InList(CStreamingInfo * this) */
  } while ((ms_aInfoForModel[sVar2].m_nextIndex == -1) ||
          (((*(this->super_CPlaceable)._vptr_CPlaceable[9])(this),
           CModelInfo::ms_modelInfoPtrs[sVar2]->m_numRefs != 0 ||
           (RemoveModel((int)sVar2), memory <= ms_memoryUsed))));
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x498f98` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000045, 8)` | Load value from memory address |
| 1 | `0x498f98` | **PTRSUB** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x498fa0` | **INT_EQUAL** | `(unique, 0x100000bd, 1)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x498fa0` | **CBRANCH** | `` | `(ram, 0x499060, 1), (unique, 0x100000bd, 1)` | Conditional branch based on boolean condition |
| 4 | `0x498fa0` | **MULTIEQUAL** | `(unique, 0x100000b5, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x498fa0` | **MULTIEQUAL** | `(unique, 0x100000be, 2)` | `(ram, 0xd18350, 2), (unique, 0x100000be, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x498fa0` | **MULTIEQUAL** | `(unique, 0x100000c0, 4)` | `(ram, 0xa729dc, 4), (unique, 0x100000c0, 4), (ram, 0xa729dc, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x498fcc` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004d, 8)` | Load value from memory address |
| 8 | `0x498fcc` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x498fcc` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(unique, 0x100000b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x498fcc` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x498fd4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x498fd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x498fd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x100000be, 2)` | Integer equality comparison (==) |
| 14 | `0x498fdc` | **CBRANCH** | `` | `(ram, 0x498ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x498fe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x498fe0` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x498fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000065, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x498fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000be, 2)` | Store value to memory address |
| 19 | `0x498fe4` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(unique, 0x100000c0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x498fe4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000be, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x498fe4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x498fe8` | **INT_AND** | `(unique, 0x1000002d, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 23 | `0x498fec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000002d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x498fec` | **CBRANCH** | `` | `(ram, 0x498ff8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x498ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x498ff8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x498ffc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x498ffc` | **CBRANCH** | `` | `(ram, 0x498ff0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x499004` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x48400, 8)` | Direct function call |
| 30 | `0x499004` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x499004` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x499008` | **CBRANCH** | `` | `(ram, 0x499014, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 33 | `0x49900c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x49900c` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x49900c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000085, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x499010` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000002c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x499010` | **CBRANCH** | `` | `(ram, 0x498ff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x499010` | **INT_RIGHT** | `(unique, 0x1000002b, 1)` | `(unique, 0x100000fd, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 39 | `0x499010` | **INT_AND** | `(unique, 0x1000002c, 1)` | `(unique, 0x1000002b, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x499010` | **CAST** | `(unique, 0x100000fd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 41 | `0x499014` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x499014` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x499014` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 44 | `0x499014` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 45 | `0x49901c` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d4, 8)` | Load value from memory address |
| 46 | `0x49901c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x49901c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000035, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x49901c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x499020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 50 | `0x499024` | **CBRANCH** | `` | `(ram, 0x498ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x499028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000dc, 8)` | Load value from memory address |
| 52 | `0x499028` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x499028` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x499030` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x499030` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x499034` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 57 | `0x499034` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x499034` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x499038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 60 | `0x499038` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x499038` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003d, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x49903c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 63 | `0x49903c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x499040` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 65 | `0x499040` | **CBRANCH** | `` | `(ram, 0x498ff0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x499048` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x1000001f, 4)` | Direct function call |
| 67 | `0x499048` | **INT_SEXT** | `(unique, 0x1000001f, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x499048` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x499048` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x499054` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (ram, 0xa729dc, 4)` | Signed integer less-than-or-equal (<=) |
| 71 | `0x499054` | **CBRANCH** | `` | `(ram, 0x498ff0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 72 | `0x499064` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 73 | `0x499064` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 74 | `0x49907c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 75 | `0x49907c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 76 | `0x49907c` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 77 | `0x49907c` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 78 | `0x49907c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 79 | `0x49907c` | **COPY** | `(ram, 0xa729dc, 4)` | `(unique, 0x100000c0, 4)` | Direct copy/assignment of a value |
| 80 | `0x49907c` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100000be, 2)` | Direct copy/assignment of a value |
| 81 | `0x49907c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| memory | (register, 0x4008, 4) | ? | — | 212 | 212 | 0 |
| bVar3 | (register, 0x4000, 1) | ? | — | 144 | 149 | 5 |
| pCVar4 | (unique, 0x48700, 8) | ? | — | 65 | 650 | 585 |
| pCVar4 | (unique, 0x100000b5, 8) | ? | — | 46 | 650 | 604 |
| pCVar4 | (register, 0x40b0, 8) | ? | — | 44 | 650 | 606 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 85 | 519 | 434 |
| sVar2 | (unique, 0x4c100, 2) | ? | — | 159 | 677 | 518 |
| list | (register, 0x4000, 8) | ? | — | 636 | 636 | 0 |
| this | (unique, 0x48400, 8) | ? | — | 63 | 648 | 585 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| memory | typedef int32 sdword | 1 |
| list | CPtrList * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar4 | (unique, 0x100000b5, 8) | 0x498fa0 | INT_EQUAL@0x498fa0, PTRSUB@0x498fcc, PTRSUB@0x498fcc |

### SSA Def-Use Graph

Nodes: 9 | Edges: 34

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x498f7c | — |
| block_1 | BlockNode | B1 | 0x498fa0 | — |
| block_2 | BlockNode | B2 | 0x499060 | — |
| block_3 | BlockNode | B3 | 0x498fcc | — |
| block_4 | BlockNode | B4 | 0x498fe0 | — |
| block_5 | BlockNode | B5 | 0x498ff8 | — |
| block_6 | BlockNode | B6 | 0x499000 | — |
| block_7 | BlockNode | B7 | 0x49900c | — |
| block_8 | BlockNode | B8 | 0x499014 | — |
| block_9 | BlockNode | B9 | 0x499028 | — |
| block_10 | BlockNode | B10 | 0x499044 | — |
| block_11 | BlockNode | B11 | 0x499058 | — |
| stmt_0 | StmtNode | load | 0x498f98 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x10000045, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x498f98 | 1 |
| expr_3 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x498fa0 | 2 |
| expr_5 | ExprNode | (unique, 0x100000bd, 1) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x498fa0 | 3 |
| expr_7 | ExprNode | None (ram, 0x499060, 1), (unique, 0x100000bd, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x498fa0 | 4 |
| expr_9 | ExprNode | (unique, 0x100000b5, 8) (register, 0x40b0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x498fa0 | 5 |
| expr_11 | ExprNode | (unique, 0x100000be, 2) (ram, 0xd18350, 2), (unique, 0x100000be, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x498fa0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000c0, 4) (ram, 0xa729dc, 4), (unique, 0x100000c0, 4), (ram, 0x... | — | — |
| stmt_14 | StmtNode | load | 0x498fcc | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000004d, 8) | — | — |
| stmt_16 | StmtNode | load | 0x498fcc | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x498fcc | 9 |
| expr_19 | ExprNode | (unique, 0x1000004d, 8) (unique, 0x100000b5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x498fcc | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000b5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x498fd4 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x498fd4 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x498fd8 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x100000be, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x498fdc | 14 |
| expr_29 | ExprNode | None (ram, 0x498ff0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x498fe0 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x498fe0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000065, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x498fe0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000065, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x498fe4 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000be, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x498fe4 | 19 |
| expr_39 | ExprNode | (ram, 0xa729dc, 4) (unique, 0x100000c0, 4), (const, 0x59, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x498fe4 | 20 |
| expr_41 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000be, 2), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x498fe4 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x498fe8 | 22 |
| expr_45 | ExprNode | (unique, 0x1000002d, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x498fec | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x1000002d, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x498fec | 24 |
| expr_49 | ExprNode | None (ram, 0x498ff8, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x498ff8 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x498ff8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x498ffc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x498ffc | 28 |
| expr_57 | ExprNode | None (ram, 0x498ff0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x499004 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 1) (ram, 0x32b8c0, 8), (unique, 0x48400, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x499004 | 30 |
| expr_61 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0x90, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x499004 | 31 |
| expr_63 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x90, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x499008 | 32 |
| expr_65 | ExprNode | None (ram, 0x499014, 1), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | load | 0x49900c | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x49900c | 34 |
| expr_69 | ExprNode | (unique, 0x10000085, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x49900c | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000085, 8), (const, 0x2, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x499010 | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000002c, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x499010 | 37 |
| expr_75 | ExprNode | None (ram, 0x498ff0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x499010 | 38 |
| expr_77 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x100000fd, 1), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x499010 | 39 |
| expr_79 | ExprNode | (unique, 0x1000002c, 1) (unique, 0x1000002b, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x499010 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | load | 0x499014 | 41 |
| expr_83 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x499014 | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x499014 | 43 |
| expr_87 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x499014 | 44 |
| expr_89 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_90 | StmtNode | load | 0x49901c | 45 |
| expr_91 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100000d4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x49901c | 46 |
| expr_93 | ExprNode | (unique, 0x10000035, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x49901c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000035, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x49901c | 48 |
| expr_97 | ExprNode | (unique, 0x100000d4, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x499020 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x499024 | 50 |
| expr_101 | ExprNode | None (ram, 0x498ff0, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x499028 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000dc, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x499028 | 52 |
| expr_105 | ExprNode | (unique, 0x100000a5, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x499028 | 53 |
| expr_107 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x499030 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x499030 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | call | 0x499034 | 56 |
| expr_113 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x499034 | 57 |
| expr_115 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xba, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x499034 | 58 |
| expr_117 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xba, 4) | — | — |
| stmt_118 | StmtNode | load | 0x499038 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x499038 | 60 |
| expr_121 | ExprNode | (unique, 0x1000003d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x499038 | 61 |
| expr_123 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003d, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_124 | StmtNode | load | 0x49903c | 62 |
| expr_125 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x49903c | 63 |
| expr_127 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x499040 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x499040 | 65 |
| expr_131 | ExprNode | None (ram, 0x498ff0, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | call | 0x499048 | 66 |
| expr_133 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x1000001f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x499048 | 67 |
| expr_135 | ExprNode | (unique, 0x1000001f, 4) (unique, 0x4c100, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x499048 | 68 |
| expr_137 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xc7, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x499048 | 69 |
| expr_139 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc7, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x499054 | 70 |
| expr_141 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_142 | StmtNode | branch | 0x499054 | 71 |
| expr_143 | ExprNode | None (ram, 0x498ff0, 1), (unique, 0x2200, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x499064 | 72 |
| expr_145 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x499064 | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_148 | StmtNode | return | 0x49907c | 74 |
| expr_149 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x49907c | 75 |
| expr_151 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x49907c | 76 |
| expr_153 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x49907c | 77 |
| expr_155 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x49907c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x49907c | 79 |
| expr_159 | ExprNode | (ram, 0xa729dc, 4) (unique, 0x100000c0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x49907c | 80 |
| expr_161 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000be, 2) | — | — |
| stmt_162 | StmtNode | return | 0x49907c | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x498f98 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x10000045, 8) | exact |
| 1 | 0x498f98 | (unique, 0x10000045, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x498fa0 | (unique, 0x100000bd, 1) = int_equal((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 1) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 3 | 0x498fa0 | if ((unique, 0x100000bd, 1)) goto (ram, 0x499060, 1) |  | (ram, 0x499060, 1), (unique, 0x100000bd, 1) | inferred |
| 4 | 0x498fa0 | (unique, 0x100000b5, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000b5, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x498fa0 | (unique, 0x100000be, 2) = phi((ram, 0xd18350, 2), (unique, 0x100000be, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100000be, 2) | (ram, 0xd18350, 2), (unique, 0x100000be, 2), (ram, 0xd18350, 2), (r... | inferred |
| 6 | 0x498fa0 | (unique, 0x100000c0, 4) = phi((ram, 0xa729dc, 4), (unique, 0x100000c0, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (unique, 0x100000c0, 4) | (ram, 0xa729dc, 4), (unique, 0x100000c0, 4), (ram, 0xa729dc, 4), (r... | inferred |
| 7 | 0x498fcc | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000004d, 8) | exact |
| 8 | 0x498fcc | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x498fcc | (unique, 0x1000004d, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x0, 8)) | (unique, 0x1000004d, 8) | (unique, 0x100000b5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x498fcc | (unique, 0x48500, 8) = ptrsub((unique, 0x100000b5, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000b5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x498fd4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x498fd4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 13 | 0x498fd8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x100000be, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x100000be, 2) | inferred |
| 14 | 0x498fdc | if ((register, 0x108, 1)) goto (ram, 0x498ff0, 1) |  | (ram, 0x498ff0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x498fe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x498fe0 | (unique, 0x10000065, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0x10000065, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 17 | 0x498fe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000065, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000065, 8), (const, 0x1, 8) | inferred |
| 18 | 0x498fe4 | *((unique, 0xbe00, 8)) = (unique, 0x100000be, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000be, 2) | exact |
| 19 | 0x498fe4 | (ram, 0xa729dc, 4) = indirect((unique, 0x100000c0, 4), (const, 0x59, 4)) | (ram, 0xa729dc, 4) | (unique, 0x100000c0, 4), (const, 0x59, 4) | inferred |
| 20 | 0x498fe4 | (ram, 0xd18350, 2) = indirect((unique, 0x100000be, 2), (const, 0x59, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000be, 2), (const, 0x59, 4) | inferred |
| 21 | 0x498fe4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 22 | 0x498fe8 | (unique, 0x1000002d, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x1000002d, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 23 | 0x498fec | (unique, 0x31500, 1) = int_notequal((unique, 0x1000002d, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000002d, 1), (const, 0x0, 1) | inferred |
| 24 | 0x498fec | if ((unique, 0x31500, 1)) goto (ram, 0x498ff8, 1) |  | (ram, 0x498ff8, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x498ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x498ff8 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 27 | 0x498ffc | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x498ffc | if ((unique, 0x31600, 1)) goto (ram, 0x498ff0, 1) |  | (ram, 0x498ff0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x499004 | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((unique, 0x48400, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (unique, 0x48400, 8) | inferred |
| 30 | 0x499004 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0x90, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0x90, 4) | inferred |
| 31 | 0x499004 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x90, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x90, 4) | inferred |
| 32 | 0x499008 | if ((register, 0x4000, 1)) goto (ram, 0x499014, 1) |  | (ram, 0x499014, 1), (register, 0x4000, 1) | inferred |
| 33 | 0x49900c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x49900c | (unique, 0x10000085, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0x10000085, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 35 | 0x49900c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000085, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000085, 8), (const, 0x2, 8) | inferred |
| 36 | 0x499010 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000002c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000002c, 1), (const, 0x0, 1) | inferred |
| 37 | 0x499010 | if ((unique, 0x30c00, 1)) goto (ram, 0x498ff0, 1) |  | (ram, 0x498ff0, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x499010 | (unique, 0x1000002b, 1) = int_right((unique, 0x100000fd, 1), (const, 0x1, 4)) | (unique, 0x1000002b, 1) | (unique, 0x100000fd, 1), (const, 0x1, 4) | inferred |
| 39 | 0x499010 | (unique, 0x1000002c, 1) = int_and((unique, 0x1000002b, 1), (const, 0x1, 1)) | (unique, 0x1000002c, 1) | (unique, 0x1000002b, 1), (const, 0x1, 1) | inferred |
| 40 | 0x499010 | (unique, 0x100000fd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100000fd, 1) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x499014 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x499014 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 43 | 0x499014 | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 44 | 0x499014 | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 45 | 0x49901c | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100000d4, 8) | exact |
| 46 | 0x49901c | (unique, 0x10000035, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x10000035, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 47 | 0x49901c | (unique, 0xe300, 8) = ptradd((unique, 0x10000035, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x10000035, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 48 | 0x49901c | (unique, 0x100000d4, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 49 | 0x499020 | (register, 0x108, 1) = int_equal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 50 | 0x499024 | if ((register, 0x108, 1)) goto (ram, 0x498ff0, 1) |  | (ram, 0x498ff0, 1), (register, 0x108, 1) | inferred |
| 51 | 0x499028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000dc, 8) | exact |
| 52 | 0x499028 | (unique, 0x100000a5, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 53 | 0x499028 | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 54 | 0x499030 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x499030 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 56 | 0x499034 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 57 | 0x499034 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xba, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xba, 4) | inferred |
| 58 | 0x499034 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xba, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xba, 4) | inferred |
| 59 | 0x499038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 60 | 0x499038 | (unique, 0x1000003d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000003d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 61 | 0x499038 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003d, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003d, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 62 | 0x49903c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 63 | 0x49903c | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 64 | 0x499040 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 65 | 0x499040 | if ((unique, 0x31300, 1)) goto (ram, 0x498ff0, 1) |  | (ram, 0x498ff0, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x499048 | (ram, 0x491ff0, 8)((unique, 0x1000001f, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x1000001f, 4) | inferred |
| 67 | 0x499048 | (unique, 0x1000001f, 4) = int_sext((unique, 0x4c100, 2)) | (unique, 0x1000001f, 4) | (unique, 0x4c100, 2) | inferred |
| 68 | 0x499048 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xc7, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xc7, 4) | inferred |
| 69 | 0x499048 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc7, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc7, 4) | inferred |
| 70 | 0x499054 | (unique, 0x2200, 1) = int_slessequal((register, 0x4008, 4), (ram, 0xa729dc, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (ram, 0xa729dc, 4) | inferred |
| 71 | 0x499054 | if ((unique, 0x2200, 1)) goto (ram, 0x498ff0, 1) |  | (ram, 0x498ff0, 1), (unique, 0x2200, 1) | inferred |
| 72 | 0x499064 | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 73 | 0x499064 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 74 | 0x49907c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 75 | 0x49907c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 76 | 0x49907c | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 77 | 0x49907c | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 78 | 0x49907c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 79 | 0x49907c | (ram, 0xa729dc, 4) = copy((unique, 0x100000c0, 4)) | (ram, 0xa729dc, 4) | (unique, 0x100000c0, 4) | inferred |
| 80 | 0x49907c | (ram, 0xd18350, 2) = copy((unique, 0x100000be, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000be, 2) | inferred |
| 81 | 0x49907c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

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

**Basic Blocks:** 12 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x498f7c\n0x498fa0"]
    BB1["Block 1\n0x498fa0\n0x498fa0"]
    BB2["Block 2\n0x499060\n0x49907c"]
    BB3["Block 3\n0x498fcc\n0x498fdc"]
    BB4["Block 4\n0x498fe0\n0x498fec"]
    BB5["Block 5\n0x498ff8\n0x498ffc"]
    BB6["Block 6\n0x499000\n0x499008"]
    BB7["Block 7\n0x49900c\n0x499010"]
    BB8["Block 8\n0x499014\n0x499024"]
    BB9["Block 9\n0x499028\n0x499040"]
    BB10["Block 10\n0x499044\n0x499054"]
    BB11["Block 11\n0x499058\n0x49907c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x498f7c | 0x498fa0 | 0 | 1 |
| 1 | 0x498fa0 | 0x498fa0 | 8 | 2 |
| 2 | 0x499060 | 0x49907c | 1 | 0 |
| 3 | 0x498fcc | 0x498fdc | 1 | 2 |
| 4 | 0x498fe0 | 0x498fec | 1 | 2 |
| 5 | 0x498ff8 | 0x498ffc | 1 | 2 |
| 6 | 0x499000 | 0x499008 | 1 | 2 |
| 7 | 0x49900c | 0x499010 | 1 | 2 |
| 8 | 0x499014 | 0x499024 | 2 | 2 |
| 9 | 0x499028 | 0x499040 | 1 | 2 |
| 10 | 0x499044 | 0x499054 | 1 | 2 |
| 11 | 0x499058 | 0x49907c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x498f7c\n0x498fa3"]
    BB1["Block 1\n0x498fa4\n0x498fcb"]
    BB2["Block 2\n0x498fcc\n0x498fdf"]
    BB3["Block 3\n0x498fe0\n0x498fef"]
    BB4["Block 4\n0x498ff0\n0x498ff3"]
    BB5["Block 5\n0x498ff4\n0x498ff7"]
    BB6["Block 6\n0x498ff8\n0x498fff"]
    BB7["Block 7\n0x499000\n0x49900b"]
    BB8["Block 8\n0x49900c\n0x499013"]
    BB9["Block 9\n0x499014\n0x499027"]
    BB10["Block 10\n0x499028\n0x499043"]
    BB11["Block 11\n0x499044\n0x499057"]
    BB12["Block 12\n0x499058\n0x49905f"]
    BB13["Block 13\n0x499060\n0x499063"]
    BB14["Block 14\n0x499064\n0x49907f"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB13
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x498f7c | 0x498fa3 | 10 |
| 1 | 0x498fa4 | 0x498fcb | 10 |
| 2 | 0x498fcc | 0x498fdf | 5 |
| 3 | 0x498fe0 | 0x498fef | 4 |
| 4 | 0x498ff0 | 0x498ff3 | 1 |
| 5 | 0x498ff4 | 0x498ff7 | 1 |
| 6 | 0x498ff8 | 0x498fff | 2 |
| 7 | 0x499000 | 0x49900b | 3 |
| 8 | 0x49900c | 0x499013 | 2 |
| 9 | 0x499014 | 0x499027 | 5 |
| 10 | 0x499028 | 0x499043 | 7 |
| 11 | 0x499044 | 0x499057 | 5 |
| 12 | 0x499058 | 0x49905f | 2 |
| 13 | 0x499060 | 0x499063 | 1 |
| 14 | 0x499064 | 0x49907f | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | memory | typedef int32 sdword |
| parameter | list | CPtrList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObjectsNotInFrustumInSectorList["DeleteRwObjectsNotInFrustumInSectorList"]
    DeleteRwObjectsBehindCamera_caller["DeleteRwObjectsBehindCamera"]
    DeleteRwObjectsBehindCamera_caller --> DeleteRwObjectsNotInFrustumInSectorList
    IsVisible_callee["IsVisible"]
    DeleteRwObjectsNotInFrustumInSectorList -->|"call"| IsVisible_callee
    None_callee[""]
    DeleteRwObjectsNotInFrustumInSectorList --->|"indirect"| None_callee
    RemoveModel_callee["RemoveModel"]
    DeleteRwObjectsNotInFrustumInSectorList -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObjectsBehindCamera` | `CStreaming` | `0x4984f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x499004` | No | Yes | IsVisible |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x499034` | Yes | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x499048` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870bc0` | — | — | INDIRECTION | No | Yes |
| `0x8b0760` | — | — | DATA | No | Yes |
| `0x4989a8` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4989bc` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4989e4` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498aa0` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498ab4` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498ad0` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::DeleteRwObjectsNotInFrustumInSectorList | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

