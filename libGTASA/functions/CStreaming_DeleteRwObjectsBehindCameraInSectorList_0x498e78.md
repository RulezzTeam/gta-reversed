# Function: `DeleteRwObjectsBehindCameraInSectorList`

> **Qualified Name:** `CStreaming::DeleteRwObjectsBehindCameraInSectorList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x498e78` |
| **Signature** | `bool DeleteRwObjectsBehindCameraInSectorList(CPtrList * list, int32 memory)` |
| **Return Type** | `bool` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x498e78` .. `0x498f7b` |

## Function Metadata

**Comment:**

streaming.cpp:4500
DWARF DIE: 48d2d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x498e78
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: bool DeleteRwObjectsBehindCameraInSectorList(CPtrList * list, int32 memory)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveModel @ 0x491ff0 | CStreaming
 * TYPE: byte | byte
 * TYPE: short | short
 * TYPE: CEntity * | CEntity
 * TYPE: CPtrList * | CPtrList
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* streaming.cpp:4500
   DWARF DIE: 48d2d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CStreaming::DeleteRwObjectsBehindCameraInSectorList(CPtrList *list,int32 memory)

{
  CEntity *pCVar1;
  byte bVar2;
  short sVar3;
  CPlayerPed *pCVar4;
  CPtrNode *pCVar5;
  
                    /* Unresolved local var: CPtrNode * pNode@[???] */
                    /* Begin: inline CPtrNode * GetHeadPtr(CPtrList * this) */
  pCVar5 = list->m_pHead;
  do {
    do {
      if (pCVar5 == (CPtrNode *)0x0) {
        return false;
      }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
      pCVar1 = pCVar5->m_pVoid;
      pCVar5 = pCVar5->m_pNext;
    } while (((pCVar1->m_nScanCode == CWorld::ms_nCurrentScanCode) ||
             (bVar2 = (pCVar1->m_nFlags).field_0x1,
             pCVar1->m_nScanCode = CWorld::ms_nCurrentScanCode, (bVar2 & 0x24) != 0
                    /* Begin: lexical_block_1_3 - Disjoint
                       Unresolved local var: int32 index@[???] */)) ||
            (pCVar1->m_pRwObject == (RwObject *)0x0));
    sVar3 = pCVar1->m_nModelIndex;
                    /* Begin: inline bool InList(CStreamingInfo * this) */
  } while (((ms_aInfoForModel[sVar3].m_nextIndex == -1) ||
           (pCVar4 = FindPlayerPed(-1), (pCVar4->super_CPed).m_pEntityStandingOn == pCVar1)) ||
          (((*(pCVar1->super_CPlaceable)._vptr_CPlaceable[9])(pCVar1),
           CModelInfo::ms_modelInfoPtrs[sVar3]->m_numRefs != 0 ||
           (RemoveModel((int)sVar3), memory <= ms_memoryUsed))));
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x498e94` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8)` | Load value from memory address |
| 1 | `0x498e94` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x498e9c` | **INT_EQUAL** | `(unique, 0x100000c3, 1)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x498e9c` | **CBRANCH** | `` | `(ram, 0x498f5c, 1), (unique, 0x100000c3, 1)` | Conditional branch based on boolean condition |
| 4 | `0x498e9c` | **MULTIEQUAL** | `(unique, 0x100000bb, 8)` | `(register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (u...` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x498e9c` | **MULTIEQUAL** | `(unique, 0x100000c4, 2)` | `(ram, 0xd18350, 2), (unique, 0x100000c4, 2), (ram, 0xd18350, 2), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x498e9c` | **MULTIEQUAL** | `(unique, 0x100000c6, 4)` | `(ram, 0xa729dc, 4), (unique, 0x100000c6, 4), (ram, 0xa729dc, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x498ec8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000053, 8)` | Load value from memory address |
| 8 | `0x498ec8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 9 | `0x498ec8` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x100000bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x498ec8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x498ed0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 12 | `0x498ed0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x498ed4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x100000c4, 2)` | Integer equality comparison (==) |
| 14 | `0x498ed8` | **CBRANCH** | `` | `(ram, 0x498eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x498edc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x498edc` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(unique, 0x48400, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x498edc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x498ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000c4, 2)` | Store value to memory address |
| 19 | `0x498ee0` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(unique, 0x100000c6, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x498ee0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(unique, 0x100000c4, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x498ee0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x498ee4` | **INT_AND** | `(unique, 0x10000033, 1)` | `(unique, 0x4a100, 1), (const, 0x24, 1)` | Bitwise AND |
| 23 | `0x498ee8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000033, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 24 | `0x498ee8` | **CBRANCH** | `` | `(ram, 0x498ef4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 25 | `0x498ef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x498ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x48400, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x498ef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x498ef8` | **CBRANCH** | `` | `(ram, 0x498eec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x498efc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x498efc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x48400, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x498efc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 32 | `0x498efc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x498f04` | **LOAD** | `(unique, 0x4c700, 2)` | `(const, 0x1b1, 4), (unique, 0x100000d2, 8)` | Load value from memory address |
| 34 | `0x498f04` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x498f04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8), (register, 0x40a8, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x498f04` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x498f08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c700, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 38 | `0x498f0c` | **CBRANCH** | `` | `(ram, 0x498eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x498f14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 40 | `0x498f14` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x498f14` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x498f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 43 | `0x498f18` | **PTRSUB** | `(unique, 0x1000009b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x498f18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8), (const, 0x6f8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x498f1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Integer equality comparison (==) |
| 46 | `0x498f20` | **CBRANCH** | `` | `(ram, 0x498eec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x498f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e2, 8)` | Load value from memory address |
| 48 | `0x498f24` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x498f24` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(unique, 0x100000ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x498f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x498f2c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x498f30` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x498f30` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x498f30` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x498f34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 56 | `0x498f34` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x498f34` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x498f38` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 59 | `0x498f38` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x498f3c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 61 | `0x498f3c` | **CBRANCH** | `` | `(ram, 0x498eec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 62 | `0x498f44` | **CALL** | `` | `(ram, 0x491ff0, 8), (unique, 0x10000027, 4)` | Direct function call |
| 63 | `0x498f44` | **INT_SEXT** | `(unique, 0x10000027, 4)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 64 | `0x498f44` | **INDIRECT** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x498f44` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x498f50` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4008, 4), (ram, 0xa729dc, 4)` | Signed integer less-than-or-equal (<=) |
| 67 | `0x498f50` | **CBRANCH** | `` | `(ram, 0x498eec, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 68 | `0x498f60` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 69 | `0x498f60` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 70 | `0x498f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 71 | `0x498f78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 72 | `0x498f78` | **COPY** | `(ram, 0xa729dc, 4)` | `(ram, 0xa729dc, 4)` | Direct copy/assignment of a value |
| 73 | `0x498f78` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |
| 74 | `0x498f78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 75 | `0x498f78` | **COPY** | `(ram, 0xa729dc, 4)` | `(unique, 0x100000c6, 4)` | Direct copy/assignment of a value |
| 76 | `0x498f78` | **COPY** | `(ram, 0xd18350, 2)` | `(unique, 0x100000c4, 2)` | Direct copy/assignment of a value |
| 77 | `0x498f78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 85 | 492 | 407 |
| sVar3 | (unique, 0x4c100, 2) | ? | — | 143 | 649 | 506 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 63 | 621 | 558 |
| list | (register, 0x4000, 8) | ? | — | 609 | 609 | 0 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 165 | 619 | 454 |
| pCVar5 | (unique, 0x48700, 8) | ? | — | 65 | 623 | 558 |
| pCVar5 | (unique, 0x100000bb, 8) | ? | — | 46 | 623 | 577 |
| pCVar5 | (register, 0x40b0, 8) | ? | — | 44 | 623 | 579 |
| memory | (register, 0x4008, 4) | ? | — | 211 | 211 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| list | CPtrList * | 1 |
| memory | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (unique, 0x100000bb, 8) | 0x498e9c | INT_EQUAL@0x498e9c, PTRSUB@0x498ec8, PTRSUB@0x498ec8 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 33

## Decompiler AST

Nodes: 168 | Edges: 167

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x498e78 | — |
| block_1 | BlockNode | B1 | 0x498e9c | — |
| block_2 | BlockNode | B2 | 0x498f5c | — |
| block_3 | BlockNode | B3 | 0x498ec8 | — |
| block_4 | BlockNode | B4 | 0x498edc | — |
| block_5 | BlockNode | B5 | 0x498ef4 | — |
| block_6 | BlockNode | B6 | 0x498efc | — |
| block_7 | BlockNode | B7 | 0x498f10 | — |
| block_8 | BlockNode | B8 | 0x498f24 | — |
| block_9 | BlockNode | B9 | 0x498f40 | — |
| block_10 | BlockNode | B10 | 0x498f54 | — |
| stmt_0 | StmtNode | load | 0x498e94 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000004b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x498e94 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x498e9c | 2 |
| expr_5 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x498e9c | 3 |
| expr_7 | ExprNode | None (ram, 0x498f5c, 1), (unique, 0x100000c3, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x498e9c | 4 |
| expr_9 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40b0, 8), (unique, 0x48700, 8), (unique,... | — | — |
| stmt_10 | StmtNode | assignment | 0x498e9c | 5 |
| expr_11 | ExprNode | (unique, 0x100000c4, 2) (ram, 0xd18350, 2), (unique, 0x100000c4, 2), (ram, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x498e9c | 6 |
| expr_13 | ExprNode | (unique, 0x100000c6, 4) (ram, 0xa729dc, 4), (unique, 0x100000c6, 4), (ram, 0x... | — | — |
| stmt_14 | StmtNode | load | 0x498ec8 | 7 |
| expr_15 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000053, 8) | — | — |
| stmt_16 | StmtNode | load | 0x498ec8 | 8 |
| expr_17 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x498ec8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000053, 8) (unique, 0x100000bb, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x498ec8 | 10 |
| expr_21 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000bb, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x498ed0 | 11 |
| expr_23 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x498ed0 | 12 |
| expr_25 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x498ed4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x100000c4, 2) | — | — |
| stmt_28 | StmtNode | branch | 0x498ed8 | 14 |
| expr_29 | ExprNode | None (ram, 0x498eec, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x498edc | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x498edc | 16 |
| expr_33 | ExprNode | (unique, 0x1000006b, 8) (unique, 0x48400, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x498edc | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006b, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | store | 0x498ee0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000c4, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x498ee0 | 19 |
| expr_39 | ExprNode | (ram, 0xa729dc, 4) (unique, 0x100000c6, 4), (const, 0x59, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x498ee0 | 20 |
| expr_41 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000c4, 2), (const, 0x59, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x498ee0 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x48, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x498ee4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000033, 1) (unique, 0x4a100, 1), (const, 0x24, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x498ee8 | 23 |
| expr_47 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000033, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x498ee8 | 24 |
| expr_49 | ExprNode | None (ram, 0x498ef4, 1), (unique, 0x31500, 1) | — | — |
| stmt_50 | StmtNode | load | 0x498ef4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x498ef4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x48400, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x498ef8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x498ef8 | 28 |
| expr_57 | ExprNode | None (ram, 0x498eec, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x498efc | 29 |
| expr_59 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x498efc | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (unique, 0x48400, 8), (const, 0x32, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x498efc | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x498efc | 32 |
| expr_65 | ExprNode | (register, 0x40a8, 8) (unique, 0x4c100, 2) | — | — |
| stmt_66 | StmtNode | load | 0x498f04 | 33 |
| expr_67 | ExprNode | (unique, 0x4c700, 2) (const, 0x1b1, 4), (unique, 0x100000d2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x498f04 | 34 |
| expr_69 | ExprNode | (unique, 0x1000003b, 8) (const, 0x0, 8), (const, 0x9f2184, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x498f04 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_72 | StmtNode | assignment | 0x498f04 | 36 |
| expr_73 | ExprNode | (unique, 0x100000d2, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x498f08 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4c700, 2), (const, 0xffff, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x498f0c | 38 |
| expr_77 | ExprNode | None (ram, 0x498eec, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | call | 0x498f14 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x498f14 | 40 |
| expr_81 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xa5, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x498f14 | 41 |
| expr_83 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xa5, 4) | — | — |
| stmt_84 | StmtNode | load | 0x498f18 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x498f18 | 43 |
| expr_87 | ExprNode | (unique, 0x1000009b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x498f18 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8), (const, 0x6f8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x498f1c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x498f20 | 46 |
| expr_93 | ExprNode | None (ram, 0x498eec, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x498f24 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e2, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x498f24 | 48 |
| expr_97 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x498f24 | 49 |
| expr_99 | ExprNode | (unique, 0x100000e2, 8) (unique, 0x100000ab, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x498f2c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x498f2c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | call | 0x498f30 | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x498f30 | 53 |
| expr_107 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xb9, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x498f30 | 54 |
| expr_109 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xb9, 4) | — | — |
| stmt_110 | StmtNode | load | 0x498f34 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x498f34 | 56 |
| expr_113 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x498f34 | 57 |
| expr_115 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_116 | StmtNode | load | 0x498f38 | 58 |
| expr_117 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x498f38 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x22, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x498f3c | 60 |
| expr_121 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_122 | StmtNode | branch | 0x498f3c | 61 |
| expr_123 | ExprNode | None (ram, 0x498eec, 1), (unique, 0x31300, 1) | — | — |
| stmt_124 | StmtNode | call | 0x498f44 | 62 |
| expr_125 | ExprNode | None (ram, 0x491ff0, 8), (unique, 0x10000027, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x498f44 | 63 |
| expr_127 | ExprNode | (unique, 0x10000027, 4) (unique, 0x4c100, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x498f44 | 64 |
| expr_129 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4), (const, 0xc6, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x498f44 | 65 |
| expr_131 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xc6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x498f50 | 66 |
| expr_133 | ExprNode | (unique, 0x2200, 1) (register, 0x4008, 4), (ram, 0xa729dc, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x498f50 | 67 |
| expr_135 | ExprNode | None (ram, 0x498eec, 1), (unique, 0x2200, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x498f60 | 68 |
| expr_137 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x498f60 | 69 |
| expr_139 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_140 | StmtNode | return | 0x498f78 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x498f78 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x498f78 | 72 |
| expr_145 | ExprNode | (ram, 0xa729dc, 4) (ram, 0xa729dc, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x498f78 | 73 |
| expr_147 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2) | — | — |
| stmt_148 | StmtNode | assignment | 0x498f78 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x498f78 | 75 |
| expr_151 | ExprNode | (ram, 0xa729dc, 4) (unique, 0x100000c6, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x498f78 | 76 |
| expr_153 | ExprNode | (ram, 0xd18350, 2) (unique, 0x100000c4, 2) | — | — |
| stmt_154 | StmtNode | return | 0x498f78 | 77 |
| expr_155 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x498e94 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000004b, 8) | exact |
| 1 | 0x498e94 | (unique, 0x1000004b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x498e9c | (unique, 0x100000c3, 1) = int_equal((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x100000c3, 1) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 3 | 0x498e9c | if ((unique, 0x100000c3, 1)) goto (ram, 0x498f5c, 1) |  | (ram, 0x498f5c, 1), (unique, 0x100000c3, 1) | inferred |
| 4 | 0x498e9c | (unique, 0x100000bb, 8) = phi((register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), (unique, 0x48700, 8)) | (unique, 0x100000bb, 8) | (register, 0x40b0, 8), (unique, 0x48700, 8), (unique, 0x48700, 8), ... | inferred |
| 5 | 0x498e9c | (unique, 0x100000c4, 2) = phi((ram, 0xd18350, 2), (unique, 0x100000c4, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (unique, 0x100000c4, 2) | (ram, 0xd18350, 2), (unique, 0x100000c4, 2), (ram, 0xd18350, 2), (r... | inferred |
| 6 | 0x498e9c | (unique, 0x100000c6, 4) = phi((ram, 0xa729dc, 4), (unique, 0x100000c6, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4), (ram, 0xa729dc, 4)) | (unique, 0x100000c6, 4) | (ram, 0xa729dc, 4), (unique, 0x100000c6, 4), (ram, 0xa729dc, 4), (r... | inferred |
| 7 | 0x498ec8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000053, 8) | exact |
| 8 | 0x498ec8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 9 | 0x498ec8 | (unique, 0x10000053, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x100000bb, 8), (const, 0x0, 8) | inferred |
| 10 | 0x498ec8 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000bb, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000bb, 8), (const, 0x8, 8) | inferred |
| 11 | 0x498ed0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 12 | 0x498ed0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 13 | 0x498ed4 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x100000c4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x100000c4, 2) | inferred |
| 14 | 0x498ed8 | if ((register, 0x108, 1)) goto (ram, 0x498eec, 1) |  | (ram, 0x498eec, 1), (register, 0x108, 1) | inferred |
| 15 | 0x498edc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x498edc | (unique, 0x1000006b, 8) = ptrsub((unique, 0x48400, 8), (const, 0x28, 8)) | (unique, 0x1000006b, 8) | (unique, 0x48400, 8), (const, 0x28, 8) | inferred |
| 17 | 0x498edc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006b, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006b, 8), (const, 0x1, 8) | inferred |
| 18 | 0x498ee0 | *((unique, 0xbe00, 8)) = (unique, 0x100000c4, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x100000c4, 2) | exact |
| 19 | 0x498ee0 | (ram, 0xa729dc, 4) = indirect((unique, 0x100000c6, 4), (const, 0x59, 4)) | (ram, 0xa729dc, 4) | (unique, 0x100000c6, 4), (const, 0x59, 4) | inferred |
| 20 | 0x498ee0 | (ram, 0xd18350, 2) = indirect((unique, 0x100000c4, 2), (const, 0x59, 4)) | (ram, 0xd18350, 2) | (unique, 0x100000c4, 2), (const, 0x59, 4) | inferred |
| 21 | 0x498ee0 | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x48, 8) | inferred |
| 22 | 0x498ee4 | (unique, 0x10000033, 1) = int_and((unique, 0x4a100, 1), (const, 0x24, 1)) | (unique, 0x10000033, 1) | (unique, 0x4a100, 1), (const, 0x24, 1) | inferred |
| 23 | 0x498ee8 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000033, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000033, 1), (const, 0x0, 1) | inferred |
| 24 | 0x498ee8 | if ((unique, 0x31500, 1)) goto (ram, 0x498ef4, 1) |  | (ram, 0x498ef4, 1), (unique, 0x31500, 1) | inferred |
| 25 | 0x498ef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x498ef4 | (unique, 0xc200, 8) = ptrsub((unique, 0x48400, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x48400, 8), (const, 0x20, 8) | inferred |
| 27 | 0x498ef8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x498ef8 | if ((unique, 0x31600, 1)) goto (ram, 0x498eec, 1) |  | (ram, 0x498eec, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x498efc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x498efc | (unique, 0xbe00, 8) = ptrsub((unique, 0x48400, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x48400, 8), (const, 0x32, 8) | inferred |
| 31 | 0x498efc | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 32 | 0x498efc | (register, 0x40a8, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x40a8, 8) | (unique, 0x4c100, 2) | inferred |
| 33 | 0x498f04 | (unique, 0x4c700, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c700, 2) | (const, 0x1b1, 4), (unique, 0x100000d2, 8) | exact |
| 34 | 0x498f04 | (unique, 0x1000003b, 8) = ptrsub((const, 0x0, 8), (const, 0x9f2184, 8)) | (unique, 0x1000003b, 8) | (const, 0x0, 8), (const, 0x9f2184, 8) | inferred |
| 35 | 0x498f04 | (unique, 0xe300, 8) = ptradd((unique, 0x1000003b, 8), (register, 0x40a8, 8), (const, 0x14, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8), (register, 0x40a8, 8), (const, 0x14, 8) | inferred |
| 36 | 0x498f04 | (unique, 0x100000d2, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 37 | 0x498f08 | (register, 0x108, 1) = int_equal((unique, 0x4c700, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4c700, 2), (const, 0xffff, 2) | inferred |
| 38 | 0x498f0c | if ((register, 0x108, 1)) goto (ram, 0x498eec, 1) |  | (ram, 0x498eec, 1), (register, 0x108, 1) | inferred |
| 39 | 0x498f14 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 40 | 0x498f14 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xa5, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xa5, 4) | inferred |
| 41 | 0x498f14 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xa5, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xa5, 4) | inferred |
| 42 | 0x498f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 43 | 0x498f18 | (unique, 0x1000009b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x498f18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009b, 8), (const, 0x6f8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8), (const, 0x6f8, 8) | inferred |
| 45 | 0x498f1c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (unique, 0x48400, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 46 | 0x498f20 | if ((register, 0x108, 1)) goto (ram, 0x498eec, 1) |  | (ram, 0x498eec, 1), (register, 0x108, 1) | inferred |
| 47 | 0x498f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e2, 8) | exact |
| 48 | 0x498f24 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 49 | 0x498f24 | (unique, 0x100000e2, 8) = ptrsub((unique, 0x100000ab, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (unique, 0x100000ab, 8), (const, 0x0, 8) | inferred |
| 50 | 0x498f2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x498f2c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 52 | 0x498f30 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 53 | 0x498f30 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xb9, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xb9, 4) | inferred |
| 54 | 0x498f30 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xb9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xb9, 4) | inferred |
| 55 | 0x498f34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 56 | 0x498f34 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 57 | 0x498f34 | (unique, 0xe300, 8) = ptradd((unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000043, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x498f38 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 59 | 0x498f38 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x22, 8) | inferred |
| 60 | 0x498f3c | (unique, 0x31300, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 61 | 0x498f3c | if ((unique, 0x31300, 1)) goto (ram, 0x498eec, 1) |  | (ram, 0x498eec, 1), (unique, 0x31300, 1) | inferred |
| 62 | 0x498f44 | (ram, 0x491ff0, 8)((unique, 0x10000027, 4)) |  | (ram, 0x491ff0, 8), (unique, 0x10000027, 4) | inferred |
| 63 | 0x498f44 | (unique, 0x10000027, 4) = int_sext((unique, 0x4c100, 2)) | (unique, 0x10000027, 4) | (unique, 0x4c100, 2) | inferred |
| 64 | 0x498f44 | (ram, 0xa729dc, 4) = indirect((ram, 0xa729dc, 4), (const, 0xc6, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4), (const, 0xc6, 4) | inferred |
| 65 | 0x498f44 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xc6, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xc6, 4) | inferred |
| 66 | 0x498f50 | (unique, 0x2200, 1) = int_slessequal((register, 0x4008, 4), (ram, 0xa729dc, 4)) | (unique, 0x2200, 1) | (register, 0x4008, 4), (ram, 0xa729dc, 4) | inferred |
| 67 | 0x498f50 | if ((unique, 0x2200, 1)) goto (ram, 0x498eec, 1) |  | (ram, 0x498eec, 1), (unique, 0x2200, 1) | inferred |
| 68 | 0x498f60 | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 69 | 0x498f60 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 70 | 0x498f78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 71 | 0x498f78 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 72 | 0x498f78 | (ram, 0xa729dc, 4) = copy((ram, 0xa729dc, 4)) | (ram, 0xa729dc, 4) | (ram, 0xa729dc, 4) | inferred |
| 73 | 0x498f78 | (ram, 0xd18350, 2) = copy((ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2) | inferred |
| 74 | 0x498f78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 75 | 0x498f78 | (ram, 0xa729dc, 4) = copy((unique, 0x100000c6, 4)) | (ram, 0xa729dc, 4) | (unique, 0x100000c6, 4) | inferred |
| 76 | 0x498f78 | (ram, 0xd18350, 2) = copy((unique, 0x100000c4, 2)) | (ram, 0xd18350, 2) | (unique, 0x100000c4, 2) | inferred |
| 77 | 0x498f78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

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

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x498e78\n0x498e9c"]
    BB1["Block 1\n0x498e9c\n0x498e9c"]
    BB2["Block 2\n0x498f5c\n0x498f78"]
    BB3["Block 3\n0x498ec8\n0x498ed8"]
    BB4["Block 4\n0x498edc\n0x498ee8"]
    BB5["Block 5\n0x498ef4\n0x498ef8"]
    BB6["Block 6\n0x498efc\n0x498f0c"]
    BB7["Block 7\n0x498f10\n0x498f20"]
    BB8["Block 8\n0x498f24\n0x498f3c"]
    BB9["Block 9\n0x498f40\n0x498f50"]
    BB10["Block 10\n0x498f54\n0x498f78"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB1
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB1
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x498e78 | 0x498e9c | 0 | 1 |
| 1 | 0x498e9c | 0x498e9c | 8 | 2 |
| 2 | 0x498f5c | 0x498f78 | 1 | 0 |
| 3 | 0x498ec8 | 0x498ed8 | 1 | 2 |
| 4 | 0x498edc | 0x498ee8 | 1 | 2 |
| 5 | 0x498ef4 | 0x498ef8 | 1 | 2 |
| 6 | 0x498efc | 0x498f0c | 1 | 2 |
| 7 | 0x498f10 | 0x498f20 | 1 | 2 |
| 8 | 0x498f24 | 0x498f3c | 1 | 2 |
| 9 | 0x498f40 | 0x498f50 | 1 | 2 |
| 10 | 0x498f54 | 0x498f78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x498e78\n0x498e9f"]
    BB1["Block 1\n0x498ea0\n0x498ec7"]
    BB2["Block 2\n0x498ec8\n0x498edb"]
    BB3["Block 3\n0x498edc\n0x498eeb"]
    BB4["Block 4\n0x498eec\n0x498eef"]
    BB5["Block 5\n0x498ef0\n0x498ef3"]
    BB6["Block 6\n0x498ef4\n0x498efb"]
    BB7["Block 7\n0x498efc\n0x498f0f"]
    BB8["Block 8\n0x498f10\n0x498f23"]
    BB9["Block 9\n0x498f24\n0x498f3f"]
    BB10["Block 10\n0x498f40\n0x498f53"]
    BB11["Block 11\n0x498f54\n0x498f5b"]
    BB12["Block 12\n0x498f5c\n0x498f5f"]
    BB13["Block 13\n0x498f60\n0x498f7b"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB4
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB4
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB4
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x498e78 | 0x498e9f | 10 |
| 1 | 0x498ea0 | 0x498ec7 | 10 |
| 2 | 0x498ec8 | 0x498edb | 5 |
| 3 | 0x498edc | 0x498eeb | 4 |
| 4 | 0x498eec | 0x498eef | 1 |
| 5 | 0x498ef0 | 0x498ef3 | 1 |
| 6 | 0x498ef4 | 0x498efb | 2 |
| 7 | 0x498efc | 0x498f0f | 5 |
| 8 | 0x498f10 | 0x498f23 | 5 |
| 9 | 0x498f24 | 0x498f3f | 7 |
| 10 | 0x498f40 | 0x498f53 | 5 |
| 11 | 0x498f54 | 0x498f5b | 2 |
| 12 | 0x498f5c | 0x498f5f | 1 |
| 13 | 0x498f60 | 0x498f7b | 7 |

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
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | list | CPtrList * |
| parameter | memory | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x491ff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DeleteRwObjectsBehindCameraInSectorList["DeleteRwObjectsBehindCameraInSectorList"]
    DeleteRwObjectsBehindCamera_caller["DeleteRwObjectsBehindCamera"]
    DeleteRwObjectsBehindCamera_caller --> DeleteRwObjectsBehindCameraInSectorList
    FindPlayerPed_callee["FindPlayerPed"]
    DeleteRwObjectsBehindCameraInSectorList -->|"call"| FindPlayerPed_callee
    None_callee[""]
    DeleteRwObjectsBehindCameraInSectorList --->|"indirect"| None_callee
    RemoveModel_callee["RemoveModel"]
    DeleteRwObjectsBehindCameraInSectorList -->|"call"| RemoveModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteRwObjectsBehindCamera` | `CStreaming` | `0x4984f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x498f14` | No | Yes | FindPlayerPed |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x498f30` | Yes | No |  |
| `RemoveModel` | `CStreaming` | `0x491ff0` | `0x498f44` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870bb8` | — | — | INDIRECTION | No | Yes |
| `0x8b0730` | — | — | DATA | No | Yes |
| `0x498738` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49874c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498774` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49883c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498850` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498874` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498b5c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498b70` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498b8c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498c58` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498c6c` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x498c94` | CStreaming::DeleteRwObjectsBehindCamera | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CStreaming::DeleteRwObjectsBehindCameraInSectorList | CStreaming | WRITE | Yes | Yes |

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

